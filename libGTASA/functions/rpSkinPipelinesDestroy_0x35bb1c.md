# Function: `_rpSkinPipelinesDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35bb1c` |
| **Signature** | `RwBool _rpSkinPipelinesDestroy(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x35bb1c` .. `0x35bb7f` |

## Function Metadata

**Comment:**

skinmbr.cpp:119
DWARF DIE: 89607
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35bb1c
 * Signature: RwBool _rpSkinPipelinesDestroy(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rxPipelineDestroy @ 0x3251a0 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* skinmbr.cpp:119
   DWARF DIE: 89607
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rpSkinPipelinesDestroy(void)

{
                    /* Begin: lexical_block_0
                       Unresolved local var: RwUInt32 pipeline@[???] */
  if (_rpSkinGlobals.platform.pipelines[0] != (RxPipeline *)0x0) {
    _rxPipelineDestroy(_rpSkinGlobals.platform.pipelines[0]);
    _rpSkinGlobals.platform.pipelines[0] = (RxPipeline *)0x0;
  }
  if (_rpSkinGlobals.platform.pipelines[1] != (RxPipeline *)0x0) {
    _rxPipelineDestroy(_rpSkinGlobals.platform.pipelines[1]);
    _rpSkinGlobals.platform.pipelines[1] = (RxPipeline *)0x0;
  }
  if (_rpSkinGlobals.platform.pipelines[2] != (RxPipeline *)0x0) {
    _rxPipelineDestroy(_rpSkinGlobals.platform.pipelines[2]);
    _rpSkinGlobals.platform.pipelines[2] = (RxPipeline *)0x0;
  }
  if (_rpSkinGlobals.platform.pipelines[3] != (RxPipeline *)0x0) {
    _rxPipelineDestroy(_rpSkinGlobals.platform.pipelines[3]);
    _rpSkinGlobals.platform.pipelines[3] = (RxPipeline *)0x0;
  }
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35bb34` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9947d0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x35bb34` | **CBRANCH** | `` | `(ram, 0x35bb40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x35bb38` | **CALL** | `` | `(ram, 0x3251a0, 8), (ram, 0x9947d0, 8)` | Direct function call |
| 3 | `0x35bb38` | **INDIRECT** | `(ram, 0x9947d0, 8)` | `(ram, 0x9947d0, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x35bb38` | **INDIRECT** | `(ram, 0x9947d8, 8)` | `(ram, 0x9947d8, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x35bb38` | **INDIRECT** | `(ram, 0x9947e0, 8)` | `(ram, 0x9947e0, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x35bb38` | **INDIRECT** | `(ram, 0x9947e8, 8)` | `(ram, 0x9947e8, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x35bb3c` | **COPY** | `(ram, 0x9947d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x35bb40` | **MULTIEQUAL** | `(ram, 0x9947d0, 8)` | `(ram, 0x9947d0, 8), (ram, 0x9947d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x35bb40` | **MULTIEQUAL** | `(ram, 0x9947d8, 8)` | `(ram, 0x9947d8, 8), (ram, 0x9947d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x35bb40` | **MULTIEQUAL** | `(ram, 0x9947e0, 8)` | `(ram, 0x9947e0, 8), (ram, 0x9947e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x35bb40` | **MULTIEQUAL** | `(ram, 0x9947e8, 8)` | `(ram, 0x9947e8, 8), (ram, 0x9947e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x35bb44` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9947d8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x35bb44` | **CBRANCH** | `` | `(ram, 0x35bb50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x35bb48` | **CALL** | `` | `(ram, 0x3251a0, 8), (ram, 0x9947d8, 8)` | Direct function call |
| 15 | `0x35bb48` | **INDIRECT** | `(ram, 0x9947d0, 8)` | `(ram, 0x9947d0, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x35bb48` | **INDIRECT** | `(ram, 0x9947d8, 8)` | `(ram, 0x9947d8, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x35bb48` | **INDIRECT** | `(ram, 0x9947e0, 8)` | `(ram, 0x9947e0, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x35bb48` | **INDIRECT** | `(ram, 0x9947e8, 8)` | `(ram, 0x9947e8, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x35bb4c` | **COPY** | `(ram, 0x9947d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 20 | `0x35bb50` | **MULTIEQUAL** | `(ram, 0x9947d0, 8)` | `(ram, 0x9947d0, 8), (ram, 0x9947d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x35bb50` | **MULTIEQUAL** | `(ram, 0x9947d8, 8)` | `(ram, 0x9947d8, 8), (ram, 0x9947d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x35bb50` | **MULTIEQUAL** | `(ram, 0x9947e0, 8)` | `(ram, 0x9947e0, 8), (ram, 0x9947e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x35bb50` | **MULTIEQUAL** | `(ram, 0x9947e8, 8)` | `(ram, 0x9947e8, 8), (ram, 0x9947e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x35bb54` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9947e0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x35bb54` | **CBRANCH** | `` | `(ram, 0x35bb60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x35bb58` | **CALL** | `` | `(ram, 0x3251a0, 8), (ram, 0x9947e0, 8)` | Direct function call |
| 27 | `0x35bb58` | **INDIRECT** | `(ram, 0x9947d0, 8)` | `(ram, 0x9947d0, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x35bb58` | **INDIRECT** | `(ram, 0x9947d8, 8)` | `(ram, 0x9947d8, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x35bb58` | **INDIRECT** | `(ram, 0x9947e0, 8)` | `(ram, 0x9947e0, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x35bb58` | **INDIRECT** | `(ram, 0x9947e8, 8)` | `(ram, 0x9947e8, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x35bb5c` | **COPY** | `(ram, 0x9947e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 32 | `0x35bb60` | **MULTIEQUAL** | `(ram, 0x9947d0, 8)` | `(ram, 0x9947d0, 8), (ram, 0x9947d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x35bb60` | **MULTIEQUAL** | `(ram, 0x9947d8, 8)` | `(ram, 0x9947d8, 8), (ram, 0x9947d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x35bb60` | **MULTIEQUAL** | `(ram, 0x9947e0, 8)` | `(ram, 0x9947e0, 8), (ram, 0x9947e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x35bb60` | **MULTIEQUAL** | `(ram, 0x9947e8, 8)` | `(ram, 0x9947e8, 8), (ram, 0x9947e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x35bb64` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9947e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x35bb64` | **CBRANCH** | `` | `(ram, 0x35bb70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x35bb68` | **CALL** | `` | `(ram, 0x3251a0, 8), (ram, 0x9947e8, 8)` | Direct function call |
| 39 | `0x35bb68` | **INDIRECT** | `(ram, 0x9947d0, 8)` | `(ram, 0x9947d0, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x35bb68` | **INDIRECT** | `(ram, 0x9947d8, 8)` | `(ram, 0x9947d8, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x35bb68` | **INDIRECT** | `(ram, 0x9947e0, 8)` | `(ram, 0x9947e0, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x35bb68` | **INDIRECT** | `(ram, 0x9947e8, 8)` | `(ram, 0x9947e8, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x35bb6c` | **COPY** | `(ram, 0x9947e8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 44 | `0x35bb70` | **MULTIEQUAL** | `(ram, 0x9947d0, 8)` | `(ram, 0x9947d0, 8), (ram, 0x9947d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x35bb70` | **MULTIEQUAL** | `(ram, 0x9947d8, 8)` | `(ram, 0x9947d8, 8), (ram, 0x9947d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x35bb70` | **MULTIEQUAL** | `(ram, 0x9947e0, 8)` | `(ram, 0x9947e0, 8), (ram, 0x9947e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x35bb70` | **MULTIEQUAL** | `(ram, 0x9947e8, 8)` | `(ram, 0x9947e8, 8), (ram, 0x9947e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x35bb7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 49 | `0x35bb7c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 50 | `0x35bb7c` | **COPY** | `(ram, 0x9947d0, 8)` | `(ram, 0x9947d0, 8)` | Direct copy/assignment of a value |
| 51 | `0x35bb7c` | **COPY** | `(ram, 0x9947d8, 8)` | `(ram, 0x9947d8, 8)` | Direct copy/assignment of a value |
| 52 | `0x35bb7c` | **COPY** | `(ram, 0x9947e0, 8)` | `(ram, 0x9947e0, 8)` | Direct copy/assignment of a value |
| 53 | `0x35bb7c` | **COPY** | `(ram, 0x9947e8, 8)` | `(ram, 0x9947e8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 118 | Edges: 117

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35bb1c | — |
| block_1 | BlockNode | B1 | 0x35bb38 | — |
| block_2 | BlockNode | B2 | 0x35bb40 | — |
| block_3 | BlockNode | B3 | 0x35bb48 | — |
| block_4 | BlockNode | B4 | 0x35bb50 | — |
| block_5 | BlockNode | B5 | 0x35bb58 | — |
| block_6 | BlockNode | B6 | 0x35bb60 | — |
| block_7 | BlockNode | B7 | 0x35bb68 | — |
| block_8 | BlockNode | B8 | 0x35bb70 | — |
| stmt_0 | StmtNode | assignment | 0x35bb34 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0x9947d0, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x35bb34 | 1 |
| expr_3 | ExprNode | None (ram, 0x35bb40, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x35bb38 | 2 |
| expr_5 | ExprNode | None (ram, 0x3251a0, 8), (ram, 0x9947d0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x35bb38 | 3 |
| expr_7 | ExprNode | (ram, 0x9947d0, 8) (ram, 0x9947d0, 8), (const, 0x18, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x35bb38 | 4 |
| expr_9 | ExprNode | (ram, 0x9947d8, 8) (ram, 0x9947d8, 8), (const, 0x18, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x35bb38 | 5 |
| expr_11 | ExprNode | (ram, 0x9947e0, 8) (ram, 0x9947e0, 8), (const, 0x18, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x35bb38 | 6 |
| expr_13 | ExprNode | (ram, 0x9947e8, 8) (ram, 0x9947e8, 8), (const, 0x18, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x35bb3c | 7 |
| expr_15 | ExprNode | (ram, 0x9947d0, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x35bb40 | 8 |
| expr_17 | ExprNode | (ram, 0x9947d0, 8) (ram, 0x9947d0, 8), (ram, 0x9947d0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x35bb40 | 9 |
| expr_19 | ExprNode | (ram, 0x9947d8, 8) (ram, 0x9947d8, 8), (ram, 0x9947d8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x35bb40 | 10 |
| expr_21 | ExprNode | (ram, 0x9947e0, 8) (ram, 0x9947e0, 8), (ram, 0x9947e0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x35bb40 | 11 |
| expr_23 | ExprNode | (ram, 0x9947e8, 8) (ram, 0x9947e8, 8), (ram, 0x9947e8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x35bb44 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (ram, 0x9947d8, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x35bb44 | 13 |
| expr_27 | ExprNode | None (ram, 0x35bb50, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | call | 0x35bb48 | 14 |
| expr_29 | ExprNode | None (ram, 0x3251a0, 8), (ram, 0x9947d8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x35bb48 | 15 |
| expr_31 | ExprNode | (ram, 0x9947d0, 8) (ram, 0x9947d0, 8), (const, 0x21, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x35bb48 | 16 |
| expr_33 | ExprNode | (ram, 0x9947d8, 8) (ram, 0x9947d8, 8), (const, 0x21, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x35bb48 | 17 |
| expr_35 | ExprNode | (ram, 0x9947e0, 8) (ram, 0x9947e0, 8), (const, 0x21, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x35bb48 | 18 |
| expr_37 | ExprNode | (ram, 0x9947e8, 8) (ram, 0x9947e8, 8), (const, 0x21, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x35bb4c | 19 |
| expr_39 | ExprNode | (ram, 0x9947d8, 8) (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x35bb50 | 20 |
| expr_41 | ExprNode | (ram, 0x9947d0, 8) (ram, 0x9947d0, 8), (ram, 0x9947d0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x35bb50 | 21 |
| expr_43 | ExprNode | (ram, 0x9947d8, 8) (ram, 0x9947d8, 8), (ram, 0x9947d8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x35bb50 | 22 |
| expr_45 | ExprNode | (ram, 0x9947e0, 8) (ram, 0x9947e0, 8), (ram, 0x9947e0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x35bb50 | 23 |
| expr_47 | ExprNode | (ram, 0x9947e8, 8) (ram, 0x9947e8, 8), (ram, 0x9947e8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x35bb54 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (ram, 0x9947e0, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x35bb54 | 25 |
| expr_51 | ExprNode | None (ram, 0x35bb60, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | call | 0x35bb58 | 26 |
| expr_53 | ExprNode | None (ram, 0x3251a0, 8), (ram, 0x9947e0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x35bb58 | 27 |
| expr_55 | ExprNode | (ram, 0x9947d0, 8) (ram, 0x9947d0, 8), (const, 0x2a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x35bb58 | 28 |
| expr_57 | ExprNode | (ram, 0x9947d8, 8) (ram, 0x9947d8, 8), (const, 0x2a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x35bb58 | 29 |
| expr_59 | ExprNode | (ram, 0x9947e0, 8) (ram, 0x9947e0, 8), (const, 0x2a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x35bb58 | 30 |
| expr_61 | ExprNode | (ram, 0x9947e8, 8) (ram, 0x9947e8, 8), (const, 0x2a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x35bb5c | 31 |
| expr_63 | ExprNode | (ram, 0x9947e0, 8) (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x35bb60 | 32 |
| expr_65 | ExprNode | (ram, 0x9947d0, 8) (ram, 0x9947d0, 8), (ram, 0x9947d0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x35bb60 | 33 |
| expr_67 | ExprNode | (ram, 0x9947d8, 8) (ram, 0x9947d8, 8), (ram, 0x9947d8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x35bb60 | 34 |
| expr_69 | ExprNode | (ram, 0x9947e0, 8) (ram, 0x9947e0, 8), (ram, 0x9947e0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x35bb60 | 35 |
| expr_71 | ExprNode | (ram, 0x9947e8, 8) (ram, 0x9947e8, 8), (ram, 0x9947e8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x35bb64 | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (ram, 0x9947e8, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x35bb64 | 37 |
| expr_75 | ExprNode | None (ram, 0x35bb70, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | call | 0x35bb68 | 38 |
| expr_77 | ExprNode | None (ram, 0x3251a0, 8), (ram, 0x9947e8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x35bb68 | 39 |
| expr_79 | ExprNode | (ram, 0x9947d0, 8) (ram, 0x9947d0, 8), (const, 0x33, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x35bb68 | 40 |
| expr_81 | ExprNode | (ram, 0x9947d8, 8) (ram, 0x9947d8, 8), (const, 0x33, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x35bb68 | 41 |
| expr_83 | ExprNode | (ram, 0x9947e0, 8) (ram, 0x9947e0, 8), (const, 0x33, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x35bb68 | 42 |
| expr_85 | ExprNode | (ram, 0x9947e8, 8) (ram, 0x9947e8, 8), (const, 0x33, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x35bb6c | 43 |
| expr_87 | ExprNode | (ram, 0x9947e8, 8) (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x35bb70 | 44 |
| expr_89 | ExprNode | (ram, 0x9947d0, 8) (ram, 0x9947d0, 8), (ram, 0x9947d0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x35bb70 | 45 |
| expr_91 | ExprNode | (ram, 0x9947d8, 8) (ram, 0x9947d8, 8), (ram, 0x9947d8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x35bb70 | 46 |
| expr_93 | ExprNode | (ram, 0x9947e0, 8) (ram, 0x9947e0, 8), (ram, 0x9947e0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x35bb70 | 47 |
| expr_95 | ExprNode | (ram, 0x9947e8, 8) (ram, 0x9947e8, 8), (ram, 0x9947e8, 8) | — | — |
| stmt_96 | StmtNode | return | 0x35bb7c | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x35bb7c | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x35bb7c | 50 |
| expr_101 | ExprNode | (ram, 0x9947d0, 8) (ram, 0x9947d0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x35bb7c | 51 |
| expr_103 | ExprNode | (ram, 0x9947d8, 8) (ram, 0x9947d8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x35bb7c | 52 |
| expr_105 | ExprNode | (ram, 0x9947e0, 8) (ram, 0x9947e0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x35bb7c | 53 |
| expr_107 | ExprNode | (ram, 0x9947e8, 8) (ram, 0x9947e8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35bb34 | (unique, 0x31600, 1) = int_notequal((ram, 0x9947d0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9947d0, 8), (const, 0x0, 8) | inferred |
| 1 | 0x35bb34 | if ((unique, 0x31600, 1)) goto (ram, 0x35bb40, 1) |  | (ram, 0x35bb40, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x35bb38 | (ram, 0x3251a0, 8)((ram, 0x9947d0, 8)) |  | (ram, 0x3251a0, 8), (ram, 0x9947d0, 8) | inferred |
| 3 | 0x35bb38 | (ram, 0x9947d0, 8) = indirect((ram, 0x9947d0, 8), (const, 0x18, 4)) | (ram, 0x9947d0, 8) | (ram, 0x9947d0, 8), (const, 0x18, 4) | inferred |
| 4 | 0x35bb38 | (ram, 0x9947d8, 8) = indirect((ram, 0x9947d8, 8), (const, 0x18, 4)) | (ram, 0x9947d8, 8) | (ram, 0x9947d8, 8), (const, 0x18, 4) | inferred |
| 5 | 0x35bb38 | (ram, 0x9947e0, 8) = indirect((ram, 0x9947e0, 8), (const, 0x18, 4)) | (ram, 0x9947e0, 8) | (ram, 0x9947e0, 8), (const, 0x18, 4) | inferred |
| 6 | 0x35bb38 | (ram, 0x9947e8, 8) = indirect((ram, 0x9947e8, 8), (const, 0x18, 4)) | (ram, 0x9947e8, 8) | (ram, 0x9947e8, 8), (const, 0x18, 4) | inferred |
| 7 | 0x35bb3c | (ram, 0x9947d0, 8) = copy((const, 0x0, 8)) | (ram, 0x9947d0, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x35bb40 | (ram, 0x9947d0, 8) = phi((ram, 0x9947d0, 8), (ram, 0x9947d0, 8)) | (ram, 0x9947d0, 8) | (ram, 0x9947d0, 8), (ram, 0x9947d0, 8) | inferred |
| 9 | 0x35bb40 | (ram, 0x9947d8, 8) = phi((ram, 0x9947d8, 8), (ram, 0x9947d8, 8)) | (ram, 0x9947d8, 8) | (ram, 0x9947d8, 8), (ram, 0x9947d8, 8) | inferred |
| 10 | 0x35bb40 | (ram, 0x9947e0, 8) = phi((ram, 0x9947e0, 8), (ram, 0x9947e0, 8)) | (ram, 0x9947e0, 8) | (ram, 0x9947e0, 8), (ram, 0x9947e0, 8) | inferred |
| 11 | 0x35bb40 | (ram, 0x9947e8, 8) = phi((ram, 0x9947e8, 8), (ram, 0x9947e8, 8)) | (ram, 0x9947e8, 8) | (ram, 0x9947e8, 8), (ram, 0x9947e8, 8) | inferred |
| 12 | 0x35bb44 | (unique, 0x31600, 1) = int_notequal((ram, 0x9947d8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9947d8, 8), (const, 0x0, 8) | inferred |
| 13 | 0x35bb44 | if ((unique, 0x31600, 1)) goto (ram, 0x35bb50, 1) |  | (ram, 0x35bb50, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x35bb48 | (ram, 0x3251a0, 8)((ram, 0x9947d8, 8)) |  | (ram, 0x3251a0, 8), (ram, 0x9947d8, 8) | inferred |
| 15 | 0x35bb48 | (ram, 0x9947d0, 8) = indirect((ram, 0x9947d0, 8), (const, 0x21, 4)) | (ram, 0x9947d0, 8) | (ram, 0x9947d0, 8), (const, 0x21, 4) | inferred |
| 16 | 0x35bb48 | (ram, 0x9947d8, 8) = indirect((ram, 0x9947d8, 8), (const, 0x21, 4)) | (ram, 0x9947d8, 8) | (ram, 0x9947d8, 8), (const, 0x21, 4) | inferred |
| 17 | 0x35bb48 | (ram, 0x9947e0, 8) = indirect((ram, 0x9947e0, 8), (const, 0x21, 4)) | (ram, 0x9947e0, 8) | (ram, 0x9947e0, 8), (const, 0x21, 4) | inferred |
| 18 | 0x35bb48 | (ram, 0x9947e8, 8) = indirect((ram, 0x9947e8, 8), (const, 0x21, 4)) | (ram, 0x9947e8, 8) | (ram, 0x9947e8, 8), (const, 0x21, 4) | inferred |
| 19 | 0x35bb4c | (ram, 0x9947d8, 8) = copy((const, 0x0, 8)) | (ram, 0x9947d8, 8) | (const, 0x0, 8) | inferred |
| 20 | 0x35bb50 | (ram, 0x9947d0, 8) = phi((ram, 0x9947d0, 8), (ram, 0x9947d0, 8)) | (ram, 0x9947d0, 8) | (ram, 0x9947d0, 8), (ram, 0x9947d0, 8) | inferred |
| 21 | 0x35bb50 | (ram, 0x9947d8, 8) = phi((ram, 0x9947d8, 8), (ram, 0x9947d8, 8)) | (ram, 0x9947d8, 8) | (ram, 0x9947d8, 8), (ram, 0x9947d8, 8) | inferred |
| 22 | 0x35bb50 | (ram, 0x9947e0, 8) = phi((ram, 0x9947e0, 8), (ram, 0x9947e0, 8)) | (ram, 0x9947e0, 8) | (ram, 0x9947e0, 8), (ram, 0x9947e0, 8) | inferred |
| 23 | 0x35bb50 | (ram, 0x9947e8, 8) = phi((ram, 0x9947e8, 8), (ram, 0x9947e8, 8)) | (ram, 0x9947e8, 8) | (ram, 0x9947e8, 8), (ram, 0x9947e8, 8) | inferred |
| 24 | 0x35bb54 | (unique, 0x31600, 1) = int_notequal((ram, 0x9947e0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9947e0, 8), (const, 0x0, 8) | inferred |
| 25 | 0x35bb54 | if ((unique, 0x31600, 1)) goto (ram, 0x35bb60, 1) |  | (ram, 0x35bb60, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x35bb58 | (ram, 0x3251a0, 8)((ram, 0x9947e0, 8)) |  | (ram, 0x3251a0, 8), (ram, 0x9947e0, 8) | inferred |
| 27 | 0x35bb58 | (ram, 0x9947d0, 8) = indirect((ram, 0x9947d0, 8), (const, 0x2a, 4)) | (ram, 0x9947d0, 8) | (ram, 0x9947d0, 8), (const, 0x2a, 4) | inferred |
| 28 | 0x35bb58 | (ram, 0x9947d8, 8) = indirect((ram, 0x9947d8, 8), (const, 0x2a, 4)) | (ram, 0x9947d8, 8) | (ram, 0x9947d8, 8), (const, 0x2a, 4) | inferred |
| 29 | 0x35bb58 | (ram, 0x9947e0, 8) = indirect((ram, 0x9947e0, 8), (const, 0x2a, 4)) | (ram, 0x9947e0, 8) | (ram, 0x9947e0, 8), (const, 0x2a, 4) | inferred |
| 30 | 0x35bb58 | (ram, 0x9947e8, 8) = indirect((ram, 0x9947e8, 8), (const, 0x2a, 4)) | (ram, 0x9947e8, 8) | (ram, 0x9947e8, 8), (const, 0x2a, 4) | inferred |
| 31 | 0x35bb5c | (ram, 0x9947e0, 8) = copy((const, 0x0, 8)) | (ram, 0x9947e0, 8) | (const, 0x0, 8) | inferred |
| 32 | 0x35bb60 | (ram, 0x9947d0, 8) = phi((ram, 0x9947d0, 8), (ram, 0x9947d0, 8)) | (ram, 0x9947d0, 8) | (ram, 0x9947d0, 8), (ram, 0x9947d0, 8) | inferred |
| 33 | 0x35bb60 | (ram, 0x9947d8, 8) = phi((ram, 0x9947d8, 8), (ram, 0x9947d8, 8)) | (ram, 0x9947d8, 8) | (ram, 0x9947d8, 8), (ram, 0x9947d8, 8) | inferred |
| 34 | 0x35bb60 | (ram, 0x9947e0, 8) = phi((ram, 0x9947e0, 8), (ram, 0x9947e0, 8)) | (ram, 0x9947e0, 8) | (ram, 0x9947e0, 8), (ram, 0x9947e0, 8) | inferred |
| 35 | 0x35bb60 | (ram, 0x9947e8, 8) = phi((ram, 0x9947e8, 8), (ram, 0x9947e8, 8)) | (ram, 0x9947e8, 8) | (ram, 0x9947e8, 8), (ram, 0x9947e8, 8) | inferred |
| 36 | 0x35bb64 | (unique, 0x31600, 1) = int_notequal((ram, 0x9947e8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9947e8, 8), (const, 0x0, 8) | inferred |
| 37 | 0x35bb64 | if ((unique, 0x31600, 1)) goto (ram, 0x35bb70, 1) |  | (ram, 0x35bb70, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x35bb68 | (ram, 0x3251a0, 8)((ram, 0x9947e8, 8)) |  | (ram, 0x3251a0, 8), (ram, 0x9947e8, 8) | inferred |
| 39 | 0x35bb68 | (ram, 0x9947d0, 8) = indirect((ram, 0x9947d0, 8), (const, 0x33, 4)) | (ram, 0x9947d0, 8) | (ram, 0x9947d0, 8), (const, 0x33, 4) | inferred |
| 40 | 0x35bb68 | (ram, 0x9947d8, 8) = indirect((ram, 0x9947d8, 8), (const, 0x33, 4)) | (ram, 0x9947d8, 8) | (ram, 0x9947d8, 8), (const, 0x33, 4) | inferred |
| 41 | 0x35bb68 | (ram, 0x9947e0, 8) = indirect((ram, 0x9947e0, 8), (const, 0x33, 4)) | (ram, 0x9947e0, 8) | (ram, 0x9947e0, 8), (const, 0x33, 4) | inferred |
| 42 | 0x35bb68 | (ram, 0x9947e8, 8) = indirect((ram, 0x9947e8, 8), (const, 0x33, 4)) | (ram, 0x9947e8, 8) | (ram, 0x9947e8, 8), (const, 0x33, 4) | inferred |
| 43 | 0x35bb6c | (ram, 0x9947e8, 8) = copy((const, 0x0, 8)) | (ram, 0x9947e8, 8) | (const, 0x0, 8) | inferred |
| 44 | 0x35bb70 | (ram, 0x9947d0, 8) = phi((ram, 0x9947d0, 8), (ram, 0x9947d0, 8)) | (ram, 0x9947d0, 8) | (ram, 0x9947d0, 8), (ram, 0x9947d0, 8) | inferred |
| 45 | 0x35bb70 | (ram, 0x9947d8, 8) = phi((ram, 0x9947d8, 8), (ram, 0x9947d8, 8)) | (ram, 0x9947d8, 8) | (ram, 0x9947d8, 8), (ram, 0x9947d8, 8) | inferred |
| 46 | 0x35bb70 | (ram, 0x9947e0, 8) = phi((ram, 0x9947e0, 8), (ram, 0x9947e0, 8)) | (ram, 0x9947e0, 8) | (ram, 0x9947e0, 8), (ram, 0x9947e0, 8) | inferred |
| 47 | 0x35bb70 | (ram, 0x9947e8, 8) = phi((ram, 0x9947e8, 8), (ram, 0x9947e8, 8)) | (ram, 0x9947e8, 8) | (ram, 0x9947e8, 8), (ram, 0x9947e8, 8) | inferred |
| 48 | 0x35bb7c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 49 | 0x35bb7c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 50 | 0x35bb7c | (ram, 0x9947d0, 8) = copy((ram, 0x9947d0, 8)) | (ram, 0x9947d0, 8) | (ram, 0x9947d0, 8) | inferred |
| 51 | 0x35bb7c | (ram, 0x9947d8, 8) = copy((ram, 0x9947d8, 8)) | (ram, 0x9947d8, 8) | (ram, 0x9947d8, 8) | inferred |
| 52 | 0x35bb7c | (ram, 0x9947e0, 8) = copy((ram, 0x9947e0, 8)) | (ram, 0x9947e0, 8) | (ram, 0x9947e0, 8) | inferred |
| 53 | 0x35bb7c | (ram, 0x9947e8, 8) = copy((ram, 0x9947e8, 8)) | (ram, 0x9947e8, 8) | (ram, 0x9947e8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x35bb1c\n0x35bb34"]
    BB1["Block 1\n0x35bb38\n0x35bb3c"]
    BB2["Block 2\n0x35bb40\n0x35bb44"]
    BB3["Block 3\n0x35bb48\n0x35bb4c"]
    BB4["Block 4\n0x35bb50\n0x35bb54"]
    BB5["Block 5\n0x35bb58\n0x35bb5c"]
    BB6["Block 6\n0x35bb60\n0x35bb64"]
    BB7["Block 7\n0x35bb68\n0x35bb6c"]
    BB8["Block 8\n0x35bb70\n0x35bb7c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35bb1c | 0x35bb34 | 0 | 2 |
| 1 | 0x35bb38 | 0x35bb3c | 1 | 1 |
| 2 | 0x35bb40 | 0x35bb44 | 2 | 2 |
| 3 | 0x35bb48 | 0x35bb4c | 1 | 1 |
| 4 | 0x35bb50 | 0x35bb54 | 2 | 2 |
| 5 | 0x35bb58 | 0x35bb5c | 1 | 1 |
| 6 | 0x35bb60 | 0x35bb64 | 2 | 2 |
| 7 | 0x35bb68 | 0x35bb6c | 1 | 1 |
| 8 | 0x35bb70 | 0x35bb7c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x35bb1c\n0x35bb37"]
    BB1["Block 1\n0x35bb38\n0x35bb3f"]
    BB2["Block 2\n0x35bb40\n0x35bb47"]
    BB3["Block 3\n0x35bb48\n0x35bb4f"]
    BB4["Block 4\n0x35bb50\n0x35bb57"]
    BB5["Block 5\n0x35bb58\n0x35bb5f"]
    BB6["Block 6\n0x35bb60\n0x35bb67"]
    BB7["Block 7\n0x35bb68\n0x35bb6f"]
    BB8["Block 8\n0x35bb70\n0x35bb7f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35bb1c | 0x35bb37 | 7 |
| 1 | 0x35bb38 | 0x35bb3f | 2 |
| 2 | 0x35bb40 | 0x35bb47 | 2 |
| 3 | 0x35bb48 | 0x35bb4f | 2 |
| 4 | 0x35bb50 | 0x35bb57 | 2 |
| 5 | 0x35bb58 | 0x35bb5f | 2 |
| 6 | 0x35bb60 | 0x35bb67 | 2 |
| 7 | 0x35bb68 | 0x35bb6f | 2 |
| 8 | 0x35bb70 | 0x35bb7f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3251a0, 8) |
| call_arg | callee: (ram, 0x3251a0, 8) |
| call_arg | callee: (ram, 0x3251a0, 8) |
| call_arg | callee: (ram, 0x3251a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpSkinPipelinesDestroy["_rpSkinPipelinesDestroy"]
    _rpSkinPipelinesDestroy_caller["_rpSkinPipelinesDestroy"]
    _rpSkinPipelinesDestroy_caller --> _rpSkinPipelinesDestroy
    _rxPipelineDestroy_callee["_rxPipelineDestroy"]
    _rpSkinPipelinesDestroy -->|"call"| _rxPipelineDestroy_callee
    _rxPipelineDestroy_callee["_rxPipelineDestroy"]
    _rpSkinPipelinesDestroy -->|"call"| _rxPipelineDestroy_callee
    _rxPipelineDestroy_callee["_rxPipelineDestroy"]
    _rpSkinPipelinesDestroy -->|"call"| _rxPipelineDestroy_callee
    _rxPipelineDestroy_callee["_rxPipelineDestroy"]
    _rpSkinPipelinesDestroy -->|"call"| _rxPipelineDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpSkinPipelinesDestroy` | `—` | `0x32c2b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rxPipelineDestroy` | `—` | `0x3251a0` | `0x35bb38` | No | Yes | _rxPipelineDestroy |
| `_rxPipelineDestroy` | `—` | `0x3251a0` | `0x35bb48` | No | Yes | _rxPipelineDestroy |
| `_rxPipelineDestroy` | `—` | `0x3251a0` | `0x35bb58` | No | Yes | _rxPipelineDestroy |
| `_rxPipelineDestroy` | `—` | `0x3251a0` | `0x35bb68` | No | Yes | _rxPipelineDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947208` | — | — | DATA | No | Yes |
| `0x32c2bc` | _rpSkinPipelinesDestroy | — | COMPUTED_CALL | Yes | Yes |
| `0x867f20` | — | — | INDIRECTION | No | Yes |
| `0x88c7b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rpSkinPipelinesDestroy | — | WRITE | Yes | Yes |
