# Function: `RxLockedPipeDeletePath`

| Property | Value |
| -------- | ----- |
| **Address** | `0x379cd4` |
| **Signature** | `RxPipeline * RxLockedPipeDeletePath(RxPipeline * pipeline, RwUInt32 * out, RxPipelineNode * in)` |
| **Return Type** | `RxPipeline *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x379cd4` .. `0x379d23` |

## Function Metadata

**Comment:**

p2define.cpp:2940
DWARF DIE: 109126
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x379cd4
 * Signature: RxPipeline * RxLockedPipeDeletePath(RxPipeline * pipeline, RwUInt32 * out, RxPipelineNode * in)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RxPipeline * | RxPipeline
 * TYPE: RwUInt32 * | RwUInt32
 * TYPE: RxPipelineNode * | RxPipelineNode
 */

/* p2define.cpp:2940
   DWARF DIE: 109126
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RxPipeline * RxLockedPipeDeletePath(RxPipeline *pipeline,RwUInt32 *out,RxPipelineNode *in)

{
  RxPipeline *pRVar1;
  
  pRVar1 = (RxPipeline *)0x0;
  if ((((pipeline != (RxPipeline *)0x0) && (in != (RxPipelineNode *)0x0)) &&
      (out != (RwUInt32 *)0x0)) && (pipeline->locked != 0)) {
    if (pipeline->nodes + *out != in) {
      return (RxPipeline *)0x0;
    }
    *out = 0xffffffff;
    pRVar1 = pipeline;
  }
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x379cd4` | **COPY** | `(register, 0x4018, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x379cd8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x379cd8` | **CBRANCH** | `` | `(ram, 0x379d1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x379cd8` | **COPY** | `(unique, 0x10000025, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 4 | `0x379cdc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x379cdc` | **CBRANCH** | `` | `(ram, 0x379d1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x379cdc` | **COPY** | `(unique, 0x1000002d, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 7 | `0x379ce0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x379ce0` | **CBRANCH** | `` | `(ram, 0x379d1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x379ce0` | **COPY** | `(unique, 0x10000035, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 10 | `0x379ce4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000000d, 8)` | Load value from memory address |
| 11 | `0x379ce4` | **PTRSUB** | `(unique, 0x1000000d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x379ce8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x379ce8` | **CBRANCH** | `` | `(ram, 0x379d1c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x379ce8` | **COPY** | `(unique, 0x1000003d, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 15 | `0x379cec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x379cec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x379cf0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 18 | `0x379cf0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 19 | `0x379cf8` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x379cfc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 21 | `0x379d00` | **CBRANCH** | `` | `(ram, 0x379d10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x379d08` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x379d0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 24 | `0x379d18` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 25 | `0x379d18` | **COPY** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 26 | `0x379d1c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 27 | `0x379d1c` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x10000025, 8), (unique, 0x1000002d, 8), (unique, 0x10000035...` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x379d20` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pipeline | (register, 0x4000, 8) | ? | — | 1 | 76 | 75 |
| out | (register, 0x4008, 8) | ? | — | 5 | 37 | 32 |
| in | (register, 0x4010, 8) | ? | — | 3 | 24 | 21 |
| pRVar1 | (unique, 0x10000025, 8) | ? | — | 56 | 72 | 16 |
| pRVar1 | (unique, 0x1000002d, 8) | ? | — | 56 | 73 | 17 |
| pRVar1 | (unique, 0x10000035, 8) | ? | — | 56 | 74 | 18 |
| pRVar1 | (unique, 0x1000003d, 8) | ? | — | 56 | 75 | 19 |
| pRVar1 | (unique, 0x10000045, 8) | ? | — | 56 | 76 | 20 |
| pRVar1 | (register, 0x4018, 8) | ? | — | 38 | 56 | 18 |
| pRVar1 | (register, 0x4018, 8) | ? | — | 0 | 75 | 75 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pipeline | RxPipeline * | 1 |
| out | RwUInt32 * | 1 |
| in | RxPipelineNode * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pipeline | RxPipeline * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (register, 0x4018, 8) | 0x379d1c | COPY@0x379d1c |

### SSA Def-Use Graph

Nodes: 10 | Edges: 26

## Decompiler AST

Nodes: 67 | Edges: 66

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x379cd4 | — |
| block_1 | BlockNode | B1 | 0x379cdc | — |
| block_2 | BlockNode | B2 | 0x379ce0 | — |
| block_3 | BlockNode | B3 | 0x379ce4 | — |
| block_4 | BlockNode | B4 | 0x379cec | — |
| block_5 | BlockNode | B5 | 0x379d10 | — |
| block_6 | BlockNode | B6 | 0x379d1c | — |
| block_7 | BlockNode | B7 | 0x379d04 | — |
| stmt_0 | StmtNode | assignment | 0x379cd4 | 0 |
| expr_1 | ExprNode | (register, 0x4018, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x379cd8 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x379cd8 | 2 |
| expr_5 | ExprNode | None (ram, 0x379d1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x379cd8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000025, 8) (register, 0x4018, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x379cdc | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x379cdc | 5 |
| expr_11 | ExprNode | None (ram, 0x379d1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x379cdc | 6 |
| expr_13 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4018, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x379ce0 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x379ce0 | 8 |
| expr_17 | ExprNode | None (ram, 0x379d1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x379ce0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000035, 8) (register, 0x4018, 8) | — | — |
| stmt_20 | StmtNode | load | 0x379ce4 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000000d, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x379ce4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000000d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x379ce8 | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x379ce8 | 13 |
| expr_27 | ExprNode | None (ram, 0x379d1c, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x379ce8 | 14 |
| expr_29 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4018, 8) | — | — |
| stmt_30 | StmtNode | load | 0x379cec | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x379cec | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | load | 0x379cf0 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x379cf0 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x379cf8 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_40 | StmtNode | assignment | 0x379cfc | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4010, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x379d00 | 21 |
| expr_43 | ExprNode | None (ram, 0x379d10, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x379d08 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | return | 0x379d0c | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | store | 0x379d18 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0xffffffff, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x379d18 | 25 |
| expr_51 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x379d1c | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (register, 0x4018, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x379d1c | 27 |
| expr_55 | ExprNode | (register, 0x4018, 8) (unique, 0x10000025, 8), (unique, 0x1000002d, 8), (uniq... | — | — |
| stmt_56 | StmtNode | return | 0x379d20 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x379cd4 | (register, 0x4018, 8) = copy((const, 0x0, 8)) | (register, 0x4018, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x379cd8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x379cd8 | if ((unique, 0x31600, 1)) goto (ram, 0x379d1c, 1) |  | (ram, 0x379d1c, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x379cd8 | (unique, 0x10000025, 8) = copy((register, 0x4018, 8)) | (unique, 0x10000025, 8) | (register, 0x4018, 8) | inferred |
| 4 | 0x379cdc | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 5 | 0x379cdc | if ((unique, 0x31600, 1)) goto (ram, 0x379d1c, 1) |  | (ram, 0x379d1c, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x379cdc | (unique, 0x1000002d, 8) = copy((register, 0x4018, 8)) | (unique, 0x1000002d, 8) | (register, 0x4018, 8) | inferred |
| 7 | 0x379ce0 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x379ce0 | if ((unique, 0x31600, 1)) goto (ram, 0x379d1c, 1) |  | (ram, 0x379d1c, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x379ce0 | (unique, 0x10000035, 8) = copy((register, 0x4018, 8)) | (unique, 0x10000035, 8) | (register, 0x4018, 8) | inferred |
| 10 | 0x379ce4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000000d, 8) | exact |
| 11 | 0x379ce4 | (unique, 0x1000000d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x379ce8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 13 | 0x379ce8 | if ((unique, 0x31500, 1)) goto (ram, 0x379d1c, 1) |  | (ram, 0x379d1c, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x379ce8 | (unique, 0x1000003d, 8) = copy((register, 0x4018, 8)) | (unique, 0x1000003d, 8) | (register, 0x4018, 8) | inferred |
| 15 | 0x379cec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x379cec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 17 | 0x379cf0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 18 | 0x379cf0 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 19 | 0x379cf8 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x50, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x50, 8) | inferred |
| 20 | 0x379cfc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4010, 8) | inferred |
| 21 | 0x379d00 | if ((register, 0x108, 1)) goto (ram, 0x379d10, 1) |  | (ram, 0x379d10, 1), (register, 0x108, 1) | inferred |
| 22 | 0x379d08 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x379d0c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x379d18 | *((register, 0x4008, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0xffffffff, 4) | exact |
| 25 | 0x379d18 | (unique, 0x10000045, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8) | inferred |
| 26 | 0x379d1c | (register, 0x4000, 8) = copy((register, 0x4018, 8)) | (register, 0x4000, 8) | (register, 0x4018, 8) | inferred |
| 27 | 0x379d1c | (register, 0x4018, 8) = phi((unique, 0x10000025, 8), (unique, 0x1000002d, 8), (unique, 0x10000035, 8), (unique, 0x1000003d, 8), (unique, 0x10000045, 8)) | (register, 0x4018, 8) | (unique, 0x10000025, 8), (unique, 0x1000002d, 8), (unique, 0x100000... | inferred |
| 28 | 0x379d20 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x379cd4\n0x379cd8"]
    BB1["Block 1\n0x379cdc\n0x379cdc"]
    BB2["Block 2\n0x379ce0\n0x379ce0"]
    BB3["Block 3\n0x379ce4\n0x379ce8"]
    BB4["Block 4\n0x379cec\n0x379d00"]
    BB5["Block 5\n0x379d10\n0x379d18"]
    BB6["Block 6\n0x379d1c\n0x379d20"]
    BB7["Block 7\n0x379d04\n0x379d0c"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x379cd4 | 0x379cd8 | 0 | 2 |
| 1 | 0x379cdc | 0x379cdc | 1 | 2 |
| 2 | 0x379ce0 | 0x379ce0 | 1 | 2 |
| 3 | 0x379ce4 | 0x379ce8 | 1 | 2 |
| 4 | 0x379cec | 0x379d00 | 1 | 2 |
| 5 | 0x379d10 | 0x379d18 | 1 | 1 |
| 6 | 0x379d1c | 0x379d20 | 5 | 0 |
| 7 | 0x379d04 | 0x379d0c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x379cd4\n0x379cdb"]
    BB1["Block 1\n0x379cdc\n0x379cdf"]
    BB2["Block 2\n0x379ce0\n0x379ce3"]
    BB3["Block 3\n0x379ce4\n0x379ceb"]
    BB4["Block 4\n0x379cec\n0x379d03"]
    BB5["Block 5\n0x379d04\n0x379d0f"]
    BB6["Block 6\n0x379d10\n0x379d1b"]
    BB7["Block 7\n0x379d1c\n0x379d23"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x379cd4 | 0x379cdb | 2 |
| 1 | 0x379cdc | 0x379cdf | 1 |
| 2 | 0x379ce0 | 0x379ce3 | 1 |
| 3 | 0x379ce4 | 0x379ceb | 2 |
| 4 | 0x379cec | 0x379d03 | 6 |
| 5 | 0x379d04 | 0x379d0f | 3 |
| 6 | 0x379d10 | 0x379d1b | 3 |
| 7 | 0x379d1c | 0x379d23 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 0 | 6 |
| 4 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pipeline | RxPipeline * |
| parameter | out | RwUInt32 * |
| parameter | in | RxPipelineNode * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869148` | — | — | INDIRECTION | No | Yes |
| `0x890f20` | — | — | DATA | No | Yes |
