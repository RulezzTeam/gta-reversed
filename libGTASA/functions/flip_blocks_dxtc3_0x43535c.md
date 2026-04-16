# Function: `flip_blocks_dxtc3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43535c` |
| **Signature** | `void flip_blocks_dxtc3(DXTColBlock * line, NvS32 numBlocks)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x43535c` .. `0x4353b3` |

## Function Metadata

**Comment:**

nv_hhdds.cpp:134
DWARF DIE: 252256
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43535c
 * Signature: void flip_blocks_dxtc3(DXTColBlock * line, NvS32 numBlocks)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: DXTColBlock * | DXTColBlock
 * TYPE: typedef NvS32 sdword | typedef NvS32 sdword
 * TYPE: typedef NvU16 word | typedef NvU16 word
 * TYPE: typedef NvU8 uchar | typedef NvU8 uchar
 */

/* nv_hhdds.cpp:134
   DWARF DIE: 252256
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void flip_blocks_dxtc3(DXTColBlock *line,NvS32 numBlocks)

{
  NvU8 NVar1;
  NvU8 NVar2;
  NvU8 NVar3;
  NvU16 NVar4;
  NvU16 NVar5;
  NvU16 NVar6;
  
                    /* Unresolved local var: DXTColBlock * curblock@[DW_OP_reg0(x0)]
                       Unresolved local var: NvS32 i@[???]
                       Unresolved local var: DXT3AlphaBlock * alphablock@[???] */
  if (0 < numBlocks) {
    do {
                    /* Begin: inline void NvSwapShort(NvU16 * a, NvU16 * b) */
      NVar4 = line->col0;
                    /* Begin: inline void NvSwapShort(NvU16 * a, NvU16 * b) */
      NVar5 = *(NvU16 *)line->row;
      numBlocks = numBlocks + -1;
      line->col0 = *(NvU16 *)(line->row + 2);
      NVar6 = line->col1;
      *(NvU16 *)(line->row + 2) = NVar4;
                    /* Begin: inline void NvSwapChar(NvU8 * a, NvU8 * b) */
      NVar1 = line[1].row[3];
      line->col1 = NVar5;
      NVar2 = line[1].row[0];
      *(NvU16 *)line->row = NVar6;
                    /* Begin: inline void NvSwapChar(NvU8 * a, NvU8 * b) */
      NVar3 = line[1].row[2];
      line[1].row[0] = NVar1;
      NVar1 = line[1].row[1];
      line[1].row[3] = NVar2;
      line[1].row[1] = NVar3;
      line[1].row[2] = NVar1;
      line = line + 2;
    } while (numBlocks != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x435360` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 1 | `0x435360` | **CBRANCH** | `` | `(ram, 0x4353b0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x435364` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000111, 8)` | Load value from memory address |
| 3 | `0x435364` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x435364` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x435364` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x435364` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000009, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x435364` | **CAST** | `(unique, 0x10000111, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 8 | `0x435368` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000019, 8)` | Load value from memory address |
| 9 | `0x435368` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x43536c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000119, 8)` | Load value from memory address |
| 11 | `0x43536c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x43536c` | **CAST** | `(unique, 0x10000119, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 13 | `0x435370` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0xffffffff, 4)` | Integer addition |
| 14 | `0x435374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000029, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 15 | `0x435374` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x435378` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 17 | `0x435378` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x43537c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000121, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 19 | `0x43537c` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x43537c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000039, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x43537c` | **CAST** | `(unique, 0x10000121, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 22 | `0x435380` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x435380` | **PTRADD** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x435380` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(unique, 0x10000049, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x435380` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000051, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x435384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 27 | `0x435384` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x435388` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x435388` | **PTRADD** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x435388` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000069, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x43538c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000129, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 32 | `0x43538c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x43538c` | **CAST** | `(unique, 0x10000129, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 34 | `0x435390` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 35 | `0x435390` | **PTRADD** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x435390` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(unique, 0x10000081, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x435390` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000089, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x435394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 39 | `0x435394` | **PTRADD** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x435394` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000099, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x435398` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 42 | `0x435398` | **PTRADD** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x435398` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(unique, 0x100000a9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x435398` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000b1, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x43539c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 46 | `0x43539c` | **PTRADD** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x43539c` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(unique, 0x100000c1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x43539c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c9, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x4353a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 50 | `0x4353a0` | **PTRADD** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x4353a0` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0x100000d9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4353a0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e1, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x4353a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 54 | `0x4353a4` | **PTRADD** | `(unique, 0x100000f1, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x4353a4` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0x100000f1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4353a4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f9, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x4353a8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x4353ac` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 59 | `0x4353ac` | **CBRANCH** | `` | `(ram, 0x435364, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 60 | `0x4353b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| line | (unique, 0x23700, 8) | ? | — | 112 | 198 | 86 |
| line | (register, 0x4000, 8) | ? | — | 112 | 198 | 86 |
| line | (register, 0x4000, 8) | ? | — | 112 | 112 | 0 |
| numBlocks | (unique, 0x78c00, 4) | ? | — | 21 | 138 | 117 |
| numBlocks | (register, 0x4008, 4) | ? | — | 21 | 138 | 117 |
| numBlocks | (register, 0x4008, 4) | ? | — | 10 | 138 | 128 |
| NVar4 | (unique, 0x4a500, 2) | ? | — | 16 | 31 | 15 |
| NVar3 | (unique, 0x4a100, 1) | ? | — | 45 | 58 | 13 |
| NVar2 | (unique, 0x4a100, 1) | ? | — | 39 | 55 | 16 |
| NVar1 | (unique, 0x4a100, 1) | ? | — | 33 | 49 | 16 |
| NVar1 | (unique, 0x4a100, 1) | ? | — | 51 | 61 | 10 |
| NVar6 | (unique, 0x4a500, 2) | ? | — | 27 | 43 | 16 |
| NVar5 | (unique, 0x4a500, 2) | ? | — | 19 | 37 | 18 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| line | DXTColBlock * | 3 |
| numBlocks | typedef NvS32 sdword | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| line | (register, 0x4000, 8) | 0x435364 | PTRSUB@0x435364, PTRSUB@0x435368, PTRSUB@0x43536c, PTRSUB@0x435374, PTRSUB@0x435378, PT... |
| numBlocks | (register, 0x4008, 4) | 0x435364 | INT_ADD@0x435370 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 42

## Decompiler AST

Nodes: 126 | Edges: 125

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43535c | — |
| block_1 | BlockNode | B1 | 0x435364 | — |
| block_2 | BlockNode | B2 | 0x4353b0 | — |
| stmt_0 | StmtNode | assignment | 0x435360 | 0 |
| expr_1 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x435360 | 1 |
| expr_3 | ExprNode | None (ram, 0x4353b0, 1), (unique, 0x2400, 1) | — | — |
| stmt_4 | StmtNode | load | 0x435364 | 2 |
| expr_5 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000111, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x435364 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x435364 | 4 |
| expr_9 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (unique, 0x78c00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x435364 | 5 |
| expr_11 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x435364 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000009, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x435364 | 7 |
| expr_15 | ExprNode | (unique, 0x10000111, 8) (unique, 0xbe00, 8) | — | — |
| stmt_16 | StmtNode | load | 0x435368 | 8 |
| expr_17 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000019, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x435368 | 9 |
| expr_19 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x43536c | 10 |
| expr_21 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000119, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x43536c | 11 |
| expr_23 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x43536c | 12 |
| expr_25 | ExprNode | (unique, 0x10000119, 8) (unique, 0xbe00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x435370 | 13 |
| expr_27 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0xffffffff, 4) | — | — |
| stmt_28 | StmtNode | store | 0x435374 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000029, 8), (unique, 0x4a500, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x435374 | 15 |
| expr_31 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x435378 | 16 |
| expr_33 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x435378 | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_36 | StmtNode | store | 0x43537c | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000121, 8), (unique, 0x4a500, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x43537c | 19 |
| expr_39 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x43537c | 20 |
| expr_41 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000039, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x43537c | 21 |
| expr_43 | ExprNode | (unique, 0x10000121, 8) (unique, 0xbe00, 8) | — | — |
| stmt_44 | StmtNode | load | 0x435380 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x435380 | 23 |
| expr_47 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x435380 | 24 |
| expr_49 | ExprNode | (unique, 0x10000051, 8) (unique, 0x10000049, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x435380 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000051, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | store | 0x435384 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x435384 | 27 |
| expr_55 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_56 | StmtNode | load | 0x435388 | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x435388 | 29 |
| expr_59 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x435388 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000069, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | store | 0x43538c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000129, 8), (unique, 0x4a500, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x43538c | 32 |
| expr_65 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x43538c | 33 |
| expr_67 | ExprNode | (unique, 0x10000129, 8) (unique, 0xbe00, 8) | — | — |
| stmt_68 | StmtNode | load | 0x435390 | 34 |
| expr_69 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x435390 | 35 |
| expr_71 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x435390 | 36 |
| expr_73 | ExprNode | (unique, 0x10000089, 8) (unique, 0x10000081, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x435390 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000089, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | store | 0x435394 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x435394 | 39 |
| expr_79 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x435394 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000099, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | load | 0x435398 | 41 |
| expr_83 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x435398 | 42 |
| expr_85 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x435398 | 43 |
| expr_87 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x100000a9, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x435398 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000b1, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_90 | StmtNode | store | 0x43539c | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x43539c | 46 |
| expr_93 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x43539c | 47 |
| expr_95 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x100000c1, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x43539c | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c9, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_98 | StmtNode | store | 0x4353a0 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x4353a0 | 50 |
| expr_101 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4353a0 | 51 |
| expr_103 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x100000d9, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4353a0 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e1, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_106 | StmtNode | store | 0x4353a4 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x4353a4 | 54 |
| expr_109 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4353a4 | 55 |
| expr_111 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x100000f1, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4353a4 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f9, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4353a8 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4353ac | 58 |
| expr_117 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x4353ac | 59 |
| expr_119 | ExprNode | None (ram, 0x435364, 1), (unique, 0x31300, 1) | — | — |
| stmt_120 | StmtNode | return | 0x4353b0 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x435360 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4008, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4008, 4) | inferred |
| 1 | 0x435360 | if ((unique, 0x2400, 1)) goto (ram, 0x4353b0, 1) |  | (ram, 0x4353b0, 1), (unique, 0x2400, 1) | inferred |
| 2 | 0x435364 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000111, 8) | exact |
| 3 | 0x435364 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x435364 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (unique, 0x78c00, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (unique, 0x78c00, 4) | inferred |
| 5 | 0x435364 | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 6 | 0x435364 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000009, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000009, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 7 | 0x435364 | (unique, 0x10000111, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000111, 8) | (unique, 0xbe00, 8) | inferred |
| 8 | 0x435368 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000019, 8) | exact |
| 9 | 0x435368 | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x43536c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000119, 8) | exact |
| 11 | 0x43536c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 12 | 0x43536c | (unique, 0x10000119, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000119, 8) | (unique, 0xbe00, 8) | inferred |
| 13 | 0x435370 | (unique, 0x78c00, 4) = (register, 0x4008, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0xffffffff, 4) | exact |
| 14 | 0x435374 | *((unique, 0x10000029, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x10000029, 8), (unique, 0x4a500, 2) | exact |
| 15 | 0x435374 | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x435378 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 17 | 0x435378 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 18 | 0x43537c | *((unique, 0x10000121, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x10000121, 8), (unique, 0x4a500, 2) | exact |
| 19 | 0x43537c | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 20 | 0x43537c | (unique, 0xbe00, 8) = ptradd((unique, 0x10000039, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000039, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 21 | 0x43537c | (unique, 0x10000121, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000121, 8) | (unique, 0xbe00, 8) | inferred |
| 22 | 0x435380 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x435380 | (unique, 0x10000049, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 24 | 0x435380 | (unique, 0x10000051, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x4, 8)) | (unique, 0x10000051, 8) | (unique, 0x10000049, 8), (const, 0x4, 8) | inferred |
| 25 | 0x435380 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000051, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000051, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 26 | 0x435384 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 27 | 0x435384 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 28 | 0x435388 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x435388 | (unique, 0x10000069, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 30 | 0x435388 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000069, 8), (const, 0x4, 8) | inferred |
| 31 | 0x43538c | *((unique, 0x10000129, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x10000129, 8), (unique, 0x4a500, 2) | exact |
| 32 | 0x43538c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 33 | 0x43538c | (unique, 0x10000129, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000129, 8) | (unique, 0xbe00, 8) | inferred |
| 34 | 0x435390 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 35 | 0x435390 | (unique, 0x10000081, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 36 | 0x435390 | (unique, 0x10000089, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x4, 8)) | (unique, 0x10000089, 8) | (unique, 0x10000081, 8), (const, 0x4, 8) | inferred |
| 37 | 0x435390 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000089, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000089, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 38 | 0x435394 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 39 | 0x435394 | (unique, 0x10000099, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 40 | 0x435394 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000099, 8), (const, 0x4, 8) | inferred |
| 41 | 0x435398 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 42 | 0x435398 | (unique, 0x100000a9, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 43 | 0x435398 | (unique, 0x100000b1, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x4, 8)) | (unique, 0x100000b1, 8) | (unique, 0x100000a9, 8), (const, 0x4, 8) | inferred |
| 44 | 0x435398 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000b1, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000b1, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 45 | 0x43539c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 46 | 0x43539c | (unique, 0x100000c1, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 47 | 0x43539c | (unique, 0x100000c9, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x4, 8)) | (unique, 0x100000c9, 8) | (unique, 0x100000c1, 8), (const, 0x4, 8) | inferred |
| 48 | 0x43539c | (unique, 0xbc00, 8) = ptradd((unique, 0x100000c9, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c9, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 49 | 0x4353a0 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 50 | 0x4353a0 | (unique, 0x100000d9, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 51 | 0x4353a0 | (unique, 0x100000e1, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x4, 8)) | (unique, 0x100000e1, 8) | (unique, 0x100000d9, 8), (const, 0x4, 8) | inferred |
| 52 | 0x4353a0 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000e1, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e1, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 53 | 0x4353a4 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 54 | 0x4353a4 | (unique, 0x100000f1, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x100000f1, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 55 | 0x4353a4 | (unique, 0x100000f9, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x4, 8)) | (unique, 0x100000f9, 8) | (unique, 0x100000f1, 8), (const, 0x4, 8) | inferred |
| 56 | 0x4353a4 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000f9, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f9, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 57 | 0x4353a8 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 58 | 0x4353ac | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 59 | 0x4353ac | if ((unique, 0x31300, 1)) goto (ram, 0x435364, 1) |  | (ram, 0x435364, 1), (unique, 0x31300, 1) | inferred |
| 60 | 0x4353b0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x43535c\n0x435360"]
    BB1["Block 1\n0x435364\n0x4353ac"]
    BB2["Block 2\n0x4353b0\n0x4353b0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43535c | 0x435360 | 0 | 2 |
| 1 | 0x435364 | 0x4353ac | 2 | 2 |
| 2 | 0x4353b0 | 0x4353b0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x43535c\n0x435363"]
    BB1["Block 1\n0x435364\n0x4353af"]
    BB2["Block 2\n0x4353b0\n0x4353b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43535c | 0x435363 | 2 |
| 1 | 0x435364 | 0x4353af | 19 |
| 2 | 0x4353b0 | 0x4353b3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | line | DXTColBlock * |
| parameter | numBlocks | typedef NvS32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000029, 8) |
| global_write | addr: (unique, 0x10000121, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000129, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86dd80` | — | — | INDIRECTION | No | Yes |
| `0x8a4998` | — | — | DATA | No | Yes |
| `0x924d98` | — | — | DATA | No | Yes |
