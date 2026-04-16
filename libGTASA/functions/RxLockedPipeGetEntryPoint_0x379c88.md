# Function: `RxLockedPipeGetEntryPoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x379c88` |
| **Signature** | `RxPipelineNode * RxLockedPipeGetEntryPoint(RxPipeline * pipeline)` |
| **Return Type** | `RxPipelineNode *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x379c88` .. `0x379cd3` |

## Function Metadata

**Comment:**

p2define.cpp:2812
DWARF DIE: 1090c0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x379c88
 * Signature: RxPipelineNode * RxLockedPipeGetEntryPoint(RxPipeline * pipeline)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RxPipeline * | RxPipeline
 * TYPE: uint | uint
 * TYPE: RxPipelineNode * | RxPipelineNode
 */

/* p2define.cpp:2812
   DWARF DIE: 1090c0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RxPipelineNode * RxLockedPipeGetEntryPoint(RxPipeline *pipeline)

{
  uint uVar1;
  RxPipelineNode *pRVar2;
  
                    /* Unresolved local var: RxPipelineNode * entryNode@[???] */
  pRVar2 = (RxPipelineNode *)0x0;
  if (pipeline != (RxPipeline *)0x0) {
    if (pipeline->locked == 0) {
      return (RxPipelineNode *)0x0;
    }
    uVar1 = pipeline->entryPoint;
    if (uVar1 == 0xffffffff) {
      return (RxPipelineNode *)0x0;
    }
                    /* Begin: inline RxPipelineNode * RxPipelineFindNodeByIndex(RxPipeline *
                       pipeline, RwUInt32 nodeindex) */
    if (pipeline->numNodes <= uVar1) {
      return (RxPipelineNode *)0x0;
    }
    pRVar2 = pipeline->nodes + uVar1;
  }
  return pRVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x379c88` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x379c88` | **CBRANCH** | `` | `(ram, 0x379cb8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x379c88` | **COPY** | `(unique, 0x10000005, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x379c8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000000d, 8)` | Load value from memory address |
| 4 | `0x379c8c` | **PTRSUB** | `(unique, 0x1000000d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x379c90` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x379c90` | **CBRANCH** | `` | `(ram, 0x379cbc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x379c94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x379c94` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x379c94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x379c98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 11 | `0x379c9c` | **CBRANCH** | `` | `(ram, 0x379cc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x379ca0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x379ca0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x379ca8` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 15 | `0x379ca8` | **CBRANCH** | `` | `(ram, 0x379ccc, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 16 | `0x379cac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x379cac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x379cb4` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x379cb8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 20 | `0x379cb8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000005, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x379cbc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 22 | `0x379cc0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 23 | `0x379cc4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 24 | `0x379cc8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 25 | `0x379ccc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 26 | `0x379cd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pipeline | (register, 0x4000, 8) | ? | — | 0 | 93 | 93 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 8 | 34 | 26 |
| pRVar2 | (unique, 0x10000005, 8) | ? | — | 71 | 89 | 18 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 42 | 71 | 29 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 71 | 94 | 23 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pipeline | RxPipeline * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pipeline | RxPipeline * | (register, 0x4000, 8) |
| pRVar2 | RxPipelineNode * | (register, 0x4000, 8) |
| pRVar2 | RxPipelineNode * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar2 | (register, 0x4000, 8) | 0x379cb8 | RETURN@0x379cb8 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 15

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x379c88 | — |
| block_1 | BlockNode | B1 | 0x379c8c | — |
| block_2 | BlockNode | B2 | 0x379cbc | — |
| block_3 | BlockNode | B3 | 0x379c94 | — |
| block_4 | BlockNode | B4 | 0x379cc4 | — |
| block_5 | BlockNode | B5 | 0x379ca0 | — |
| block_6 | BlockNode | B6 | 0x379ccc | — |
| block_7 | BlockNode | B7 | 0x379cac | — |
| block_8 | BlockNode | B8 | 0x379cb8 | — |
| stmt_0 | StmtNode | assignment | 0x379c88 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x379c88 | 1 |
| expr_3 | ExprNode | None (ram, 0x379cb8, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x379c88 | 2 |
| expr_5 | ExprNode | (unique, 0x10000005, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x379c8c | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000000d, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x379c8c | 4 |
| expr_9 | ExprNode | (unique, 0x1000000d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x379c90 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x379c90 | 6 |
| expr_13 | ExprNode | None (ram, 0x379cbc, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | load | 0x379c94 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x379c94 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x379c94 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x379c98 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x379c9c | 11 |
| expr_23 | ExprNode | None (ram, 0x379cc4, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | load | 0x379ca0 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x379ca0 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x379ca8 | 14 |
| expr_29 | ExprNode | (unique, 0x2000, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x379ca8 | 15 |
| expr_31 | ExprNode | None (ram, 0x379ccc, 1), (unique, 0x2000, 1) | — | — |
| stmt_32 | StmtNode | load | 0x379cac | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x379cac | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x379cb4 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_38 | StmtNode | return | 0x379cb8 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x379cb8 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (unique, 0x10000005, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x379cbc | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | return | 0x379cc0 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x379cc4 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | return | 0x379cc8 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x379ccc | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | return | 0x379cd0 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x379c88 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x379c88 | if ((unique, 0x31600, 1)) goto (ram, 0x379cb8, 1) |  | (ram, 0x379cb8, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x379c88 | (unique, 0x10000005, 8) = copy((const, 0x0, 8)) | (unique, 0x10000005, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x379c8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000000d, 8) | exact |
| 4 | 0x379c8c | (unique, 0x1000000d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x379c90 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 6 | 0x379c90 | if ((unique, 0x31500, 1)) goto (ram, 0x379cbc, 1) |  | (ram, 0x379cbc, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x379c94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x379c94 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 9 | 0x379c94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 10 | 0x379c98 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 11 | 0x379c9c | if ((register, 0x108, 1)) goto (ram, 0x379cc4, 1) |  | (ram, 0x379cc4, 1), (register, 0x108, 1) | inferred |
| 12 | 0x379ca0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x379ca0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 14 | 0x379ca8 | (unique, 0x2000, 1) = int_lessequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x2000, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 15 | 0x379ca8 | if ((unique, 0x2000, 1)) goto (ram, 0x379ccc, 1) |  | (ram, 0x379ccc, 1), (unique, 0x2000, 1) | inferred |
| 16 | 0x379cac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x379cac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 18 | 0x379cb4 | (register, 0x4000, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x50, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x50, 8) | inferred |
| 19 | 0x379cb8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x379cb8 | (register, 0x4000, 8) = phi((unique, 0x10000005, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x10000005, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x379cbc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 22 | 0x379cc0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x379cc4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 24 | 0x379cc8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x379ccc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 26 | 0x379cd0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x379c88\n0x379c88"]
    BB1["Block 1\n0x379c8c\n0x379c90"]
    BB2["Block 2\n0x379cbc\n0x379cc0"]
    BB3["Block 3\n0x379c94\n0x379c9c"]
    BB4["Block 4\n0x379cc4\n0x379cc8"]
    BB5["Block 5\n0x379ca0\n0x379ca8"]
    BB6["Block 6\n0x379ccc\n0x379cd0"]
    BB7["Block 7\n0x379cac\n0x379cb4"]
    BB8["Block 8\n0x379cb8\n0x379cb8"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x379c88 | 0x379c88 | 0 | 2 |
| 1 | 0x379c8c | 0x379c90 | 1 | 2 |
| 2 | 0x379cbc | 0x379cc0 | 1 | 0 |
| 3 | 0x379c94 | 0x379c9c | 1 | 2 |
| 4 | 0x379cc4 | 0x379cc8 | 1 | 0 |
| 5 | 0x379ca0 | 0x379ca8 | 1 | 2 |
| 6 | 0x379ccc | 0x379cd0 | 1 | 0 |
| 7 | 0x379cac | 0x379cb4 | 1 | 1 |
| 8 | 0x379cb8 | 0x379cb8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x379c88\n0x379c8b"]
    BB1["Block 1\n0x379c8c\n0x379c93"]
    BB2["Block 2\n0x379c94\n0x379c9f"]
    BB3["Block 3\n0x379ca0\n0x379cab"]
    BB4["Block 4\n0x379cac\n0x379cb7"]
    BB5["Block 5\n0x379cb8\n0x379cbb"]
    BB6["Block 6\n0x379cbc\n0x379cc3"]
    BB7["Block 7\n0x379cc4\n0x379ccb"]
    BB8["Block 8\n0x379ccc\n0x379cd3"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x379c88 | 0x379c8b | 1 |
| 1 | 0x379c8c | 0x379c93 | 2 |
| 2 | 0x379c94 | 0x379c9f | 3 |
| 3 | 0x379ca0 | 0x379cab | 3 |
| 4 | 0x379cac | 0x379cb7 | 3 |
| 5 | 0x379cb8 | 0x379cbb | 1 |
| 6 | 0x379cbc | 0x379cc3 | 2 |
| 7 | 0x379cc4 | 0x379ccb | 2 |
| 8 | 0x379ccc | 0x379cd3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pipeline | RxPipeline * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869140` | — | — | INDIRECTION | No | Yes |
| `0x890f08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x379cb8` | RxLockedPipeGetEntryPoint | RxLockedPipeGetEntryPoint | — | CONDITIONAL_JUMP | No | Yes |
