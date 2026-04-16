# Function: `StrengthenPlayerInfluenceInZone`

> **Qualified Name:** `CGangWars::StrengthenPlayerInfluenceInZone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d38f8` |
| **Signature** | `void StrengthenPlayerInfluenceInZone(Int32 Amount)` |
| **Return Type** | `void` |
| **Namespace** | `CGangWars` |
| **Class** | `CGangWars` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x4d38f8` .. `0x4d3983` |

## Function Metadata

**Comment:**

gangwars.cpp:1418
DWARF DIE: 574110
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d38f8
 * Qualified namespace: CGangWars
 * Class / struct (namespace): CGangWars
 * Signature: void StrengthenPlayerInfluenceInZone(Int32 Amount)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IncrementStat @ 0x324570 | CStats
 * TYPE: int | int
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: byte | byte
 */

/* gangwars.cpp:1418
   DWARF DIE: 574110
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CGangWars::StrengthenPlayerInfluenceInZone(Int32 Amount)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  bool bVar4;
  uint uVar5;
  
                    /* Unresolved local var: bool bPlayerControlsZoneInitially@[???] */
                    /* Begin: inline bool DoesPlayerControlThisZone(CZoneInfo * pZoneInfo) */
  bVar3 = pZoneInfoToFightOver->aGangStrengths[1];
  uVar5 = (uint)bVar3;
  if ((bVar3 == 0) ||
     (uVar1 = (uint)pZoneInfoToFightOver->aGangStrengths[2] +
              (uint)pZoneInfoToFightOver->aGangStrengths[0], bVar3 <= uVar1 && uVar1 != uVar5)) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  if (uVar5 < 0x37) {
    iVar2 = uVar5 + Amount;
    if (0x36 < iVar2) {
      iVar2 = 0x37;
    }
    pZoneInfoToFightOver->aGangStrengths[1] = (UInt8)iVar2;
  }
  if (!bVar4) {
                    /* Begin: inline bool DoesPlayerControlThisZone(CZoneInfo * pZoneInfo) */
    bVar3 = pZoneInfoToFightOver->aGangStrengths[1];
    if ((bVar3 != 0) &&
       (uVar5 = (uint)pZoneInfoToFightOver->aGangStrengths[2] +
                (uint)pZoneInfoToFightOver->aGangStrengths[0], uVar5 < bVar3 || uVar5 == bVar3)) {
      CStats::IncrementStat(0xea,1.0);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d3904` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x4d3904` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4d3904` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000028, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x4d3908` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x4d3908` | **CBRANCH** | `` | `(ram, 0x4d3920, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4d3908` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x4d3908` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 7 | `0x4d390c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000038, 8)` | Load value from memory address |
| 8 | `0x4d390c` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4d3910` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x4d3910` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4d3910` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000040, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x4d3914` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4060, 4), (register, 0x4058, 4)` | Integer addition |
| 13 | `0x4d3914` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x4d3914` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 15 | `0x4d3918` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4050, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 16 | `0x4d3918` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23d00, 4), (register, 0x4050, 4)` | Integer inequality comparison (!=) |
| 17 | `0x4d391c` | **CBRANCH** | `` | `(ram, 0x4d3968, 1), (unique, 0x1000001d, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4d391c` | **BOOL_AND** | `(unique, 0x1000001d, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean AND |
| 19 | `0x4d3920` | **COPY** | `(unique, 0x10000024, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 20 | `0x4d3928` | **INT_LESS** | `(unique, 0x10000088, 1)` | `(register, 0x4050, 4), (const, 0x37, 4)` | Unsigned integer less-than (<) |
| 21 | `0x4d3928` | **CBRANCH** | `` | `(ram, 0x4d3940, 1), (unique, 0x10000088, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4d3928` | **MULTIEQUAL** | `(unique, 0x10000089, 1)` | `(unique, 0x10000024, 1), (unique, 0x10000022, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x4d392c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4050, 4), (register, 0x4000, 4)` | Integer addition |
| 24 | `0x4d3938` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x36, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 25 | `0x4d3938` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x4d3938` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x37, 4)` | Direct copy/assignment of a value |
| 27 | `0x4d3938` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x23d00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x4d393c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 29 | `0x4d393c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 30 | `0x4d393c` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4d393c` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4d393c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x4d3940` | **CBRANCH** | `` | `(ram, 0x4d3964, 1), (unique, 0x10000025, 1)` | Conditional branch based on boolean condition |
| 34 | `0x4d3940` | **BOOL_NEGATE** | `(unique, 0x10000025, 1)` | `(unique, 0x10000089, 1)` | Boolean NOT (logical negation) |
| 35 | `0x4d3940` | **MULTIEQUAL** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (ram, 0xa82510, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x4d3948` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x4d3948` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4d3948` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x4d394c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 40 | `0x4d394c` | **CBRANCH** | `` | `(ram, 0x4d3964, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 41 | `0x4d394c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 42 | `0x4d3950` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000070, 8)` | Load value from memory address |
| 43 | `0x4d3950` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4d3954` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 45 | `0x4d3954` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4d3954` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000078, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x4d3958` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Integer addition |
| 48 | `0x4d3958` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 49 | `0x4d3958` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 50 | `0x4d395c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 51 | `0x4d395c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23d00, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 52 | `0x4d395c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 53 | `0x4d3960` | **BOOL_OR** | `(unique, 0x2000, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean OR |
| 54 | `0x4d3960` | **CBRANCH** | `` | `(ram, 0x4d3978, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 55 | `0x4d3964` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 56 | `0x4d3964` | **COPY** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8)` | Direct copy/assignment of a value |
| 57 | `0x4d3968` | **COPY** | `(unique, 0x10000022, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 58 | `0x4d3980` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0xea, 2), (const, 0x3f800000, 4)` | Direct function call |
| 59 | `0x4d3980` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 60 | `0x4d3980` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4d3980` | **COPY** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8)` | Direct copy/assignment of a value |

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
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_AND | Boolean AND |
| COPY | Direct copy/assignment of a value |
| INT_LESS | Unsigned integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BOOL_OR | Boolean OR |
| RETURN | Return from current function |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 53 | 182 | 129 |
| iVar2 | (unique, 0x3b200, 4) | ? | — | 182 | 188 | 6 |
| iVar2 | (unique, 0x3b200, 4) | ? | — | 71 | 182 | 111 |
| Amount | (register, 0x4000, 4) | ? | — | 53 | 53 | 0 |
| uVar1 | (unique, 0x23d00, 4) | ? | — | 19 | 27 | 8 |
| bVar4 | (unique, 0x10000022, 1) | ? | — | 314 | 338 | 24 |
| bVar4 | (unique, 0x10000024, 1) | ? | — | 316 | 338 | 22 |
| bVar4 | (unique, 0x10000089, 1) | ? | — | 317 | 338 | 21 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 6 | 294 | 288 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 84 | 238 | 154 |
| uVar5 | (unique, 0x23d00, 4) | ? | — | 97 | 105 | 8 |
| uVar5 | (register, 0x4050, 4) | ? | — | 27 | 294 | 267 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Amount | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (unique, 0x3b200, 4) | 0x4d3938 | SUBPIECE@0x4d393c |
| bVar4 | (unique, 0x10000089, 1) | 0x4d3928 | BOOL_NEGATE@0x4d3940 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 30

## Decompiler AST

Nodes: 138 | Edges: 137

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d38f8 | — |
| block_1 | BlockNode | B1 | 0x4d390c | — |
| block_2 | BlockNode | B2 | 0x4d3920 | — |
| block_3 | BlockNode | B3 | 0x4d3968 | — |
| block_4 | BlockNode | B4 | 0x4d3928 | — |
| block_5 | BlockNode | B5 | 0x4d392c | — |
| block_6 | BlockNode | B6 | 0x4d3938 | — |
| block_7 | BlockNode | B7 | 0x4d3938 | — |
| block_8 | BlockNode | B8 | 0x4d3940 | — |
| block_9 | BlockNode | B9 | 0x4d3944 | — |
| block_10 | BlockNode | B10 | 0x4d3950 | — |
| block_11 | BlockNode | B11 | 0x4d3978 | — |
| block_12 | BlockNode | B12 | 0x4d3964 | — |
| stmt_0 | StmtNode | load | 0x4d3904 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4d3904 | 1 |
| expr_3 | ExprNode | (unique, 0x10000028, 8) (ram, 0xa82510, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4d3904 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000028, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d3908 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4d3908 | 4 |
| expr_9 | ExprNode | None (ram, 0x4d3920, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4d3908 | 5 |
| expr_11 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4d3908 | 6 |
| expr_13 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_14 | StmtNode | load | 0x4d390c | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000038, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4d390c | 8 |
| expr_17 | ExprNode | (unique, 0x10000038, 8) (ram, 0xa82510, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x4d3910 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4d3910 | 10 |
| expr_21 | ExprNode | (unique, 0x10000040, 8) (ram, 0xa82510, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4d3910 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000040, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4d3914 | 12 |
| expr_25 | ExprNode | (unique, 0x23d00, 4) (register, 0x4060, 4), (register, 0x4058, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4d3914 | 13 |
| expr_27 | ExprNode | (register, 0x4058, 4) (unique, 0x4a100, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4d3914 | 14 |
| expr_29 | ExprNode | (register, 0x4060, 4) (unique, 0x4a100, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4d3918 | 15 |
| expr_31 | ExprNode | (register, 0x105, 1) (register, 0x4050, 4), (unique, 0x23d00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4d3918 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x23d00, 4), (register, 0x4050, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x4d391c | 17 |
| expr_35 | ExprNode | None (ram, 0x4d3968, 1), (unique, 0x1000001d, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4d391c | 18 |
| expr_37 | ExprNode | (unique, 0x1000001d, 1) (register, 0x105, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4d3920 | 19 |
| expr_39 | ExprNode | (unique, 0x10000024, 1) (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4d3928 | 20 |
| expr_41 | ExprNode | (unique, 0x10000088, 1) (register, 0x4050, 4), (const, 0x37, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x4d3928 | 21 |
| expr_43 | ExprNode | None (ram, 0x4d3940, 1), (unique, 0x10000088, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4d3928 | 22 |
| expr_45 | ExprNode | (unique, 0x10000089, 1) (unique, 0x10000024, 1), (unique, 0x10000022, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4d392c | 23 |
| expr_47 | ExprNode | (unique, 0x23d00, 4) (register, 0x4050, 4), (register, 0x4000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4d3938 | 24 |
| expr_49 | ExprNode | (unique, 0x3d00, 1) (const, 0x36, 4), (unique, 0x23d00, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x4d3938 | 25 |
| expr_51 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4d3938 | 26 |
| expr_53 | ExprNode | (unique, 0x3b200, 4) (const, 0x37, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4d3938 | 27 |
| expr_55 | ExprNode | (unique, 0x3b200, 4) (unique, 0x23d00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_56 | StmtNode | store | 0x4d393c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x4d393c | 29 |
| expr_59 | ExprNode | (unique, 0x74700, 1) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4d393c | 30 |
| expr_61 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (const, 0x4b, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4d393c | 31 |
| expr_63 | ExprNode | (unique, 0x10000050, 8) (ram, 0xa82510, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4d393c | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x4d3940 | 33 |
| expr_67 | ExprNode | None (ram, 0x4d3964, 1), (unique, 0x10000025, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4d3940 | 34 |
| expr_69 | ExprNode | (unique, 0x10000025, 1) (unique, 0x10000089, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x4d3940 | 35 |
| expr_71 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (ram, 0xa82510, 8) | — | — |
| stmt_72 | StmtNode | load | 0x4d3948 | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4d3948 | 37 |
| expr_75 | ExprNode | (unique, 0x10000060, 8) (ram, 0xa82510, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4d3948 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000060, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4d394c | 39 |
| expr_79 | ExprNode | (unique, 0x31500, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x4d394c | 40 |
| expr_81 | ExprNode | None (ram, 0x4d3964, 1), (unique, 0x31500, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x4d394c | 41 |
| expr_83 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_84 | StmtNode | load | 0x4d3950 | 42 |
| expr_85 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000070, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4d3950 | 43 |
| expr_87 | ExprNode | (unique, 0x10000070, 8) (ram, 0xa82510, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | load | 0x4d3954 | 44 |
| expr_89 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4d3954 | 45 |
| expr_91 | ExprNode | (unique, 0x10000078, 8) (ram, 0xa82510, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4d3954 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000078, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4d3958 | 47 |
| expr_95 | ExprNode | (unique, 0x23d00, 4) (register, 0x4048, 4), (register, 0x4050, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4d3958 | 48 |
| expr_97 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x4d3958 | 49 |
| expr_99 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x4d395c | 50 |
| expr_101 | ExprNode | (register, 0x105, 1) (unique, 0x23d00, 4), (register, 0x4040, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4d395c | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (unique, 0x23d00, 4), (register, 0x4040, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4d395c | 52 |
| expr_105 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x4d3960 | 53 |
| expr_107 | ExprNode | (unique, 0x2000, 1) (register, 0x105, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | branch | 0x4d3960 | 54 |
| expr_109 | ExprNode | None (ram, 0x4d3978, 1), (unique, 0x2000, 1) | — | — |
| stmt_110 | StmtNode | return | 0x4d3964 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4d3964 | 56 |
| expr_113 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4d3968 | 57 |
| expr_115 | ExprNode | (unique, 0x10000022, 1) (const, 0x1, 1) | — | — |
| stmt_116 | StmtNode | call | 0x4d3980 | 58 |
| expr_117 | ExprNode | None (ram, 0x324570, 8), (const, 0xea, 2), (const, 0x3f800000, 4) | — | — |
| stmt_118 | StmtNode | return | 0x4d3980 | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4d3980 | 60 |
| expr_121 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (const, 0x79, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4d3980 | 61 |
| expr_123 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d3904 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x4d3904 | (unique, 0x10000028, 8) = ptrsub((ram, 0xa82510, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (ram, 0xa82510, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4d3904 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000028, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000028, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 3 | 0x4d3908 | (unique, 0x31500, 1) = int_equal((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 4 | 0x4d3908 | if ((unique, 0x31500, 1)) goto (ram, 0x4d3920, 1) |  | (ram, 0x4d3920, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x4d3908 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 6 | 0x4d3908 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 7 | 0x4d390c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000038, 8) | exact |
| 8 | 0x4d390c | (unique, 0x10000038, 8) = ptrsub((ram, 0xa82510, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (ram, 0xa82510, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4d3910 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x4d3910 | (unique, 0x10000040, 8) = ptrsub((ram, 0xa82510, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (ram, 0xa82510, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4d3910 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000040, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000040, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 12 | 0x4d3914 | (unique, 0x23d00, 4) = (register, 0x4060, 4) + (register, 0x4058, 4) | (unique, 0x23d00, 4) | (register, 0x4060, 4), (register, 0x4058, 4) | exact |
| 13 | 0x4d3914 | (register, 0x4058, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 4) | (unique, 0x4a100, 1) | inferred |
| 14 | 0x4d3914 | (register, 0x4060, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 4) | (unique, 0x4a100, 1) | inferred |
| 15 | 0x4d3918 | (register, 0x105, 1) = int_lessequal((register, 0x4050, 4), (unique, 0x23d00, 4)) | (register, 0x105, 1) | (register, 0x4050, 4), (unique, 0x23d00, 4) | inferred |
| 16 | 0x4d3918 | (register, 0x108, 1) = int_notequal((unique, 0x23d00, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (unique, 0x23d00, 4), (register, 0x4050, 4) | inferred |
| 17 | 0x4d391c | if ((unique, 0x1000001d, 1)) goto (ram, 0x4d3968, 1) |  | (ram, 0x4d3968, 1), (unique, 0x1000001d, 1) | inferred |
| 18 | 0x4d391c | (unique, 0x1000001d, 1) = bool_and((register, 0x105, 1), (register, 0x108, 1)) | (unique, 0x1000001d, 1) | (register, 0x105, 1), (register, 0x108, 1) | inferred |
| 19 | 0x4d3920 | (unique, 0x10000024, 1) = copy((const, 0x0, 1)) | (unique, 0x10000024, 1) | (const, 0x0, 1) | inferred |
| 20 | 0x4d3928 | (unique, 0x10000088, 1) = int_less((register, 0x4050, 4), (const, 0x37, 4)) | (unique, 0x10000088, 1) | (register, 0x4050, 4), (const, 0x37, 4) | inferred |
| 21 | 0x4d3928 | if ((unique, 0x10000088, 1)) goto (ram, 0x4d3940, 1) |  | (ram, 0x4d3940, 1), (unique, 0x10000088, 1) | inferred |
| 22 | 0x4d3928 | (unique, 0x10000089, 1) = phi((unique, 0x10000024, 1), (unique, 0x10000022, 1)) | (unique, 0x10000089, 1) | (unique, 0x10000024, 1), (unique, 0x10000022, 1) | inferred |
| 23 | 0x4d392c | (unique, 0x23d00, 4) = (register, 0x4050, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (register, 0x4050, 4), (register, 0x4000, 4) | exact |
| 24 | 0x4d3938 | (unique, 0x3d00, 1) = int_sless((const, 0x36, 4), (unique, 0x23d00, 4)) | (unique, 0x3d00, 1) | (const, 0x36, 4), (unique, 0x23d00, 4) | inferred |
| 25 | 0x4d3938 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 26 | 0x4d3938 | (unique, 0x3b200, 4) = copy((const, 0x37, 4)) | (unique, 0x3b200, 4) | (const, 0x37, 4) | inferred |
| 27 | 0x4d3938 | (unique, 0x3b200, 4) = phi((unique, 0x23d00, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x23d00, 4), (unique, 0x3b200, 4) | inferred |
| 28 | 0x4d393c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 29 | 0x4d393c | (unique, 0x74700, 1) = subpiece((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 30 | 0x4d393c | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0x4b, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0x4b, 4) | inferred |
| 31 | 0x4d393c | (unique, 0x10000050, 8) = ptrsub((ram, 0xa82510, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (ram, 0xa82510, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4d393c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 33 | 0x4d3940 | if ((unique, 0x10000025, 1)) goto (ram, 0x4d3964, 1) |  | (ram, 0x4d3964, 1), (unique, 0x10000025, 1) | inferred |
| 34 | 0x4d3940 | (unique, 0x10000025, 1) = bool_negate((unique, 0x10000089, 1)) | (unique, 0x10000025, 1) | (unique, 0x10000089, 1) | inferred |
| 35 | 0x4d3940 | (ram, 0xa82510, 8) = phi((ram, 0xa82510, 8), (ram, 0xa82510, 8)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (ram, 0xa82510, 8) | inferred |
| 36 | 0x4d3948 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x4d3948 | (unique, 0x10000060, 8) = ptrsub((ram, 0xa82510, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (ram, 0xa82510, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4d3948 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000060, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000060, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 39 | 0x4d394c | (unique, 0x31500, 1) = int_notequal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 40 | 0x4d394c | if ((unique, 0x31500, 1)) goto (ram, 0x4d3964, 1) |  | (ram, 0x4d3964, 1), (unique, 0x31500, 1) | inferred |
| 41 | 0x4d394c | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 42 | 0x4d3950 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000070, 8) | exact |
| 43 | 0x4d3950 | (unique, 0x10000070, 8) = ptrsub((ram, 0xa82510, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (ram, 0xa82510, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4d3954 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 45 | 0x4d3954 | (unique, 0x10000078, 8) = ptrsub((ram, 0xa82510, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (ram, 0xa82510, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4d3954 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000078, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000078, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 47 | 0x4d3958 | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (register, 0x4050, 4) | exact |
| 48 | 0x4d3958 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 49 | 0x4d3958 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 50 | 0x4d395c | (register, 0x105, 1) = int_less((unique, 0x23d00, 4), (register, 0x4040, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (register, 0x4040, 4) | inferred |
| 51 | 0x4d395c | (register, 0x108, 1) = int_equal((unique, 0x23d00, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (unique, 0x23d00, 4), (register, 0x4040, 4) | inferred |
| 52 | 0x4d395c | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 53 | 0x4d3960 | (unique, 0x2000, 1) = bool_or((register, 0x105, 1), (register, 0x108, 1)) | (unique, 0x2000, 1) | (register, 0x105, 1), (register, 0x108, 1) | inferred |
| 54 | 0x4d3960 | if ((unique, 0x2000, 1)) goto (ram, 0x4d3978, 1) |  | (ram, 0x4d3978, 1), (unique, 0x2000, 1) | inferred |
| 55 | 0x4d3964 | return  |  | (const, 0x0, 8) | inferred |
| 56 | 0x4d3964 | (ram, 0xa82510, 8) = copy((ram, 0xa82510, 8)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8) | inferred |
| 57 | 0x4d3968 | (unique, 0x10000022, 1) = copy((const, 0x1, 1)) | (unique, 0x10000022, 1) | (const, 0x1, 1) | inferred |
| 58 | 0x4d3980 | (ram, 0x324570, 8)((const, 0xea, 2), (const, 0x3f800000, 4)) |  | (ram, 0x324570, 8), (const, 0xea, 2), (const, 0x3f800000, 4) | inferred |
| 59 | 0x4d3980 | return  |  | (const, 0x0, 8) | inferred |
| 60 | 0x4d3980 | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0x79, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0x79, 4) | inferred |
| 61 | 0x4d3980 | (ram, 0xa82510, 8) = copy((ram, 0xa82510, 8)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x4d38f8\n0x4d3908"]
    BB1["Block 1\n0x4d390c\n0x4d391c"]
    BB2["Block 2\n0x4d3920\n0x4d3928"]
    BB3["Block 3\n0x4d3968\n0x4d3970"]
    BB4["Block 4\n0x4d3928\n0x4d3928"]
    BB5["Block 5\n0x4d392c\n0x4d3938"]
    BB6["Block 6\n0x4d3938\n0x4d3938"]
    BB7["Block 7\n0x4d3938\n0x4d393c"]
    BB8["Block 8\n0x4d3940\n0x4d3940"]
    BB9["Block 9\n0x4d3944\n0x4d394c"]
    BB10["Block 10\n0x4d3950\n0x4d3960"]
    BB11["Block 11\n0x4d3978\n0x4d3980"]
    BB12["Block 12\n0x4d3964\n0x4d3964"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d38f8 | 0x4d3908 | 0 | 2 |
| 1 | 0x4d390c | 0x4d391c | 1 | 2 |
| 2 | 0x4d3920 | 0x4d3928 | 2 | 1 |
| 3 | 0x4d3968 | 0x4d3970 | 1 | 1 |
| 4 | 0x4d3928 | 0x4d3928 | 2 | 2 |
| 5 | 0x4d392c | 0x4d3938 | 1 | 2 |
| 6 | 0x4d3938 | 0x4d3938 | 1 | 1 |
| 7 | 0x4d3938 | 0x4d393c | 2 | 1 |
| 8 | 0x4d3940 | 0x4d3940 | 2 | 2 |
| 9 | 0x4d3944 | 0x4d394c | 1 | 2 |
| 10 | 0x4d3950 | 0x4d3960 | 1 | 2 |
| 11 | 0x4d3978 | 0x4d3980 | 1 | 0 |
| 12 | 0x4d3964 | 0x4d3964 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4d38f8\n0x4d390b"]
    BB1["Block 1\n0x4d390c\n0x4d391f"]
    BB2["Block 2\n0x4d3920\n0x4d392b"]
    BB3["Block 3\n0x4d392c\n0x4d393f"]
    BB4["Block 4\n0x4d3940\n0x4d3943"]
    BB5["Block 5\n0x4d3944\n0x4d394f"]
    BB6["Block 6\n0x4d3950\n0x4d3963"]
    BB7["Block 7\n0x4d3964\n0x4d3967"]
    BB8["Block 8\n0x4d3968\n0x4d3973"]
    BB9["Block 9\n0x4d3974\n0x4d3977"]
    BB10["Block 10\n0x4d3978\n0x4d3983"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB3
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d38f8 | 0x4d390b | 5 |
| 1 | 0x4d390c | 0x4d391f | 5 |
| 2 | 0x4d3920 | 0x4d392b | 3 |
| 3 | 0x4d392c | 0x4d393f | 5 |
| 4 | 0x4d3940 | 0x4d3943 | 1 |
| 5 | 0x4d3944 | 0x4d394f | 3 |
| 6 | 0x4d3950 | 0x4d3963 | 5 |
| 7 | 0x4d3964 | 0x4d3967 | 1 |
| 8 | 0x4d3968 | 0x4d3973 | 3 |
| 9 | 0x4d3974 | 0x4d3977 | 1 |
| 10 | 0x4d3978 | 0x4d3983 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 8 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Amount | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x324570, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StrengthenPlayerInfluenceInZone["StrengthenPlayerInfluenceInZone"]
    IncrementStat_callee["IncrementStat"]
    StrengthenPlayerInfluenceInZone -->|"call"| IncrementStat_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IncrementStat` | `CStats` | `0x324570` | `0x4d3980` | No | Yes | IncrementStat |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871e78` | — | — | INDIRECTION | No | Yes |
| `0x8b5a10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CGangWars::StrengthenPlayerInfluenceInZone | CGangWars | DATA | Yes | Yes |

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

