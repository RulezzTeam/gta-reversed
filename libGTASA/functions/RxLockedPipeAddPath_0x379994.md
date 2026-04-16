# Function: `RxLockedPipeAddPath`

| Property | Value |
| -------- | ----- |
| **Address** | `0x379994` |
| **Signature** | `RxPipeline * RxLockedPipeAddPath(RxPipeline * pipeline, RwUInt32 * out, RxPipelineNode * in)` |
| **Return Type** | `RxPipeline *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x379994` .. `0x379a2f` |

## Function Metadata

**Comment:**

p2define.cpp:2868
DWARF DIE: 108eb9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x379994
 * Signature: RxPipeline * RxLockedPipeAddPath(RxPipeline * pipeline, RwUInt32 * out, RxPipelineNode * in)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RxPipelineNode * | RxPipelineNode
 * TYPE: ulong | ulong
 * TYPE: RxPipeline * | RxPipeline
 * TYPE: uint | uint
 * TYPE: RwUInt32 * | RwUInt32
 */

/* p2define.cpp:2868
   DWARF DIE: 108eb9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RxPipeline * RxLockedPipeAddPath(RxPipeline *pipeline,RwUInt32 *out,RxPipelineNode *in)

{
  RxPipeline *pRVar1;
  uint uVar2;
  ulong uVar3;
  
  pRVar1 = (RxPipeline *)0x0;
  if ((((pipeline != (RxPipeline *)0x0) && (out != (RwUInt32 *)0x0)) && (pipeline->locked != 0)) &&
     ((pRVar1 = (RxPipeline *)0x0, in != (RxPipelineNode *)0x0 && (*out == 0xffffffff)))) {
    if (in->nodeDef == (RxNodeDefinition *)0x0) {
      return (RxPipeline *)0x0;
    }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwUInt32 nodeIndex@[???]
                       Begin: inline RwUInt32 PipelineNode2Index(RxPipeline * pipeline,
                       RxPipelineNode * node) */
    uVar3 = ((long)in - (long)pipeline->nodes >> 4) * -0x3333333333333333;
    if (pipeline->nodes + (uVar3 & 0xffffffff) != in) {
      return (RxPipeline *)0x0;
    }
    uVar2 = (uint)uVar3;
    if (pipeline->numNodes <= uVar2) {
      return (RxPipeline *)0x0;
    }
    *out = uVar2;
    pRVar1 = pipeline;
  }
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x379994` | **COPY** | `(register, 0x4018, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x379998` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x379998` | **CBRANCH** | `` | `(ram, 0x379a1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x379998` | **COPY** | `(unique, 0x10000042, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 4 | `0x37999c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x37999c` | **CBRANCH** | `` | `(ram, 0x379a1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x37999c` | **COPY** | `(unique, 0x1000004a, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 7 | `0x3799a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000001a, 8)` | Load value from memory address |
| 8 | `0x3799a0` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3799a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x3799a4` | **CBRANCH** | `` | `(ram, 0x379a1c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3799a4` | **COPY** | `(unique, 0x10000052, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 12 | `0x3799a8` | **COPY** | `(register, 0x4018, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x3799ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x3799ac` | **CBRANCH** | `` | `(ram, 0x379a1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3799ac` | **COPY** | `(unique, 0x1000005a, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 16 | `0x3799b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 17 | `0x3799b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 18 | `0x3799b8` | **CBRANCH** | `` | `(ram, 0x379a1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3799bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000022, 8)` | Load value from memory address |
| 20 | `0x3799bc` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3799c0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 22 | `0x3799c0` | **CBRANCH** | `` | `(ram, 0x3799fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x3799c4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x3799c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3799d4` | **INT_SUB** | `(register, 0x4050, 8)` | `(unique, 0x10000072, 8), (unique, 0x1000007a, 8)` | Integer subtraction |
| 26 | `0x3799d4` | **CAST** | `(unique, 0x10000072, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 27 | `0x3799d4` | **CAST** | `(unique, 0x1000007a, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 28 | `0x3799d8` | **INT_SRIGHT** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Signed (arithmetic) right bit shift |
| 29 | `0x3799dc` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4050, 8), (const, 0xcccccccccccccccd, 8)` | Integer multiplication |
| 30 | `0x3799e0` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 31 | `0x3799e4` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x3799e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 33 | `0x3799ec` | **CBRANCH** | `` | `(ram, 0x379a08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x3799f4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 35 | `0x3799f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 36 | `0x379a00` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 37 | `0x379a04` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 38 | `0x379a08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x379a08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x379a0c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 41 | `0x379a10` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | Unsigned integer less-than-or-equal (<=) |
| 42 | `0x379a10` | **CBRANCH** | `` | `(ram, 0x379a24, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 43 | `0x379a18` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 4)` | Store value to memory address |
| 44 | `0x379a18` | **COPY** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 45 | `0x379a1c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 46 | `0x379a1c` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x10000042, 8), (unique, 0x1000004a, 8), (unique, 0x10000052...` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x379a20` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 48 | `0x379a28` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 49 | `0x379a2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_MULT | Integer multiplication |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| in | (register, 0x4010, 8) | ? | — | 11 | 151 | 140 |
| uVar3 | (register, 0x4040, 8) | ? | — | 41 | 117 | 76 |
| pipeline | (register, 0x4000, 8) | ? | — | 1 | 150 | 149 |
| uVar2 | (register, 0x4040, 4) | ? | — | 72 | 117 | 45 |
| out | (register, 0x4008, 8) | ? | — | 3 | 76 | 73 |
| pRVar1 | (unique, 0x10000042, 8) | ? | — | 112 | 145 | 33 |
| pRVar1 | (unique, 0x1000004a, 8) | ? | — | 112 | 146 | 34 |
| pRVar1 | (unique, 0x10000052, 8) | ? | — | 112 | 147 | 35 |
| pRVar1 | (unique, 0x1000005a, 8) | ? | — | 112 | 148 | 36 |
| pRVar1 | (unique, 0x1000006a, 8) | ? | — | 112 | 150 | 38 |
| pRVar1 | (register, 0x4018, 8) | ? | — | 77 | 112 | 35 |
| pRVar1 | (register, 0x4018, 8) | ? | — | 0 | 147 | 147 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| in | RxPipelineNode * | 1 |
| pipeline | RxPipeline * | 1 |
| out | RwUInt32 * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pipeline | RxPipeline * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (register, 0x4018, 8) | 0x379a1c | COPY@0x379a1c |

### SSA Def-Use Graph

Nodes: 12 | Edges: 35

## Decompiler AST

Nodes: 114 | Edges: 113

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x379994 | — |
| block_1 | BlockNode | B1 | 0x37999c | — |
| block_2 | BlockNode | B2 | 0x3799a0 | — |
| block_3 | BlockNode | B3 | 0x3799a8 | — |
| block_4 | BlockNode | B4 | 0x3799b0 | — |
| block_5 | BlockNode | B5 | 0x3799bc | — |
| block_6 | BlockNode | B6 | 0x3799fc | — |
| block_7 | BlockNode | B7 | 0x3799c4 | — |
| block_8 | BlockNode | B8 | 0x379a08 | — |
| block_9 | BlockNode | B9 | 0x379a24 | — |
| block_10 | BlockNode | B10 | 0x379a14 | — |
| block_11 | BlockNode | B11 | 0x379a1c | — |
| block_12 | BlockNode | B12 | 0x3799f0 | — |
| stmt_0 | StmtNode | assignment | 0x379994 | 0 |
| expr_1 | ExprNode | (register, 0x4018, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x379998 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x379998 | 2 |
| expr_5 | ExprNode | None (ram, 0x379a1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x379998 | 3 |
| expr_7 | ExprNode | (unique, 0x10000042, 8) (register, 0x4018, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x37999c | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x37999c | 5 |
| expr_11 | ExprNode | None (ram, 0x379a1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x37999c | 6 |
| expr_13 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4018, 8) | — | — |
| stmt_14 | StmtNode | load | 0x3799a0 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000001a, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3799a0 | 8 |
| expr_17 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3799a4 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x3799a4 | 10 |
| expr_21 | ExprNode | None (ram, 0x379a1c, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3799a4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000052, 8) (register, 0x4018, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3799a8 | 12 |
| expr_25 | ExprNode | (register, 0x4018, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3799ac | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x3799ac | 14 |
| expr_29 | ExprNode | None (ram, 0x379a1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3799ac | 15 |
| expr_31 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4018, 8) | — | — |
| stmt_32 | StmtNode | load | 0x3799b0 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3799b4 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x3799b8 | 18 |
| expr_37 | ExprNode | None (ram, 0x379a1c, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | load | 0x3799bc | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000022, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3799bc | 20 |
| expr_41 | ExprNode | (unique, 0x10000022, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3799c0 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x3799c0 | 22 |
| expr_45 | ExprNode | None (ram, 0x3799fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | load | 0x3799c4 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3799c4 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3799d4 | 25 |
| expr_51 | ExprNode | (register, 0x4050, 8) (unique, 0x10000072, 8), (unique, 0x1000007a, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3799d4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000072, 8) (register, 0x4010, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3799d4 | 27 |
| expr_55 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4048, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3799d8 | 28 |
| expr_57 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3799dc | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (register, 0x4050, 8), (const, 0xcccccccccccccccd, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3799e0 | 30 |
| expr_61 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 8), (const, 0xffffffff, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3799e4 | 31 |
| expr_63 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_64 | StmtNode | assignment | 0x3799e8 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4010, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x3799ec | 33 |
| expr_67 | ExprNode | None (ram, 0x379a08, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x3799f4 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | return | 0x3799f8 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x379a00 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | return | 0x379a04 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | load | 0x379a08 | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x379a08 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x379a0c | 40 |
| expr_81 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x379a10 | 41 |
| expr_83 | ExprNode | (unique, 0x2000, 1) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x379a10 | 42 |
| expr_85 | ExprNode | None (ram, 0x379a24, 1), (unique, 0x2000, 1) | — | — |
| stmt_86 | StmtNode | store | 0x379a18 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x379a18 | 44 |
| expr_89 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x379a1c | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (register, 0x4018, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x379a1c | 46 |
| expr_93 | ExprNode | (register, 0x4018, 8) (unique, 0x10000042, 8), (unique, 0x1000004a, 8), (uniq... | — | — |
| stmt_94 | StmtNode | return | 0x379a20 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x379a28 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | return | 0x379a2c | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x379994 | (register, 0x4018, 8) = copy((const, 0x0, 8)) | (register, 0x4018, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x379998 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x379998 | if ((unique, 0x31600, 1)) goto (ram, 0x379a1c, 1) |  | (ram, 0x379a1c, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x379998 | (unique, 0x10000042, 8) = copy((register, 0x4018, 8)) | (unique, 0x10000042, 8) | (register, 0x4018, 8) | inferred |
| 4 | 0x37999c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x37999c | if ((unique, 0x31600, 1)) goto (ram, 0x379a1c, 1) |  | (ram, 0x379a1c, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x37999c | (unique, 0x1000004a, 8) = copy((register, 0x4018, 8)) | (unique, 0x1000004a, 8) | (register, 0x4018, 8) | inferred |
| 7 | 0x3799a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000001a, 8) | exact |
| 8 | 0x3799a0 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3799a4 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 10 | 0x3799a4 | if ((unique, 0x31500, 1)) goto (ram, 0x379a1c, 1) |  | (ram, 0x379a1c, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x3799a4 | (unique, 0x10000052, 8) = copy((register, 0x4018, 8)) | (unique, 0x10000052, 8) | (register, 0x4018, 8) | inferred |
| 12 | 0x3799a8 | (register, 0x4018, 8) = copy((const, 0x0, 8)) | (register, 0x4018, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x3799ac | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 14 | 0x3799ac | if ((unique, 0x31600, 1)) goto (ram, 0x379a1c, 1) |  | (ram, 0x379a1c, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x3799ac | (unique, 0x1000005a, 8) = copy((register, 0x4018, 8)) | (unique, 0x1000005a, 8) | (register, 0x4018, 8) | inferred |
| 16 | 0x3799b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 17 | 0x3799b4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 18 | 0x3799b8 | if ((register, 0x108, 1)) goto (ram, 0x379a1c, 1) |  | (ram, 0x379a1c, 1), (register, 0x108, 1) | inferred |
| 19 | 0x3799bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000022, 8) | exact |
| 20 | 0x3799bc | (unique, 0x10000022, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 21 | 0x3799c0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x3799c0 | if ((unique, 0x31600, 1)) goto (ram, 0x3799fc, 1) |  | (ram, 0x3799fc, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x3799c4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x3799c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 25 | 0x3799d4 | (register, 0x4050, 8) = (unique, 0x10000072, 8) - (unique, 0x1000007a, 8) | (register, 0x4050, 8) | (unique, 0x10000072, 8), (unique, 0x1000007a, 8) | exact |
| 26 | 0x3799d4 | (unique, 0x10000072, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000072, 8) | (register, 0x4010, 8) | inferred |
| 27 | 0x3799d4 | (unique, 0x1000007a, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000007a, 8) | (register, 0x4048, 8) | inferred |
| 28 | 0x3799d8 | (register, 0x4050, 8) = int_sright((register, 0x4050, 8), (const, 0x4, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 29 | 0x3799dc | (register, 0x4040, 8) = int_mult((register, 0x4050, 8), (const, 0xcccccccccccccccd, 8)) | (register, 0x4040, 8) | (register, 0x4050, 8), (const, 0xcccccccccccccccd, 8) | inferred |
| 30 | 0x3799e0 | (register, 0x4050, 8) = int_and((register, 0x4040, 8), (const, 0xffffffff, 8)) | (register, 0x4050, 8) | (register, 0x4040, 8), (const, 0xffffffff, 8) | inferred |
| 31 | 0x3799e4 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x50, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x50, 8) | inferred |
| 32 | 0x3799e8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4010, 8) | inferred |
| 33 | 0x3799ec | if ((register, 0x108, 1)) goto (ram, 0x379a08, 1) |  | (ram, 0x379a08, 1), (register, 0x108, 1) | inferred |
| 34 | 0x3799f4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 35 | 0x3799f8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x379a00 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 37 | 0x379a04 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x379a08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x379a08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 40 | 0x379a0c | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 41 | 0x379a10 | (unique, 0x2000, 1) = int_lessequal((unique, 0x48f00, 4), (register, 0x4040, 4)) | (unique, 0x2000, 1) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 42 | 0x379a10 | if ((unique, 0x2000, 1)) goto (ram, 0x379a24, 1) |  | (ram, 0x379a24, 1), (unique, 0x2000, 1) | inferred |
| 43 | 0x379a18 | *((register, 0x4008, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 4) | exact |
| 44 | 0x379a18 | (unique, 0x1000006a, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8) | inferred |
| 45 | 0x379a1c | (register, 0x4000, 8) = copy((register, 0x4018, 8)) | (register, 0x4000, 8) | (register, 0x4018, 8) | inferred |
| 46 | 0x379a1c | (register, 0x4018, 8) = phi((unique, 0x10000042, 8), (unique, 0x1000004a, 8), (unique, 0x10000052, 8), (unique, 0x1000005a, 8), (unique, 0x1000005a, 8), (unique, 0x1000006a, 8)) | (register, 0x4018, 8) | (unique, 0x10000042, 8), (unique, 0x1000004a, 8), (unique, 0x100000... | inferred |
| 47 | 0x379a20 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 48 | 0x379a28 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 49 | 0x379a2c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x379994\n0x379998"]
    BB1["Block 1\n0x37999c\n0x37999c"]
    BB2["Block 2\n0x3799a0\n0x3799a4"]
    BB3["Block 3\n0x3799a8\n0x3799ac"]
    BB4["Block 4\n0x3799b0\n0x3799b8"]
    BB5["Block 5\n0x3799bc\n0x3799c0"]
    BB6["Block 6\n0x3799fc\n0x379a04"]
    BB7["Block 7\n0x3799c4\n0x3799ec"]
    BB8["Block 8\n0x379a08\n0x379a10"]
    BB9["Block 9\n0x379a24\n0x379a2c"]
    BB10["Block 10\n0x379a14\n0x379a18"]
    BB11["Block 11\n0x379a1c\n0x379a20"]
    BB12["Block 12\n0x3799f0\n0x3799f8"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB12
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x379994 | 0x379998 | 0 | 2 |
| 1 | 0x37999c | 0x37999c | 1 | 2 |
| 2 | 0x3799a0 | 0x3799a4 | 1 | 2 |
| 3 | 0x3799a8 | 0x3799ac | 1 | 2 |
| 4 | 0x3799b0 | 0x3799b8 | 1 | 2 |
| 5 | 0x3799bc | 0x3799c0 | 1 | 2 |
| 6 | 0x3799fc | 0x379a04 | 1 | 0 |
| 7 | 0x3799c4 | 0x3799ec | 1 | 2 |
| 8 | 0x379a08 | 0x379a10 | 1 | 2 |
| 9 | 0x379a24 | 0x379a2c | 1 | 0 |
| 10 | 0x379a14 | 0x379a18 | 1 | 1 |
| 11 | 0x379a1c | 0x379a20 | 6 | 0 |
| 12 | 0x3799f0 | 0x3799f8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x379994\n0x37999b"]
    BB1["Block 1\n0x37999c\n0x37999f"]
    BB2["Block 2\n0x3799a0\n0x3799a7"]
    BB3["Block 3\n0x3799a8\n0x3799af"]
    BB4["Block 4\n0x3799b0\n0x3799bb"]
    BB5["Block 5\n0x3799bc\n0x3799c3"]
    BB6["Block 6\n0x3799c4\n0x3799ef"]
    BB7["Block 7\n0x3799f0\n0x3799fb"]
    BB8["Block 8\n0x3799fc\n0x379a07"]
    BB9["Block 9\n0x379a08\n0x379a13"]
    BB10["Block 10\n0x379a14\n0x379a1b"]
    BB11["Block 11\n0x379a1c\n0x379a23"]
    BB12["Block 12\n0x379a24\n0x379a2f"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x379994 | 0x37999b | 2 |
| 1 | 0x37999c | 0x37999f | 1 |
| 2 | 0x3799a0 | 0x3799a7 | 2 |
| 3 | 0x3799a8 | 0x3799af | 2 |
| 4 | 0x3799b0 | 0x3799bb | 3 |
| 5 | 0x3799bc | 0x3799c3 | 2 |
| 6 | 0x3799c4 | 0x3799ef | 11 |
| 7 | 0x3799f0 | 0x3799fb | 3 |
| 8 | 0x3799fc | 0x379a07 | 3 |
| 9 | 0x379a08 | 0x379a13 | 3 |
| 10 | 0x379a14 | 0x379a1b | 2 |
| 11 | 0x379a1c | 0x379a23 | 2 |
| 12 | 0x379a24 | 0x379a2f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 0 | 11 |
| 7 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | in | RxPipelineNode * |
| parameter | pipeline | RxPipeline * |
| parameter | out | RwUInt32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869120` | — | — | INDIRECTION | No | Yes |
| `0x890e90` | — | — | DATA | No | Yes |
