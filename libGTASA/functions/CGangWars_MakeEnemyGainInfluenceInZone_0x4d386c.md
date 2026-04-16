# Function: `MakeEnemyGainInfluenceInZone`

> **Qualified Name:** `CGangWars::MakeEnemyGainInfluenceInZone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d386c` |
| **Signature** | `void MakeEnemyGainInfluenceInZone(Int32 Gang, Int32 Points)` |
| **Return Type** | `void` |
| **Namespace** | `CGangWars` |
| **Class** | `CGangWars` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x4d386c` .. `0x4d38f7` |

## Function Metadata

**Comment:**

gangwars.cpp:1443
DWARF DIE: 5740a6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d386c
 * Qualified namespace: CGangWars
 * Class / struct (namespace): CGangWars
 * Signature: void MakeEnemyGainInfluenceInZone(Int32 Gang, Int32 Points)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IncrementStat @ 0x324570 | CStats
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: byte | byte
 */

/* gangwars.cpp:1443
   DWARF DIE: 5740a6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CGangWars::MakeEnemyGainInfluenceInZone(Int32 Gang,Int32 Points)

{
  bool bVar1;
  uint uVar2;
  byte bVar3;
  
                    /* Unresolved local var: bool bPlayerControlsZoneInitially@[???]
                       Unresolved local var: Int32 TotalStrength@[???] */
                    /* Begin: inline bool DoesPlayerControlThisZone(CZoneInfo * pZoneInfo) */
  bVar3 = pZoneInfoToFightOver->aGangStrengths[1];
  if (bVar3 == 0) {
    if (pZoneInfoToFightOver == (CZoneInfo *)0x0) {
      return;
    }
    bVar1 = false;
  }
  else {
    uVar2 = (uint)pZoneInfoToFightOver->aGangStrengths[2] +
            (uint)pZoneInfoToFightOver->aGangStrengths[0];
    bVar1 = uVar2 < bVar3 || uVar2 == bVar3;
  }
  if (((uint)pZoneInfoToFightOver->aGangStrengths[2] + (uint)pZoneInfoToFightOver->aGangStrengths[0]
       + (uint)bVar3 != 0) &&
     (pZoneInfoToFightOver->aGangStrengths[Gang] =
           pZoneInfoToFightOver->aGangStrengths[Gang] + (char)Points, bVar1)) {
                    /* Begin: inline bool DoesPlayerControlThisZone(CZoneInfo * pZoneInfo) */
    bVar3 = pZoneInfoToFightOver->aGangStrengths[1];
    if ((bVar3 == 0) ||
       (uVar2 = (uint)pZoneInfoToFightOver->aGangStrengths[2] +
                (uint)pZoneInfoToFightOver->aGangStrengths[0], bVar3 <= uVar2 && uVar2 != bVar3)) {
      CStats::IncrementStat(0xeb,1.0);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d3878` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x4d3878` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4d3878` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000001c, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x4d387c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x4d387c` | **CBRANCH** | `` | `(ram, 0x4d3898, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4d387c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x4d387c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 7 | `0x4d3880` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000002c, 8)` | Load value from memory address |
| 8 | `0x4d3880` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4d3884` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x4d3884` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4d3884` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000034, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x4d3888` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4060, 4), (register, 0x4058, 4)` | Integer addition |
| 13 | `0x4d3888` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x4d3888` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 15 | `0x4d388c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (register, 0x4050, 4)` | Unsigned integer less-than (<) |
| 16 | `0x4d388c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23d00, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 17 | `0x4d3890` | **BOOL_OR** | `(unique, 0x5200, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean OR |
| 18 | `0x4d3894` | **BRANCH** | `` | `(ram, 0x4d38a0, 1)` | Unconditional jump to target address |
| 19 | `0x4d3898` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 20 | `0x4d3898` | **CBRANCH** | `` | `(ram, 0x4d38f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4d389c` | **COPY** | `(unique, 0x10000016, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 22 | `0x4d38a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000044, 8)` | Load value from memory address |
| 23 | `0x4d38a0` | **MULTIEQUAL** | `(unique, 0x10000014, 1)` | `(unique, 0x5200, 1), (unique, 0x10000016, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x4d38a0` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4d38a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x4d38a4` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4d38a4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000004c, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x4d38a8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4068, 4), (register, 0x4060, 4)` | Integer addition |
| 29 | `0x4d38a8` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 30 | `0x4d38a8` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 31 | `0x4d38ac` | **INT_ADD** | `(unique, 0x37e00, 4)` | `(unique, 0x23d00, 4), (register, 0x4050, 4)` | Integer addition |
| 32 | `0x4d38ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x37e00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 33 | `0x4d38b0` | **CBRANCH** | `` | `(ram, 0x4d38f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x4d38b4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 35 | `0x4d38b4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 36 | `0x4d38b8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 37 | `0x4d38b8` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4d38b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000005c, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x4d38bc` | **INT_ADD** | `(unique, 0x74900, 1)` | `(unique, 0x4a300, 1), (unique, 0x10000012, 1)` | Integer addition |
| 40 | `0x4d38c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 41 | `0x4d38c0` | **SUBPIECE** | `(unique, 0x10000012, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 42 | `0x4d38c0` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4d38c0` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4d38c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000006c, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x4d38c4` | **CBRANCH** | `` | `(ram, 0x4d38f4, 1), (unique, 0x10000014, 1)` | Conditional branch based on boolean condition |
| 46 | `0x4d38cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 47 | `0x4d38cc` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4d38cc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000007c, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x4d38d0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 50 | `0x4d38d0` | **CBRANCH** | `` | `(ram, 0x4d38e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 51 | `0x4d38d0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 52 | `0x4d38d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000008c, 8)` | Load value from memory address |
| 53 | `0x4d38d4` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4d38d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 55 | `0x4d38d8` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4d38d8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000094, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x4d38dc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Integer addition |
| 58 | `0x4d38dc` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 59 | `0x4d38dc` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 60 | `0x4d38e0` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4040, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 61 | `0x4d38e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23d00, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 62 | `0x4d38e0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 63 | `0x4d38e4` | **CBRANCH** | `` | `(ram, 0x4d38f4, 1), (unique, 0x10000019, 1)` | Conditional branch based on boolean condition |
| 64 | `0x4d38e4` | **BOOL_AND** | `(unique, 0x10000019, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean AND |
| 65 | `0x4d38f0` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0xeb, 2), (const, 0x3f800000, 4)` | Direct function call |
| 66 | `0x4d38f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 67 | `0x4d38f0` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4d38f0` | **COPY** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8)` | Direct copy/assignment of a value |
| 69 | `0x4d38f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 70 | `0x4d38f4` | **COPY** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8)` | Direct copy/assignment of a value |
| 71 | `0x4d38f4` | **MULTIEQUAL** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa82510, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x4d38f4` | **COPY** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8)` | Direct copy/assignment of a value |
| 73 | `0x4d38f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| BOOL_OR | Boolean OR |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| BOOL_AND | Boolean AND |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Points | (register, 0x4008, 4) | ? | — | 281 | 281 | 0 |
| Gang | (register, 0x4000, 4) | ? | — | 316 | 317 | 1 |
| bVar1 | (unique, 0x5200, 1) | ? | — | 33 | 283 | 250 |
| bVar1 | (unique, 0x10000014, 1) | ? | — | 81 | 283 | 202 |
| bVar1 | (unique, 0x10000016, 1) | ? | — | 283 | 285 | 2 |
| uVar2 | (unique, 0x23d00, 4) | ? | — | 19 | 27 | 8 |
| uVar2 | (unique, 0x23d00, 4) | ? | — | 98 | 106 | 8 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 6 | 270 | 264 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 85 | 215 | 130 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Points | typedef Int32 sdword | 1 |
| Gang | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (unique, 0x10000014, 1) | 0x4d38a0 | CBRANCH@0x4d38c4 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 21

## Decompiler AST

Nodes: 160 | Edges: 159

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d386c | — |
| block_1 | BlockNode | B1 | 0x4d3898 | — |
| block_2 | BlockNode | B2 | 0x4d38f4 | — |
| block_3 | BlockNode | B3 | 0x4d389c | — |
| block_4 | BlockNode | B4 | 0x4d3880 | — |
| block_5 | BlockNode | B5 | 0x4d38a0 | — |
| block_6 | BlockNode | B6 | 0x4d38b4 | — |
| block_7 | BlockNode | B7 | 0x4d38c8 | — |
| block_8 | BlockNode | B8 | 0x4d38d4 | — |
| block_9 | BlockNode | B9 | 0x4d38e8 | — |
| block_10 | BlockNode | B10 | 0x4d38f4 | — |
| stmt_0 | StmtNode | load | 0x4d3878 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4d3878 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001c, 8) (ram, 0xa82510, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4d3878 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000001c, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d387c | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4d387c | 4 |
| expr_9 | ExprNode | None (ram, 0x4d3898, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4d387c | 5 |
| expr_11 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4d387c | 6 |
| expr_13 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_14 | StmtNode | load | 0x4d3880 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000002c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4d3880 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002c, 8) (ram, 0xa82510, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x4d3884 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4d3884 | 10 |
| expr_21 | ExprNode | (unique, 0x10000034, 8) (ram, 0xa82510, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4d3884 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000034, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4d3888 | 12 |
| expr_25 | ExprNode | (unique, 0x23d00, 4) (register, 0x4060, 4), (register, 0x4058, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4d3888 | 13 |
| expr_27 | ExprNode | (register, 0x4058, 4) (unique, 0x4a100, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4d3888 | 14 |
| expr_29 | ExprNode | (register, 0x4060, 4) (unique, 0x4a100, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4d388c | 15 |
| expr_31 | ExprNode | (register, 0x105, 1) (unique, 0x23d00, 4), (register, 0x4050, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4d388c | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x23d00, 4), (register, 0x4050, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4d3890 | 17 |
| expr_35 | ExprNode | (unique, 0x5200, 1) (register, 0x105, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x4d3894 | 18 |
| expr_37 | ExprNode | None (ram, 0x4d38a0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4d3898 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (ram, 0xa82510, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x4d3898 | 20 |
| expr_41 | ExprNode | None (ram, 0x4d38f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x4d389c | 21 |
| expr_43 | ExprNode | (unique, 0x10000016, 1) (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | load | 0x4d38a0 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000044, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4d38a0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000014, 1) (unique, 0x5200, 1), (unique, 0x10000016, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4d38a0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000044, 8) (ram, 0xa82510, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x4d38a4 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4d38a4 | 26 |
| expr_53 | ExprNode | (unique, 0x1000004c, 8) (ram, 0xa82510, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4d38a4 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000004c, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4d38a8 | 28 |
| expr_57 | ExprNode | (unique, 0x23d00, 4) (register, 0x4068, 4), (register, 0x4060, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4d38a8 | 29 |
| expr_59 | ExprNode | (register, 0x4060, 4) (unique, 0x4a100, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4d38a8 | 30 |
| expr_61 | ExprNode | (register, 0x4068, 4) (unique, 0x4a100, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x4d38ac | 31 |
| expr_63 | ExprNode | (unique, 0x37e00, 4) (unique, 0x23d00, 4), (register, 0x4050, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4d38ac | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (unique, 0x37e00, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x4d38b0 | 33 |
| expr_67 | ExprNode | None (ram, 0x4d38f4, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4d38b4 | 34 |
| expr_69 | ExprNode | (register, 0x4050, 8) (register, 0x4000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4d38b4 | 35 |
| expr_71 | ExprNode | (register, 0x4050, 8) (register, 0x4000, 4) | — | — |
| stmt_72 | StmtNode | load | 0x4d38b8 | 36 |
| expr_73 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4d38b8 | 37 |
| expr_75 | ExprNode | (unique, 0x1000005c, 8) (ram, 0xa82510, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4d38b8 | 38 |
| expr_77 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000005c, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_78 | StmtNode | assignment | 0x4d38bc | 39 |
| expr_79 | ExprNode | (unique, 0x74900, 1) (unique, 0x4a300, 1), (unique, 0x10000012, 1) | — | — |
| stmt_80 | StmtNode | store | 0x4d38c0 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x4d38c0 | 41 |
| expr_83 | ExprNode | (unique, 0x10000012, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4d38c0 | 42 |
| expr_85 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (const, 0x4f, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4d38c0 | 43 |
| expr_87 | ExprNode | (unique, 0x1000006c, 8) (ram, 0xa82510, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4d38c0 | 44 |
| expr_89 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000006c, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_90 | StmtNode | branch | 0x4d38c4 | 45 |
| expr_91 | ExprNode | None (ram, 0x4d38f4, 1), (unique, 0x10000014, 1) | — | — |
| stmt_92 | StmtNode | load | 0x4d38cc | 46 |
| expr_93 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4d38cc | 47 |
| expr_95 | ExprNode | (unique, 0x1000007c, 8) (ram, 0xa82510, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4d38cc | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000007c, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4d38d0 | 49 |
| expr_99 | ExprNode | (unique, 0x31500, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x4d38d0 | 50 |
| expr_101 | ExprNode | None (ram, 0x4d38e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x4d38d0 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_104 | StmtNode | load | 0x4d38d4 | 52 |
| expr_105 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000008c, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4d38d4 | 53 |
| expr_107 | ExprNode | (unique, 0x1000008c, 8) (ram, 0xa82510, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x4d38d8 | 54 |
| expr_109 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4d38d8 | 55 |
| expr_111 | ExprNode | (unique, 0x10000094, 8) (ram, 0xa82510, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4d38d8 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000094, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4d38dc | 57 |
| expr_115 | ExprNode | (unique, 0x23d00, 4) (register, 0x4048, 4), (register, 0x4050, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4d38dc | 58 |
| expr_117 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x4d38dc | 59 |
| expr_119 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x4d38e0 | 60 |
| expr_121 | ExprNode | (register, 0x105, 1) (register, 0x4040, 4), (unique, 0x23d00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4d38e0 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (unique, 0x23d00, 4), (register, 0x4040, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4d38e0 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x4d38e4 | 63 |
| expr_127 | ExprNode | None (ram, 0x4d38f4, 1), (unique, 0x10000019, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x4d38e4 | 64 |
| expr_129 | ExprNode | (unique, 0x10000019, 1) (register, 0x105, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | call | 0x4d38f0 | 65 |
| expr_131 | ExprNode | None (ram, 0x324570, 8), (const, 0xeb, 2), (const, 0x3f800000, 4) | — | — |
| stmt_132 | StmtNode | return | 0x4d38f0 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4d38f0 | 67 |
| expr_135 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (const, 0x78, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4d38f0 | 68 |
| expr_137 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8) | — | — |
| stmt_138 | StmtNode | return | 0x4d38f4 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4d38f4 | 70 |
| expr_141 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4d38f4 | 71 |
| expr_143 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa82510, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4d38f4 | 72 |
| expr_145 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8) | — | — |
| stmt_146 | StmtNode | return | 0x4d38f4 | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d3878 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x4d3878 | (unique, 0x1000001c, 8) = ptrsub((ram, 0xa82510, 8), (const, 0x0, 8)) | (unique, 0x1000001c, 8) | (ram, 0xa82510, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4d3878 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000001c, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000001c, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 3 | 0x4d387c | (unique, 0x31500, 1) = int_equal((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 4 | 0x4d387c | if ((unique, 0x31500, 1)) goto (ram, 0x4d3898, 1) |  | (ram, 0x4d3898, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x4d387c | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 6 | 0x4d387c | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 7 | 0x4d3880 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000002c, 8) | exact |
| 8 | 0x4d3880 | (unique, 0x1000002c, 8) = ptrsub((ram, 0xa82510, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (ram, 0xa82510, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4d3884 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x4d3884 | (unique, 0x10000034, 8) = ptrsub((ram, 0xa82510, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (ram, 0xa82510, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4d3884 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000034, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000034, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 12 | 0x4d3888 | (unique, 0x23d00, 4) = (register, 0x4060, 4) + (register, 0x4058, 4) | (unique, 0x23d00, 4) | (register, 0x4060, 4), (register, 0x4058, 4) | exact |
| 13 | 0x4d3888 | (register, 0x4058, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 4) | (unique, 0x4a100, 1) | inferred |
| 14 | 0x4d3888 | (register, 0x4060, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 4) | (unique, 0x4a100, 1) | inferred |
| 15 | 0x4d388c | (register, 0x105, 1) = int_less((unique, 0x23d00, 4), (register, 0x4050, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (register, 0x4050, 4) | inferred |
| 16 | 0x4d388c | (register, 0x108, 1) = int_equal((unique, 0x23d00, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (unique, 0x23d00, 4), (register, 0x4050, 4) | inferred |
| 17 | 0x4d3890 | (unique, 0x5200, 1) = bool_or((register, 0x105, 1), (register, 0x108, 1)) | (unique, 0x5200, 1) | (register, 0x105, 1), (register, 0x108, 1) | inferred |
| 18 | 0x4d3894 | branch((ram, 0x4d38a0, 1)) |  | (ram, 0x4d38a0, 1) | inferred |
| 19 | 0x4d3898 | (unique, 0x31600, 1) = int_equal((ram, 0xa82510, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xa82510, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4d3898 | if ((unique, 0x31600, 1)) goto (ram, 0x4d38f4, 1) |  | (ram, 0x4d38f4, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x4d389c | (unique, 0x10000016, 1) = copy((const, 0x0, 1)) | (unique, 0x10000016, 1) | (const, 0x0, 1) | inferred |
| 22 | 0x4d38a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000044, 8) | exact |
| 23 | 0x4d38a0 | (unique, 0x10000014, 1) = phi((unique, 0x5200, 1), (unique, 0x10000016, 1)) | (unique, 0x10000014, 1) | (unique, 0x5200, 1), (unique, 0x10000016, 1) | inferred |
| 24 | 0x4d38a0 | (unique, 0x10000044, 8) = ptrsub((ram, 0xa82510, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (ram, 0xa82510, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4d38a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x4d38a4 | (unique, 0x1000004c, 8) = ptrsub((ram, 0xa82510, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (ram, 0xa82510, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4d38a4 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000004c, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000004c, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 28 | 0x4d38a8 | (unique, 0x23d00, 4) = (register, 0x4068, 4) + (register, 0x4060, 4) | (unique, 0x23d00, 4) | (register, 0x4068, 4), (register, 0x4060, 4) | exact |
| 29 | 0x4d38a8 | (register, 0x4060, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 4) | (unique, 0x4a100, 1) | inferred |
| 30 | 0x4d38a8 | (register, 0x4068, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4068, 4) | (unique, 0x4a100, 1) | inferred |
| 31 | 0x4d38ac | (unique, 0x37e00, 4) = (unique, 0x23d00, 4) + (register, 0x4050, 4) | (unique, 0x37e00, 4) | (unique, 0x23d00, 4), (register, 0x4050, 4) | exact |
| 32 | 0x4d38ac | (register, 0x108, 1) = int_notequal((unique, 0x37e00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x37e00, 4), (const, 0x0, 4) | inferred |
| 33 | 0x4d38b0 | if ((register, 0x108, 1)) goto (ram, 0x4d38f4, 1) |  | (ram, 0x4d38f4, 1), (register, 0x108, 1) | inferred |
| 34 | 0x4d38b4 | (register, 0x4050, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4050, 8) | (register, 0x4000, 4) | inferred |
| 35 | 0x4d38b4 | (register, 0x4050, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4050, 8) | (register, 0x4000, 4) | inferred |
| 36 | 0x4d38b8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 37 | 0x4d38b8 | (unique, 0x1000005c, 8) = ptrsub((ram, 0xa82510, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (ram, 0xa82510, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4d38b8 | (unique, 0xe300, 8) = ptradd((unique, 0x1000005c, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000005c, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 39 | 0x4d38bc | (unique, 0x74900, 1) = (unique, 0x4a300, 1) + (unique, 0x10000012, 1) | (unique, 0x74900, 1) | (unique, 0x4a300, 1), (unique, 0x10000012, 1) | exact |
| 40 | 0x4d38c0 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 41 | 0x4d38c0 | (unique, 0x10000012, 1) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x10000012, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 42 | 0x4d38c0 | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0x4f, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0x4f, 4) | inferred |
| 43 | 0x4d38c0 | (unique, 0x1000006c, 8) = ptrsub((ram, 0xa82510, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (ram, 0xa82510, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4d38c0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000006c, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000006c, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 45 | 0x4d38c4 | if ((unique, 0x10000014, 1)) goto (ram, 0x4d38f4, 1) |  | (ram, 0x4d38f4, 1), (unique, 0x10000014, 1) | inferred |
| 46 | 0x4d38cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 47 | 0x4d38cc | (unique, 0x1000007c, 8) = ptrsub((ram, 0xa82510, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (ram, 0xa82510, 8), (const, 0x0, 8) | inferred |
| 48 | 0x4d38cc | (unique, 0xbc00, 8) = ptradd((unique, 0x1000007c, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000007c, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 49 | 0x4d38d0 | (unique, 0x31500, 1) = int_equal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 50 | 0x4d38d0 | if ((unique, 0x31500, 1)) goto (ram, 0x4d38e8, 1) |  | (ram, 0x4d38e8, 1), (unique, 0x31500, 1) | inferred |
| 51 | 0x4d38d0 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 52 | 0x4d38d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000008c, 8) | exact |
| 53 | 0x4d38d4 | (unique, 0x1000008c, 8) = ptrsub((ram, 0xa82510, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (ram, 0xa82510, 8), (const, 0x0, 8) | inferred |
| 54 | 0x4d38d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 55 | 0x4d38d8 | (unique, 0x10000094, 8) = ptrsub((ram, 0xa82510, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (ram, 0xa82510, 8), (const, 0x0, 8) | inferred |
| 56 | 0x4d38d8 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000094, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000094, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 57 | 0x4d38dc | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (register, 0x4050, 4) | exact |
| 58 | 0x4d38dc | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 59 | 0x4d38dc | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 60 | 0x4d38e0 | (register, 0x105, 1) = int_lessequal((register, 0x4040, 4), (unique, 0x23d00, 4)) | (register, 0x105, 1) | (register, 0x4040, 4), (unique, 0x23d00, 4) | inferred |
| 61 | 0x4d38e0 | (register, 0x108, 1) = int_notequal((unique, 0x23d00, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (unique, 0x23d00, 4), (register, 0x4040, 4) | inferred |
| 62 | 0x4d38e0 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 63 | 0x4d38e4 | if ((unique, 0x10000019, 1)) goto (ram, 0x4d38f4, 1) |  | (ram, 0x4d38f4, 1), (unique, 0x10000019, 1) | inferred |
| 64 | 0x4d38e4 | (unique, 0x10000019, 1) = bool_and((register, 0x105, 1), (register, 0x108, 1)) | (unique, 0x10000019, 1) | (register, 0x105, 1), (register, 0x108, 1) | inferred |
| 65 | 0x4d38f0 | (ram, 0x324570, 8)((const, 0xeb, 2), (const, 0x3f800000, 4)) |  | (ram, 0x324570, 8), (const, 0xeb, 2), (const, 0x3f800000, 4) | inferred |
| 66 | 0x4d38f0 | return  |  | (const, 0x0, 8) | inferred |
| 67 | 0x4d38f0 | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0x78, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0x78, 4) | inferred |
| 68 | 0x4d38f0 | (ram, 0xa82510, 8) = copy((ram, 0xa82510, 8)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8) | inferred |
| 69 | 0x4d38f4 | return  |  | (const, 0x0, 8) | inferred |
| 70 | 0x4d38f4 | (ram, 0xa82510, 8) = copy((ram, 0xa82510, 8)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8) | inferred |
| 71 | 0x4d38f4 | (ram, 0xa82510, 8) = phi((ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa82510, 8)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa82510, 8) | inferred |
| 72 | 0x4d38f4 | (ram, 0xa82510, 8) = copy((ram, 0xa82510, 8)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8) | inferred |
| 73 | 0x4d38f4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x4d386c\n0x4d387c"]
    BB1["Block 1\n0x4d3898\n0x4d3898"]
    BB2["Block 2\n0x4d38f4\n0x4d38f4"]
    BB3["Block 3\n0x4d389c\n0x4d389c"]
    BB4["Block 4\n0x4d3880\n0x4d3894"]
    BB5["Block 5\n0x4d38a0\n0x4d38b0"]
    BB6["Block 6\n0x4d38b4\n0x4d38c4"]
    BB7["Block 7\n0x4d38c8\n0x4d38d0"]
    BB8["Block 8\n0x4d38d4\n0x4d38e4"]
    BB9["Block 9\n0x4d38e8\n0x4d38f0"]
    BB10["Block 10\n0x4d38f4\n0x4d38f4"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB10
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d386c | 0x4d387c | 0 | 2 |
| 1 | 0x4d3898 | 0x4d3898 | 1 | 2 |
| 2 | 0x4d38f4 | 0x4d38f4 | 1 | 0 |
| 3 | 0x4d389c | 0x4d389c | 1 | 1 |
| 4 | 0x4d3880 | 0x4d3894 | 1 | 1 |
| 5 | 0x4d38a0 | 0x4d38b0 | 2 | 2 |
| 6 | 0x4d38b4 | 0x4d38c4 | 1 | 2 |
| 7 | 0x4d38c8 | 0x4d38d0 | 1 | 2 |
| 8 | 0x4d38d4 | 0x4d38e4 | 1 | 2 |
| 9 | 0x4d38e8 | 0x4d38f0 | 2 | 0 |
| 10 | 0x4d38f4 | 0x4d38f4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x4d386c\n0x4d387f"]
    BB1["Block 1\n0x4d3880\n0x4d3897"]
    BB2["Block 2\n0x4d3898\n0x4d389b"]
    BB3["Block 3\n0x4d389c\n0x4d389f"]
    BB4["Block 4\n0x4d38a0\n0x4d38b3"]
    BB5["Block 5\n0x4d38b4\n0x4d38c7"]
    BB6["Block 6\n0x4d38c8\n0x4d38d3"]
    BB7["Block 7\n0x4d38d4\n0x4d38e7"]
    BB8["Block 8\n0x4d38e8\n0x4d38f3"]
    BB9["Block 9\n0x4d38f4\n0x4d38f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d386c | 0x4d387f | 5 |
| 1 | 0x4d3880 | 0x4d3897 | 6 |
| 2 | 0x4d3898 | 0x4d389b | 1 |
| 3 | 0x4d389c | 0x4d389f | 1 |
| 4 | 0x4d38a0 | 0x4d38b3 | 5 |
| 5 | 0x4d38b4 | 0x4d38c7 | 5 |
| 6 | 0x4d38c8 | 0x4d38d3 | 3 |
| 7 | 0x4d38d4 | 0x4d38e7 | 5 |
| 8 | 0x4d38e8 | 0x4d38f3 | 3 |
| 9 | 0x4d38f4 | 0x4d38f7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 0 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Points | typedef Int32 sdword |
| parameter | Gang | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x324570, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    MakeEnemyGainInfluenceInZone["MakeEnemyGainInfluenceInZone"]
    IncrementStat_callee["IncrementStat"]
    MakeEnemyGainInfluenceInZone -->|"call"| IncrementStat_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IncrementStat` | `CStats` | `0x324570` | `0x4d38f0` | No | Yes | IncrementStat |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871e70` | — | — | INDIRECTION | No | Yes |
| `0x8b59f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CGangWars::MakeEnemyGainInfluenceInZone | CGangWars | DATA | Yes | Yes |

## Class Context: `CGangWars`

```mermaid
classDiagram
    class CGangWars {
        undefined ?
        GangWarFightingGoingOn()
        TellStreamingWhichGangsAreNeeded()
        AddKillToProvocation()
        GangWarGoingOn()
        Load()
    }
    note "No inheritance relations found"
```

