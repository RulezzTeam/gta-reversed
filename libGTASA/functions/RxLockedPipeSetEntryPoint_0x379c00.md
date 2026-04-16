# Function: `RxLockedPipeSetEntryPoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x379c00` |
| **Signature** | `RxPipeline * RxLockedPipeSetEntryPoint(RxPipeline * pipeline, RxPipelineNode * in)` |
| **Return Type** | `RxPipeline *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x379c00` .. `0x379c87` |

## Function Metadata

**Comment:**

p2define.cpp:2752
DWARF DIE: 10901d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x379c00
 * Signature: RxPipeline * RxLockedPipeSetEntryPoint(RxPipeline * pipeline, RxPipelineNode * in)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 * TYPE: RxPipeline * | RxPipeline
 * TYPE: RxPipelineNode * | RxPipelineNode
 */

/* p2define.cpp:2752
   DWARF DIE: 10901d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RxPipeline * RxLockedPipeSetEntryPoint(RxPipeline *pipeline,RxPipelineNode *in)

{
  RxPipeline *pRVar1;
  uint uVar2;
  ulong uVar3;
  
  pRVar1 = (RxPipeline *)0x0;
  if (((pipeline != (RxPipeline *)0x0) && (in != (RxPipelineNode *)0x0)) && (pipeline->locked != 0))
  {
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
    pipeline->entryPoint = uVar2;
    pRVar1 = pipeline;
  }
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x379c00` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x379c04` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x379c04` | **CBRANCH** | `` | `(ram, 0x379c74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x379c04` | **COPY** | `(unique, 0x10000048, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 4 | `0x379c08` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x379c08` | **CBRANCH** | `` | `(ram, 0x379c74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x379c08` | **COPY** | `(unique, 0x10000050, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 7 | `0x379c0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000018, 8)` | Load value from memory address |
| 8 | `0x379c0c` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x379c10` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x379c10` | **CBRANCH** | `` | `(ram, 0x379c74, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x379c10` | **COPY** | `(unique, 0x10000058, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 12 | `0x379c14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000020, 8)` | Load value from memory address |
| 13 | `0x379c14` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x379c18` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 15 | `0x379c18` | **CBRANCH** | `` | `(ram, 0x379c54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x379c1c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x379c1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x379c2c` | **INT_SUB** | `(register, 0x4050, 8)` | `(unique, 0x10000068, 8), (unique, 0x10000070, 8)` | Integer subtraction |
| 19 | `0x379c2c` | **CAST** | `(unique, 0x10000068, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 20 | `0x379c2c` | **CAST** | `(unique, 0x10000070, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 21 | `0x379c30` | **INT_SRIGHT** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Signed (arithmetic) right bit shift |
| 22 | `0x379c34` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4050, 8), (const, 0xcccccccccccccccd, 8)` | Integer multiplication |
| 23 | `0x379c38` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 24 | `0x379c3c` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x379c40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 26 | `0x379c44` | **CBRANCH** | `` | `(ram, 0x379c60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x379c4c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 28 | `0x379c50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 29 | `0x379c58` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 30 | `0x379c5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 31 | `0x379c60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x379c60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x379c64` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 34 | `0x379c68` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | Unsigned integer less-than-or-equal (<=) |
| 35 | `0x379c68` | **CBRANCH** | `` | `(ram, 0x379c7c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 36 | `0x379c70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 37 | `0x379c70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x379c70` | **COPY** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 39 | `0x379c74` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 40 | `0x379c74` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x10000048, 8), (unique, 0x10000050, 8), (unique, 0x10000058...` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x379c78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 42 | `0x379c80` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 43 | `0x379c84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| uVar3 | (register, 0x4040, 8) | ? | — | 23 | 93 | 70 |
| uVar2 | (register, 0x4040, 4) | ? | — | 54 | 93 | 39 |
| pRVar1 | (unique, 0x10000048, 8) | ? | — | 91 | 119 | 28 |
| pRVar1 | (unique, 0x10000050, 8) | ? | — | 91 | 120 | 29 |
| pRVar1 | (unique, 0x10000058, 8) | ? | — | 91 | 121 | 30 |
| pRVar1 | (unique, 0x10000060, 8) | ? | — | 91 | 122 | 31 |
| pRVar1 | (register, 0x4010, 8) | ? | — | 59 | 91 | 32 |
| pRVar1 | (register, 0x4010, 8) | ? | — | 0 | 121 | 121 |
| pipeline | (register, 0x4000, 8) | ? | — | 1 | 122 | 121 |
| in | (register, 0x4008, 8) | ? | — | 3 | 123 | 120 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pipeline | RxPipeline * | 1 |
| in | RxPipelineNode * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pipeline | RxPipeline * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (register, 0x4010, 8) | 0x379c74 | COPY@0x379c74 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 30

## Decompiler AST

Nodes: 100 | Edges: 99

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x379c00 | — |
| block_1 | BlockNode | B1 | 0x379c08 | — |
| block_2 | BlockNode | B2 | 0x379c0c | — |
| block_3 | BlockNode | B3 | 0x379c14 | — |
| block_4 | BlockNode | B4 | 0x379c54 | — |
| block_5 | BlockNode | B5 | 0x379c1c | — |
| block_6 | BlockNode | B6 | 0x379c60 | — |
| block_7 | BlockNode | B7 | 0x379c7c | — |
| block_8 | BlockNode | B8 | 0x379c6c | — |
| block_9 | BlockNode | B9 | 0x379c74 | — |
| block_10 | BlockNode | B10 | 0x379c48 | — |
| stmt_0 | StmtNode | assignment | 0x379c00 | 0 |
| expr_1 | ExprNode | (register, 0x4010, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x379c04 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x379c04 | 2 |
| expr_5 | ExprNode | None (ram, 0x379c74, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x379c04 | 3 |
| expr_7 | ExprNode | (unique, 0x10000048, 8) (register, 0x4010, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x379c08 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x379c08 | 5 |
| expr_11 | ExprNode | None (ram, 0x379c74, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x379c08 | 6 |
| expr_13 | ExprNode | (unique, 0x10000050, 8) (register, 0x4010, 8) | — | — |
| stmt_14 | StmtNode | load | 0x379c0c | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000018, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x379c0c | 8 |
| expr_17 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x379c10 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x379c10 | 10 |
| expr_21 | ExprNode | None (ram, 0x379c74, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x379c10 | 11 |
| expr_23 | ExprNode | (unique, 0x10000058, 8) (register, 0x4010, 8) | — | — |
| stmt_24 | StmtNode | load | 0x379c14 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000020, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x379c14 | 13 |
| expr_27 | ExprNode | (unique, 0x10000020, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x379c18 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x379c18 | 15 |
| expr_31 | ExprNode | None (ram, 0x379c54, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | load | 0x379c1c | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x379c1c | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x379c2c | 18 |
| expr_37 | ExprNode | (register, 0x4050, 8) (unique, 0x10000068, 8), (unique, 0x10000070, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x379c2c | 19 |
| expr_39 | ExprNode | (unique, 0x10000068, 8) (register, 0x4008, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x379c2c | 20 |
| expr_41 | ExprNode | (unique, 0x10000070, 8) (register, 0x4048, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x379c30 | 21 |
| expr_43 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x379c34 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (register, 0x4050, 8), (const, 0xcccccccccccccccd, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x379c38 | 23 |
| expr_47 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 8), (const, 0xffffffff, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x379c3c | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_50 | StmtNode | assignment | 0x379c40 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x379c44 | 26 |
| expr_53 | ExprNode | None (ram, 0x379c60, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x379c4c | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | return | 0x379c50 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x379c58 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | return | 0x379c5c | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | load | 0x379c60 | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x379c60 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x379c64 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x379c68 | 34 |
| expr_69 | ExprNode | (unique, 0x2000, 1) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x379c68 | 35 |
| expr_71 | ExprNode | None (ram, 0x379c7c, 1), (unique, 0x2000, 1) | — | — |
| stmt_72 | StmtNode | store | 0x379c70 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x379c70 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x379c70 | 38 |
| expr_77 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x379c74 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (register, 0x4010, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x379c74 | 40 |
| expr_81 | ExprNode | (register, 0x4010, 8) (unique, 0x10000048, 8), (unique, 0x10000050, 8), (uniq... | — | — |
| stmt_82 | StmtNode | return | 0x379c78 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x379c80 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | return | 0x379c84 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x379c00 | (register, 0x4010, 8) = copy((const, 0x0, 8)) | (register, 0x4010, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x379c04 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x379c04 | if ((unique, 0x31600, 1)) goto (ram, 0x379c74, 1) |  | (ram, 0x379c74, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x379c04 | (unique, 0x10000048, 8) = copy((register, 0x4010, 8)) | (unique, 0x10000048, 8) | (register, 0x4010, 8) | inferred |
| 4 | 0x379c08 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x379c08 | if ((unique, 0x31600, 1)) goto (ram, 0x379c74, 1) |  | (ram, 0x379c74, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x379c08 | (unique, 0x10000050, 8) = copy((register, 0x4010, 8)) | (unique, 0x10000050, 8) | (register, 0x4010, 8) | inferred |
| 7 | 0x379c0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000018, 8) | exact |
| 8 | 0x379c0c | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x379c10 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 10 | 0x379c10 | if ((unique, 0x31500, 1)) goto (ram, 0x379c74, 1) |  | (ram, 0x379c74, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x379c10 | (unique, 0x10000058, 8) = copy((register, 0x4010, 8)) | (unique, 0x10000058, 8) | (register, 0x4010, 8) | inferred |
| 12 | 0x379c14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000020, 8) | exact |
| 13 | 0x379c14 | (unique, 0x10000020, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x379c18 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x379c18 | if ((unique, 0x31600, 1)) goto (ram, 0x379c54, 1) |  | (ram, 0x379c54, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x379c1c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x379c1c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 18 | 0x379c2c | (register, 0x4050, 8) = (unique, 0x10000068, 8) - (unique, 0x10000070, 8) | (register, 0x4050, 8) | (unique, 0x10000068, 8), (unique, 0x10000070, 8) | exact |
| 19 | 0x379c2c | (unique, 0x10000068, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000068, 8) | (register, 0x4008, 8) | inferred |
| 20 | 0x379c2c | (unique, 0x10000070, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000070, 8) | (register, 0x4048, 8) | inferred |
| 21 | 0x379c30 | (register, 0x4050, 8) = int_sright((register, 0x4050, 8), (const, 0x4, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 22 | 0x379c34 | (register, 0x4040, 8) = int_mult((register, 0x4050, 8), (const, 0xcccccccccccccccd, 8)) | (register, 0x4040, 8) | (register, 0x4050, 8), (const, 0xcccccccccccccccd, 8) | inferred |
| 23 | 0x379c38 | (register, 0x4050, 8) = int_and((register, 0x4040, 8), (const, 0xffffffff, 8)) | (register, 0x4050, 8) | (register, 0x4040, 8), (const, 0xffffffff, 8) | inferred |
| 24 | 0x379c3c | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x50, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x50, 8) | inferred |
| 25 | 0x379c40 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 26 | 0x379c44 | if ((register, 0x108, 1)) goto (ram, 0x379c60, 1) |  | (ram, 0x379c60, 1), (register, 0x108, 1) | inferred |
| 27 | 0x379c4c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 28 | 0x379c50 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x379c58 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 30 | 0x379c5c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 31 | 0x379c60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x379c60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 33 | 0x379c64 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 34 | 0x379c68 | (unique, 0x2000, 1) = int_lessequal((unique, 0x48f00, 4), (register, 0x4040, 4)) | (unique, 0x2000, 1) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 35 | 0x379c68 | if ((unique, 0x2000, 1)) goto (ram, 0x379c7c, 1) |  | (ram, 0x379c7c, 1), (unique, 0x2000, 1) | inferred |
| 36 | 0x379c70 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 37 | 0x379c70 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 38 | 0x379c70 | (unique, 0x10000060, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8) | inferred |
| 39 | 0x379c74 | (register, 0x4000, 8) = copy((register, 0x4010, 8)) | (register, 0x4000, 8) | (register, 0x4010, 8) | inferred |
| 40 | 0x379c74 | (register, 0x4010, 8) = phi((unique, 0x10000048, 8), (unique, 0x10000050, 8), (unique, 0x10000058, 8), (unique, 0x10000060, 8)) | (register, 0x4010, 8) | (unique, 0x10000048, 8), (unique, 0x10000050, 8), (unique, 0x100000... | inferred |
| 41 | 0x379c78 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x379c80 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 43 | 0x379c84 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x379c00\n0x379c04"]
    BB1["Block 1\n0x379c08\n0x379c08"]
    BB2["Block 2\n0x379c0c\n0x379c10"]
    BB3["Block 3\n0x379c14\n0x379c18"]
    BB4["Block 4\n0x379c54\n0x379c5c"]
    BB5["Block 5\n0x379c1c\n0x379c44"]
    BB6["Block 6\n0x379c60\n0x379c68"]
    BB7["Block 7\n0x379c7c\n0x379c84"]
    BB8["Block 8\n0x379c6c\n0x379c70"]
    BB9["Block 9\n0x379c74\n0x379c78"]
    BB10["Block 10\n0x379c48\n0x379c50"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB10
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x379c00 | 0x379c04 | 0 | 2 |
| 1 | 0x379c08 | 0x379c08 | 1 | 2 |
| 2 | 0x379c0c | 0x379c10 | 1 | 2 |
| 3 | 0x379c14 | 0x379c18 | 1 | 2 |
| 4 | 0x379c54 | 0x379c5c | 1 | 0 |
| 5 | 0x379c1c | 0x379c44 | 1 | 2 |
| 6 | 0x379c60 | 0x379c68 | 1 | 2 |
| 7 | 0x379c7c | 0x379c84 | 1 | 0 |
| 8 | 0x379c6c | 0x379c70 | 1 | 1 |
| 9 | 0x379c74 | 0x379c78 | 4 | 0 |
| 10 | 0x379c48 | 0x379c50 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x379c00\n0x379c07"]
    BB1["Block 1\n0x379c08\n0x379c0b"]
    BB2["Block 2\n0x379c0c\n0x379c13"]
    BB3["Block 3\n0x379c14\n0x379c1b"]
    BB4["Block 4\n0x379c1c\n0x379c47"]
    BB5["Block 5\n0x379c48\n0x379c53"]
    BB6["Block 6\n0x379c54\n0x379c5f"]
    BB7["Block 7\n0x379c60\n0x379c6b"]
    BB8["Block 8\n0x379c6c\n0x379c73"]
    BB9["Block 9\n0x379c74\n0x379c7b"]
    BB10["Block 10\n0x379c7c\n0x379c87"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x379c00 | 0x379c07 | 2 |
| 1 | 0x379c08 | 0x379c0b | 1 |
| 2 | 0x379c0c | 0x379c13 | 2 |
| 3 | 0x379c14 | 0x379c1b | 2 |
| 4 | 0x379c1c | 0x379c47 | 11 |
| 5 | 0x379c48 | 0x379c53 | 3 |
| 6 | 0x379c54 | 0x379c5f | 3 |
| 7 | 0x379c60 | 0x379c6b | 3 |
| 8 | 0x379c6c | 0x379c73 | 2 |
| 9 | 0x379c74 | 0x379c7b | 2 |
| 10 | 0x379c7c | 0x379c87 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 0 | 9 |
| 5 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pipeline | RxPipeline * |
| parameter | in | RxPipelineNode * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869138` | — | — | INDIRECTION | No | Yes |
| `0x890ef0` | — | — | DATA | No | Yes |
