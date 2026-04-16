# Function: `RxPipelineNodeGetPipelineCluster`

| Property | Value |
| -------- | ----- |
| **Address** | `0x377cf4` |
| **Signature** | `RxPipelineCluster * RxPipelineNodeGetPipelineCluster(RxPipelineNode * node, RwUInt32 clustersOfInterestIndex)` |
| **Return Type** | `RxPipelineCluster *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x377cf4` .. `0x377d33` |

## Function Metadata

**Comment:**

p2core.cpp:1786
DWARF DIE: 10455c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x377cf4
 * Signature: RxPipelineCluster * RxPipelineNodeGetPipelineCluster(RxPipelineNode * node, RwUInt32 clustersOfInterestIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RxPipelineCluster * | RxPipelineCluster
 * TYPE: RxPipelineNode * | RxPipelineNode
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

/* p2core.cpp:1786
   DWARF DIE: 10455c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RxPipelineCluster *
RxPipelineNodeGetPipelineCluster(RxPipelineNode *node,RwUInt32 clustersOfInterestIndex)

{
  RxPipelineCluster *pRVar1;
  
                    /* Unresolved local var: RxPipelineCluster * result@[???] */
  pRVar1 = (RxPipelineCluster *)0x0;
  if (node != (RxPipelineNode *)0x0) {
    if ((node->nodeDef->io).numClustersOfInterest <= clustersOfInterestIndex) {
      return (RxPipelineCluster *)0x0;
    }
                    /* Begin: lexical_block_0
                       Unresolved local var: RwUInt32 packetSlotIndex@[???] */
    if (node->inputToClusterSlot[clustersOfInterestIndex] == 0xffffffff) {
      return (RxPipelineCluster *)0x0;
    }
    pRVar1 = node->slotClusterRefs[node->inputToClusterSlot[clustersOfInterestIndex]];
  }
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x377cf4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x377cf4` | **CBRANCH** | `` | `(ram, 0x377d20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x377cf4` | **COPY** | `(unique, 0x10000005, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x377cf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000000d, 8)` | Load value from memory address |
| 4 | `0x377cf8` | **PTRSUB** | `(unique, 0x1000000d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x377cfc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000003d, 8)` | Load value from memory address |
| 6 | `0x377cfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x377cfc` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x377d04` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Unsigned integer less-than-or-equal (<=) |
| 9 | `0x377d04` | **CBRANCH** | `` | `(ram, 0x377d24, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 10 | `0x377d08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x377d08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x377d0c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x377d0c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 14 | `0x377d0c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x377d0c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x377d10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 17 | `0x377d14` | **CBRANCH** | `` | `(ram, 0x377d2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x377d18` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x377d18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x377d1c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 21 | `0x377d1c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x377d20` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 23 | `0x377d20` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000005, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x377d24` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 25 | `0x377d28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 26 | `0x377d2c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 27 | `0x377d30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (unique, 0x10000005, 8) | ? | — | 77 | 95 | 18 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 46 | 77 | 31 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 44 | 77 | 33 |
| node | (register, 0x4000, 8) | ? | — | 0 | 99 | 99 |
| clustersOfInterestIndex | (register, 0x4008, 4) | ? | — | 17 | 21 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| node | RxPipelineNode * | 1 |
| clustersOfInterestIndex | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RxPipelineCluster * | (register, 0x4000, 8) |
| pRVar1 | RxPipelineCluster * | (register, 0x4000, 8) |
| node | RxPipelineNode * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | 0x377d20 | RETURN@0x377d20 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 12

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x377cf4 | — |
| block_1 | BlockNode | B1 | 0x377cf8 | — |
| block_2 | BlockNode | B2 | 0x377d24 | — |
| block_3 | BlockNode | B3 | 0x377d08 | — |
| block_4 | BlockNode | B4 | 0x377d2c | — |
| block_5 | BlockNode | B5 | 0x377d18 | — |
| block_6 | BlockNode | B6 | 0x377d20 | — |
| stmt_0 | StmtNode | assignment | 0x377cf4 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x377cf4 | 1 |
| expr_3 | ExprNode | None (ram, 0x377d20, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x377cf4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000005, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x377cf8 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000000d, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x377cf8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000000d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x377cfc | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000003d, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x377cfc | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x377cfc | 7 |
| expr_15 | ExprNode | (unique, 0x1000003d, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x377d04 | 8 |
| expr_17 | ExprNode | (unique, 0x2000, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x377d04 | 9 |
| expr_19 | ExprNode | None (ram, 0x377d24, 1), (unique, 0x2000, 1) | — | — |
| stmt_20 | StmtNode | load | 0x377d08 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x377d08 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x377d0c | 12 |
| expr_25 | ExprNode | (unique, 0xab00, 8) (register, 0x4008, 4) | — | — |
| stmt_26 | StmtNode | load | 0x377d0c | 13 |
| expr_27 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x377d0c | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (unique, 0x49a00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x377d0c | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x377d10 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x377d14 | 17 |
| expr_35 | ExprNode | None (ram, 0x377d2c, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | load | 0x377d18 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x377d18 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | load | 0x377d1c | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x377d1c | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8... | — | — |
| stmt_44 | StmtNode | return | 0x377d20 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x377d20 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (unique, 0x10000005, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x377d24 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | return | 0x377d28 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x377d2c | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | return | 0x377d30 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x377cf4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x377cf4 | if ((unique, 0x31600, 1)) goto (ram, 0x377d20, 1) |  | (ram, 0x377d20, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x377cf4 | (unique, 0x10000005, 8) = copy((const, 0x0, 8)) | (unique, 0x10000005, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x377cf8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000000d, 8) | exact |
| 4 | 0x377cf8 | (unique, 0x1000000d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x377cfc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000003d, 8) | exact |
| 6 | 0x377cfc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 7 | 0x377cfc | (unique, 0x1000003d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x377d04 | (unique, 0x2000, 1) = int_lessequal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (unique, 0x2000, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 9 | 0x377d04 | if ((unique, 0x2000, 1)) goto (ram, 0x377d24, 1) |  | (ram, 0x377d24, 1), (unique, 0x2000, 1) | inferred |
| 10 | 0x377d08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x377d08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 12 | 0x377d0c | (unique, 0xab00, 8) = int_zext((register, 0x4008, 4)) | (unique, 0xab00, 8) | (register, 0x4008, 4) | inferred |
| 13 | 0x377d0c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 14 | 0x377d0c | (register, 0x4040, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4040, 8) | (unique, 0x49a00, 4) | inferred |
| 15 | 0x377d0c | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 16 | 0x377d10 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0xffffffff, 4) | inferred |
| 17 | 0x377d14 | if ((register, 0x108, 1)) goto (ram, 0x377d2c, 1) |  | (ram, 0x377d2c, 1), (register, 0x108, 1) | inferred |
| 18 | 0x377d18 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x377d18 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 20 | 0x377d1c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 21 | 0x377d1c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 22 | 0x377d20 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x377d20 | (register, 0x4000, 8) = phi((unique, 0x10000005, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x10000005, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x377d24 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 25 | 0x377d28 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x377d2c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 27 | 0x377d30 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x377cf4\n0x377cf4"]
    BB1["Block 1\n0x377cf8\n0x377d04"]
    BB2["Block 2\n0x377d24\n0x377d28"]
    BB3["Block 3\n0x377d08\n0x377d14"]
    BB4["Block 4\n0x377d2c\n0x377d30"]
    BB5["Block 5\n0x377d18\n0x377d1c"]
    BB6["Block 6\n0x377d20\n0x377d20"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x377cf4 | 0x377cf4 | 0 | 2 |
| 1 | 0x377cf8 | 0x377d04 | 1 | 2 |
| 2 | 0x377d24 | 0x377d28 | 1 | 0 |
| 3 | 0x377d08 | 0x377d14 | 1 | 2 |
| 4 | 0x377d2c | 0x377d30 | 1 | 0 |
| 5 | 0x377d18 | 0x377d1c | 1 | 1 |
| 6 | 0x377d20 | 0x377d20 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x377cf4\n0x377cf7"]
    BB1["Block 1\n0x377cf8\n0x377d07"]
    BB2["Block 2\n0x377d08\n0x377d17"]
    BB3["Block 3\n0x377d18\n0x377d1f"]
    BB4["Block 4\n0x377d20\n0x377d23"]
    BB5["Block 5\n0x377d24\n0x377d2b"]
    BB6["Block 6\n0x377d2c\n0x377d33"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x377cf4 | 0x377cf7 | 1 |
| 1 | 0x377cf8 | 0x377d07 | 4 |
| 2 | 0x377d08 | 0x377d17 | 4 |
| 3 | 0x377d18 | 0x377d1f | 2 |
| 4 | 0x377d20 | 0x377d23 | 1 |
| 5 | 0x377d24 | 0x377d2b | 2 |
| 6 | 0x377d2c | 0x377d33 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | node | RxPipelineNode * |
| parameter | clustersOfInterestIndex | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869040` | — | — | INDIRECTION | No | Yes |
| `0x890b08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x377d20` | RxPipelineNodeGetPipelineCluster | RxPipelineNodeGetPipelineCluster | — | CONDITIONAL_JUMP | No | Yes |
