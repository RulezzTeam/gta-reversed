# Function: `Init`

> **Qualified Name:** `CGarages::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d3e0c` |
| **Signature** | `void Init(void)` |
| **Return Type** | `void` |
| **Namespace** | `CGarages` |
| **Class** | `CGarages` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 68 |
| **Body Range** | `0x4d3e0c` .. `0x4d3f1b` |

## Function Metadata

**Comment:**

garages.cpp:186
DWARF DIE: 57be27
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d3e0c
 * Qualified namespace: CGarages
 * Class / struct (namespace): CGarages
 * Signature: void Init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 */

/* garages.cpp:186
   DWARF DIE: 57be27
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CGarages::Init(void)

{
  long lVar1;
  long lVar2;
  
  CrushedCarId = -1;
  LastGaragePlayerWasIn = -1;
  NumGarages = 0;
  MessageEndTime = 0;
  MessageStartTime = 0;
  PlayerInGarage = false;
  BombsAreFree = false;
  CarsCollected = 0;
  BankVansCollected = 0;
  PoliceCarsCollected = 0;
  CarTypesCollected[0] = 0;
  CarTypesCollected[1] = 0;
  CarTypesCollected[2] = 0;
  CarTypesCollected[3] = 0;
  LastTimeHelpMessage = 0;
  NoResprays = false;
  lVar2 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 C@[???]
                       Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: Int32 C2@[???] */
    lVar1 = lVar2 + 0x40;
    *(undefined2 *)((long)aCarsInSafeHouse[0][0].CarMods + lVar2 + -2) = 0;
    *(undefined2 *)((long)aCarsInSafeHouse[1][0].CarMods + lVar2 + -2) = 0;
    *(undefined2 *)((long)aCarsInSafeHouse[2][0].CarMods + lVar2 + -2) = 0;
    *(undefined2 *)((long)aCarsInSafeHouse[3][0].CarMods + lVar2 + -2) = 0;
    *(undefined2 *)((long)aCarsInSafeHouse[4][0].CarMods + lVar2 + -2) = 0;
    *(undefined2 *)((long)aCarsInSafeHouse[5][0].CarMods + lVar2 + -2) = 0;
    *(undefined2 *)((long)aCarsInSafeHouse[6][0].CarMods + lVar2 + -2) = 0;
    *(undefined2 *)((long)aCarsInSafeHouse[7][0].CarMods + lVar2 + -2) = 0;
    *(undefined2 *)((long)aCarsInSafeHouse[8][0].CarMods + lVar2 + -2) = 0;
    *(undefined2 *)((long)aCarsInSafeHouse[9][0].CarMods + lVar2 + -2) = 0;
    *(undefined2 *)((long)aCarsInSafeHouse[10][0].CarMods + lVar2 + -2) = 0;
    *(undefined2 *)((long)aCarsInSafeHouse[0xb][0].CarMods + lVar2 + -2) = 0;
    *(undefined2 *)((long)aCarsInSafeHouse[0xc][0].CarMods + lVar2 + -2) = 0;
    *(undefined2 *)((long)aCarsInSafeHouse[0xd][0].CarMods + lVar2 + -2) = 0;
    *(undefined2 *)((long)aCarsInSafeHouse[0xe][0].CarMods + lVar2 + -2) = 0;
    *(undefined2 *)((long)aCarsInSafeHouse[0xf][0].CarMods + lVar2 + -2) = 0;
    *(undefined2 *)((long)aCarsInSafeHouse[0x10][0].CarMods + lVar2 + -2) = 0;
    *(undefined2 *)((long)aCarsInSafeHouse[0x11][0].CarMods + lVar2 + -2) = 0;
    *(undefined2 *)((long)aCarsInSafeHouse[0x12][0].CarMods + lVar2 + -2) = 0;
    *(undefined2 *)((long)aCarsInSafeHouse[0x13][0].CarMods + lVar2 + -2) = 0;
    lVar2 = lVar1;
  } while (lVar1 != 0x100);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d3e18` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4d3e1c` | **COPY** | `(ram, 0xa8559c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 2 | `0x4d3e28` | **COPY** | `(ram, 0xa855a8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 3 | `0x4d3e34` | **COPY** | `(ram, 0xa85560, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x4d3e40` | **COPY** | `(ram, 0xa85568, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x4d3e4c` | **COPY** | `(ram, 0xa85564, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x4d3e58` | **COPY** | `(ram, 0xa8557c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x4d3e64` | **COPY** | `(ram, 0xa8557d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x4d3e70` | **COPY** | `(ram, 0xa85580, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x4d3e7c` | **COPY** | `(ram, 0xa85584, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x4d3e88` | **COPY** | `(ram, 0xa85588, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x4d3e94` | **PIECE** | `(ram, 0xa8558c, 8)` | `(ram, 0xa85590, 4), (ram, 0xa8558c, 4)` | Concatenate two values into a larger one |
| 12 | `0x4d3e94` | **COPY** | `(ram, 0xa8558c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x4d3e94` | **COPY** | `(ram, 0xa85590, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x4d3e94` | **PIECE** | `(ram, 0xa85594, 8)` | `(ram, 0xa85598, 4), (ram, 0xa85594, 4)` | Concatenate two values into a larger one |
| 15 | `0x4d3e94` | **COPY** | `(ram, 0xa85594, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x4d3e94` | **COPY** | `(ram, 0xa85598, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x4d3ea0` | **COPY** | `(ram, 0xa855a4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x4d3eac` | **COPY** | `(ram, 0xa8557f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 19 | `0x4d3eb4` | **COPY** | `(unique, 0x10000638, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 20 | `0x4d3eb8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000638, 8), (unique, 0x10000640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x4d3eb8` | **MULTIEQUAL** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (ram, 0xa85560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x4d3eb8` | **MULTIEQUAL** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (ram, 0xa85564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x4d3eb8` | **MULTIEQUAL** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (ram, 0xa85568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x4d3eb8` | **MULTIEQUAL** | `(ram, 0xa8557c, 1)` | `(ram, 0xa8557c, 1), (ram, 0xa8557c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x4d3eb8` | **MULTIEQUAL** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (ram, 0xa8557d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x4d3eb8` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x4d3eb8` | **MULTIEQUAL** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (ram, 0xa85580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x4d3eb8` | **MULTIEQUAL** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (ram, 0xa85584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x4d3eb8` | **MULTIEQUAL** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (ram, 0xa85588, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x4d3eb8` | **MULTIEQUAL** | `(ram, 0xa8558c, 8)` | `(ram, 0xa8558c, 8), (ram, 0xa8558c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x4d3eb8` | **MULTIEQUAL** | `(ram, 0xa85594, 8)` | `(ram, 0xa85594, 8), (ram, 0xa85594, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x4d3eb8` | **MULTIEQUAL** | `(ram, 0xa8559c, 4)` | `(ram, 0xa8559c, 4), (ram, 0xa8559c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x4d3eb8` | **MULTIEQUAL** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (ram, 0xa855a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x4d3eb8` | **MULTIEQUAL** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (ram, 0xa855a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x4d3ebc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer addition |
| 36 | `0x4d3ec0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x100, 8)` | Integer inequality comparison (!=) |
| 37 | `0x4d3ec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 38 | `0x4d3ec4` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4d3ec4` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4d3ec4` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4d3ec4` | **INDIRECT** | `(ram, 0xa8557c, 1)` | `(ram, 0xa8557c, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4d3ec4` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4d3ec4` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4d3ec4` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4d3ec4` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4d3ec4` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4d3ec4` | **INDIRECT** | `(ram, 0xa8558c, 8)` | `(ram, 0xa8558c, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4d3ec4` | **INDIRECT** | `(ram, 0xa85594, 8)` | `(ram, 0xa85594, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4d3ec4` | **INDIRECT** | `(ram, 0xa8559c, 4)` | `(ram, 0xa8559c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4d3ec4` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4d3ec4` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4d3ec4` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4d3ec4` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(unique, 0x10000008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4d3ec4` | **INT_ADD** | `(unique, 0x10000458, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 55 | `0x4d3ec4` | **PTRSUB** | `(unique, 0x10000460, 8)` | `(unique, 0x100001e8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4d3ec4` | **INT_ADD** | `(unique, 0x10000650, 8)` | `(unique, 0x10000648, 8), (unique, 0x10000458, 8)` | Integer addition |
| 57 | `0x4d3ec4` | **CAST** | `(unique, 0x10000648, 8)` | `(unique, 0x10000460, 8)` | Type cast without changing bit representation |
| 58 | `0x4d3ec4` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000650, 8)` | Type cast without changing bit representation |
| 59 | `0x4d3ec8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 60 | `0x4d3ec8` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4d3ec8` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4d3ec8` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4d3ec8` | **INDIRECT** | `(ram, 0xa8557c, 1)` | `(ram, 0xa8557c, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4d3ec8` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4d3ec8` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4d3ec8` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4d3ec8` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4d3ec8` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4d3ec8` | **INDIRECT** | `(ram, 0xa8558c, 8)` | `(ram, 0xa8558c, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4d3ec8` | **INDIRECT** | `(ram, 0xa85594, 8)` | `(ram, 0xa85594, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4d3ec8` | **INDIRECT** | `(ram, 0xa8559c, 4)` | `(ram, 0xa8559c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4d3ec8` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4d3ec8` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4d3ec8` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4d3ec8` | **PTRADD** | `(unique, 0x10000200, 8)` | `(unique, 0x10000018, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x4d3ec8` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(unique, 0x10000200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4d3ec8` | **INT_ADD** | `(unique, 0x10000470, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 78 | `0x4d3ec8` | **PTRSUB** | `(unique, 0x10000478, 8)` | `(unique, 0x10000208, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4d3ec8` | **INT_ADD** | `(unique, 0x10000660, 8)` | `(unique, 0x10000658, 8), (unique, 0x10000470, 8)` | Integer addition |
| 80 | `0x4d3ec8` | **CAST** | `(unique, 0x10000658, 8)` | `(unique, 0x10000478, 8)` | Type cast without changing bit representation |
| 81 | `0x4d3ec8` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000660, 8)` | Type cast without changing bit representation |
| 82 | `0x4d3ecc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 83 | `0x4d3ecc` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4d3ecc` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4d3ecc` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4d3ecc` | **INDIRECT** | `(ram, 0xa8557c, 1)` | `(ram, 0xa8557c, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4d3ecc` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4d3ecc` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4d3ecc` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4d3ecc` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4d3ecc` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4d3ecc` | **INDIRECT** | `(ram, 0xa8558c, 8)` | `(ram, 0xa8558c, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4d3ecc` | **INDIRECT** | `(ram, 0xa85594, 8)` | `(ram, 0xa85594, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4d3ecc` | **INDIRECT** | `(ram, 0xa8559c, 4)` | `(ram, 0xa8559c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4d3ecc` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4d3ecc` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4d3ecc` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4d3ecc` | **PTRADD** | `(unique, 0x10000220, 8)` | `(unique, 0x10000028, 8), (const, 0x2, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x4d3ecc` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(unique, 0x10000220, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4d3ecc` | **INT_ADD** | `(unique, 0x10000488, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 101 | `0x4d3ecc` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(unique, 0x10000228, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4d3ecc` | **INT_ADD** | `(unique, 0x10000670, 8)` | `(unique, 0x10000668, 8), (unique, 0x10000488, 8)` | Integer addition |
| 103 | `0x4d3ecc` | **CAST** | `(unique, 0x10000668, 8)` | `(unique, 0x10000490, 8)` | Type cast without changing bit representation |
| 104 | `0x4d3ecc` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000670, 8)` | Type cast without changing bit representation |
| 105 | `0x4d3ed0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 106 | `0x4d3ed0` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4d3ed0` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4d3ed0` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4d3ed0` | **INDIRECT** | `(ram, 0xa8557c, 1)` | `(ram, 0xa8557c, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4d3ed0` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4d3ed0` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4d3ed0` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4d3ed0` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4d3ed0` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4d3ed0` | **INDIRECT** | `(ram, 0xa8558c, 8)` | `(ram, 0xa8558c, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4d3ed0` | **INDIRECT** | `(ram, 0xa85594, 8)` | `(ram, 0xa85594, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4d3ed0` | **INDIRECT** | `(ram, 0xa8559c, 4)` | `(ram, 0xa8559c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x4d3ed0` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4d3ed0` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4d3ed0` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x4d3ed0` | **PTRADD** | `(unique, 0x10000240, 8)` | `(unique, 0x10000038, 8), (const, 0x3, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x4d3ed0` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(unique, 0x10000240, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x4d3ed0` | **INT_ADD** | `(unique, 0x100004a0, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 124 | `0x4d3ed0` | **PTRSUB** | `(unique, 0x100004a8, 8)` | `(unique, 0x10000248, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x4d3ed0` | **INT_ADD** | `(unique, 0x10000680, 8)` | `(unique, 0x10000678, 8), (unique, 0x100004a0, 8)` | Integer addition |
| 126 | `0x4d3ed0` | **CAST** | `(unique, 0x10000678, 8)` | `(unique, 0x100004a8, 8)` | Type cast without changing bit representation |
| 127 | `0x4d3ed0` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000680, 8)` | Type cast without changing bit representation |
| 128 | `0x4d3ed4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 129 | `0x4d3ed4` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4d3ed4` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4d3ed4` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4d3ed4` | **INDIRECT** | `(ram, 0xa8557c, 1)` | `(ram, 0xa8557c, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4d3ed4` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4d3ed4` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4d3ed4` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4d3ed4` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4d3ed4` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4d3ed4` | **INDIRECT** | `(ram, 0xa8558c, 8)` | `(ram, 0xa8558c, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4d3ed4` | **INDIRECT** | `(ram, 0xa85594, 8)` | `(ram, 0xa85594, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4d3ed4` | **INDIRECT** | `(ram, 0xa8559c, 4)` | `(ram, 0xa8559c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4d3ed4` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4d3ed4` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4d3ed4` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x4d3ed4` | **PTRADD** | `(unique, 0x10000260, 8)` | `(unique, 0x10000048, 8), (const, 0x4, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x4d3ed4` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0x10000260, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x4d3ed4` | **INT_ADD** | `(unique, 0x100004b8, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 147 | `0x4d3ed4` | **PTRSUB** | `(unique, 0x100004c0, 8)` | `(unique, 0x10000268, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x4d3ed4` | **INT_ADD** | `(unique, 0x10000690, 8)` | `(unique, 0x10000688, 8), (unique, 0x100004b8, 8)` | Integer addition |
| 149 | `0x4d3ed4` | **CAST** | `(unique, 0x10000688, 8)` | `(unique, 0x100004c0, 8)` | Type cast without changing bit representation |
| 150 | `0x4d3ed4` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000690, 8)` | Type cast without changing bit representation |
| 151 | `0x4d3ed8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 152 | `0x4d3ed8` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4d3ed8` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x4d3ed8` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4d3ed8` | **INDIRECT** | `(ram, 0xa8557c, 1)` | `(ram, 0xa8557c, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x4d3ed8` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x4d3ed8` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x4d3ed8` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4d3ed8` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4d3ed8` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4d3ed8` | **INDIRECT** | `(ram, 0xa8558c, 8)` | `(ram, 0xa8558c, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x4d3ed8` | **INDIRECT** | `(ram, 0xa85594, 8)` | `(ram, 0xa85594, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x4d3ed8` | **INDIRECT** | `(ram, 0xa8559c, 4)` | `(ram, 0xa8559c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x4d3ed8` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4d3ed8` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4d3ed8` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x4d3ed8` | **PTRADD** | `(unique, 0x10000280, 8)` | `(unique, 0x10000058, 8), (const, 0x5, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x4d3ed8` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(unique, 0x10000280, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x4d3ed8` | **INT_ADD** | `(unique, 0x100004d0, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 170 | `0x4d3ed8` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(unique, 0x10000288, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x4d3ed8` | **INT_ADD** | `(unique, 0x100006a0, 8)` | `(unique, 0x10000698, 8), (unique, 0x100004d0, 8)` | Integer addition |
| 172 | `0x4d3ed8` | **CAST** | `(unique, 0x10000698, 8)` | `(unique, 0x100004d8, 8)` | Type cast without changing bit representation |
| 173 | `0x4d3ed8` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100006a0, 8)` | Type cast without changing bit representation |
| 174 | `0x4d3edc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 175 | `0x4d3edc` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4d3edc` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4d3edc` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4d3edc` | **INDIRECT** | `(ram, 0xa8557c, 1)` | `(ram, 0xa8557c, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x4d3edc` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4d3edc` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4d3edc` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4d3edc` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x4d3edc` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x4d3edc` | **INDIRECT** | `(ram, 0xa8558c, 8)` | `(ram, 0xa8558c, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x4d3edc` | **INDIRECT** | `(ram, 0xa85594, 8)` | `(ram, 0xa85594, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x4d3edc` | **INDIRECT** | `(ram, 0xa8559c, 4)` | `(ram, 0xa8559c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x4d3edc` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x4d3edc` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x4d3edc` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x4d3edc` | **PTRADD** | `(unique, 0x100002a0, 8)` | `(unique, 0x10000068, 8), (const, 0x6, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x4d3edc` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(unique, 0x100002a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x4d3edc` | **INT_ADD** | `(unique, 0x100004e8, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 193 | `0x4d3edc` | **PTRSUB** | `(unique, 0x100004f0, 8)` | `(unique, 0x100002a8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x4d3edc` | **INT_ADD** | `(unique, 0x100006b0, 8)` | `(unique, 0x100006a8, 8), (unique, 0x100004e8, 8)` | Integer addition |
| 195 | `0x4d3edc` | **CAST** | `(unique, 0x100006a8, 8)` | `(unique, 0x100004f0, 8)` | Type cast without changing bit representation |
| 196 | `0x4d3edc` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100006b0, 8)` | Type cast without changing bit representation |
| 197 | `0x4d3ee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 198 | `0x4d3ee0` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x4d3ee0` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x4d3ee0` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x4d3ee0` | **INDIRECT** | `(ram, 0xa8557c, 1)` | `(ram, 0xa8557c, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x4d3ee0` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x4d3ee0` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x4d3ee0` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x4d3ee0` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x4d3ee0` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x4d3ee0` | **INDIRECT** | `(ram, 0xa8558c, 8)` | `(ram, 0xa8558c, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x4d3ee0` | **INDIRECT** | `(ram, 0xa85594, 8)` | `(ram, 0xa85594, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x4d3ee0` | **INDIRECT** | `(ram, 0xa8559c, 4)` | `(ram, 0xa8559c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x4d3ee0` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x4d3ee0` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x4d3ee0` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x4d3ee0` | **PTRADD** | `(unique, 0x100002c0, 8)` | `(unique, 0x10000078, 8), (const, 0x7, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x4d3ee0` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(unique, 0x100002c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x4d3ee0` | **INT_ADD** | `(unique, 0x10000500, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 216 | `0x4d3ee0` | **PTRSUB** | `(unique, 0x10000508, 8)` | `(unique, 0x100002c8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x4d3ee0` | **INT_ADD** | `(unique, 0x100006c0, 8)` | `(unique, 0x100006b8, 8), (unique, 0x10000500, 8)` | Integer addition |
| 218 | `0x4d3ee0` | **CAST** | `(unique, 0x100006b8, 8)` | `(unique, 0x10000508, 8)` | Type cast without changing bit representation |
| 219 | `0x4d3ee0` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100006c0, 8)` | Type cast without changing bit representation |
| 220 | `0x4d3ee4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 221 | `0x4d3ee4` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x4d3ee4` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x4d3ee4` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x4d3ee4` | **INDIRECT** | `(ram, 0xa8557c, 1)` | `(ram, 0xa8557c, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x4d3ee4` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x4d3ee4` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x4d3ee4` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x4d3ee4` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x4d3ee4` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x4d3ee4` | **INDIRECT** | `(ram, 0xa8558c, 8)` | `(ram, 0xa8558c, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x4d3ee4` | **INDIRECT** | `(ram, 0xa85594, 8)` | `(ram, 0xa85594, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x4d3ee4` | **INDIRECT** | `(ram, 0xa8559c, 4)` | `(ram, 0xa8559c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x4d3ee4` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x4d3ee4` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x4d3ee4` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x4d3ee4` | **PTRADD** | `(unique, 0x100002e0, 8)` | `(unique, 0x10000088, 8), (const, 0x8, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x4d3ee4` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(unique, 0x100002e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x4d3ee4` | **INT_ADD** | `(unique, 0x10000518, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 239 | `0x4d3ee4` | **PTRSUB** | `(unique, 0x10000520, 8)` | `(unique, 0x100002e8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x4d3ee4` | **INT_ADD** | `(unique, 0x100006d0, 8)` | `(unique, 0x100006c8, 8), (unique, 0x10000518, 8)` | Integer addition |
| 241 | `0x4d3ee4` | **CAST** | `(unique, 0x100006c8, 8)` | `(unique, 0x10000520, 8)` | Type cast without changing bit representation |
| 242 | `0x4d3ee4` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100006d0, 8)` | Type cast without changing bit representation |
| 243 | `0x4d3ee8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 244 | `0x4d3ee8` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x4d3ee8` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x4d3ee8` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x4d3ee8` | **INDIRECT** | `(ram, 0xa8557c, 1)` | `(ram, 0xa8557c, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x4d3ee8` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x4d3ee8` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x4d3ee8` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x4d3ee8` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x4d3ee8` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x4d3ee8` | **INDIRECT** | `(ram, 0xa8558c, 8)` | `(ram, 0xa8558c, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x4d3ee8` | **INDIRECT** | `(ram, 0xa85594, 8)` | `(ram, 0xa85594, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x4d3ee8` | **INDIRECT** | `(ram, 0xa8559c, 4)` | `(ram, 0xa8559c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x4d3ee8` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x4d3ee8` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x4d3ee8` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x4d3ee8` | **PTRADD** | `(unique, 0x10000300, 8)` | `(unique, 0x10000098, 8), (const, 0x9, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x4d3ee8` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(unique, 0x10000300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x4d3ee8` | **INT_ADD** | `(unique, 0x10000530, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 262 | `0x4d3ee8` | **PTRSUB** | `(unique, 0x10000538, 8)` | `(unique, 0x10000308, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x4d3ee8` | **INT_ADD** | `(unique, 0x100006e0, 8)` | `(unique, 0x100006d8, 8), (unique, 0x10000530, 8)` | Integer addition |
| 264 | `0x4d3ee8` | **CAST** | `(unique, 0x100006d8, 8)` | `(unique, 0x10000538, 8)` | Type cast without changing bit representation |
| 265 | `0x4d3ee8` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100006e0, 8)` | Type cast without changing bit representation |
| 266 | `0x4d3eec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 267 | `0x4d3eec` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x4d3eec` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x4d3eec` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x4d3eec` | **INDIRECT** | `(ram, 0xa8557c, 1)` | `(ram, 0xa8557c, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x4d3eec` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x4d3eec` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x4d3eec` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x4d3eec` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x4d3eec` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x4d3eec` | **INDIRECT** | `(ram, 0xa8558c, 8)` | `(ram, 0xa8558c, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x4d3eec` | **INDIRECT** | `(ram, 0xa85594, 8)` | `(ram, 0xa85594, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x4d3eec` | **INDIRECT** | `(ram, 0xa8559c, 4)` | `(ram, 0xa8559c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x4d3eec` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x4d3eec` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x4d3eec` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x4d3eec` | **PTRADD** | `(unique, 0x10000320, 8)` | `(unique, 0x100000a8, 8), (const, 0xa, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 283 | `0x4d3eec` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(unique, 0x10000320, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x4d3eec` | **INT_ADD** | `(unique, 0x10000548, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 285 | `0x4d3eec` | **PTRSUB** | `(unique, 0x10000550, 8)` | `(unique, 0x10000328, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x4d3eec` | **INT_ADD** | `(unique, 0x100006f0, 8)` | `(unique, 0x100006e8, 8), (unique, 0x10000548, 8)` | Integer addition |
| 287 | `0x4d3eec` | **CAST** | `(unique, 0x100006e8, 8)` | `(unique, 0x10000550, 8)` | Type cast without changing bit representation |
| 288 | `0x4d3eec` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100006f0, 8)` | Type cast without changing bit representation |
| 289 | `0x4d3ef0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 290 | `0x4d3ef0` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x4d3ef0` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x4d3ef0` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x4d3ef0` | **INDIRECT** | `(ram, 0xa8557c, 1)` | `(ram, 0xa8557c, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x4d3ef0` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x4d3ef0` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x4d3ef0` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x4d3ef0` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x4d3ef0` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x4d3ef0` | **INDIRECT** | `(ram, 0xa8558c, 8)` | `(ram, 0xa8558c, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x4d3ef0` | **INDIRECT** | `(ram, 0xa85594, 8)` | `(ram, 0xa85594, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x4d3ef0` | **INDIRECT** | `(ram, 0xa8559c, 4)` | `(ram, 0xa8559c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x4d3ef0` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x4d3ef0` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x4d3ef0` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x4d3ef0` | **PTRADD** | `(unique, 0x10000340, 8)` | `(unique, 0x100000b8, 8), (const, 0xb, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x4d3ef0` | **PTRSUB** | `(unique, 0x10000348, 8)` | `(unique, 0x10000340, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x4d3ef0` | **INT_ADD** | `(unique, 0x10000560, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 308 | `0x4d3ef0` | **PTRSUB** | `(unique, 0x10000568, 8)` | `(unique, 0x10000348, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x4d3ef0` | **INT_ADD** | `(unique, 0x10000700, 8)` | `(unique, 0x100006f8, 8), (unique, 0x10000560, 8)` | Integer addition |
| 310 | `0x4d3ef0` | **CAST** | `(unique, 0x100006f8, 8)` | `(unique, 0x10000568, 8)` | Type cast without changing bit representation |
| 311 | `0x4d3ef0` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000700, 8)` | Type cast without changing bit representation |
| 312 | `0x4d3ef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 313 | `0x4d3ef4` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x4d3ef4` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x4d3ef4` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x4d3ef4` | **INDIRECT** | `(ram, 0xa8557c, 1)` | `(ram, 0xa8557c, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x4d3ef4` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x4d3ef4` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x4d3ef4` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x4d3ef4` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x4d3ef4` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x4d3ef4` | **INDIRECT** | `(ram, 0xa8558c, 8)` | `(ram, 0xa8558c, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x4d3ef4` | **INDIRECT** | `(ram, 0xa85594, 8)` | `(ram, 0xa85594, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x4d3ef4` | **INDIRECT** | `(ram, 0xa8559c, 4)` | `(ram, 0xa8559c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x4d3ef4` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x4d3ef4` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x4d3ef4` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x4d3ef4` | **PTRADD** | `(unique, 0x10000360, 8)` | `(unique, 0x100000c8, 8), (const, 0xc, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x4d3ef4` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(unique, 0x10000360, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x4d3ef4` | **INT_ADD** | `(unique, 0x10000578, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 331 | `0x4d3ef4` | **PTRSUB** | `(unique, 0x10000580, 8)` | `(unique, 0x10000368, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x4d3ef4` | **INT_ADD** | `(unique, 0x10000710, 8)` | `(unique, 0x10000708, 8), (unique, 0x10000578, 8)` | Integer addition |
| 333 | `0x4d3ef4` | **CAST** | `(unique, 0x10000708, 8)` | `(unique, 0x10000580, 8)` | Type cast without changing bit representation |
| 334 | `0x4d3ef4` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000710, 8)` | Type cast without changing bit representation |
| 335 | `0x4d3ef8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 336 | `0x4d3ef8` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x4d3ef8` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x4d3ef8` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x4d3ef8` | **INDIRECT** | `(ram, 0xa8557c, 1)` | `(ram, 0xa8557c, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x4d3ef8` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x4d3ef8` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x4d3ef8` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x4d3ef8` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x4d3ef8` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x4d3ef8` | **INDIRECT** | `(ram, 0xa8558c, 8)` | `(ram, 0xa8558c, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x4d3ef8` | **INDIRECT** | `(ram, 0xa85594, 8)` | `(ram, 0xa85594, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x4d3ef8` | **INDIRECT** | `(ram, 0xa8559c, 4)` | `(ram, 0xa8559c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x4d3ef8` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x4d3ef8` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x4d3ef8` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x4d3ef8` | **PTRADD** | `(unique, 0x10000380, 8)` | `(unique, 0x100000d8, 8), (const, 0xd, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 352 | `0x4d3ef8` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(unique, 0x10000380, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x4d3ef8` | **INT_ADD** | `(unique, 0x10000590, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 354 | `0x4d3ef8` | **PTRSUB** | `(unique, 0x10000598, 8)` | `(unique, 0x10000388, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x4d3ef8` | **INT_ADD** | `(unique, 0x10000720, 8)` | `(unique, 0x10000718, 8), (unique, 0x10000590, 8)` | Integer addition |
| 356 | `0x4d3ef8` | **CAST** | `(unique, 0x10000718, 8)` | `(unique, 0x10000598, 8)` | Type cast without changing bit representation |
| 357 | `0x4d3ef8` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000720, 8)` | Type cast without changing bit representation |
| 358 | `0x4d3efc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 359 | `0x4d3efc` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x4d3efc` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x4d3efc` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x4d3efc` | **INDIRECT** | `(ram, 0xa8557c, 1)` | `(ram, 0xa8557c, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x4d3efc` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x4d3efc` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x4d3efc` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x4d3efc` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x4d3efc` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x4d3efc` | **INDIRECT** | `(ram, 0xa8558c, 8)` | `(ram, 0xa8558c, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x4d3efc` | **INDIRECT** | `(ram, 0xa85594, 8)` | `(ram, 0xa85594, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x4d3efc` | **INDIRECT** | `(ram, 0xa8559c, 4)` | `(ram, 0xa8559c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x4d3efc` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x4d3efc` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x4d3efc` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x4d3efc` | **PTRADD** | `(unique, 0x100003a0, 8)` | `(unique, 0x100000e8, 8), (const, 0xe, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 375 | `0x4d3efc` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(unique, 0x100003a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x4d3efc` | **INT_ADD** | `(unique, 0x100005a8, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 377 | `0x4d3efc` | **PTRSUB** | `(unique, 0x100005b0, 8)` | `(unique, 0x100003a8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x4d3efc` | **INT_ADD** | `(unique, 0x10000730, 8)` | `(unique, 0x10000728, 8), (unique, 0x100005a8, 8)` | Integer addition |
| 379 | `0x4d3efc` | **CAST** | `(unique, 0x10000728, 8)` | `(unique, 0x100005b0, 8)` | Type cast without changing bit representation |
| 380 | `0x4d3efc` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000730, 8)` | Type cast without changing bit representation |
| 381 | `0x4d3f00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 382 | `0x4d3f00` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x4d3f00` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x4d3f00` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x4d3f00` | **INDIRECT** | `(ram, 0xa8557c, 1)` | `(ram, 0xa8557c, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x4d3f00` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x4d3f00` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x4d3f00` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x4d3f00` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x4d3f00` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x4d3f00` | **INDIRECT** | `(ram, 0xa8558c, 8)` | `(ram, 0xa8558c, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x4d3f00` | **INDIRECT** | `(ram, 0xa85594, 8)` | `(ram, 0xa85594, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x4d3f00` | **INDIRECT** | `(ram, 0xa8559c, 4)` | `(ram, 0xa8559c, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x4d3f00` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x4d3f00` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x4d3f00` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x4d3f00` | **PTRADD** | `(unique, 0x100003c0, 8)` | `(unique, 0x100000f8, 8), (const, 0xf, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 398 | `0x4d3f00` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(unique, 0x100003c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x4d3f00` | **INT_ADD** | `(unique, 0x100005c0, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 400 | `0x4d3f00` | **PTRSUB** | `(unique, 0x100005c8, 8)` | `(unique, 0x100003c8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x4d3f00` | **INT_ADD** | `(unique, 0x10000740, 8)` | `(unique, 0x10000738, 8), (unique, 0x100005c0, 8)` | Integer addition |
| 402 | `0x4d3f00` | **CAST** | `(unique, 0x10000738, 8)` | `(unique, 0x100005c8, 8)` | Type cast without changing bit representation |
| 403 | `0x4d3f00` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000740, 8)` | Type cast without changing bit representation |
| 404 | `0x4d3f04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 405 | `0x4d3f04` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x4d3f04` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x4d3f04` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x4d3f04` | **INDIRECT** | `(ram, 0xa8557c, 1)` | `(ram, 0xa8557c, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x4d3f04` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x4d3f04` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x4d3f04` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x4d3f04` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x4d3f04` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x4d3f04` | **INDIRECT** | `(ram, 0xa8558c, 8)` | `(ram, 0xa8558c, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x4d3f04` | **INDIRECT** | `(ram, 0xa85594, 8)` | `(ram, 0xa85594, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x4d3f04` | **INDIRECT** | `(ram, 0xa8559c, 4)` | `(ram, 0xa8559c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x4d3f04` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x4d3f04` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x4d3f04` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x4d3f04` | **PTRADD** | `(unique, 0x100003e0, 8)` | `(unique, 0x10000108, 8), (const, 0x10, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 421 | `0x4d3f04` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(unique, 0x100003e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x4d3f04` | **INT_ADD** | `(unique, 0x100005d8, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 423 | `0x4d3f04` | **PTRSUB** | `(unique, 0x100005e0, 8)` | `(unique, 0x100003e8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x4d3f04` | **INT_ADD** | `(unique, 0x10000750, 8)` | `(unique, 0x10000748, 8), (unique, 0x100005d8, 8)` | Integer addition |
| 425 | `0x4d3f04` | **CAST** | `(unique, 0x10000748, 8)` | `(unique, 0x100005e0, 8)` | Type cast without changing bit representation |
| 426 | `0x4d3f04` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000750, 8)` | Type cast without changing bit representation |
| 427 | `0x4d3f08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 428 | `0x4d3f08` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x4d3f08` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x4d3f08` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x4d3f08` | **INDIRECT** | `(ram, 0xa8557c, 1)` | `(ram, 0xa8557c, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x4d3f08` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x4d3f08` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x4d3f08` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x4d3f08` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x4d3f08` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x4d3f08` | **INDIRECT** | `(ram, 0xa8558c, 8)` | `(ram, 0xa8558c, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x4d3f08` | **INDIRECT** | `(ram, 0xa85594, 8)` | `(ram, 0xa85594, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x4d3f08` | **INDIRECT** | `(ram, 0xa8559c, 4)` | `(ram, 0xa8559c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x4d3f08` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x4d3f08` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x4d3f08` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x4d3f08` | **PTRADD** | `(unique, 0x10000400, 8)` | `(unique, 0x10000118, 8), (const, 0x11, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 444 | `0x4d3f08` | **PTRSUB** | `(unique, 0x10000408, 8)` | `(unique, 0x10000400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x4d3f08` | **INT_ADD** | `(unique, 0x100005f0, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 446 | `0x4d3f08` | **PTRSUB** | `(unique, 0x100005f8, 8)` | `(unique, 0x10000408, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x4d3f08` | **INT_ADD** | `(unique, 0x10000760, 8)` | `(unique, 0x10000758, 8), (unique, 0x100005f0, 8)` | Integer addition |
| 448 | `0x4d3f08` | **CAST** | `(unique, 0x10000758, 8)` | `(unique, 0x100005f8, 8)` | Type cast without changing bit representation |
| 449 | `0x4d3f08` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000760, 8)` | Type cast without changing bit representation |
| 450 | `0x4d3f0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 451 | `0x4d3f0c` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x4d3f0c` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x4d3f0c` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x4d3f0c` | **INDIRECT** | `(ram, 0xa8557c, 1)` | `(ram, 0xa8557c, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x4d3f0c` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x4d3f0c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x4d3f0c` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x4d3f0c` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x4d3f0c` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x4d3f0c` | **INDIRECT** | `(ram, 0xa8558c, 8)` | `(ram, 0xa8558c, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x4d3f0c` | **INDIRECT** | `(ram, 0xa85594, 8)` | `(ram, 0xa85594, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x4d3f0c` | **INDIRECT** | `(ram, 0xa8559c, 4)` | `(ram, 0xa8559c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x4d3f0c` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x4d3f0c` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x4d3f0c` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x4d3f0c` | **PTRADD** | `(unique, 0x10000420, 8)` | `(unique, 0x10000128, 8), (const, 0x12, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 467 | `0x4d3f0c` | **PTRSUB** | `(unique, 0x10000428, 8)` | `(unique, 0x10000420, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x4d3f0c` | **INT_ADD** | `(unique, 0x10000608, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 469 | `0x4d3f0c` | **PTRSUB** | `(unique, 0x10000610, 8)` | `(unique, 0x10000428, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x4d3f0c` | **INT_ADD** | `(unique, 0x10000770, 8)` | `(unique, 0x10000768, 8), (unique, 0x10000608, 8)` | Integer addition |
| 471 | `0x4d3f0c` | **CAST** | `(unique, 0x10000768, 8)` | `(unique, 0x10000610, 8)` | Type cast without changing bit representation |
| 472 | `0x4d3f0c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000770, 8)` | Type cast without changing bit representation |
| 473 | `0x4d3f10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 474 | `0x4d3f10` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x4d3f10` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x4d3f10` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x4d3f10` | **INDIRECT** | `(ram, 0xa8557c, 1)` | `(ram, 0xa8557c, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x4d3f10` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x4d3f10` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x4d3f10` | **INDIRECT** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x4d3f10` | **INDIRECT** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x4d3f10` | **INDIRECT** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x4d3f10` | **INDIRECT** | `(ram, 0xa8558c, 8)` | `(ram, 0xa8558c, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x4d3f10` | **INDIRECT** | `(ram, 0xa85594, 8)` | `(ram, 0xa85594, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x4d3f10` | **INDIRECT** | `(ram, 0xa8559c, 4)` | `(ram, 0xa8559c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x4d3f10` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x4d3f10` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x4d3f10` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x4d3f10` | **PTRADD** | `(unique, 0x10000440, 8)` | `(unique, 0x10000138, 8), (const, 0x13, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 490 | `0x4d3f10` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(unique, 0x10000440, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x4d3f10` | **INT_ADD** | `(unique, 0x10000620, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 492 | `0x4d3f10` | **PTRSUB** | `(unique, 0x10000628, 8)` | `(unique, 0x10000448, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x4d3f10` | **INT_ADD** | `(unique, 0x10000780, 8)` | `(unique, 0x10000778, 8), (unique, 0x10000620, 8)` | Integer addition |
| 494 | `0x4d3f10` | **CAST** | `(unique, 0x10000778, 8)` | `(unique, 0x10000628, 8)` | Type cast without changing bit representation |
| 495 | `0x4d3f10` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000780, 8)` | Type cast without changing bit representation |
| 496 | `0x4d3f14` | **CBRANCH** | `` | `(ram, 0x4d3eb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 497 | `0x4d3f14` | **COPY** | `(unique, 0x10000640, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 498 | `0x4d3f18` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 499 | `0x4d3f18` | **COPY** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4)` | Direct copy/assignment of a value |
| 500 | `0x4d3f18` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 501 | `0x4d3f18` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 502 | `0x4d3f18` | **COPY** | `(ram, 0xa8557c, 1)` | `(ram, 0xa8557c, 1)` | Direct copy/assignment of a value |
| 503 | `0x4d3f18` | **COPY** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1)` | Direct copy/assignment of a value |
| 504 | `0x4d3f18` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 505 | `0x4d3f18` | **COPY** | `(ram, 0xa85580, 4)` | `(ram, 0xa85580, 4)` | Direct copy/assignment of a value |
| 506 | `0x4d3f18` | **COPY** | `(ram, 0xa85584, 4)` | `(ram, 0xa85584, 4)` | Direct copy/assignment of a value |
| 507 | `0x4d3f18` | **COPY** | `(ram, 0xa85588, 4)` | `(ram, 0xa85588, 4)` | Direct copy/assignment of a value |
| 508 | `0x4d3f18` | **COPY** | `(ram, 0xa8558c, 8)` | `(ram, 0xa8558c, 8)` | Direct copy/assignment of a value |
| 509 | `0x4d3f18` | **COPY** | `(ram, 0xa85594, 8)` | `(ram, 0xa85594, 8)` | Direct copy/assignment of a value |
| 510 | `0x4d3f18` | **COPY** | `(ram, 0xa8559c, 4)` | `(ram, 0xa8559c, 4)` | Direct copy/assignment of a value |
| 511 | `0x4d3f18` | **COPY** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4)` | Direct copy/assignment of a value |
| 512 | `0x4d3f18` | **COPY** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x23700, 8) | ? | — | 99 | 756 | 657 |
| lVar2 | (unique, 0x10000638, 8) | ? | — | 238 | 755 | 517 |
| lVar2 | (unique, 0x10000640, 8) | ? | — | 238 | 756 | 518 |
| lVar2 | (register, 0x4040, 8) | ? | — | 99 | 746 | 647 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4040, 8) | 0x4d3eb8 | INT_ADD@0x4d3ebc, INT_ADD@0x4d3ec4, INT_ADD@0x4d3ec8, INT_ADD@0x4d3ecc, INT_ADD@0x4d3ed... |

### SSA Def-Use Graph

Nodes: 4 | Edges: 29

## Decompiler AST

Nodes: 1030 | Edges: 1029

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d3e0c | — |
| block_1 | BlockNode | B1 | 0x4d3eb8 | — |
| block_2 | BlockNode | B2 | 0x4d3f18 | — |
| stmt_0 | StmtNode | assignment | 0x4d3e18 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4d3e1c | 1 |
| expr_3 | ExprNode | (ram, 0xa8559c, 4) (const, 0xffffffff, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4d3e28 | 2 |
| expr_5 | ExprNode | (ram, 0xa855a8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d3e34 | 3 |
| expr_7 | ExprNode | (ram, 0xa85560, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4d3e40 | 4 |
| expr_9 | ExprNode | (ram, 0xa85568, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4d3e4c | 5 |
| expr_11 | ExprNode | (ram, 0xa85564, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4d3e58 | 6 |
| expr_13 | ExprNode | (ram, 0xa8557c, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4d3e64 | 7 |
| expr_15 | ExprNode | (ram, 0xa8557d, 1) (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4d3e70 | 8 |
| expr_17 | ExprNode | (ram, 0xa85580, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4d3e7c | 9 |
| expr_19 | ExprNode | (ram, 0xa85584, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4d3e88 | 10 |
| expr_21 | ExprNode | (ram, 0xa85588, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4d3e94 | 11 |
| expr_23 | ExprNode | (ram, 0xa8558c, 8) (ram, 0xa85590, 4), (ram, 0xa8558c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4d3e94 | 12 |
| expr_25 | ExprNode | (ram, 0xa8558c, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4d3e94 | 13 |
| expr_27 | ExprNode | (ram, 0xa85590, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4d3e94 | 14 |
| expr_29 | ExprNode | (ram, 0xa85594, 8) (ram, 0xa85598, 4), (ram, 0xa85594, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4d3e94 | 15 |
| expr_31 | ExprNode | (ram, 0xa85594, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4d3e94 | 16 |
| expr_33 | ExprNode | (ram, 0xa85598, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4d3ea0 | 17 |
| expr_35 | ExprNode | (ram, 0xa855a4, 4) (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4d3eac | 18 |
| expr_37 | ExprNode | (ram, 0xa8557f, 1) (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4d3eb4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000638, 8) (register, 0x4040, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4d3eb8 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (unique, 0x10000638, 8), (unique, 0x10000640, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4d3eb8 | 21 |
| expr_43 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (ram, 0xa85560, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4d3eb8 | 22 |
| expr_45 | ExprNode | (ram, 0xa85564, 4) (ram, 0xa85564, 4), (ram, 0xa85564, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4d3eb8 | 23 |
| expr_47 | ExprNode | (ram, 0xa85568, 4) (ram, 0xa85568, 4), (ram, 0xa85568, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4d3eb8 | 24 |
| expr_49 | ExprNode | (ram, 0xa8557c, 1) (ram, 0xa8557c, 1), (ram, 0xa8557c, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4d3eb8 | 25 |
| expr_51 | ExprNode | (ram, 0xa8557d, 1) (ram, 0xa8557d, 1), (ram, 0xa8557d, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4d3eb8 | 26 |
| expr_53 | ExprNode | (ram, 0xa8557f, 1) (ram, 0xa8557f, 1), (ram, 0xa8557f, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x4d3eb8 | 27 |
| expr_55 | ExprNode | (ram, 0xa85580, 4) (ram, 0xa85580, 4), (ram, 0xa85580, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4d3eb8 | 28 |
| expr_57 | ExprNode | (ram, 0xa85584, 4) (ram, 0xa85584, 4), (ram, 0xa85584, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4d3eb8 | 29 |
| expr_59 | ExprNode | (ram, 0xa85588, 4) (ram, 0xa85588, 4), (ram, 0xa85588, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4d3eb8 | 30 |
| expr_61 | ExprNode | (ram, 0xa8558c, 8) (ram, 0xa8558c, 8), (ram, 0xa8558c, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4d3eb8 | 31 |
| expr_63 | ExprNode | (ram, 0xa85594, 8) (ram, 0xa85594, 8), (ram, 0xa85594, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4d3eb8 | 32 |
| expr_65 | ExprNode | (ram, 0xa8559c, 4) (ram, 0xa8559c, 4), (ram, 0xa8559c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4d3eb8 | 33 |
| expr_67 | ExprNode | (ram, 0xa855a4, 4) (ram, 0xa855a4, 4), (ram, 0xa855a4, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4d3eb8 | 34 |
| expr_69 | ExprNode | (ram, 0xa855a8, 4) (ram, 0xa855a8, 4), (ram, 0xa855a8, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4d3ebc | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4d3ec0 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x100, 8) | — | — |
| stmt_74 | StmtNode | store | 0x4d3ec4 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x4d3ec4 | 38 |
| expr_77 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0x74, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4d3ec4 | 39 |
| expr_79 | ExprNode | (ram, 0xa85564, 4) (ram, 0xa85564, 4), (const, 0x74, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4d3ec4 | 40 |
| expr_81 | ExprNode | (ram, 0xa85568, 4) (ram, 0xa85568, 4), (const, 0x74, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4d3ec4 | 41 |
| expr_83 | ExprNode | (ram, 0xa8557c, 1) (ram, 0xa8557c, 1), (const, 0x74, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4d3ec4 | 42 |
| expr_85 | ExprNode | (ram, 0xa8557d, 1) (ram, 0xa8557d, 1), (const, 0x74, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4d3ec4 | 43 |
| expr_87 | ExprNode | (ram, 0xa8557f, 1) (ram, 0xa8557f, 1), (const, 0x74, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4d3ec4 | 44 |
| expr_89 | ExprNode | (ram, 0xa85580, 4) (ram, 0xa85580, 4), (const, 0x74, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4d3ec4 | 45 |
| expr_91 | ExprNode | (ram, 0xa85584, 4) (ram, 0xa85584, 4), (const, 0x74, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4d3ec4 | 46 |
| expr_93 | ExprNode | (ram, 0xa85588, 4) (ram, 0xa85588, 4), (const, 0x74, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4d3ec4 | 47 |
| expr_95 | ExprNode | (ram, 0xa8558c, 8) (ram, 0xa8558c, 8), (const, 0x74, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4d3ec4 | 48 |
| expr_97 | ExprNode | (ram, 0xa85594, 8) (ram, 0xa85594, 8), (const, 0x74, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4d3ec4 | 49 |
| expr_99 | ExprNode | (ram, 0xa8559c, 4) (ram, 0xa8559c, 4), (const, 0x74, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4d3ec4 | 50 |
| expr_101 | ExprNode | (ram, 0xa855a4, 4) (ram, 0xa855a4, 4), (const, 0x74, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4d3ec4 | 51 |
| expr_103 | ExprNode | (ram, 0xa855a8, 4) (ram, 0xa855a8, 4), (const, 0x74, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4d3ec4 | 52 |
| expr_105 | ExprNode | (unique, 0x10000008, 8) (const, 0x0, 8), (const, 0xa855b8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4d3ec4 | 53 |
| expr_107 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x10000008, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4d3ec4 | 54 |
| expr_109 | ExprNode | (unique, 0x10000458, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4d3ec4 | 55 |
| expr_111 | ExprNode | (unique, 0x10000460, 8) (unique, 0x100001e8, 8), (const, 0x14, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4d3ec4 | 56 |
| expr_113 | ExprNode | (unique, 0x10000650, 8) (unique, 0x10000648, 8), (unique, 0x10000458, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4d3ec4 | 57 |
| expr_115 | ExprNode | (unique, 0x10000648, 8) (unique, 0x10000460, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4d3ec4 | 58 |
| expr_117 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000650, 8) | — | — |
| stmt_118 | StmtNode | store | 0x4d3ec8 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x4d3ec8 | 60 |
| expr_121 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0x78, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4d3ec8 | 61 |
| expr_123 | ExprNode | (ram, 0xa85564, 4) (ram, 0xa85564, 4), (const, 0x78, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4d3ec8 | 62 |
| expr_125 | ExprNode | (ram, 0xa85568, 4) (ram, 0xa85568, 4), (const, 0x78, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4d3ec8 | 63 |
| expr_127 | ExprNode | (ram, 0xa8557c, 1) (ram, 0xa8557c, 1), (const, 0x78, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4d3ec8 | 64 |
| expr_129 | ExprNode | (ram, 0xa8557d, 1) (ram, 0xa8557d, 1), (const, 0x78, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4d3ec8 | 65 |
| expr_131 | ExprNode | (ram, 0xa8557f, 1) (ram, 0xa8557f, 1), (const, 0x78, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4d3ec8 | 66 |
| expr_133 | ExprNode | (ram, 0xa85580, 4) (ram, 0xa85580, 4), (const, 0x78, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4d3ec8 | 67 |
| expr_135 | ExprNode | (ram, 0xa85584, 4) (ram, 0xa85584, 4), (const, 0x78, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4d3ec8 | 68 |
| expr_137 | ExprNode | (ram, 0xa85588, 4) (ram, 0xa85588, 4), (const, 0x78, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4d3ec8 | 69 |
| expr_139 | ExprNode | (ram, 0xa8558c, 8) (ram, 0xa8558c, 8), (const, 0x78, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4d3ec8 | 70 |
| expr_141 | ExprNode | (ram, 0xa85594, 8) (ram, 0xa85594, 8), (const, 0x78, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4d3ec8 | 71 |
| expr_143 | ExprNode | (ram, 0xa8559c, 4) (ram, 0xa8559c, 4), (const, 0x78, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4d3ec8 | 72 |
| expr_145 | ExprNode | (ram, 0xa855a4, 4) (ram, 0xa855a4, 4), (const, 0x78, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4d3ec8 | 73 |
| expr_147 | ExprNode | (ram, 0xa855a8, 4) (ram, 0xa855a8, 4), (const, 0x78, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4d3ec8 | 74 |
| expr_149 | ExprNode | (unique, 0x10000018, 8) (const, 0x0, 8), (const, 0xa855b8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4d3ec8 | 75 |
| expr_151 | ExprNode | (unique, 0x10000200, 8) (unique, 0x10000018, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_152 | StmtNode | assignment | 0x4d3ec8 | 76 |
| expr_153 | ExprNode | (unique, 0x10000208, 8) (unique, 0x10000200, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4d3ec8 | 77 |
| expr_155 | ExprNode | (unique, 0x10000470, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4d3ec8 | 78 |
| expr_157 | ExprNode | (unique, 0x10000478, 8) (unique, 0x10000208, 8), (const, 0x14, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4d3ec8 | 79 |
| expr_159 | ExprNode | (unique, 0x10000660, 8) (unique, 0x10000658, 8), (unique, 0x10000470, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4d3ec8 | 80 |
| expr_161 | ExprNode | (unique, 0x10000658, 8) (unique, 0x10000478, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4d3ec8 | 81 |
| expr_163 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000660, 8) | — | — |
| stmt_164 | StmtNode | store | 0x4d3ecc | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x4d3ecc | 83 |
| expr_167 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0x7c, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4d3ecc | 84 |
| expr_169 | ExprNode | (ram, 0xa85564, 4) (ram, 0xa85564, 4), (const, 0x7c, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4d3ecc | 85 |
| expr_171 | ExprNode | (ram, 0xa85568, 4) (ram, 0xa85568, 4), (const, 0x7c, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4d3ecc | 86 |
| expr_173 | ExprNode | (ram, 0xa8557c, 1) (ram, 0xa8557c, 1), (const, 0x7c, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4d3ecc | 87 |
| expr_175 | ExprNode | (ram, 0xa8557d, 1) (ram, 0xa8557d, 1), (const, 0x7c, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4d3ecc | 88 |
| expr_177 | ExprNode | (ram, 0xa8557f, 1) (ram, 0xa8557f, 1), (const, 0x7c, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4d3ecc | 89 |
| expr_179 | ExprNode | (ram, 0xa85580, 4) (ram, 0xa85580, 4), (const, 0x7c, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4d3ecc | 90 |
| expr_181 | ExprNode | (ram, 0xa85584, 4) (ram, 0xa85584, 4), (const, 0x7c, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4d3ecc | 91 |
| expr_183 | ExprNode | (ram, 0xa85588, 4) (ram, 0xa85588, 4), (const, 0x7c, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4d3ecc | 92 |
| expr_185 | ExprNode | (ram, 0xa8558c, 8) (ram, 0xa8558c, 8), (const, 0x7c, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4d3ecc | 93 |
| expr_187 | ExprNode | (ram, 0xa85594, 8) (ram, 0xa85594, 8), (const, 0x7c, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4d3ecc | 94 |
| expr_189 | ExprNode | (ram, 0xa8559c, 4) (ram, 0xa8559c, 4), (const, 0x7c, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4d3ecc | 95 |
| expr_191 | ExprNode | (ram, 0xa855a4, 4) (ram, 0xa855a4, 4), (const, 0x7c, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4d3ecc | 96 |
| expr_193 | ExprNode | (ram, 0xa855a8, 4) (ram, 0xa855a8, 4), (const, 0x7c, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4d3ecc | 97 |
| expr_195 | ExprNode | (unique, 0x10000028, 8) (const, 0x0, 8), (const, 0xa855b8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4d3ecc | 98 |
| expr_197 | ExprNode | (unique, 0x10000220, 8) (unique, 0x10000028, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_198 | StmtNode | assignment | 0x4d3ecc | 99 |
| expr_199 | ExprNode | (unique, 0x10000228, 8) (unique, 0x10000220, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4d3ecc | 100 |
| expr_201 | ExprNode | (unique, 0x10000488, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4d3ecc | 101 |
| expr_203 | ExprNode | (unique, 0x10000490, 8) (unique, 0x10000228, 8), (const, 0x14, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4d3ecc | 102 |
| expr_205 | ExprNode | (unique, 0x10000670, 8) (unique, 0x10000668, 8), (unique, 0x10000488, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4d3ecc | 103 |
| expr_207 | ExprNode | (unique, 0x10000668, 8) (unique, 0x10000490, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4d3ecc | 104 |
| expr_209 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000670, 8) | — | — |
| stmt_210 | StmtNode | store | 0x4d3ed0 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_212 | StmtNode | assignment | 0x4d3ed0 | 106 |
| expr_213 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0x80, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4d3ed0 | 107 |
| expr_215 | ExprNode | (ram, 0xa85564, 4) (ram, 0xa85564, 4), (const, 0x80, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4d3ed0 | 108 |
| expr_217 | ExprNode | (ram, 0xa85568, 4) (ram, 0xa85568, 4), (const, 0x80, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4d3ed0 | 109 |
| expr_219 | ExprNode | (ram, 0xa8557c, 1) (ram, 0xa8557c, 1), (const, 0x80, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4d3ed0 | 110 |
| expr_221 | ExprNode | (ram, 0xa8557d, 1) (ram, 0xa8557d, 1), (const, 0x80, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4d3ed0 | 111 |
| expr_223 | ExprNode | (ram, 0xa8557f, 1) (ram, 0xa8557f, 1), (const, 0x80, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4d3ed0 | 112 |
| expr_225 | ExprNode | (ram, 0xa85580, 4) (ram, 0xa85580, 4), (const, 0x80, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4d3ed0 | 113 |
| expr_227 | ExprNode | (ram, 0xa85584, 4) (ram, 0xa85584, 4), (const, 0x80, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4d3ed0 | 114 |
| expr_229 | ExprNode | (ram, 0xa85588, 4) (ram, 0xa85588, 4), (const, 0x80, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4d3ed0 | 115 |
| expr_231 | ExprNode | (ram, 0xa8558c, 8) (ram, 0xa8558c, 8), (const, 0x80, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4d3ed0 | 116 |
| expr_233 | ExprNode | (ram, 0xa85594, 8) (ram, 0xa85594, 8), (const, 0x80, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4d3ed0 | 117 |
| expr_235 | ExprNode | (ram, 0xa8559c, 4) (ram, 0xa8559c, 4), (const, 0x80, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4d3ed0 | 118 |
| expr_237 | ExprNode | (ram, 0xa855a4, 4) (ram, 0xa855a4, 4), (const, 0x80, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4d3ed0 | 119 |
| expr_239 | ExprNode | (ram, 0xa855a8, 4) (ram, 0xa855a8, 4), (const, 0x80, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4d3ed0 | 120 |
| expr_241 | ExprNode | (unique, 0x10000038, 8) (const, 0x0, 8), (const, 0xa855b8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4d3ed0 | 121 |
| expr_243 | ExprNode | (unique, 0x10000240, 8) (unique, 0x10000038, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_244 | StmtNode | assignment | 0x4d3ed0 | 122 |
| expr_245 | ExprNode | (unique, 0x10000248, 8) (unique, 0x10000240, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4d3ed0 | 123 |
| expr_247 | ExprNode | (unique, 0x100004a0, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4d3ed0 | 124 |
| expr_249 | ExprNode | (unique, 0x100004a8, 8) (unique, 0x10000248, 8), (const, 0x14, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4d3ed0 | 125 |
| expr_251 | ExprNode | (unique, 0x10000680, 8) (unique, 0x10000678, 8), (unique, 0x100004a0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4d3ed0 | 126 |
| expr_253 | ExprNode | (unique, 0x10000678, 8) (unique, 0x100004a8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4d3ed0 | 127 |
| expr_255 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000680, 8) | — | — |
| stmt_256 | StmtNode | store | 0x4d3ed4 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_258 | StmtNode | assignment | 0x4d3ed4 | 129 |
| expr_259 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0x84, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4d3ed4 | 130 |
| expr_261 | ExprNode | (ram, 0xa85564, 4) (ram, 0xa85564, 4), (const, 0x84, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4d3ed4 | 131 |
| expr_263 | ExprNode | (ram, 0xa85568, 4) (ram, 0xa85568, 4), (const, 0x84, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4d3ed4 | 132 |
| expr_265 | ExprNode | (ram, 0xa8557c, 1) (ram, 0xa8557c, 1), (const, 0x84, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4d3ed4 | 133 |
| expr_267 | ExprNode | (ram, 0xa8557d, 1) (ram, 0xa8557d, 1), (const, 0x84, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4d3ed4 | 134 |
| expr_269 | ExprNode | (ram, 0xa8557f, 1) (ram, 0xa8557f, 1), (const, 0x84, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4d3ed4 | 135 |
| expr_271 | ExprNode | (ram, 0xa85580, 4) (ram, 0xa85580, 4), (const, 0x84, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4d3ed4 | 136 |
| expr_273 | ExprNode | (ram, 0xa85584, 4) (ram, 0xa85584, 4), (const, 0x84, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4d3ed4 | 137 |
| expr_275 | ExprNode | (ram, 0xa85588, 4) (ram, 0xa85588, 4), (const, 0x84, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4d3ed4 | 138 |
| expr_277 | ExprNode | (ram, 0xa8558c, 8) (ram, 0xa8558c, 8), (const, 0x84, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4d3ed4 | 139 |
| expr_279 | ExprNode | (ram, 0xa85594, 8) (ram, 0xa85594, 8), (const, 0x84, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4d3ed4 | 140 |
| expr_281 | ExprNode | (ram, 0xa8559c, 4) (ram, 0xa8559c, 4), (const, 0x84, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4d3ed4 | 141 |
| expr_283 | ExprNode | (ram, 0xa855a4, 4) (ram, 0xa855a4, 4), (const, 0x84, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4d3ed4 | 142 |
| expr_285 | ExprNode | (ram, 0xa855a8, 4) (ram, 0xa855a8, 4), (const, 0x84, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4d3ed4 | 143 |
| expr_287 | ExprNode | (unique, 0x10000048, 8) (const, 0x0, 8), (const, 0xa855b8, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4d3ed4 | 144 |
| expr_289 | ExprNode | (unique, 0x10000260, 8) (unique, 0x10000048, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_290 | StmtNode | assignment | 0x4d3ed4 | 145 |
| expr_291 | ExprNode | (unique, 0x10000268, 8) (unique, 0x10000260, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4d3ed4 | 146 |
| expr_293 | ExprNode | (unique, 0x100004b8, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4d3ed4 | 147 |
| expr_295 | ExprNode | (unique, 0x100004c0, 8) (unique, 0x10000268, 8), (const, 0x14, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4d3ed4 | 148 |
| expr_297 | ExprNode | (unique, 0x10000690, 8) (unique, 0x10000688, 8), (unique, 0x100004b8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4d3ed4 | 149 |
| expr_299 | ExprNode | (unique, 0x10000688, 8) (unique, 0x100004c0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4d3ed4 | 150 |
| expr_301 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000690, 8) | — | — |
| stmt_302 | StmtNode | store | 0x4d3ed8 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_304 | StmtNode | assignment | 0x4d3ed8 | 152 |
| expr_305 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0x88, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4d3ed8 | 153 |
| expr_307 | ExprNode | (ram, 0xa85564, 4) (ram, 0xa85564, 4), (const, 0x88, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4d3ed8 | 154 |
| expr_309 | ExprNode | (ram, 0xa85568, 4) (ram, 0xa85568, 4), (const, 0x88, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4d3ed8 | 155 |
| expr_311 | ExprNode | (ram, 0xa8557c, 1) (ram, 0xa8557c, 1), (const, 0x88, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4d3ed8 | 156 |
| expr_313 | ExprNode | (ram, 0xa8557d, 1) (ram, 0xa8557d, 1), (const, 0x88, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4d3ed8 | 157 |
| expr_315 | ExprNode | (ram, 0xa8557f, 1) (ram, 0xa8557f, 1), (const, 0x88, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4d3ed8 | 158 |
| expr_317 | ExprNode | (ram, 0xa85580, 4) (ram, 0xa85580, 4), (const, 0x88, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4d3ed8 | 159 |
| expr_319 | ExprNode | (ram, 0xa85584, 4) (ram, 0xa85584, 4), (const, 0x88, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4d3ed8 | 160 |
| expr_321 | ExprNode | (ram, 0xa85588, 4) (ram, 0xa85588, 4), (const, 0x88, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4d3ed8 | 161 |
| expr_323 | ExprNode | (ram, 0xa8558c, 8) (ram, 0xa8558c, 8), (const, 0x88, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4d3ed8 | 162 |
| expr_325 | ExprNode | (ram, 0xa85594, 8) (ram, 0xa85594, 8), (const, 0x88, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4d3ed8 | 163 |
| expr_327 | ExprNode | (ram, 0xa8559c, 4) (ram, 0xa8559c, 4), (const, 0x88, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4d3ed8 | 164 |
| expr_329 | ExprNode | (ram, 0xa855a4, 4) (ram, 0xa855a4, 4), (const, 0x88, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4d3ed8 | 165 |
| expr_331 | ExprNode | (ram, 0xa855a8, 4) (ram, 0xa855a8, 4), (const, 0x88, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4d3ed8 | 166 |
| expr_333 | ExprNode | (unique, 0x10000058, 8) (const, 0x0, 8), (const, 0xa855b8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4d3ed8 | 167 |
| expr_335 | ExprNode | (unique, 0x10000280, 8) (unique, 0x10000058, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_336 | StmtNode | assignment | 0x4d3ed8 | 168 |
| expr_337 | ExprNode | (unique, 0x10000288, 8) (unique, 0x10000280, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4d3ed8 | 169 |
| expr_339 | ExprNode | (unique, 0x100004d0, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x4d3ed8 | 170 |
| expr_341 | ExprNode | (unique, 0x100004d8, 8) (unique, 0x10000288, 8), (const, 0x14, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4d3ed8 | 171 |
| expr_343 | ExprNode | (unique, 0x100006a0, 8) (unique, 0x10000698, 8), (unique, 0x100004d0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4d3ed8 | 172 |
| expr_345 | ExprNode | (unique, 0x10000698, 8) (unique, 0x100004d8, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4d3ed8 | 173 |
| expr_347 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100006a0, 8) | — | — |
| stmt_348 | StmtNode | store | 0x4d3edc | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_350 | StmtNode | assignment | 0x4d3edc | 175 |
| expr_351 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0x8c, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4d3edc | 176 |
| expr_353 | ExprNode | (ram, 0xa85564, 4) (ram, 0xa85564, 4), (const, 0x8c, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4d3edc | 177 |
| expr_355 | ExprNode | (ram, 0xa85568, 4) (ram, 0xa85568, 4), (const, 0x8c, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4d3edc | 178 |
| expr_357 | ExprNode | (ram, 0xa8557c, 1) (ram, 0xa8557c, 1), (const, 0x8c, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4d3edc | 179 |
| expr_359 | ExprNode | (ram, 0xa8557d, 1) (ram, 0xa8557d, 1), (const, 0x8c, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4d3edc | 180 |
| expr_361 | ExprNode | (ram, 0xa8557f, 1) (ram, 0xa8557f, 1), (const, 0x8c, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4d3edc | 181 |
| expr_363 | ExprNode | (ram, 0xa85580, 4) (ram, 0xa85580, 4), (const, 0x8c, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4d3edc | 182 |
| expr_365 | ExprNode | (ram, 0xa85584, 4) (ram, 0xa85584, 4), (const, 0x8c, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4d3edc | 183 |
| expr_367 | ExprNode | (ram, 0xa85588, 4) (ram, 0xa85588, 4), (const, 0x8c, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4d3edc | 184 |
| expr_369 | ExprNode | (ram, 0xa8558c, 8) (ram, 0xa8558c, 8), (const, 0x8c, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4d3edc | 185 |
| expr_371 | ExprNode | (ram, 0xa85594, 8) (ram, 0xa85594, 8), (const, 0x8c, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4d3edc | 186 |
| expr_373 | ExprNode | (ram, 0xa8559c, 4) (ram, 0xa8559c, 4), (const, 0x8c, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4d3edc | 187 |
| expr_375 | ExprNode | (ram, 0xa855a4, 4) (ram, 0xa855a4, 4), (const, 0x8c, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4d3edc | 188 |
| expr_377 | ExprNode | (ram, 0xa855a8, 4) (ram, 0xa855a8, 4), (const, 0x8c, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4d3edc | 189 |
| expr_379 | ExprNode | (unique, 0x10000068, 8) (const, 0x0, 8), (const, 0xa855b8, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x4d3edc | 190 |
| expr_381 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x10000068, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_382 | StmtNode | assignment | 0x4d3edc | 191 |
| expr_383 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x100002a0, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x4d3edc | 192 |
| expr_385 | ExprNode | (unique, 0x100004e8, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4d3edc | 193 |
| expr_387 | ExprNode | (unique, 0x100004f0, 8) (unique, 0x100002a8, 8), (const, 0x14, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x4d3edc | 194 |
| expr_389 | ExprNode | (unique, 0x100006b0, 8) (unique, 0x100006a8, 8), (unique, 0x100004e8, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4d3edc | 195 |
| expr_391 | ExprNode | (unique, 0x100006a8, 8) (unique, 0x100004f0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4d3edc | 196 |
| expr_393 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100006b0, 8) | — | — |
| stmt_394 | StmtNode | store | 0x4d3ee0 | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_396 | StmtNode | assignment | 0x4d3ee0 | 198 |
| expr_397 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0x90, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4d3ee0 | 199 |
| expr_399 | ExprNode | (ram, 0xa85564, 4) (ram, 0xa85564, 4), (const, 0x90, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4d3ee0 | 200 |
| expr_401 | ExprNode | (ram, 0xa85568, 4) (ram, 0xa85568, 4), (const, 0x90, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4d3ee0 | 201 |
| expr_403 | ExprNode | (ram, 0xa8557c, 1) (ram, 0xa8557c, 1), (const, 0x90, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4d3ee0 | 202 |
| expr_405 | ExprNode | (ram, 0xa8557d, 1) (ram, 0xa8557d, 1), (const, 0x90, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x4d3ee0 | 203 |
| expr_407 | ExprNode | (ram, 0xa8557f, 1) (ram, 0xa8557f, 1), (const, 0x90, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4d3ee0 | 204 |
| expr_409 | ExprNode | (ram, 0xa85580, 4) (ram, 0xa85580, 4), (const, 0x90, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4d3ee0 | 205 |
| expr_411 | ExprNode | (ram, 0xa85584, 4) (ram, 0xa85584, 4), (const, 0x90, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4d3ee0 | 206 |
| expr_413 | ExprNode | (ram, 0xa85588, 4) (ram, 0xa85588, 4), (const, 0x90, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4d3ee0 | 207 |
| expr_415 | ExprNode | (ram, 0xa8558c, 8) (ram, 0xa8558c, 8), (const, 0x90, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4d3ee0 | 208 |
| expr_417 | ExprNode | (ram, 0xa85594, 8) (ram, 0xa85594, 8), (const, 0x90, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4d3ee0 | 209 |
| expr_419 | ExprNode | (ram, 0xa8559c, 4) (ram, 0xa8559c, 4), (const, 0x90, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4d3ee0 | 210 |
| expr_421 | ExprNode | (ram, 0xa855a4, 4) (ram, 0xa855a4, 4), (const, 0x90, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x4d3ee0 | 211 |
| expr_423 | ExprNode | (ram, 0xa855a8, 4) (ram, 0xa855a8, 4), (const, 0x90, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4d3ee0 | 212 |
| expr_425 | ExprNode | (unique, 0x10000078, 8) (const, 0x0, 8), (const, 0xa855b8, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x4d3ee0 | 213 |
| expr_427 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x10000078, 8), (const, 0x7, 8), (const, 0x1... | — | — |
| stmt_428 | StmtNode | assignment | 0x4d3ee0 | 214 |
| expr_429 | ExprNode | (unique, 0x100002c8, 8) (unique, 0x100002c0, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x4d3ee0 | 215 |
| expr_431 | ExprNode | (unique, 0x10000500, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x4d3ee0 | 216 |
| expr_433 | ExprNode | (unique, 0x10000508, 8) (unique, 0x100002c8, 8), (const, 0x14, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x4d3ee0 | 217 |
| expr_435 | ExprNode | (unique, 0x100006c0, 8) (unique, 0x100006b8, 8), (unique, 0x10000500, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x4d3ee0 | 218 |
| expr_437 | ExprNode | (unique, 0x100006b8, 8) (unique, 0x10000508, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x4d3ee0 | 219 |
| expr_439 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100006c0, 8) | — | — |
| stmt_440 | StmtNode | store | 0x4d3ee4 | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_442 | StmtNode | assignment | 0x4d3ee4 | 221 |
| expr_443 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0x94, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x4d3ee4 | 222 |
| expr_445 | ExprNode | (ram, 0xa85564, 4) (ram, 0xa85564, 4), (const, 0x94, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x4d3ee4 | 223 |
| expr_447 | ExprNode | (ram, 0xa85568, 4) (ram, 0xa85568, 4), (const, 0x94, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x4d3ee4 | 224 |
| expr_449 | ExprNode | (ram, 0xa8557c, 1) (ram, 0xa8557c, 1), (const, 0x94, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x4d3ee4 | 225 |
| expr_451 | ExprNode | (ram, 0xa8557d, 1) (ram, 0xa8557d, 1), (const, 0x94, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x4d3ee4 | 226 |
| expr_453 | ExprNode | (ram, 0xa8557f, 1) (ram, 0xa8557f, 1), (const, 0x94, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x4d3ee4 | 227 |
| expr_455 | ExprNode | (ram, 0xa85580, 4) (ram, 0xa85580, 4), (const, 0x94, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x4d3ee4 | 228 |
| expr_457 | ExprNode | (ram, 0xa85584, 4) (ram, 0xa85584, 4), (const, 0x94, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x4d3ee4 | 229 |
| expr_459 | ExprNode | (ram, 0xa85588, 4) (ram, 0xa85588, 4), (const, 0x94, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x4d3ee4 | 230 |
| expr_461 | ExprNode | (ram, 0xa8558c, 8) (ram, 0xa8558c, 8), (const, 0x94, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x4d3ee4 | 231 |
| expr_463 | ExprNode | (ram, 0xa85594, 8) (ram, 0xa85594, 8), (const, 0x94, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x4d3ee4 | 232 |
| expr_465 | ExprNode | (ram, 0xa8559c, 4) (ram, 0xa8559c, 4), (const, 0x94, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x4d3ee4 | 233 |
| expr_467 | ExprNode | (ram, 0xa855a4, 4) (ram, 0xa855a4, 4), (const, 0x94, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x4d3ee4 | 234 |
| expr_469 | ExprNode | (ram, 0xa855a8, 4) (ram, 0xa855a8, 4), (const, 0x94, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x4d3ee4 | 235 |
| expr_471 | ExprNode | (unique, 0x10000088, 8) (const, 0x0, 8), (const, 0xa855b8, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x4d3ee4 | 236 |
| expr_473 | ExprNode | (unique, 0x100002e0, 8) (unique, 0x10000088, 8), (const, 0x8, 8), (const, 0x1... | — | — |
| stmt_474 | StmtNode | assignment | 0x4d3ee4 | 237 |
| expr_475 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x100002e0, 8), (const, 0x0, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x4d3ee4 | 238 |
| expr_477 | ExprNode | (unique, 0x10000518, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x4d3ee4 | 239 |
| expr_479 | ExprNode | (unique, 0x10000520, 8) (unique, 0x100002e8, 8), (const, 0x14, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x4d3ee4 | 240 |
| expr_481 | ExprNode | (unique, 0x100006d0, 8) (unique, 0x100006c8, 8), (unique, 0x10000518, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x4d3ee4 | 241 |
| expr_483 | ExprNode | (unique, 0x100006c8, 8) (unique, 0x10000520, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x4d3ee4 | 242 |
| expr_485 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100006d0, 8) | — | — |
| stmt_486 | StmtNode | store | 0x4d3ee8 | 243 |
| expr_487 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_488 | StmtNode | assignment | 0x4d3ee8 | 244 |
| expr_489 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0x98, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x4d3ee8 | 245 |
| expr_491 | ExprNode | (ram, 0xa85564, 4) (ram, 0xa85564, 4), (const, 0x98, 4) | — | — |
| stmt_492 | StmtNode | assignment | 0x4d3ee8 | 246 |
| expr_493 | ExprNode | (ram, 0xa85568, 4) (ram, 0xa85568, 4), (const, 0x98, 4) | — | — |
| stmt_494 | StmtNode | assignment | 0x4d3ee8 | 247 |
| expr_495 | ExprNode | (ram, 0xa8557c, 1) (ram, 0xa8557c, 1), (const, 0x98, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d3e18 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x4d3e1c | (ram, 0xa8559c, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xa8559c, 4) | (const, 0xffffffff, 4) | inferred |
| 2 | 0x4d3e28 | (ram, 0xa855a8, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xa855a8, 4) | (const, 0xffffffff, 4) | inferred |
| 3 | 0x4d3e34 | (ram, 0xa85560, 4) = copy((const, 0x0, 4)) | (ram, 0xa85560, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x4d3e40 | (ram, 0xa85568, 4) = copy((const, 0x0, 4)) | (ram, 0xa85568, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x4d3e4c | (ram, 0xa85564, 4) = copy((const, 0x0, 4)) | (ram, 0xa85564, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x4d3e58 | (ram, 0xa8557c, 1) = copy((const, 0x0, 1)) | (ram, 0xa8557c, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x4d3e64 | (ram, 0xa8557d, 1) = copy((const, 0x0, 1)) | (ram, 0xa8557d, 1) | (const, 0x0, 1) | inferred |
| 8 | 0x4d3e70 | (ram, 0xa85580, 4) = copy((const, 0x0, 4)) | (ram, 0xa85580, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x4d3e7c | (ram, 0xa85584, 4) = copy((const, 0x0, 4)) | (ram, 0xa85584, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x4d3e88 | (ram, 0xa85588, 4) = copy((const, 0x0, 4)) | (ram, 0xa85588, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x4d3e94 | (ram, 0xa8558c, 8) = piece((ram, 0xa85590, 4), (ram, 0xa8558c, 4)) | (ram, 0xa8558c, 8) | (ram, 0xa85590, 4), (ram, 0xa8558c, 4) | inferred |
| 12 | 0x4d3e94 | (ram, 0xa8558c, 4) = copy((const, 0x0, 4)) | (ram, 0xa8558c, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x4d3e94 | (ram, 0xa85590, 4) = copy((const, 0x0, 4)) | (ram, 0xa85590, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x4d3e94 | (ram, 0xa85594, 8) = piece((ram, 0xa85598, 4), (ram, 0xa85594, 4)) | (ram, 0xa85594, 8) | (ram, 0xa85598, 4), (ram, 0xa85594, 4) | inferred |
| 15 | 0x4d3e94 | (ram, 0xa85594, 4) = copy((const, 0x0, 4)) | (ram, 0xa85594, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x4d3e94 | (ram, 0xa85598, 4) = copy((const, 0x0, 4)) | (ram, 0xa85598, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x4d3ea0 | (ram, 0xa855a4, 4) = copy((const, 0x0, 4)) | (ram, 0xa855a4, 4) | (const, 0x0, 4) | inferred |
| 18 | 0x4d3eac | (ram, 0xa8557f, 1) = copy((const, 0x0, 1)) | (ram, 0xa8557f, 1) | (const, 0x0, 1) | inferred |
| 19 | 0x4d3eb4 | (unique, 0x10000638, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000638, 8) | (register, 0x4040, 8) | inferred |
| 20 | 0x4d3eb8 | (register, 0x4040, 8) = phi((unique, 0x10000638, 8), (unique, 0x10000640, 8)) | (register, 0x4040, 8) | (unique, 0x10000638, 8), (unique, 0x10000640, 8) | inferred |
| 21 | 0x4d3eb8 | (ram, 0xa85560, 4) = phi((ram, 0xa85560, 4), (ram, 0xa85560, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (ram, 0xa85560, 4) | inferred |
| 22 | 0x4d3eb8 | (ram, 0xa85564, 4) = phi((ram, 0xa85564, 4), (ram, 0xa85564, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4), (ram, 0xa85564, 4) | inferred |
| 23 | 0x4d3eb8 | (ram, 0xa85568, 4) = phi((ram, 0xa85568, 4), (ram, 0xa85568, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4), (ram, 0xa85568, 4) | inferred |
| 24 | 0x4d3eb8 | (ram, 0xa8557c, 1) = phi((ram, 0xa8557c, 1), (ram, 0xa8557c, 1)) | (ram, 0xa8557c, 1) | (ram, 0xa8557c, 1), (ram, 0xa8557c, 1) | inferred |
| 25 | 0x4d3eb8 | (ram, 0xa8557d, 1) = phi((ram, 0xa8557d, 1), (ram, 0xa8557d, 1)) | (ram, 0xa8557d, 1) | (ram, 0xa8557d, 1), (ram, 0xa8557d, 1) | inferred |
| 26 | 0x4d3eb8 | (ram, 0xa8557f, 1) = phi((ram, 0xa8557f, 1), (ram, 0xa8557f, 1)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1), (ram, 0xa8557f, 1) | inferred |
| 27 | 0x4d3eb8 | (ram, 0xa85580, 4) = phi((ram, 0xa85580, 4), (ram, 0xa85580, 4)) | (ram, 0xa85580, 4) | (ram, 0xa85580, 4), (ram, 0xa85580, 4) | inferred |
| 28 | 0x4d3eb8 | (ram, 0xa85584, 4) = phi((ram, 0xa85584, 4), (ram, 0xa85584, 4)) | (ram, 0xa85584, 4) | (ram, 0xa85584, 4), (ram, 0xa85584, 4) | inferred |
| 29 | 0x4d3eb8 | (ram, 0xa85588, 4) = phi((ram, 0xa85588, 4), (ram, 0xa85588, 4)) | (ram, 0xa85588, 4) | (ram, 0xa85588, 4), (ram, 0xa85588, 4) | inferred |
| 30 | 0x4d3eb8 | (ram, 0xa8558c, 8) = phi((ram, 0xa8558c, 8), (ram, 0xa8558c, 8)) | (ram, 0xa8558c, 8) | (ram, 0xa8558c, 8), (ram, 0xa8558c, 8) | inferred |
| 31 | 0x4d3eb8 | (ram, 0xa85594, 8) = phi((ram, 0xa85594, 8), (ram, 0xa85594, 8)) | (ram, 0xa85594, 8) | (ram, 0xa85594, 8), (ram, 0xa85594, 8) | inferred |
| 32 | 0x4d3eb8 | (ram, 0xa8559c, 4) = phi((ram, 0xa8559c, 4), (ram, 0xa8559c, 4)) | (ram, 0xa8559c, 4) | (ram, 0xa8559c, 4), (ram, 0xa8559c, 4) | inferred |
| 33 | 0x4d3eb8 | (ram, 0xa855a4, 4) = phi((ram, 0xa855a4, 4), (ram, 0xa855a4, 4)) | (ram, 0xa855a4, 4) | (ram, 0xa855a4, 4), (ram, 0xa855a4, 4) | inferred |
| 34 | 0x4d3eb8 | (ram, 0xa855a8, 4) = phi((ram, 0xa855a8, 4), (ram, 0xa855a8, 4)) | (ram, 0xa855a8, 4) | (ram, 0xa855a8, 4), (ram, 0xa855a8, 4) | inferred |
| 35 | 0x4d3ebc | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x40, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x40, 8) | exact |
| 36 | 0x4d3ec0 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x100, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x100, 8) | inferred |
| 37 | 0x4d3ec4 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 38 | 0x4d3ec4 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x74, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x74, 4) | inferred |
| 39 | 0x4d3ec4 | (ram, 0xa85564, 4) = indirect((ram, 0xa85564, 4), (const, 0x74, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4), (const, 0x74, 4) | inferred |
| 40 | 0x4d3ec4 | (ram, 0xa85568, 4) = indirect((ram, 0xa85568, 4), (const, 0x74, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4), (const, 0x74, 4) | inferred |
| 41 | 0x4d3ec4 | (ram, 0xa8557c, 1) = indirect((ram, 0xa8557c, 1), (const, 0x74, 4)) | (ram, 0xa8557c, 1) | (ram, 0xa8557c, 1), (const, 0x74, 4) | inferred |
| 42 | 0x4d3ec4 | (ram, 0xa8557d, 1) = indirect((ram, 0xa8557d, 1), (const, 0x74, 4)) | (ram, 0xa8557d, 1) | (ram, 0xa8557d, 1), (const, 0x74, 4) | inferred |
| 43 | 0x4d3ec4 | (ram, 0xa8557f, 1) = indirect((ram, 0xa8557f, 1), (const, 0x74, 4)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1), (const, 0x74, 4) | inferred |
| 44 | 0x4d3ec4 | (ram, 0xa85580, 4) = indirect((ram, 0xa85580, 4), (const, 0x74, 4)) | (ram, 0xa85580, 4) | (ram, 0xa85580, 4), (const, 0x74, 4) | inferred |
| 45 | 0x4d3ec4 | (ram, 0xa85584, 4) = indirect((ram, 0xa85584, 4), (const, 0x74, 4)) | (ram, 0xa85584, 4) | (ram, 0xa85584, 4), (const, 0x74, 4) | inferred |
| 46 | 0x4d3ec4 | (ram, 0xa85588, 4) = indirect((ram, 0xa85588, 4), (const, 0x74, 4)) | (ram, 0xa85588, 4) | (ram, 0xa85588, 4), (const, 0x74, 4) | inferred |
| 47 | 0x4d3ec4 | (ram, 0xa8558c, 8) = indirect((ram, 0xa8558c, 8), (const, 0x74, 4)) | (ram, 0xa8558c, 8) | (ram, 0xa8558c, 8), (const, 0x74, 4) | inferred |
| 48 | 0x4d3ec4 | (ram, 0xa85594, 8) = indirect((ram, 0xa85594, 8), (const, 0x74, 4)) | (ram, 0xa85594, 8) | (ram, 0xa85594, 8), (const, 0x74, 4) | inferred |
| 49 | 0x4d3ec4 | (ram, 0xa8559c, 4) = indirect((ram, 0xa8559c, 4), (const, 0x74, 4)) | (ram, 0xa8559c, 4) | (ram, 0xa8559c, 4), (const, 0x74, 4) | inferred |
| 50 | 0x4d3ec4 | (ram, 0xa855a4, 4) = indirect((ram, 0xa855a4, 4), (const, 0x74, 4)) | (ram, 0xa855a4, 4) | (ram, 0xa855a4, 4), (const, 0x74, 4) | inferred |
| 51 | 0x4d3ec4 | (ram, 0xa855a8, 4) = indirect((ram, 0xa855a8, 4), (const, 0x74, 4)) | (ram, 0xa855a8, 4) | (ram, 0xa855a8, 4), (const, 0x74, 4) | inferred |
| 52 | 0x4d3ec4 | (unique, 0x10000008, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x10000008, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 53 | 0x4d3ec4 | (unique, 0x100001e8, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (unique, 0x10000008, 8), (const, 0x0, 8) | inferred |
| 54 | 0x4d3ec4 | (unique, 0x10000458, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffffe, 8) | (unique, 0x10000458, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 55 | 0x4d3ec4 | (unique, 0x10000460, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x14, 8)) | (unique, 0x10000460, 8) | (unique, 0x100001e8, 8), (const, 0x14, 8) | inferred |
| 56 | 0x4d3ec4 | (unique, 0x10000650, 8) = (unique, 0x10000648, 8) + (unique, 0x10000458, 8) | (unique, 0x10000650, 8) | (unique, 0x10000648, 8), (unique, 0x10000458, 8) | exact |
| 57 | 0x4d3ec4 | (unique, 0x10000648, 8) = cast((unique, 0x10000460, 8)) | (unique, 0x10000648, 8) | (unique, 0x10000460, 8) | inferred |
| 58 | 0x4d3ec4 | (unique, 0xbe00, 8) = cast((unique, 0x10000650, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000650, 8) | inferred |
| 59 | 0x4d3ec8 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 60 | 0x4d3ec8 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x78, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x78, 4) | inferred |
| 61 | 0x4d3ec8 | (ram, 0xa85564, 4) = indirect((ram, 0xa85564, 4), (const, 0x78, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4), (const, 0x78, 4) | inferred |
| 62 | 0x4d3ec8 | (ram, 0xa85568, 4) = indirect((ram, 0xa85568, 4), (const, 0x78, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4), (const, 0x78, 4) | inferred |
| 63 | 0x4d3ec8 | (ram, 0xa8557c, 1) = indirect((ram, 0xa8557c, 1), (const, 0x78, 4)) | (ram, 0xa8557c, 1) | (ram, 0xa8557c, 1), (const, 0x78, 4) | inferred |
| 64 | 0x4d3ec8 | (ram, 0xa8557d, 1) = indirect((ram, 0xa8557d, 1), (const, 0x78, 4)) | (ram, 0xa8557d, 1) | (ram, 0xa8557d, 1), (const, 0x78, 4) | inferred |
| 65 | 0x4d3ec8 | (ram, 0xa8557f, 1) = indirect((ram, 0xa8557f, 1), (const, 0x78, 4)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1), (const, 0x78, 4) | inferred |
| 66 | 0x4d3ec8 | (ram, 0xa85580, 4) = indirect((ram, 0xa85580, 4), (const, 0x78, 4)) | (ram, 0xa85580, 4) | (ram, 0xa85580, 4), (const, 0x78, 4) | inferred |
| 67 | 0x4d3ec8 | (ram, 0xa85584, 4) = indirect((ram, 0xa85584, 4), (const, 0x78, 4)) | (ram, 0xa85584, 4) | (ram, 0xa85584, 4), (const, 0x78, 4) | inferred |
| 68 | 0x4d3ec8 | (ram, 0xa85588, 4) = indirect((ram, 0xa85588, 4), (const, 0x78, 4)) | (ram, 0xa85588, 4) | (ram, 0xa85588, 4), (const, 0x78, 4) | inferred |
| 69 | 0x4d3ec8 | (ram, 0xa8558c, 8) = indirect((ram, 0xa8558c, 8), (const, 0x78, 4)) | (ram, 0xa8558c, 8) | (ram, 0xa8558c, 8), (const, 0x78, 4) | inferred |
| 70 | 0x4d3ec8 | (ram, 0xa85594, 8) = indirect((ram, 0xa85594, 8), (const, 0x78, 4)) | (ram, 0xa85594, 8) | (ram, 0xa85594, 8), (const, 0x78, 4) | inferred |
| 71 | 0x4d3ec8 | (ram, 0xa8559c, 4) = indirect((ram, 0xa8559c, 4), (const, 0x78, 4)) | (ram, 0xa8559c, 4) | (ram, 0xa8559c, 4), (const, 0x78, 4) | inferred |
| 72 | 0x4d3ec8 | (ram, 0xa855a4, 4) = indirect((ram, 0xa855a4, 4), (const, 0x78, 4)) | (ram, 0xa855a4, 4) | (ram, 0xa855a4, 4), (const, 0x78, 4) | inferred |
| 73 | 0x4d3ec8 | (ram, 0xa855a8, 4) = indirect((ram, 0xa855a8, 4), (const, 0x78, 4)) | (ram, 0xa855a8, 4) | (ram, 0xa855a8, 4), (const, 0x78, 4) | inferred |
| 74 | 0x4d3ec8 | (unique, 0x10000018, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x10000018, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 75 | 0x4d3ec8 | (unique, 0x10000200, 8) = ptradd((unique, 0x10000018, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x10000200, 8) | (unique, 0x10000018, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 76 | 0x4d3ec8 | (unique, 0x10000208, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (unique, 0x10000200, 8), (const, 0x0, 8) | inferred |
| 77 | 0x4d3ec8 | (unique, 0x10000470, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffffe, 8) | (unique, 0x10000470, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 78 | 0x4d3ec8 | (unique, 0x10000478, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x14, 8)) | (unique, 0x10000478, 8) | (unique, 0x10000208, 8), (const, 0x14, 8) | inferred |
| 79 | 0x4d3ec8 | (unique, 0x10000660, 8) = (unique, 0x10000658, 8) + (unique, 0x10000470, 8) | (unique, 0x10000660, 8) | (unique, 0x10000658, 8), (unique, 0x10000470, 8) | exact |
| 80 | 0x4d3ec8 | (unique, 0x10000658, 8) = cast((unique, 0x10000478, 8)) | (unique, 0x10000658, 8) | (unique, 0x10000478, 8) | inferred |
| 81 | 0x4d3ec8 | (unique, 0xbe00, 8) = cast((unique, 0x10000660, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000660, 8) | inferred |
| 82 | 0x4d3ecc | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 83 | 0x4d3ecc | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x7c, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x7c, 4) | inferred |
| 84 | 0x4d3ecc | (ram, 0xa85564, 4) = indirect((ram, 0xa85564, 4), (const, 0x7c, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4), (const, 0x7c, 4) | inferred |
| 85 | 0x4d3ecc | (ram, 0xa85568, 4) = indirect((ram, 0xa85568, 4), (const, 0x7c, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4), (const, 0x7c, 4) | inferred |
| 86 | 0x4d3ecc | (ram, 0xa8557c, 1) = indirect((ram, 0xa8557c, 1), (const, 0x7c, 4)) | (ram, 0xa8557c, 1) | (ram, 0xa8557c, 1), (const, 0x7c, 4) | inferred |
| 87 | 0x4d3ecc | (ram, 0xa8557d, 1) = indirect((ram, 0xa8557d, 1), (const, 0x7c, 4)) | (ram, 0xa8557d, 1) | (ram, 0xa8557d, 1), (const, 0x7c, 4) | inferred |
| 88 | 0x4d3ecc | (ram, 0xa8557f, 1) = indirect((ram, 0xa8557f, 1), (const, 0x7c, 4)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1), (const, 0x7c, 4) | inferred |
| 89 | 0x4d3ecc | (ram, 0xa85580, 4) = indirect((ram, 0xa85580, 4), (const, 0x7c, 4)) | (ram, 0xa85580, 4) | (ram, 0xa85580, 4), (const, 0x7c, 4) | inferred |
| 90 | 0x4d3ecc | (ram, 0xa85584, 4) = indirect((ram, 0xa85584, 4), (const, 0x7c, 4)) | (ram, 0xa85584, 4) | (ram, 0xa85584, 4), (const, 0x7c, 4) | inferred |
| 91 | 0x4d3ecc | (ram, 0xa85588, 4) = indirect((ram, 0xa85588, 4), (const, 0x7c, 4)) | (ram, 0xa85588, 4) | (ram, 0xa85588, 4), (const, 0x7c, 4) | inferred |
| 92 | 0x4d3ecc | (ram, 0xa8558c, 8) = indirect((ram, 0xa8558c, 8), (const, 0x7c, 4)) | (ram, 0xa8558c, 8) | (ram, 0xa8558c, 8), (const, 0x7c, 4) | inferred |
| 93 | 0x4d3ecc | (ram, 0xa85594, 8) = indirect((ram, 0xa85594, 8), (const, 0x7c, 4)) | (ram, 0xa85594, 8) | (ram, 0xa85594, 8), (const, 0x7c, 4) | inferred |
| 94 | 0x4d3ecc | (ram, 0xa8559c, 4) = indirect((ram, 0xa8559c, 4), (const, 0x7c, 4)) | (ram, 0xa8559c, 4) | (ram, 0xa8559c, 4), (const, 0x7c, 4) | inferred |
| 95 | 0x4d3ecc | (ram, 0xa855a4, 4) = indirect((ram, 0xa855a4, 4), (const, 0x7c, 4)) | (ram, 0xa855a4, 4) | (ram, 0xa855a4, 4), (const, 0x7c, 4) | inferred |
| 96 | 0x4d3ecc | (ram, 0xa855a8, 4) = indirect((ram, 0xa855a8, 4), (const, 0x7c, 4)) | (ram, 0xa855a8, 4) | (ram, 0xa855a8, 4), (const, 0x7c, 4) | inferred |
| 97 | 0x4d3ecc | (unique, 0x10000028, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x10000028, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 98 | 0x4d3ecc | (unique, 0x10000220, 8) = ptradd((unique, 0x10000028, 8), (const, 0x2, 8), (const, 0x100, 8)) | (unique, 0x10000220, 8) | (unique, 0x10000028, 8), (const, 0x2, 8), (const, 0x100, 8) | inferred |
| 99 | 0x4d3ecc | (unique, 0x10000228, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (unique, 0x10000220, 8), (const, 0x0, 8) | inferred |
| 100 | 0x4d3ecc | (unique, 0x10000488, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffffe, 8) | (unique, 0x10000488, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 101 | 0x4d3ecc | (unique, 0x10000490, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x14, 8)) | (unique, 0x10000490, 8) | (unique, 0x10000228, 8), (const, 0x14, 8) | inferred |
| 102 | 0x4d3ecc | (unique, 0x10000670, 8) = (unique, 0x10000668, 8) + (unique, 0x10000488, 8) | (unique, 0x10000670, 8) | (unique, 0x10000668, 8), (unique, 0x10000488, 8) | exact |
| 103 | 0x4d3ecc | (unique, 0x10000668, 8) = cast((unique, 0x10000490, 8)) | (unique, 0x10000668, 8) | (unique, 0x10000490, 8) | inferred |
| 104 | 0x4d3ecc | (unique, 0xbe00, 8) = cast((unique, 0x10000670, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000670, 8) | inferred |
| 105 | 0x4d3ed0 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 106 | 0x4d3ed0 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x80, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x80, 4) | inferred |
| 107 | 0x4d3ed0 | (ram, 0xa85564, 4) = indirect((ram, 0xa85564, 4), (const, 0x80, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4), (const, 0x80, 4) | inferred |
| 108 | 0x4d3ed0 | (ram, 0xa85568, 4) = indirect((ram, 0xa85568, 4), (const, 0x80, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4), (const, 0x80, 4) | inferred |
| 109 | 0x4d3ed0 | (ram, 0xa8557c, 1) = indirect((ram, 0xa8557c, 1), (const, 0x80, 4)) | (ram, 0xa8557c, 1) | (ram, 0xa8557c, 1), (const, 0x80, 4) | inferred |
| 110 | 0x4d3ed0 | (ram, 0xa8557d, 1) = indirect((ram, 0xa8557d, 1), (const, 0x80, 4)) | (ram, 0xa8557d, 1) | (ram, 0xa8557d, 1), (const, 0x80, 4) | inferred |
| 111 | 0x4d3ed0 | (ram, 0xa8557f, 1) = indirect((ram, 0xa8557f, 1), (const, 0x80, 4)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1), (const, 0x80, 4) | inferred |
| 112 | 0x4d3ed0 | (ram, 0xa85580, 4) = indirect((ram, 0xa85580, 4), (const, 0x80, 4)) | (ram, 0xa85580, 4) | (ram, 0xa85580, 4), (const, 0x80, 4) | inferred |
| 113 | 0x4d3ed0 | (ram, 0xa85584, 4) = indirect((ram, 0xa85584, 4), (const, 0x80, 4)) | (ram, 0xa85584, 4) | (ram, 0xa85584, 4), (const, 0x80, 4) | inferred |
| 114 | 0x4d3ed0 | (ram, 0xa85588, 4) = indirect((ram, 0xa85588, 4), (const, 0x80, 4)) | (ram, 0xa85588, 4) | (ram, 0xa85588, 4), (const, 0x80, 4) | inferred |
| 115 | 0x4d3ed0 | (ram, 0xa8558c, 8) = indirect((ram, 0xa8558c, 8), (const, 0x80, 4)) | (ram, 0xa8558c, 8) | (ram, 0xa8558c, 8), (const, 0x80, 4) | inferred |
| 116 | 0x4d3ed0 | (ram, 0xa85594, 8) = indirect((ram, 0xa85594, 8), (const, 0x80, 4)) | (ram, 0xa85594, 8) | (ram, 0xa85594, 8), (const, 0x80, 4) | inferred |
| 117 | 0x4d3ed0 | (ram, 0xa8559c, 4) = indirect((ram, 0xa8559c, 4), (const, 0x80, 4)) | (ram, 0xa8559c, 4) | (ram, 0xa8559c, 4), (const, 0x80, 4) | inferred |
| 118 | 0x4d3ed0 | (ram, 0xa855a4, 4) = indirect((ram, 0xa855a4, 4), (const, 0x80, 4)) | (ram, 0xa855a4, 4) | (ram, 0xa855a4, 4), (const, 0x80, 4) | inferred |
| 119 | 0x4d3ed0 | (ram, 0xa855a8, 4) = indirect((ram, 0xa855a8, 4), (const, 0x80, 4)) | (ram, 0xa855a8, 4) | (ram, 0xa855a8, 4), (const, 0x80, 4) | inferred |
| 120 | 0x4d3ed0 | (unique, 0x10000038, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x10000038, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 121 | 0x4d3ed0 | (unique, 0x10000240, 8) = ptradd((unique, 0x10000038, 8), (const, 0x3, 8), (const, 0x100, 8)) | (unique, 0x10000240, 8) | (unique, 0x10000038, 8), (const, 0x3, 8), (const, 0x100, 8) | inferred |
| 122 | 0x4d3ed0 | (unique, 0x10000248, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (unique, 0x10000240, 8), (const, 0x0, 8) | inferred |
| 123 | 0x4d3ed0 | (unique, 0x100004a0, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffffe, 8) | (unique, 0x100004a0, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 124 | 0x4d3ed0 | (unique, 0x100004a8, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x14, 8)) | (unique, 0x100004a8, 8) | (unique, 0x10000248, 8), (const, 0x14, 8) | inferred |
| 125 | 0x4d3ed0 | (unique, 0x10000680, 8) = (unique, 0x10000678, 8) + (unique, 0x100004a0, 8) | (unique, 0x10000680, 8) | (unique, 0x10000678, 8), (unique, 0x100004a0, 8) | exact |
| 126 | 0x4d3ed0 | (unique, 0x10000678, 8) = cast((unique, 0x100004a8, 8)) | (unique, 0x10000678, 8) | (unique, 0x100004a8, 8) | inferred |
| 127 | 0x4d3ed0 | (unique, 0xbe00, 8) = cast((unique, 0x10000680, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000680, 8) | inferred |
| 128 | 0x4d3ed4 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 129 | 0x4d3ed4 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x84, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x84, 4) | inferred |
| 130 | 0x4d3ed4 | (ram, 0xa85564, 4) = indirect((ram, 0xa85564, 4), (const, 0x84, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4), (const, 0x84, 4) | inferred |
| 131 | 0x4d3ed4 | (ram, 0xa85568, 4) = indirect((ram, 0xa85568, 4), (const, 0x84, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4), (const, 0x84, 4) | inferred |
| 132 | 0x4d3ed4 | (ram, 0xa8557c, 1) = indirect((ram, 0xa8557c, 1), (const, 0x84, 4)) | (ram, 0xa8557c, 1) | (ram, 0xa8557c, 1), (const, 0x84, 4) | inferred |
| 133 | 0x4d3ed4 | (ram, 0xa8557d, 1) = indirect((ram, 0xa8557d, 1), (const, 0x84, 4)) | (ram, 0xa8557d, 1) | (ram, 0xa8557d, 1), (const, 0x84, 4) | inferred |
| 134 | 0x4d3ed4 | (ram, 0xa8557f, 1) = indirect((ram, 0xa8557f, 1), (const, 0x84, 4)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1), (const, 0x84, 4) | inferred |
| 135 | 0x4d3ed4 | (ram, 0xa85580, 4) = indirect((ram, 0xa85580, 4), (const, 0x84, 4)) | (ram, 0xa85580, 4) | (ram, 0xa85580, 4), (const, 0x84, 4) | inferred |
| 136 | 0x4d3ed4 | (ram, 0xa85584, 4) = indirect((ram, 0xa85584, 4), (const, 0x84, 4)) | (ram, 0xa85584, 4) | (ram, 0xa85584, 4), (const, 0x84, 4) | inferred |
| 137 | 0x4d3ed4 | (ram, 0xa85588, 4) = indirect((ram, 0xa85588, 4), (const, 0x84, 4)) | (ram, 0xa85588, 4) | (ram, 0xa85588, 4), (const, 0x84, 4) | inferred |
| 138 | 0x4d3ed4 | (ram, 0xa8558c, 8) = indirect((ram, 0xa8558c, 8), (const, 0x84, 4)) | (ram, 0xa8558c, 8) | (ram, 0xa8558c, 8), (const, 0x84, 4) | inferred |
| 139 | 0x4d3ed4 | (ram, 0xa85594, 8) = indirect((ram, 0xa85594, 8), (const, 0x84, 4)) | (ram, 0xa85594, 8) | (ram, 0xa85594, 8), (const, 0x84, 4) | inferred |
| 140 | 0x4d3ed4 | (ram, 0xa8559c, 4) = indirect((ram, 0xa8559c, 4), (const, 0x84, 4)) | (ram, 0xa8559c, 4) | (ram, 0xa8559c, 4), (const, 0x84, 4) | inferred |
| 141 | 0x4d3ed4 | (ram, 0xa855a4, 4) = indirect((ram, 0xa855a4, 4), (const, 0x84, 4)) | (ram, 0xa855a4, 4) | (ram, 0xa855a4, 4), (const, 0x84, 4) | inferred |
| 142 | 0x4d3ed4 | (ram, 0xa855a8, 4) = indirect((ram, 0xa855a8, 4), (const, 0x84, 4)) | (ram, 0xa855a8, 4) | (ram, 0xa855a8, 4), (const, 0x84, 4) | inferred |
| 143 | 0x4d3ed4 | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 144 | 0x4d3ed4 | (unique, 0x10000260, 8) = ptradd((unique, 0x10000048, 8), (const, 0x4, 8), (const, 0x100, 8)) | (unique, 0x10000260, 8) | (unique, 0x10000048, 8), (const, 0x4, 8), (const, 0x100, 8) | inferred |
| 145 | 0x4d3ed4 | (unique, 0x10000268, 8) = ptrsub((unique, 0x10000260, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (unique, 0x10000260, 8), (const, 0x0, 8) | inferred |
| 146 | 0x4d3ed4 | (unique, 0x100004b8, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffffe, 8) | (unique, 0x100004b8, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 147 | 0x4d3ed4 | (unique, 0x100004c0, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x14, 8)) | (unique, 0x100004c0, 8) | (unique, 0x10000268, 8), (const, 0x14, 8) | inferred |
| 148 | 0x4d3ed4 | (unique, 0x10000690, 8) = (unique, 0x10000688, 8) + (unique, 0x100004b8, 8) | (unique, 0x10000690, 8) | (unique, 0x10000688, 8), (unique, 0x100004b8, 8) | exact |
| 149 | 0x4d3ed4 | (unique, 0x10000688, 8) = cast((unique, 0x100004c0, 8)) | (unique, 0x10000688, 8) | (unique, 0x100004c0, 8) | inferred |
| 150 | 0x4d3ed4 | (unique, 0xbe00, 8) = cast((unique, 0x10000690, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000690, 8) | inferred |
| 151 | 0x4d3ed8 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 152 | 0x4d3ed8 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x88, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x88, 4) | inferred |
| 153 | 0x4d3ed8 | (ram, 0xa85564, 4) = indirect((ram, 0xa85564, 4), (const, 0x88, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4), (const, 0x88, 4) | inferred |
| 154 | 0x4d3ed8 | (ram, 0xa85568, 4) = indirect((ram, 0xa85568, 4), (const, 0x88, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4), (const, 0x88, 4) | inferred |
| 155 | 0x4d3ed8 | (ram, 0xa8557c, 1) = indirect((ram, 0xa8557c, 1), (const, 0x88, 4)) | (ram, 0xa8557c, 1) | (ram, 0xa8557c, 1), (const, 0x88, 4) | inferred |
| 156 | 0x4d3ed8 | (ram, 0xa8557d, 1) = indirect((ram, 0xa8557d, 1), (const, 0x88, 4)) | (ram, 0xa8557d, 1) | (ram, 0xa8557d, 1), (const, 0x88, 4) | inferred |
| 157 | 0x4d3ed8 | (ram, 0xa8557f, 1) = indirect((ram, 0xa8557f, 1), (const, 0x88, 4)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1), (const, 0x88, 4) | inferred |
| 158 | 0x4d3ed8 | (ram, 0xa85580, 4) = indirect((ram, 0xa85580, 4), (const, 0x88, 4)) | (ram, 0xa85580, 4) | (ram, 0xa85580, 4), (const, 0x88, 4) | inferred |
| 159 | 0x4d3ed8 | (ram, 0xa85584, 4) = indirect((ram, 0xa85584, 4), (const, 0x88, 4)) | (ram, 0xa85584, 4) | (ram, 0xa85584, 4), (const, 0x88, 4) | inferred |
| 160 | 0x4d3ed8 | (ram, 0xa85588, 4) = indirect((ram, 0xa85588, 4), (const, 0x88, 4)) | (ram, 0xa85588, 4) | (ram, 0xa85588, 4), (const, 0x88, 4) | inferred |
| 161 | 0x4d3ed8 | (ram, 0xa8558c, 8) = indirect((ram, 0xa8558c, 8), (const, 0x88, 4)) | (ram, 0xa8558c, 8) | (ram, 0xa8558c, 8), (const, 0x88, 4) | inferred |
| 162 | 0x4d3ed8 | (ram, 0xa85594, 8) = indirect((ram, 0xa85594, 8), (const, 0x88, 4)) | (ram, 0xa85594, 8) | (ram, 0xa85594, 8), (const, 0x88, 4) | inferred |
| 163 | 0x4d3ed8 | (ram, 0xa8559c, 4) = indirect((ram, 0xa8559c, 4), (const, 0x88, 4)) | (ram, 0xa8559c, 4) | (ram, 0xa8559c, 4), (const, 0x88, 4) | inferred |
| 164 | 0x4d3ed8 | (ram, 0xa855a4, 4) = indirect((ram, 0xa855a4, 4), (const, 0x88, 4)) | (ram, 0xa855a4, 4) | (ram, 0xa855a4, 4), (const, 0x88, 4) | inferred |
| 165 | 0x4d3ed8 | (ram, 0xa855a8, 4) = indirect((ram, 0xa855a8, 4), (const, 0x88, 4)) | (ram, 0xa855a8, 4) | (ram, 0xa855a8, 4), (const, 0x88, 4) | inferred |
| 166 | 0x4d3ed8 | (unique, 0x10000058, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x10000058, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 167 | 0x4d3ed8 | (unique, 0x10000280, 8) = ptradd((unique, 0x10000058, 8), (const, 0x5, 8), (const, 0x100, 8)) | (unique, 0x10000280, 8) | (unique, 0x10000058, 8), (const, 0x5, 8), (const, 0x100, 8) | inferred |
| 168 | 0x4d3ed8 | (unique, 0x10000288, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x0, 8)) | (unique, 0x10000288, 8) | (unique, 0x10000280, 8), (const, 0x0, 8) | inferred |
| 169 | 0x4d3ed8 | (unique, 0x100004d0, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffffe, 8) | (unique, 0x100004d0, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 170 | 0x4d3ed8 | (unique, 0x100004d8, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x14, 8)) | (unique, 0x100004d8, 8) | (unique, 0x10000288, 8), (const, 0x14, 8) | inferred |
| 171 | 0x4d3ed8 | (unique, 0x100006a0, 8) = (unique, 0x10000698, 8) + (unique, 0x100004d0, 8) | (unique, 0x100006a0, 8) | (unique, 0x10000698, 8), (unique, 0x100004d0, 8) | exact |
| 172 | 0x4d3ed8 | (unique, 0x10000698, 8) = cast((unique, 0x100004d8, 8)) | (unique, 0x10000698, 8) | (unique, 0x100004d8, 8) | inferred |
| 173 | 0x4d3ed8 | (unique, 0xbe00, 8) = cast((unique, 0x100006a0, 8)) | (unique, 0xbe00, 8) | (unique, 0x100006a0, 8) | inferred |
| 174 | 0x4d3edc | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 175 | 0x4d3edc | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x8c, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x8c, 4) | inferred |
| 176 | 0x4d3edc | (ram, 0xa85564, 4) = indirect((ram, 0xa85564, 4), (const, 0x8c, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4), (const, 0x8c, 4) | inferred |
| 177 | 0x4d3edc | (ram, 0xa85568, 4) = indirect((ram, 0xa85568, 4), (const, 0x8c, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4), (const, 0x8c, 4) | inferred |
| 178 | 0x4d3edc | (ram, 0xa8557c, 1) = indirect((ram, 0xa8557c, 1), (const, 0x8c, 4)) | (ram, 0xa8557c, 1) | (ram, 0xa8557c, 1), (const, 0x8c, 4) | inferred |
| 179 | 0x4d3edc | (ram, 0xa8557d, 1) = indirect((ram, 0xa8557d, 1), (const, 0x8c, 4)) | (ram, 0xa8557d, 1) | (ram, 0xa8557d, 1), (const, 0x8c, 4) | inferred |
| 180 | 0x4d3edc | (ram, 0xa8557f, 1) = indirect((ram, 0xa8557f, 1), (const, 0x8c, 4)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1), (const, 0x8c, 4) | inferred |
| 181 | 0x4d3edc | (ram, 0xa85580, 4) = indirect((ram, 0xa85580, 4), (const, 0x8c, 4)) | (ram, 0xa85580, 4) | (ram, 0xa85580, 4), (const, 0x8c, 4) | inferred |
| 182 | 0x4d3edc | (ram, 0xa85584, 4) = indirect((ram, 0xa85584, 4), (const, 0x8c, 4)) | (ram, 0xa85584, 4) | (ram, 0xa85584, 4), (const, 0x8c, 4) | inferred |
| 183 | 0x4d3edc | (ram, 0xa85588, 4) = indirect((ram, 0xa85588, 4), (const, 0x8c, 4)) | (ram, 0xa85588, 4) | (ram, 0xa85588, 4), (const, 0x8c, 4) | inferred |
| 184 | 0x4d3edc | (ram, 0xa8558c, 8) = indirect((ram, 0xa8558c, 8), (const, 0x8c, 4)) | (ram, 0xa8558c, 8) | (ram, 0xa8558c, 8), (const, 0x8c, 4) | inferred |
| 185 | 0x4d3edc | (ram, 0xa85594, 8) = indirect((ram, 0xa85594, 8), (const, 0x8c, 4)) | (ram, 0xa85594, 8) | (ram, 0xa85594, 8), (const, 0x8c, 4) | inferred |
| 186 | 0x4d3edc | (ram, 0xa8559c, 4) = indirect((ram, 0xa8559c, 4), (const, 0x8c, 4)) | (ram, 0xa8559c, 4) | (ram, 0xa8559c, 4), (const, 0x8c, 4) | inferred |
| 187 | 0x4d3edc | (ram, 0xa855a4, 4) = indirect((ram, 0xa855a4, 4), (const, 0x8c, 4)) | (ram, 0xa855a4, 4) | (ram, 0xa855a4, 4), (const, 0x8c, 4) | inferred |
| 188 | 0x4d3edc | (ram, 0xa855a8, 4) = indirect((ram, 0xa855a8, 4), (const, 0x8c, 4)) | (ram, 0xa855a8, 4) | (ram, 0xa855a8, 4), (const, 0x8c, 4) | inferred |
| 189 | 0x4d3edc | (unique, 0x10000068, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x10000068, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 190 | 0x4d3edc | (unique, 0x100002a0, 8) = ptradd((unique, 0x10000068, 8), (const, 0x6, 8), (const, 0x100, 8)) | (unique, 0x100002a0, 8) | (unique, 0x10000068, 8), (const, 0x6, 8), (const, 0x100, 8) | inferred |
| 191 | 0x4d3edc | (unique, 0x100002a8, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (unique, 0x100002a0, 8), (const, 0x0, 8) | inferred |
| 192 | 0x4d3edc | (unique, 0x100004e8, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffffe, 8) | (unique, 0x100004e8, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 193 | 0x4d3edc | (unique, 0x100004f0, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x14, 8)) | (unique, 0x100004f0, 8) | (unique, 0x100002a8, 8), (const, 0x14, 8) | inferred |
| 194 | 0x4d3edc | (unique, 0x100006b0, 8) = (unique, 0x100006a8, 8) + (unique, 0x100004e8, 8) | (unique, 0x100006b0, 8) | (unique, 0x100006a8, 8), (unique, 0x100004e8, 8) | exact |
| 195 | 0x4d3edc | (unique, 0x100006a8, 8) = cast((unique, 0x100004f0, 8)) | (unique, 0x100006a8, 8) | (unique, 0x100004f0, 8) | inferred |
| 196 | 0x4d3edc | (unique, 0xbe00, 8) = cast((unique, 0x100006b0, 8)) | (unique, 0xbe00, 8) | (unique, 0x100006b0, 8) | inferred |
| 197 | 0x4d3ee0 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 198 | 0x4d3ee0 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x90, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x90, 4) | inferred |
| 199 | 0x4d3ee0 | (ram, 0xa85564, 4) = indirect((ram, 0xa85564, 4), (const, 0x90, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4), (const, 0x90, 4) | inferred |
| 200 | 0x4d3ee0 | (ram, 0xa85568, 4) = indirect((ram, 0xa85568, 4), (const, 0x90, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4), (const, 0x90, 4) | inferred |
| 201 | 0x4d3ee0 | (ram, 0xa8557c, 1) = indirect((ram, 0xa8557c, 1), (const, 0x90, 4)) | (ram, 0xa8557c, 1) | (ram, 0xa8557c, 1), (const, 0x90, 4) | inferred |
| 202 | 0x4d3ee0 | (ram, 0xa8557d, 1) = indirect((ram, 0xa8557d, 1), (const, 0x90, 4)) | (ram, 0xa8557d, 1) | (ram, 0xa8557d, 1), (const, 0x90, 4) | inferred |
| 203 | 0x4d3ee0 | (ram, 0xa8557f, 1) = indirect((ram, 0xa8557f, 1), (const, 0x90, 4)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1), (const, 0x90, 4) | inferred |
| 204 | 0x4d3ee0 | (ram, 0xa85580, 4) = indirect((ram, 0xa85580, 4), (const, 0x90, 4)) | (ram, 0xa85580, 4) | (ram, 0xa85580, 4), (const, 0x90, 4) | inferred |
| 205 | 0x4d3ee0 | (ram, 0xa85584, 4) = indirect((ram, 0xa85584, 4), (const, 0x90, 4)) | (ram, 0xa85584, 4) | (ram, 0xa85584, 4), (const, 0x90, 4) | inferred |
| 206 | 0x4d3ee0 | (ram, 0xa85588, 4) = indirect((ram, 0xa85588, 4), (const, 0x90, 4)) | (ram, 0xa85588, 4) | (ram, 0xa85588, 4), (const, 0x90, 4) | inferred |
| 207 | 0x4d3ee0 | (ram, 0xa8558c, 8) = indirect((ram, 0xa8558c, 8), (const, 0x90, 4)) | (ram, 0xa8558c, 8) | (ram, 0xa8558c, 8), (const, 0x90, 4) | inferred |
| 208 | 0x4d3ee0 | (ram, 0xa85594, 8) = indirect((ram, 0xa85594, 8), (const, 0x90, 4)) | (ram, 0xa85594, 8) | (ram, 0xa85594, 8), (const, 0x90, 4) | inferred |
| 209 | 0x4d3ee0 | (ram, 0xa8559c, 4) = indirect((ram, 0xa8559c, 4), (const, 0x90, 4)) | (ram, 0xa8559c, 4) | (ram, 0xa8559c, 4), (const, 0x90, 4) | inferred |
| 210 | 0x4d3ee0 | (ram, 0xa855a4, 4) = indirect((ram, 0xa855a4, 4), (const, 0x90, 4)) | (ram, 0xa855a4, 4) | (ram, 0xa855a4, 4), (const, 0x90, 4) | inferred |
| 211 | 0x4d3ee0 | (ram, 0xa855a8, 4) = indirect((ram, 0xa855a8, 4), (const, 0x90, 4)) | (ram, 0xa855a8, 4) | (ram, 0xa855a8, 4), (const, 0x90, 4) | inferred |
| 212 | 0x4d3ee0 | (unique, 0x10000078, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x10000078, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 213 | 0x4d3ee0 | (unique, 0x100002c0, 8) = ptradd((unique, 0x10000078, 8), (const, 0x7, 8), (const, 0x100, 8)) | (unique, 0x100002c0, 8) | (unique, 0x10000078, 8), (const, 0x7, 8), (const, 0x100, 8) | inferred |
| 214 | 0x4d3ee0 | (unique, 0x100002c8, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0x0, 8)) | (unique, 0x100002c8, 8) | (unique, 0x100002c0, 8), (const, 0x0, 8) | inferred |
| 215 | 0x4d3ee0 | (unique, 0x10000500, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffffe, 8) | (unique, 0x10000500, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 216 | 0x4d3ee0 | (unique, 0x10000508, 8) = ptrsub((unique, 0x100002c8, 8), (const, 0x14, 8)) | (unique, 0x10000508, 8) | (unique, 0x100002c8, 8), (const, 0x14, 8) | inferred |
| 217 | 0x4d3ee0 | (unique, 0x100006c0, 8) = (unique, 0x100006b8, 8) + (unique, 0x10000500, 8) | (unique, 0x100006c0, 8) | (unique, 0x100006b8, 8), (unique, 0x10000500, 8) | exact |
| 218 | 0x4d3ee0 | (unique, 0x100006b8, 8) = cast((unique, 0x10000508, 8)) | (unique, 0x100006b8, 8) | (unique, 0x10000508, 8) | inferred |
| 219 | 0x4d3ee0 | (unique, 0xbe00, 8) = cast((unique, 0x100006c0, 8)) | (unique, 0xbe00, 8) | (unique, 0x100006c0, 8) | inferred |
| 220 | 0x4d3ee4 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 221 | 0x4d3ee4 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x94, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x94, 4) | inferred |
| 222 | 0x4d3ee4 | (ram, 0xa85564, 4) = indirect((ram, 0xa85564, 4), (const, 0x94, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4), (const, 0x94, 4) | inferred |
| 223 | 0x4d3ee4 | (ram, 0xa85568, 4) = indirect((ram, 0xa85568, 4), (const, 0x94, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4), (const, 0x94, 4) | inferred |
| 224 | 0x4d3ee4 | (ram, 0xa8557c, 1) = indirect((ram, 0xa8557c, 1), (const, 0x94, 4)) | (ram, 0xa8557c, 1) | (ram, 0xa8557c, 1), (const, 0x94, 4) | inferred |
| 225 | 0x4d3ee4 | (ram, 0xa8557d, 1) = indirect((ram, 0xa8557d, 1), (const, 0x94, 4)) | (ram, 0xa8557d, 1) | (ram, 0xa8557d, 1), (const, 0x94, 4) | inferred |
| 226 | 0x4d3ee4 | (ram, 0xa8557f, 1) = indirect((ram, 0xa8557f, 1), (const, 0x94, 4)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1), (const, 0x94, 4) | inferred |
| 227 | 0x4d3ee4 | (ram, 0xa85580, 4) = indirect((ram, 0xa85580, 4), (const, 0x94, 4)) | (ram, 0xa85580, 4) | (ram, 0xa85580, 4), (const, 0x94, 4) | inferred |
| 228 | 0x4d3ee4 | (ram, 0xa85584, 4) = indirect((ram, 0xa85584, 4), (const, 0x94, 4)) | (ram, 0xa85584, 4) | (ram, 0xa85584, 4), (const, 0x94, 4) | inferred |
| 229 | 0x4d3ee4 | (ram, 0xa85588, 4) = indirect((ram, 0xa85588, 4), (const, 0x94, 4)) | (ram, 0xa85588, 4) | (ram, 0xa85588, 4), (const, 0x94, 4) | inferred |
| 230 | 0x4d3ee4 | (ram, 0xa8558c, 8) = indirect((ram, 0xa8558c, 8), (const, 0x94, 4)) | (ram, 0xa8558c, 8) | (ram, 0xa8558c, 8), (const, 0x94, 4) | inferred |
| 231 | 0x4d3ee4 | (ram, 0xa85594, 8) = indirect((ram, 0xa85594, 8), (const, 0x94, 4)) | (ram, 0xa85594, 8) | (ram, 0xa85594, 8), (const, 0x94, 4) | inferred |
| 232 | 0x4d3ee4 | (ram, 0xa8559c, 4) = indirect((ram, 0xa8559c, 4), (const, 0x94, 4)) | (ram, 0xa8559c, 4) | (ram, 0xa8559c, 4), (const, 0x94, 4) | inferred |
| 233 | 0x4d3ee4 | (ram, 0xa855a4, 4) = indirect((ram, 0xa855a4, 4), (const, 0x94, 4)) | (ram, 0xa855a4, 4) | (ram, 0xa855a4, 4), (const, 0x94, 4) | inferred |
| 234 | 0x4d3ee4 | (ram, 0xa855a8, 4) = indirect((ram, 0xa855a8, 4), (const, 0x94, 4)) | (ram, 0xa855a8, 4) | (ram, 0xa855a8, 4), (const, 0x94, 4) | inferred |
| 235 | 0x4d3ee4 | (unique, 0x10000088, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x10000088, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 236 | 0x4d3ee4 | (unique, 0x100002e0, 8) = ptradd((unique, 0x10000088, 8), (const, 0x8, 8), (const, 0x100, 8)) | (unique, 0x100002e0, 8) | (unique, 0x10000088, 8), (const, 0x8, 8), (const, 0x100, 8) | inferred |
| 237 | 0x4d3ee4 | (unique, 0x100002e8, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0x0, 8)) | (unique, 0x100002e8, 8) | (unique, 0x100002e0, 8), (const, 0x0, 8) | inferred |
| 238 | 0x4d3ee4 | (unique, 0x10000518, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffffe, 8) | (unique, 0x10000518, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 239 | 0x4d3ee4 | (unique, 0x10000520, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x14, 8)) | (unique, 0x10000520, 8) | (unique, 0x100002e8, 8), (const, 0x14, 8) | inferred |
| 240 | 0x4d3ee4 | (unique, 0x100006d0, 8) = (unique, 0x100006c8, 8) + (unique, 0x10000518, 8) | (unique, 0x100006d0, 8) | (unique, 0x100006c8, 8), (unique, 0x10000518, 8) | exact |
| 241 | 0x4d3ee4 | (unique, 0x100006c8, 8) = cast((unique, 0x10000520, 8)) | (unique, 0x100006c8, 8) | (unique, 0x10000520, 8) | inferred |
| 242 | 0x4d3ee4 | (unique, 0xbe00, 8) = cast((unique, 0x100006d0, 8)) | (unique, 0xbe00, 8) | (unique, 0x100006d0, 8) | inferred |
| 243 | 0x4d3ee8 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 244 | 0x4d3ee8 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x98, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x98, 4) | inferred |
| 245 | 0x4d3ee8 | (ram, 0xa85564, 4) = indirect((ram, 0xa85564, 4), (const, 0x98, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4), (const, 0x98, 4) | inferred |
| 246 | 0x4d3ee8 | (ram, 0xa85568, 4) = indirect((ram, 0xa85568, 4), (const, 0x98, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4), (const, 0x98, 4) | inferred |
| 247 | 0x4d3ee8 | (ram, 0xa8557c, 1) = indirect((ram, 0xa8557c, 1), (const, 0x98, 4)) | (ram, 0xa8557c, 1) | (ram, 0xa8557c, 1), (const, 0x98, 4) | inferred |
| 248 | 0x4d3ee8 | (ram, 0xa8557d, 1) = indirect((ram, 0xa8557d, 1), (const, 0x98, 4)) | (ram, 0xa8557d, 1) | (ram, 0xa8557d, 1), (const, 0x98, 4) | inferred |
| 249 | 0x4d3ee8 | (ram, 0xa8557f, 1) = indirect((ram, 0xa8557f, 1), (const, 0x98, 4)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1), (const, 0x98, 4) | inferred |
| 250 | 0x4d3ee8 | (ram, 0xa85580, 4) = indirect((ram, 0xa85580, 4), (const, 0x98, 4)) | (ram, 0xa85580, 4) | (ram, 0xa85580, 4), (const, 0x98, 4) | inferred |
| 251 | 0x4d3ee8 | (ram, 0xa85584, 4) = indirect((ram, 0xa85584, 4), (const, 0x98, 4)) | (ram, 0xa85584, 4) | (ram, 0xa85584, 4), (const, 0x98, 4) | inferred |
| 252 | 0x4d3ee8 | (ram, 0xa85588, 4) = indirect((ram, 0xa85588, 4), (const, 0x98, 4)) | (ram, 0xa85588, 4) | (ram, 0xa85588, 4), (const, 0x98, 4) | inferred |
| 253 | 0x4d3ee8 | (ram, 0xa8558c, 8) = indirect((ram, 0xa8558c, 8), (const, 0x98, 4)) | (ram, 0xa8558c, 8) | (ram, 0xa8558c, 8), (const, 0x98, 4) | inferred |
| 254 | 0x4d3ee8 | (ram, 0xa85594, 8) = indirect((ram, 0xa85594, 8), (const, 0x98, 4)) | (ram, 0xa85594, 8) | (ram, 0xa85594, 8), (const, 0x98, 4) | inferred |
| 255 | 0x4d3ee8 | (ram, 0xa8559c, 4) = indirect((ram, 0xa8559c, 4), (const, 0x98, 4)) | (ram, 0xa8559c, 4) | (ram, 0xa8559c, 4), (const, 0x98, 4) | inferred |
| 256 | 0x4d3ee8 | (ram, 0xa855a4, 4) = indirect((ram, 0xa855a4, 4), (const, 0x98, 4)) | (ram, 0xa855a4, 4) | (ram, 0xa855a4, 4), (const, 0x98, 4) | inferred |
| 257 | 0x4d3ee8 | (ram, 0xa855a8, 4) = indirect((ram, 0xa855a8, 4), (const, 0x98, 4)) | (ram, 0xa855a8, 4) | (ram, 0xa855a8, 4), (const, 0x98, 4) | inferred |
| 258 | 0x4d3ee8 | (unique, 0x10000098, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x10000098, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 259 | 0x4d3ee8 | (unique, 0x10000300, 8) = ptradd((unique, 0x10000098, 8), (const, 0x9, 8), (const, 0x100, 8)) | (unique, 0x10000300, 8) | (unique, 0x10000098, 8), (const, 0x9, 8), (const, 0x100, 8) | inferred |
| 260 | 0x4d3ee8 | (unique, 0x10000308, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x0, 8)) | (unique, 0x10000308, 8) | (unique, 0x10000300, 8), (const, 0x0, 8) | inferred |
| 261 | 0x4d3ee8 | (unique, 0x10000530, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffffe, 8) | (unique, 0x10000530, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 262 | 0x4d3ee8 | (unique, 0x10000538, 8) = ptrsub((unique, 0x10000308, 8), (const, 0x14, 8)) | (unique, 0x10000538, 8) | (unique, 0x10000308, 8), (const, 0x14, 8) | inferred |
| 263 | 0x4d3ee8 | (unique, 0x100006e0, 8) = (unique, 0x100006d8, 8) + (unique, 0x10000530, 8) | (unique, 0x100006e0, 8) | (unique, 0x100006d8, 8), (unique, 0x10000530, 8) | exact |
| 264 | 0x4d3ee8 | (unique, 0x100006d8, 8) = cast((unique, 0x10000538, 8)) | (unique, 0x100006d8, 8) | (unique, 0x10000538, 8) | inferred |
| 265 | 0x4d3ee8 | (unique, 0xbe00, 8) = cast((unique, 0x100006e0, 8)) | (unique, 0xbe00, 8) | (unique, 0x100006e0, 8) | inferred |
| 266 | 0x4d3eec | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 267 | 0x4d3eec | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x9c, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x9c, 4) | inferred |
| 268 | 0x4d3eec | (ram, 0xa85564, 4) = indirect((ram, 0xa85564, 4), (const, 0x9c, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4), (const, 0x9c, 4) | inferred |
| 269 | 0x4d3eec | (ram, 0xa85568, 4) = indirect((ram, 0xa85568, 4), (const, 0x9c, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4), (const, 0x9c, 4) | inferred |
| 270 | 0x4d3eec | (ram, 0xa8557c, 1) = indirect((ram, 0xa8557c, 1), (const, 0x9c, 4)) | (ram, 0xa8557c, 1) | (ram, 0xa8557c, 1), (const, 0x9c, 4) | inferred |
| 271 | 0x4d3eec | (ram, 0xa8557d, 1) = indirect((ram, 0xa8557d, 1), (const, 0x9c, 4)) | (ram, 0xa8557d, 1) | (ram, 0xa8557d, 1), (const, 0x9c, 4) | inferred |
| 272 | 0x4d3eec | (ram, 0xa8557f, 1) = indirect((ram, 0xa8557f, 1), (const, 0x9c, 4)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1), (const, 0x9c, 4) | inferred |
| 273 | 0x4d3eec | (ram, 0xa85580, 4) = indirect((ram, 0xa85580, 4), (const, 0x9c, 4)) | (ram, 0xa85580, 4) | (ram, 0xa85580, 4), (const, 0x9c, 4) | inferred |
| 274 | 0x4d3eec | (ram, 0xa85584, 4) = indirect((ram, 0xa85584, 4), (const, 0x9c, 4)) | (ram, 0xa85584, 4) | (ram, 0xa85584, 4), (const, 0x9c, 4) | inferred |
| 275 | 0x4d3eec | (ram, 0xa85588, 4) = indirect((ram, 0xa85588, 4), (const, 0x9c, 4)) | (ram, 0xa85588, 4) | (ram, 0xa85588, 4), (const, 0x9c, 4) | inferred |
| 276 | 0x4d3eec | (ram, 0xa8558c, 8) = indirect((ram, 0xa8558c, 8), (const, 0x9c, 4)) | (ram, 0xa8558c, 8) | (ram, 0xa8558c, 8), (const, 0x9c, 4) | inferred |
| 277 | 0x4d3eec | (ram, 0xa85594, 8) = indirect((ram, 0xa85594, 8), (const, 0x9c, 4)) | (ram, 0xa85594, 8) | (ram, 0xa85594, 8), (const, 0x9c, 4) | inferred |
| 278 | 0x4d3eec | (ram, 0xa8559c, 4) = indirect((ram, 0xa8559c, 4), (const, 0x9c, 4)) | (ram, 0xa8559c, 4) | (ram, 0xa8559c, 4), (const, 0x9c, 4) | inferred |
| 279 | 0x4d3eec | (ram, 0xa855a4, 4) = indirect((ram, 0xa855a4, 4), (const, 0x9c, 4)) | (ram, 0xa855a4, 4) | (ram, 0xa855a4, 4), (const, 0x9c, 4) | inferred |
| 280 | 0x4d3eec | (ram, 0xa855a8, 4) = indirect((ram, 0xa855a8, 4), (const, 0x9c, 4)) | (ram, 0xa855a8, 4) | (ram, 0xa855a8, 4), (const, 0x9c, 4) | inferred |
| 281 | 0x4d3eec | (unique, 0x100000a8, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x100000a8, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 282 | 0x4d3eec | (unique, 0x10000320, 8) = ptradd((unique, 0x100000a8, 8), (const, 0xa, 8), (const, 0x100, 8)) | (unique, 0x10000320, 8) | (unique, 0x100000a8, 8), (const, 0xa, 8), (const, 0x100, 8) | inferred |
| 283 | 0x4d3eec | (unique, 0x10000328, 8) = ptrsub((unique, 0x10000320, 8), (const, 0x0, 8)) | (unique, 0x10000328, 8) | (unique, 0x10000320, 8), (const, 0x0, 8) | inferred |
| 284 | 0x4d3eec | (unique, 0x10000548, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffffe, 8) | (unique, 0x10000548, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 285 | 0x4d3eec | (unique, 0x10000550, 8) = ptrsub((unique, 0x10000328, 8), (const, 0x14, 8)) | (unique, 0x10000550, 8) | (unique, 0x10000328, 8), (const, 0x14, 8) | inferred |
| 286 | 0x4d3eec | (unique, 0x100006f0, 8) = (unique, 0x100006e8, 8) + (unique, 0x10000548, 8) | (unique, 0x100006f0, 8) | (unique, 0x100006e8, 8), (unique, 0x10000548, 8) | exact |
| 287 | 0x4d3eec | (unique, 0x100006e8, 8) = cast((unique, 0x10000550, 8)) | (unique, 0x100006e8, 8) | (unique, 0x10000550, 8) | inferred |
| 288 | 0x4d3eec | (unique, 0xbe00, 8) = cast((unique, 0x100006f0, 8)) | (unique, 0xbe00, 8) | (unique, 0x100006f0, 8) | inferred |
| 289 | 0x4d3ef0 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 290 | 0x4d3ef0 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0xa0, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0xa0, 4) | inferred |
| 291 | 0x4d3ef0 | (ram, 0xa85564, 4) = indirect((ram, 0xa85564, 4), (const, 0xa0, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4), (const, 0xa0, 4) | inferred |
| 292 | 0x4d3ef0 | (ram, 0xa85568, 4) = indirect((ram, 0xa85568, 4), (const, 0xa0, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4), (const, 0xa0, 4) | inferred |
| 293 | 0x4d3ef0 | (ram, 0xa8557c, 1) = indirect((ram, 0xa8557c, 1), (const, 0xa0, 4)) | (ram, 0xa8557c, 1) | (ram, 0xa8557c, 1), (const, 0xa0, 4) | inferred |
| 294 | 0x4d3ef0 | (ram, 0xa8557d, 1) = indirect((ram, 0xa8557d, 1), (const, 0xa0, 4)) | (ram, 0xa8557d, 1) | (ram, 0xa8557d, 1), (const, 0xa0, 4) | inferred |
| 295 | 0x4d3ef0 | (ram, 0xa8557f, 1) = indirect((ram, 0xa8557f, 1), (const, 0xa0, 4)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1), (const, 0xa0, 4) | inferred |
| 296 | 0x4d3ef0 | (ram, 0xa85580, 4) = indirect((ram, 0xa85580, 4), (const, 0xa0, 4)) | (ram, 0xa85580, 4) | (ram, 0xa85580, 4), (const, 0xa0, 4) | inferred |
| 297 | 0x4d3ef0 | (ram, 0xa85584, 4) = indirect((ram, 0xa85584, 4), (const, 0xa0, 4)) | (ram, 0xa85584, 4) | (ram, 0xa85584, 4), (const, 0xa0, 4) | inferred |
| 298 | 0x4d3ef0 | (ram, 0xa85588, 4) = indirect((ram, 0xa85588, 4), (const, 0xa0, 4)) | (ram, 0xa85588, 4) | (ram, 0xa85588, 4), (const, 0xa0, 4) | inferred |
| 299 | 0x4d3ef0 | (ram, 0xa8558c, 8) = indirect((ram, 0xa8558c, 8), (const, 0xa0, 4)) | (ram, 0xa8558c, 8) | (ram, 0xa8558c, 8), (const, 0xa0, 4) | inferred |
| 300 | 0x4d3ef0 | (ram, 0xa85594, 8) = indirect((ram, 0xa85594, 8), (const, 0xa0, 4)) | (ram, 0xa85594, 8) | (ram, 0xa85594, 8), (const, 0xa0, 4) | inferred |
| 301 | 0x4d3ef0 | (ram, 0xa8559c, 4) = indirect((ram, 0xa8559c, 4), (const, 0xa0, 4)) | (ram, 0xa8559c, 4) | (ram, 0xa8559c, 4), (const, 0xa0, 4) | inferred |
| 302 | 0x4d3ef0 | (ram, 0xa855a4, 4) = indirect((ram, 0xa855a4, 4), (const, 0xa0, 4)) | (ram, 0xa855a4, 4) | (ram, 0xa855a4, 4), (const, 0xa0, 4) | inferred |
| 303 | 0x4d3ef0 | (ram, 0xa855a8, 4) = indirect((ram, 0xa855a8, 4), (const, 0xa0, 4)) | (ram, 0xa855a8, 4) | (ram, 0xa855a8, 4), (const, 0xa0, 4) | inferred |
| 304 | 0x4d3ef0 | (unique, 0x100000b8, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x100000b8, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 305 | 0x4d3ef0 | (unique, 0x10000340, 8) = ptradd((unique, 0x100000b8, 8), (const, 0xb, 8), (const, 0x100, 8)) | (unique, 0x10000340, 8) | (unique, 0x100000b8, 8), (const, 0xb, 8), (const, 0x100, 8) | inferred |
| 306 | 0x4d3ef0 | (unique, 0x10000348, 8) = ptrsub((unique, 0x10000340, 8), (const, 0x0, 8)) | (unique, 0x10000348, 8) | (unique, 0x10000340, 8), (const, 0x0, 8) | inferred |
| 307 | 0x4d3ef0 | (unique, 0x10000560, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffffe, 8) | (unique, 0x10000560, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 308 | 0x4d3ef0 | (unique, 0x10000568, 8) = ptrsub((unique, 0x10000348, 8), (const, 0x14, 8)) | (unique, 0x10000568, 8) | (unique, 0x10000348, 8), (const, 0x14, 8) | inferred |
| 309 | 0x4d3ef0 | (unique, 0x10000700, 8) = (unique, 0x100006f8, 8) + (unique, 0x10000560, 8) | (unique, 0x10000700, 8) | (unique, 0x100006f8, 8), (unique, 0x10000560, 8) | exact |
| 310 | 0x4d3ef0 | (unique, 0x100006f8, 8) = cast((unique, 0x10000568, 8)) | (unique, 0x100006f8, 8) | (unique, 0x10000568, 8) | inferred |
| 311 | 0x4d3ef0 | (unique, 0xbe00, 8) = cast((unique, 0x10000700, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000700, 8) | inferred |
| 312 | 0x4d3ef4 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 313 | 0x4d3ef4 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0xa4, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0xa4, 4) | inferred |
| 314 | 0x4d3ef4 | (ram, 0xa85564, 4) = indirect((ram, 0xa85564, 4), (const, 0xa4, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4), (const, 0xa4, 4) | inferred |
| 315 | 0x4d3ef4 | (ram, 0xa85568, 4) = indirect((ram, 0xa85568, 4), (const, 0xa4, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4), (const, 0xa4, 4) | inferred |
| 316 | 0x4d3ef4 | (ram, 0xa8557c, 1) = indirect((ram, 0xa8557c, 1), (const, 0xa4, 4)) | (ram, 0xa8557c, 1) | (ram, 0xa8557c, 1), (const, 0xa4, 4) | inferred |
| 317 | 0x4d3ef4 | (ram, 0xa8557d, 1) = indirect((ram, 0xa8557d, 1), (const, 0xa4, 4)) | (ram, 0xa8557d, 1) | (ram, 0xa8557d, 1), (const, 0xa4, 4) | inferred |
| 318 | 0x4d3ef4 | (ram, 0xa8557f, 1) = indirect((ram, 0xa8557f, 1), (const, 0xa4, 4)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1), (const, 0xa4, 4) | inferred |
| 319 | 0x4d3ef4 | (ram, 0xa85580, 4) = indirect((ram, 0xa85580, 4), (const, 0xa4, 4)) | (ram, 0xa85580, 4) | (ram, 0xa85580, 4), (const, 0xa4, 4) | inferred |
| 320 | 0x4d3ef4 | (ram, 0xa85584, 4) = indirect((ram, 0xa85584, 4), (const, 0xa4, 4)) | (ram, 0xa85584, 4) | (ram, 0xa85584, 4), (const, 0xa4, 4) | inferred |
| 321 | 0x4d3ef4 | (ram, 0xa85588, 4) = indirect((ram, 0xa85588, 4), (const, 0xa4, 4)) | (ram, 0xa85588, 4) | (ram, 0xa85588, 4), (const, 0xa4, 4) | inferred |
| 322 | 0x4d3ef4 | (ram, 0xa8558c, 8) = indirect((ram, 0xa8558c, 8), (const, 0xa4, 4)) | (ram, 0xa8558c, 8) | (ram, 0xa8558c, 8), (const, 0xa4, 4) | inferred |
| 323 | 0x4d3ef4 | (ram, 0xa85594, 8) = indirect((ram, 0xa85594, 8), (const, 0xa4, 4)) | (ram, 0xa85594, 8) | (ram, 0xa85594, 8), (const, 0xa4, 4) | inferred |
| 324 | 0x4d3ef4 | (ram, 0xa8559c, 4) = indirect((ram, 0xa8559c, 4), (const, 0xa4, 4)) | (ram, 0xa8559c, 4) | (ram, 0xa8559c, 4), (const, 0xa4, 4) | inferred |
| 325 | 0x4d3ef4 | (ram, 0xa855a4, 4) = indirect((ram, 0xa855a4, 4), (const, 0xa4, 4)) | (ram, 0xa855a4, 4) | (ram, 0xa855a4, 4), (const, 0xa4, 4) | inferred |
| 326 | 0x4d3ef4 | (ram, 0xa855a8, 4) = indirect((ram, 0xa855a8, 4), (const, 0xa4, 4)) | (ram, 0xa855a8, 4) | (ram, 0xa855a8, 4), (const, 0xa4, 4) | inferred |
| 327 | 0x4d3ef4 | (unique, 0x100000c8, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x100000c8, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 328 | 0x4d3ef4 | (unique, 0x10000360, 8) = ptradd((unique, 0x100000c8, 8), (const, 0xc, 8), (const, 0x100, 8)) | (unique, 0x10000360, 8) | (unique, 0x100000c8, 8), (const, 0xc, 8), (const, 0x100, 8) | inferred |
| 329 | 0x4d3ef4 | (unique, 0x10000368, 8) = ptrsub((unique, 0x10000360, 8), (const, 0x0, 8)) | (unique, 0x10000368, 8) | (unique, 0x10000360, 8), (const, 0x0, 8) | inferred |
| 330 | 0x4d3ef4 | (unique, 0x10000578, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffffe, 8) | (unique, 0x10000578, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 331 | 0x4d3ef4 | (unique, 0x10000580, 8) = ptrsub((unique, 0x10000368, 8), (const, 0x14, 8)) | (unique, 0x10000580, 8) | (unique, 0x10000368, 8), (const, 0x14, 8) | inferred |
| 332 | 0x4d3ef4 | (unique, 0x10000710, 8) = (unique, 0x10000708, 8) + (unique, 0x10000578, 8) | (unique, 0x10000710, 8) | (unique, 0x10000708, 8), (unique, 0x10000578, 8) | exact |
| 333 | 0x4d3ef4 | (unique, 0x10000708, 8) = cast((unique, 0x10000580, 8)) | (unique, 0x10000708, 8) | (unique, 0x10000580, 8) | inferred |
| 334 | 0x4d3ef4 | (unique, 0xbe00, 8) = cast((unique, 0x10000710, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000710, 8) | inferred |
| 335 | 0x4d3ef8 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 336 | 0x4d3ef8 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0xa8, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0xa8, 4) | inferred |
| 337 | 0x4d3ef8 | (ram, 0xa85564, 4) = indirect((ram, 0xa85564, 4), (const, 0xa8, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4), (const, 0xa8, 4) | inferred |
| 338 | 0x4d3ef8 | (ram, 0xa85568, 4) = indirect((ram, 0xa85568, 4), (const, 0xa8, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4), (const, 0xa8, 4) | inferred |
| 339 | 0x4d3ef8 | (ram, 0xa8557c, 1) = indirect((ram, 0xa8557c, 1), (const, 0xa8, 4)) | (ram, 0xa8557c, 1) | (ram, 0xa8557c, 1), (const, 0xa8, 4) | inferred |
| 340 | 0x4d3ef8 | (ram, 0xa8557d, 1) = indirect((ram, 0xa8557d, 1), (const, 0xa8, 4)) | (ram, 0xa8557d, 1) | (ram, 0xa8557d, 1), (const, 0xa8, 4) | inferred |
| 341 | 0x4d3ef8 | (ram, 0xa8557f, 1) = indirect((ram, 0xa8557f, 1), (const, 0xa8, 4)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1), (const, 0xa8, 4) | inferred |
| 342 | 0x4d3ef8 | (ram, 0xa85580, 4) = indirect((ram, 0xa85580, 4), (const, 0xa8, 4)) | (ram, 0xa85580, 4) | (ram, 0xa85580, 4), (const, 0xa8, 4) | inferred |
| 343 | 0x4d3ef8 | (ram, 0xa85584, 4) = indirect((ram, 0xa85584, 4), (const, 0xa8, 4)) | (ram, 0xa85584, 4) | (ram, 0xa85584, 4), (const, 0xa8, 4) | inferred |
| 344 | 0x4d3ef8 | (ram, 0xa85588, 4) = indirect((ram, 0xa85588, 4), (const, 0xa8, 4)) | (ram, 0xa85588, 4) | (ram, 0xa85588, 4), (const, 0xa8, 4) | inferred |
| 345 | 0x4d3ef8 | (ram, 0xa8558c, 8) = indirect((ram, 0xa8558c, 8), (const, 0xa8, 4)) | (ram, 0xa8558c, 8) | (ram, 0xa8558c, 8), (const, 0xa8, 4) | inferred |
| 346 | 0x4d3ef8 | (ram, 0xa85594, 8) = indirect((ram, 0xa85594, 8), (const, 0xa8, 4)) | (ram, 0xa85594, 8) | (ram, 0xa85594, 8), (const, 0xa8, 4) | inferred |
| 347 | 0x4d3ef8 | (ram, 0xa8559c, 4) = indirect((ram, 0xa8559c, 4), (const, 0xa8, 4)) | (ram, 0xa8559c, 4) | (ram, 0xa8559c, 4), (const, 0xa8, 4) | inferred |
| 348 | 0x4d3ef8 | (ram, 0xa855a4, 4) = indirect((ram, 0xa855a4, 4), (const, 0xa8, 4)) | (ram, 0xa855a4, 4) | (ram, 0xa855a4, 4), (const, 0xa8, 4) | inferred |
| 349 | 0x4d3ef8 | (ram, 0xa855a8, 4) = indirect((ram, 0xa855a8, 4), (const, 0xa8, 4)) | (ram, 0xa855a8, 4) | (ram, 0xa855a8, 4), (const, 0xa8, 4) | inferred |
| 350 | 0x4d3ef8 | (unique, 0x100000d8, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x100000d8, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 351 | 0x4d3ef8 | (unique, 0x10000380, 8) = ptradd((unique, 0x100000d8, 8), (const, 0xd, 8), (const, 0x100, 8)) | (unique, 0x10000380, 8) | (unique, 0x100000d8, 8), (const, 0xd, 8), (const, 0x100, 8) | inferred |
| 352 | 0x4d3ef8 | (unique, 0x10000388, 8) = ptrsub((unique, 0x10000380, 8), (const, 0x0, 8)) | (unique, 0x10000388, 8) | (unique, 0x10000380, 8), (const, 0x0, 8) | inferred |
| 353 | 0x4d3ef8 | (unique, 0x10000590, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffffe, 8) | (unique, 0x10000590, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 354 | 0x4d3ef8 | (unique, 0x10000598, 8) = ptrsub((unique, 0x10000388, 8), (const, 0x14, 8)) | (unique, 0x10000598, 8) | (unique, 0x10000388, 8), (const, 0x14, 8) | inferred |
| 355 | 0x4d3ef8 | (unique, 0x10000720, 8) = (unique, 0x10000718, 8) + (unique, 0x10000590, 8) | (unique, 0x10000720, 8) | (unique, 0x10000718, 8), (unique, 0x10000590, 8) | exact |
| 356 | 0x4d3ef8 | (unique, 0x10000718, 8) = cast((unique, 0x10000598, 8)) | (unique, 0x10000718, 8) | (unique, 0x10000598, 8) | inferred |
| 357 | 0x4d3ef8 | (unique, 0xbe00, 8) = cast((unique, 0x10000720, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000720, 8) | inferred |
| 358 | 0x4d3efc | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 359 | 0x4d3efc | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0xac, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0xac, 4) | inferred |
| 360 | 0x4d3efc | (ram, 0xa85564, 4) = indirect((ram, 0xa85564, 4), (const, 0xac, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4), (const, 0xac, 4) | inferred |
| 361 | 0x4d3efc | (ram, 0xa85568, 4) = indirect((ram, 0xa85568, 4), (const, 0xac, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4), (const, 0xac, 4) | inferred |
| 362 | 0x4d3efc | (ram, 0xa8557c, 1) = indirect((ram, 0xa8557c, 1), (const, 0xac, 4)) | (ram, 0xa8557c, 1) | (ram, 0xa8557c, 1), (const, 0xac, 4) | inferred |
| 363 | 0x4d3efc | (ram, 0xa8557d, 1) = indirect((ram, 0xa8557d, 1), (const, 0xac, 4)) | (ram, 0xa8557d, 1) | (ram, 0xa8557d, 1), (const, 0xac, 4) | inferred |
| 364 | 0x4d3efc | (ram, 0xa8557f, 1) = indirect((ram, 0xa8557f, 1), (const, 0xac, 4)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1), (const, 0xac, 4) | inferred |
| 365 | 0x4d3efc | (ram, 0xa85580, 4) = indirect((ram, 0xa85580, 4), (const, 0xac, 4)) | (ram, 0xa85580, 4) | (ram, 0xa85580, 4), (const, 0xac, 4) | inferred |
| 366 | 0x4d3efc | (ram, 0xa85584, 4) = indirect((ram, 0xa85584, 4), (const, 0xac, 4)) | (ram, 0xa85584, 4) | (ram, 0xa85584, 4), (const, 0xac, 4) | inferred |
| 367 | 0x4d3efc | (ram, 0xa85588, 4) = indirect((ram, 0xa85588, 4), (const, 0xac, 4)) | (ram, 0xa85588, 4) | (ram, 0xa85588, 4), (const, 0xac, 4) | inferred |
| 368 | 0x4d3efc | (ram, 0xa8558c, 8) = indirect((ram, 0xa8558c, 8), (const, 0xac, 4)) | (ram, 0xa8558c, 8) | (ram, 0xa8558c, 8), (const, 0xac, 4) | inferred |
| 369 | 0x4d3efc | (ram, 0xa85594, 8) = indirect((ram, 0xa85594, 8), (const, 0xac, 4)) | (ram, 0xa85594, 8) | (ram, 0xa85594, 8), (const, 0xac, 4) | inferred |
| 370 | 0x4d3efc | (ram, 0xa8559c, 4) = indirect((ram, 0xa8559c, 4), (const, 0xac, 4)) | (ram, 0xa8559c, 4) | (ram, 0xa8559c, 4), (const, 0xac, 4) | inferred |
| 371 | 0x4d3efc | (ram, 0xa855a4, 4) = indirect((ram, 0xa855a4, 4), (const, 0xac, 4)) | (ram, 0xa855a4, 4) | (ram, 0xa855a4, 4), (const, 0xac, 4) | inferred |
| 372 | 0x4d3efc | (ram, 0xa855a8, 4) = indirect((ram, 0xa855a8, 4), (const, 0xac, 4)) | (ram, 0xa855a8, 4) | (ram, 0xa855a8, 4), (const, 0xac, 4) | inferred |
| 373 | 0x4d3efc | (unique, 0x100000e8, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x100000e8, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 374 | 0x4d3efc | (unique, 0x100003a0, 8) = ptradd((unique, 0x100000e8, 8), (const, 0xe, 8), (const, 0x100, 8)) | (unique, 0x100003a0, 8) | (unique, 0x100000e8, 8), (const, 0xe, 8), (const, 0x100, 8) | inferred |
| 375 | 0x4d3efc | (unique, 0x100003a8, 8) = ptrsub((unique, 0x100003a0, 8), (const, 0x0, 8)) | (unique, 0x100003a8, 8) | (unique, 0x100003a0, 8), (const, 0x0, 8) | inferred |
| 376 | 0x4d3efc | (unique, 0x100005a8, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffffe, 8) | (unique, 0x100005a8, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 377 | 0x4d3efc | (unique, 0x100005b0, 8) = ptrsub((unique, 0x100003a8, 8), (const, 0x14, 8)) | (unique, 0x100005b0, 8) | (unique, 0x100003a8, 8), (const, 0x14, 8) | inferred |
| 378 | 0x4d3efc | (unique, 0x10000730, 8) = (unique, 0x10000728, 8) + (unique, 0x100005a8, 8) | (unique, 0x10000730, 8) | (unique, 0x10000728, 8), (unique, 0x100005a8, 8) | exact |
| 379 | 0x4d3efc | (unique, 0x10000728, 8) = cast((unique, 0x100005b0, 8)) | (unique, 0x10000728, 8) | (unique, 0x100005b0, 8) | inferred |
| 380 | 0x4d3efc | (unique, 0xbe00, 8) = cast((unique, 0x10000730, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000730, 8) | inferred |
| 381 | 0x4d3f00 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 382 | 0x4d3f00 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0xb0, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0xb0, 4) | inferred |
| 383 | 0x4d3f00 | (ram, 0xa85564, 4) = indirect((ram, 0xa85564, 4), (const, 0xb0, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4), (const, 0xb0, 4) | inferred |
| 384 | 0x4d3f00 | (ram, 0xa85568, 4) = indirect((ram, 0xa85568, 4), (const, 0xb0, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4), (const, 0xb0, 4) | inferred |
| 385 | 0x4d3f00 | (ram, 0xa8557c, 1) = indirect((ram, 0xa8557c, 1), (const, 0xb0, 4)) | (ram, 0xa8557c, 1) | (ram, 0xa8557c, 1), (const, 0xb0, 4) | inferred |
| 386 | 0x4d3f00 | (ram, 0xa8557d, 1) = indirect((ram, 0xa8557d, 1), (const, 0xb0, 4)) | (ram, 0xa8557d, 1) | (ram, 0xa8557d, 1), (const, 0xb0, 4) | inferred |
| 387 | 0x4d3f00 | (ram, 0xa8557f, 1) = indirect((ram, 0xa8557f, 1), (const, 0xb0, 4)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1), (const, 0xb0, 4) | inferred |
| 388 | 0x4d3f00 | (ram, 0xa85580, 4) = indirect((ram, 0xa85580, 4), (const, 0xb0, 4)) | (ram, 0xa85580, 4) | (ram, 0xa85580, 4), (const, 0xb0, 4) | inferred |
| 389 | 0x4d3f00 | (ram, 0xa85584, 4) = indirect((ram, 0xa85584, 4), (const, 0xb0, 4)) | (ram, 0xa85584, 4) | (ram, 0xa85584, 4), (const, 0xb0, 4) | inferred |
| 390 | 0x4d3f00 | (ram, 0xa85588, 4) = indirect((ram, 0xa85588, 4), (const, 0xb0, 4)) | (ram, 0xa85588, 4) | (ram, 0xa85588, 4), (const, 0xb0, 4) | inferred |
| 391 | 0x4d3f00 | (ram, 0xa8558c, 8) = indirect((ram, 0xa8558c, 8), (const, 0xb0, 4)) | (ram, 0xa8558c, 8) | (ram, 0xa8558c, 8), (const, 0xb0, 4) | inferred |
| 392 | 0x4d3f00 | (ram, 0xa85594, 8) = indirect((ram, 0xa85594, 8), (const, 0xb0, 4)) | (ram, 0xa85594, 8) | (ram, 0xa85594, 8), (const, 0xb0, 4) | inferred |
| 393 | 0x4d3f00 | (ram, 0xa8559c, 4) = indirect((ram, 0xa8559c, 4), (const, 0xb0, 4)) | (ram, 0xa8559c, 4) | (ram, 0xa8559c, 4), (const, 0xb0, 4) | inferred |
| 394 | 0x4d3f00 | (ram, 0xa855a4, 4) = indirect((ram, 0xa855a4, 4), (const, 0xb0, 4)) | (ram, 0xa855a4, 4) | (ram, 0xa855a4, 4), (const, 0xb0, 4) | inferred |
| 395 | 0x4d3f00 | (ram, 0xa855a8, 4) = indirect((ram, 0xa855a8, 4), (const, 0xb0, 4)) | (ram, 0xa855a8, 4) | (ram, 0xa855a8, 4), (const, 0xb0, 4) | inferred |
| 396 | 0x4d3f00 | (unique, 0x100000f8, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x100000f8, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 397 | 0x4d3f00 | (unique, 0x100003c0, 8) = ptradd((unique, 0x100000f8, 8), (const, 0xf, 8), (const, 0x100, 8)) | (unique, 0x100003c0, 8) | (unique, 0x100000f8, 8), (const, 0xf, 8), (const, 0x100, 8) | inferred |
| 398 | 0x4d3f00 | (unique, 0x100003c8, 8) = ptrsub((unique, 0x100003c0, 8), (const, 0x0, 8)) | (unique, 0x100003c8, 8) | (unique, 0x100003c0, 8), (const, 0x0, 8) | inferred |
| 399 | 0x4d3f00 | (unique, 0x100005c0, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffffe, 8) | (unique, 0x100005c0, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 400 | 0x4d3f00 | (unique, 0x100005c8, 8) = ptrsub((unique, 0x100003c8, 8), (const, 0x14, 8)) | (unique, 0x100005c8, 8) | (unique, 0x100003c8, 8), (const, 0x14, 8) | inferred |
| 401 | 0x4d3f00 | (unique, 0x10000740, 8) = (unique, 0x10000738, 8) + (unique, 0x100005c0, 8) | (unique, 0x10000740, 8) | (unique, 0x10000738, 8), (unique, 0x100005c0, 8) | exact |
| 402 | 0x4d3f00 | (unique, 0x10000738, 8) = cast((unique, 0x100005c8, 8)) | (unique, 0x10000738, 8) | (unique, 0x100005c8, 8) | inferred |
| 403 | 0x4d3f00 | (unique, 0xbe00, 8) = cast((unique, 0x10000740, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000740, 8) | inferred |
| 404 | 0x4d3f04 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 405 | 0x4d3f04 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0xb4, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0xb4, 4) | inferred |
| 406 | 0x4d3f04 | (ram, 0xa85564, 4) = indirect((ram, 0xa85564, 4), (const, 0xb4, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4), (const, 0xb4, 4) | inferred |
| 407 | 0x4d3f04 | (ram, 0xa85568, 4) = indirect((ram, 0xa85568, 4), (const, 0xb4, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4), (const, 0xb4, 4) | inferred |
| 408 | 0x4d3f04 | (ram, 0xa8557c, 1) = indirect((ram, 0xa8557c, 1), (const, 0xb4, 4)) | (ram, 0xa8557c, 1) | (ram, 0xa8557c, 1), (const, 0xb4, 4) | inferred |
| 409 | 0x4d3f04 | (ram, 0xa8557d, 1) = indirect((ram, 0xa8557d, 1), (const, 0xb4, 4)) | (ram, 0xa8557d, 1) | (ram, 0xa8557d, 1), (const, 0xb4, 4) | inferred |
| 410 | 0x4d3f04 | (ram, 0xa8557f, 1) = indirect((ram, 0xa8557f, 1), (const, 0xb4, 4)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1), (const, 0xb4, 4) | inferred |
| 411 | 0x4d3f04 | (ram, 0xa85580, 4) = indirect((ram, 0xa85580, 4), (const, 0xb4, 4)) | (ram, 0xa85580, 4) | (ram, 0xa85580, 4), (const, 0xb4, 4) | inferred |
| 412 | 0x4d3f04 | (ram, 0xa85584, 4) = indirect((ram, 0xa85584, 4), (const, 0xb4, 4)) | (ram, 0xa85584, 4) | (ram, 0xa85584, 4), (const, 0xb4, 4) | inferred |
| 413 | 0x4d3f04 | (ram, 0xa85588, 4) = indirect((ram, 0xa85588, 4), (const, 0xb4, 4)) | (ram, 0xa85588, 4) | (ram, 0xa85588, 4), (const, 0xb4, 4) | inferred |
| 414 | 0x4d3f04 | (ram, 0xa8558c, 8) = indirect((ram, 0xa8558c, 8), (const, 0xb4, 4)) | (ram, 0xa8558c, 8) | (ram, 0xa8558c, 8), (const, 0xb4, 4) | inferred |
| 415 | 0x4d3f04 | (ram, 0xa85594, 8) = indirect((ram, 0xa85594, 8), (const, 0xb4, 4)) | (ram, 0xa85594, 8) | (ram, 0xa85594, 8), (const, 0xb4, 4) | inferred |
| 416 | 0x4d3f04 | (ram, 0xa8559c, 4) = indirect((ram, 0xa8559c, 4), (const, 0xb4, 4)) | (ram, 0xa8559c, 4) | (ram, 0xa8559c, 4), (const, 0xb4, 4) | inferred |
| 417 | 0x4d3f04 | (ram, 0xa855a4, 4) = indirect((ram, 0xa855a4, 4), (const, 0xb4, 4)) | (ram, 0xa855a4, 4) | (ram, 0xa855a4, 4), (const, 0xb4, 4) | inferred |
| 418 | 0x4d3f04 | (ram, 0xa855a8, 4) = indirect((ram, 0xa855a8, 4), (const, 0xb4, 4)) | (ram, 0xa855a8, 4) | (ram, 0xa855a8, 4), (const, 0xb4, 4) | inferred |
| 419 | 0x4d3f04 | (unique, 0x10000108, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x10000108, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 420 | 0x4d3f04 | (unique, 0x100003e0, 8) = ptradd((unique, 0x10000108, 8), (const, 0x10, 8), (const, 0x100, 8)) | (unique, 0x100003e0, 8) | (unique, 0x10000108, 8), (const, 0x10, 8), (const, 0x100, 8) | inferred |
| 421 | 0x4d3f04 | (unique, 0x100003e8, 8) = ptrsub((unique, 0x100003e0, 8), (const, 0x0, 8)) | (unique, 0x100003e8, 8) | (unique, 0x100003e0, 8), (const, 0x0, 8) | inferred |
| 422 | 0x4d3f04 | (unique, 0x100005d8, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffffe, 8) | (unique, 0x100005d8, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 423 | 0x4d3f04 | (unique, 0x100005e0, 8) = ptrsub((unique, 0x100003e8, 8), (const, 0x14, 8)) | (unique, 0x100005e0, 8) | (unique, 0x100003e8, 8), (const, 0x14, 8) | inferred |
| 424 | 0x4d3f04 | (unique, 0x10000750, 8) = (unique, 0x10000748, 8) + (unique, 0x100005d8, 8) | (unique, 0x10000750, 8) | (unique, 0x10000748, 8), (unique, 0x100005d8, 8) | exact |
| 425 | 0x4d3f04 | (unique, 0x10000748, 8) = cast((unique, 0x100005e0, 8)) | (unique, 0x10000748, 8) | (unique, 0x100005e0, 8) | inferred |
| 426 | 0x4d3f04 | (unique, 0xbe00, 8) = cast((unique, 0x10000750, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000750, 8) | inferred |
| 427 | 0x4d3f08 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 428 | 0x4d3f08 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0xb8, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0xb8, 4) | inferred |
| 429 | 0x4d3f08 | (ram, 0xa85564, 4) = indirect((ram, 0xa85564, 4), (const, 0xb8, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4), (const, 0xb8, 4) | inferred |
| 430 | 0x4d3f08 | (ram, 0xa85568, 4) = indirect((ram, 0xa85568, 4), (const, 0xb8, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4), (const, 0xb8, 4) | inferred |
| 431 | 0x4d3f08 | (ram, 0xa8557c, 1) = indirect((ram, 0xa8557c, 1), (const, 0xb8, 4)) | (ram, 0xa8557c, 1) | (ram, 0xa8557c, 1), (const, 0xb8, 4) | inferred |
| 432 | 0x4d3f08 | (ram, 0xa8557d, 1) = indirect((ram, 0xa8557d, 1), (const, 0xb8, 4)) | (ram, 0xa8557d, 1) | (ram, 0xa8557d, 1), (const, 0xb8, 4) | inferred |
| 433 | 0x4d3f08 | (ram, 0xa8557f, 1) = indirect((ram, 0xa8557f, 1), (const, 0xb8, 4)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1), (const, 0xb8, 4) | inferred |
| 434 | 0x4d3f08 | (ram, 0xa85580, 4) = indirect((ram, 0xa85580, 4), (const, 0xb8, 4)) | (ram, 0xa85580, 4) | (ram, 0xa85580, 4), (const, 0xb8, 4) | inferred |
| 435 | 0x4d3f08 | (ram, 0xa85584, 4) = indirect((ram, 0xa85584, 4), (const, 0xb8, 4)) | (ram, 0xa85584, 4) | (ram, 0xa85584, 4), (const, 0xb8, 4) | inferred |
| 436 | 0x4d3f08 | (ram, 0xa85588, 4) = indirect((ram, 0xa85588, 4), (const, 0xb8, 4)) | (ram, 0xa85588, 4) | (ram, 0xa85588, 4), (const, 0xb8, 4) | inferred |
| 437 | 0x4d3f08 | (ram, 0xa8558c, 8) = indirect((ram, 0xa8558c, 8), (const, 0xb8, 4)) | (ram, 0xa8558c, 8) | (ram, 0xa8558c, 8), (const, 0xb8, 4) | inferred |
| 438 | 0x4d3f08 | (ram, 0xa85594, 8) = indirect((ram, 0xa85594, 8), (const, 0xb8, 4)) | (ram, 0xa85594, 8) | (ram, 0xa85594, 8), (const, 0xb8, 4) | inferred |
| 439 | 0x4d3f08 | (ram, 0xa8559c, 4) = indirect((ram, 0xa8559c, 4), (const, 0xb8, 4)) | (ram, 0xa8559c, 4) | (ram, 0xa8559c, 4), (const, 0xb8, 4) | inferred |
| 440 | 0x4d3f08 | (ram, 0xa855a4, 4) = indirect((ram, 0xa855a4, 4), (const, 0xb8, 4)) | (ram, 0xa855a4, 4) | (ram, 0xa855a4, 4), (const, 0xb8, 4) | inferred |
| 441 | 0x4d3f08 | (ram, 0xa855a8, 4) = indirect((ram, 0xa855a8, 4), (const, 0xb8, 4)) | (ram, 0xa855a8, 4) | (ram, 0xa855a8, 4), (const, 0xb8, 4) | inferred |
| 442 | 0x4d3f08 | (unique, 0x10000118, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x10000118, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 443 | 0x4d3f08 | (unique, 0x10000400, 8) = ptradd((unique, 0x10000118, 8), (const, 0x11, 8), (const, 0x100, 8)) | (unique, 0x10000400, 8) | (unique, 0x10000118, 8), (const, 0x11, 8), (const, 0x100, 8) | inferred |
| 444 | 0x4d3f08 | (unique, 0x10000408, 8) = ptrsub((unique, 0x10000400, 8), (const, 0x0, 8)) | (unique, 0x10000408, 8) | (unique, 0x10000400, 8), (const, 0x0, 8) | inferred |
| 445 | 0x4d3f08 | (unique, 0x100005f0, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffffe, 8) | (unique, 0x100005f0, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 446 | 0x4d3f08 | (unique, 0x100005f8, 8) = ptrsub((unique, 0x10000408, 8), (const, 0x14, 8)) | (unique, 0x100005f8, 8) | (unique, 0x10000408, 8), (const, 0x14, 8) | inferred |
| 447 | 0x4d3f08 | (unique, 0x10000760, 8) = (unique, 0x10000758, 8) + (unique, 0x100005f0, 8) | (unique, 0x10000760, 8) | (unique, 0x10000758, 8), (unique, 0x100005f0, 8) | exact |
| 448 | 0x4d3f08 | (unique, 0x10000758, 8) = cast((unique, 0x100005f8, 8)) | (unique, 0x10000758, 8) | (unique, 0x100005f8, 8) | inferred |
| 449 | 0x4d3f08 | (unique, 0xbe00, 8) = cast((unique, 0x10000760, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000760, 8) | inferred |
| 450 | 0x4d3f0c | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 451 | 0x4d3f0c | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0xbc, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0xbc, 4) | inferred |
| 452 | 0x4d3f0c | (ram, 0xa85564, 4) = indirect((ram, 0xa85564, 4), (const, 0xbc, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4), (const, 0xbc, 4) | inferred |
| 453 | 0x4d3f0c | (ram, 0xa85568, 4) = indirect((ram, 0xa85568, 4), (const, 0xbc, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4), (const, 0xbc, 4) | inferred |
| 454 | 0x4d3f0c | (ram, 0xa8557c, 1) = indirect((ram, 0xa8557c, 1), (const, 0xbc, 4)) | (ram, 0xa8557c, 1) | (ram, 0xa8557c, 1), (const, 0xbc, 4) | inferred |
| 455 | 0x4d3f0c | (ram, 0xa8557d, 1) = indirect((ram, 0xa8557d, 1), (const, 0xbc, 4)) | (ram, 0xa8557d, 1) | (ram, 0xa8557d, 1), (const, 0xbc, 4) | inferred |
| 456 | 0x4d3f0c | (ram, 0xa8557f, 1) = indirect((ram, 0xa8557f, 1), (const, 0xbc, 4)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1), (const, 0xbc, 4) | inferred |
| 457 | 0x4d3f0c | (ram, 0xa85580, 4) = indirect((ram, 0xa85580, 4), (const, 0xbc, 4)) | (ram, 0xa85580, 4) | (ram, 0xa85580, 4), (const, 0xbc, 4) | inferred |
| 458 | 0x4d3f0c | (ram, 0xa85584, 4) = indirect((ram, 0xa85584, 4), (const, 0xbc, 4)) | (ram, 0xa85584, 4) | (ram, 0xa85584, 4), (const, 0xbc, 4) | inferred |
| 459 | 0x4d3f0c | (ram, 0xa85588, 4) = indirect((ram, 0xa85588, 4), (const, 0xbc, 4)) | (ram, 0xa85588, 4) | (ram, 0xa85588, 4), (const, 0xbc, 4) | inferred |
| 460 | 0x4d3f0c | (ram, 0xa8558c, 8) = indirect((ram, 0xa8558c, 8), (const, 0xbc, 4)) | (ram, 0xa8558c, 8) | (ram, 0xa8558c, 8), (const, 0xbc, 4) | inferred |
| 461 | 0x4d3f0c | (ram, 0xa85594, 8) = indirect((ram, 0xa85594, 8), (const, 0xbc, 4)) | (ram, 0xa85594, 8) | (ram, 0xa85594, 8), (const, 0xbc, 4) | inferred |
| 462 | 0x4d3f0c | (ram, 0xa8559c, 4) = indirect((ram, 0xa8559c, 4), (const, 0xbc, 4)) | (ram, 0xa8559c, 4) | (ram, 0xa8559c, 4), (const, 0xbc, 4) | inferred |
| 463 | 0x4d3f0c | (ram, 0xa855a4, 4) = indirect((ram, 0xa855a4, 4), (const, 0xbc, 4)) | (ram, 0xa855a4, 4) | (ram, 0xa855a4, 4), (const, 0xbc, 4) | inferred |
| 464 | 0x4d3f0c | (ram, 0xa855a8, 4) = indirect((ram, 0xa855a8, 4), (const, 0xbc, 4)) | (ram, 0xa855a8, 4) | (ram, 0xa855a8, 4), (const, 0xbc, 4) | inferred |
| 465 | 0x4d3f0c | (unique, 0x10000128, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x10000128, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 466 | 0x4d3f0c | (unique, 0x10000420, 8) = ptradd((unique, 0x10000128, 8), (const, 0x12, 8), (const, 0x100, 8)) | (unique, 0x10000420, 8) | (unique, 0x10000128, 8), (const, 0x12, 8), (const, 0x100, 8) | inferred |
| 467 | 0x4d3f0c | (unique, 0x10000428, 8) = ptrsub((unique, 0x10000420, 8), (const, 0x0, 8)) | (unique, 0x10000428, 8) | (unique, 0x10000420, 8), (const, 0x0, 8) | inferred |
| 468 | 0x4d3f0c | (unique, 0x10000608, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffffe, 8) | (unique, 0x10000608, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 469 | 0x4d3f0c | (unique, 0x10000610, 8) = ptrsub((unique, 0x10000428, 8), (const, 0x14, 8)) | (unique, 0x10000610, 8) | (unique, 0x10000428, 8), (const, 0x14, 8) | inferred |
| 470 | 0x4d3f0c | (unique, 0x10000770, 8) = (unique, 0x10000768, 8) + (unique, 0x10000608, 8) | (unique, 0x10000770, 8) | (unique, 0x10000768, 8), (unique, 0x10000608, 8) | exact |
| 471 | 0x4d3f0c | (unique, 0x10000768, 8) = cast((unique, 0x10000610, 8)) | (unique, 0x10000768, 8) | (unique, 0x10000610, 8) | inferred |
| 472 | 0x4d3f0c | (unique, 0xbe00, 8) = cast((unique, 0x10000770, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000770, 8) | inferred |
| 473 | 0x4d3f10 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 474 | 0x4d3f10 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0xc0, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0xc0, 4) | inferred |
| 475 | 0x4d3f10 | (ram, 0xa85564, 4) = indirect((ram, 0xa85564, 4), (const, 0xc0, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4), (const, 0xc0, 4) | inferred |
| 476 | 0x4d3f10 | (ram, 0xa85568, 4) = indirect((ram, 0xa85568, 4), (const, 0xc0, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4), (const, 0xc0, 4) | inferred |
| 477 | 0x4d3f10 | (ram, 0xa8557c, 1) = indirect((ram, 0xa8557c, 1), (const, 0xc0, 4)) | (ram, 0xa8557c, 1) | (ram, 0xa8557c, 1), (const, 0xc0, 4) | inferred |
| 478 | 0x4d3f10 | (ram, 0xa8557d, 1) = indirect((ram, 0xa8557d, 1), (const, 0xc0, 4)) | (ram, 0xa8557d, 1) | (ram, 0xa8557d, 1), (const, 0xc0, 4) | inferred |
| 479 | 0x4d3f10 | (ram, 0xa8557f, 1) = indirect((ram, 0xa8557f, 1), (const, 0xc0, 4)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1), (const, 0xc0, 4) | inferred |
| 480 | 0x4d3f10 | (ram, 0xa85580, 4) = indirect((ram, 0xa85580, 4), (const, 0xc0, 4)) | (ram, 0xa85580, 4) | (ram, 0xa85580, 4), (const, 0xc0, 4) | inferred |
| 481 | 0x4d3f10 | (ram, 0xa85584, 4) = indirect((ram, 0xa85584, 4), (const, 0xc0, 4)) | (ram, 0xa85584, 4) | (ram, 0xa85584, 4), (const, 0xc0, 4) | inferred |
| 482 | 0x4d3f10 | (ram, 0xa85588, 4) = indirect((ram, 0xa85588, 4), (const, 0xc0, 4)) | (ram, 0xa85588, 4) | (ram, 0xa85588, 4), (const, 0xc0, 4) | inferred |
| 483 | 0x4d3f10 | (ram, 0xa8558c, 8) = indirect((ram, 0xa8558c, 8), (const, 0xc0, 4)) | (ram, 0xa8558c, 8) | (ram, 0xa8558c, 8), (const, 0xc0, 4) | inferred |
| 484 | 0x4d3f10 | (ram, 0xa85594, 8) = indirect((ram, 0xa85594, 8), (const, 0xc0, 4)) | (ram, 0xa85594, 8) | (ram, 0xa85594, 8), (const, 0xc0, 4) | inferred |
| 485 | 0x4d3f10 | (ram, 0xa8559c, 4) = indirect((ram, 0xa8559c, 4), (const, 0xc0, 4)) | (ram, 0xa8559c, 4) | (ram, 0xa8559c, 4), (const, 0xc0, 4) | inferred |
| 486 | 0x4d3f10 | (ram, 0xa855a4, 4) = indirect((ram, 0xa855a4, 4), (const, 0xc0, 4)) | (ram, 0xa855a4, 4) | (ram, 0xa855a4, 4), (const, 0xc0, 4) | inferred |
| 487 | 0x4d3f10 | (ram, 0xa855a8, 4) = indirect((ram, 0xa855a8, 4), (const, 0xc0, 4)) | (ram, 0xa855a8, 4) | (ram, 0xa855a8, 4), (const, 0xc0, 4) | inferred |
| 488 | 0x4d3f10 | (unique, 0x10000138, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x10000138, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 489 | 0x4d3f10 | (unique, 0x10000440, 8) = ptradd((unique, 0x10000138, 8), (const, 0x13, 8), (const, 0x100, 8)) | (unique, 0x10000440, 8) | (unique, 0x10000138, 8), (const, 0x13, 8), (const, 0x100, 8) | inferred |
| 490 | 0x4d3f10 | (unique, 0x10000448, 8) = ptrsub((unique, 0x10000440, 8), (const, 0x0, 8)) | (unique, 0x10000448, 8) | (unique, 0x10000440, 8), (const, 0x0, 8) | inferred |
| 491 | 0x4d3f10 | (unique, 0x10000620, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffffe, 8) | (unique, 0x10000620, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 492 | 0x4d3f10 | (unique, 0x10000628, 8) = ptrsub((unique, 0x10000448, 8), (const, 0x14, 8)) | (unique, 0x10000628, 8) | (unique, 0x10000448, 8), (const, 0x14, 8) | inferred |
| 493 | 0x4d3f10 | (unique, 0x10000780, 8) = (unique, 0x10000778, 8) + (unique, 0x10000620, 8) | (unique, 0x10000780, 8) | (unique, 0x10000778, 8), (unique, 0x10000620, 8) | exact |
| 494 | 0x4d3f10 | (unique, 0x10000778, 8) = cast((unique, 0x10000628, 8)) | (unique, 0x10000778, 8) | (unique, 0x10000628, 8) | inferred |
| 495 | 0x4d3f10 | (unique, 0xbe00, 8) = cast((unique, 0x10000780, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000780, 8) | inferred |
| 496 | 0x4d3f14 | if ((register, 0x108, 1)) goto (ram, 0x4d3eb8, 1) |  | (ram, 0x4d3eb8, 1), (register, 0x108, 1) | inferred |
| 497 | 0x4d3f14 | (unique, 0x10000640, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000640, 8) | (unique, 0x23700, 8) | inferred |
| 498 | 0x4d3f18 | return  |  | (const, 0x0, 8) | inferred |
| 499 | 0x4d3f18 | (ram, 0xa85560, 4) = copy((ram, 0xa85560, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4d3e0c\n0x4d3eb4"]
    BB1["Block 1\n0x4d3eb8\n0x4d3f14"]
    BB2["Block 2\n0x4d3f18\n0x4d3f18"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d3e0c | 0x4d3eb4 | 0 | 1 |
| 1 | 0x4d3eb8 | 0x4d3f14 | 2 | 2 |
| 2 | 0x4d3f18 | 0x4d3f18 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4d3e0c\n0x4d3eb7"]
    BB1["Block 1\n0x4d3eb8\n0x4d3f17"]
    BB2["Block 2\n0x4d3f18\n0x4d3f1b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d3e0c | 0x4d3eb7 | 43 |
| 1 | 0x4d3eb8 | 0x4d3f17 | 24 |
| 2 | 0x4d3f18 | 0x4d3f1b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CGarages` | `0x3254d0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943b18` | — | — | DATA | No | Yes |
| `0x3254dc` | CGarages::Init | CGarages | COMPUTED_CALL | Yes | Yes |
| `0x871ee0` | — | — | INDIRECTION | No | Yes |
| `0x8b5b88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CGarages::Init | CGarages | DATA | Yes | Yes |

## Class Context: `CGarages`

```mermaid
classDiagram
    class CGarages {
        undefined ?
        Shutdown()
        PlayerArrestedOrDied()
        AllRespraysCloseOrOpen()
        CloseHideOutGaragesBeforeSave()
        DeActivateGarage()
    }
    note "No inheritance relations found"
```

