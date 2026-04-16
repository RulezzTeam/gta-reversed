# Function: `_rpMatFXPipelinesDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35780c` |
| **Signature** | `RwBool _rpMatFXPipelinesDestroy(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x35780c` .. `0x357873` |

## Function Metadata

**Comment:**

effectPipesMBR.cpp:218
DWARF DIE: 7591b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35780c
 * Signature: RwBool _rpMatFXPipelinesDestroy(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: _rxPipelineDestroy @ 0x3251a0 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* effectPipesMBR.cpp:218
   DWARF DIE: 7591b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rpMatFXPipelinesDestroy(void)

{
  if (openglBumpMapUVData != (RwTexCoords *)0x0) {
    (**(code **)((long)RwEngineInstance + 0x250))();
    openglBumpMapUVData = (RwTexCoords *)0x0;
  }
  if (openglMatFXWorldSectorPipeline != (RxPipeline *)0x0) {
    _rxPipelineDestroy(openglMatFXWorldSectorPipeline);
    openglMatFXWorldSectorPipeline = (RxPipeline *)0x0;
  }
  if (openglMatFXAtomicPipeline != (RxPipeline *)0x0) {
    _rxPipelineDestroy(openglMatFXAtomicPipeline);
    openglMatFXAtomicPipeline = (RxPipeline *)0x0;
  }
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x357820` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x994528, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x357820` | **CBRANCH** | `` | `(ram, 0x35783c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x357830` | **INT_ADD** | `(unique, 0x10000026, 8)` | `(unique, 0x1000001e, 8), (const, 0x250, 8)` | Integer addition |
| 3 | `0x357830` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x357830` | **CAST** | `(unique, 0x1000001e, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 5 | `0x357830` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000026, 8)` | Type cast without changing bit representation |
| 6 | `0x357834` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x357834` | **INDIRECT** | `(ram, 0x994518, 8)` | `(ram, 0x994518, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x357834` | **INDIRECT** | `(ram, 0x994520, 8)` | `(ram, 0x994520, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x357834` | **INDIRECT** | `(ram, 0x994528, 8)` | `(ram, 0x994528, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x357834` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x357838` | **COPY** | `(ram, 0x994528, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x35783c` | **MULTIEQUAL** | `(ram, 0x994518, 8)` | `(ram, 0x994518, 8), (ram, 0x994518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x35783c` | **MULTIEQUAL** | `(ram, 0x994520, 8)` | `(ram, 0x994520, 8), (ram, 0x994520, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x35783c` | **MULTIEQUAL** | `(ram, 0x994528, 8)` | `(ram, 0x994528, 8), (ram, 0x994528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x35783c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x357844` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x994520, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x357844` | **CBRANCH** | `` | `(ram, 0x357850, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x357848` | **CALL** | `` | `(ram, 0x3251a0, 8), (ram, 0x994520, 8)` | Direct function call |
| 19 | `0x357848` | **INDIRECT** | `(ram, 0x994518, 8)` | `(ram, 0x994518, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x357848` | **INDIRECT** | `(ram, 0x994520, 8)` | `(ram, 0x994520, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x357848` | **INDIRECT** | `(ram, 0x994528, 8)` | `(ram, 0x994528, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x357848` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x35784c` | **COPY** | `(ram, 0x994520, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 24 | `0x357850` | **MULTIEQUAL** | `(ram, 0x994518, 8)` | `(ram, 0x994518, 8), (ram, 0x994518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x357850` | **MULTIEQUAL** | `(ram, 0x994520, 8)` | `(ram, 0x994520, 8), (ram, 0x994520, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x357850` | **MULTIEQUAL** | `(ram, 0x994528, 8)` | `(ram, 0x994528, 8), (ram, 0x994528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x357850` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x357858` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x994518, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x357858` | **CBRANCH** | `` | `(ram, 0x357864, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x35785c` | **CALL** | `` | `(ram, 0x3251a0, 8), (ram, 0x994518, 8)` | Direct function call |
| 31 | `0x35785c` | **INDIRECT** | `(ram, 0x994518, 8)` | `(ram, 0x994518, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x35785c` | **INDIRECT** | `(ram, 0x994520, 8)` | `(ram, 0x994520, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x35785c` | **INDIRECT** | `(ram, 0x994528, 8)` | `(ram, 0x994528, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x35785c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x357860` | **COPY** | `(ram, 0x994518, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 36 | `0x357864` | **MULTIEQUAL** | `(ram, 0x994518, 8)` | `(ram, 0x994518, 8), (ram, 0x994518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x357864` | **MULTIEQUAL** | `(ram, 0x994520, 8)` | `(ram, 0x994520, 8), (ram, 0x994520, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x357864` | **MULTIEQUAL** | `(ram, 0x994528, 8)` | `(ram, 0x994528, 8), (ram, 0x994528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x357864` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x357870` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 41 | `0x357870` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 42 | `0x357870` | **COPY** | `(ram, 0x994518, 8)` | `(ram, 0x994518, 8)` | Direct copy/assignment of a value |
| 43 | `0x357870` | **COPY** | `(ram, 0x994520, 8)` | `(ram, 0x994520, 8)` | Direct copy/assignment of a value |
| 44 | `0x357870` | **COPY** | `(ram, 0x994528, 8)` | `(ram, 0x994528, 8)` | Direct copy/assignment of a value |
| 45 | `0x357870` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 100 | Edges: 99

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35780c | — |
| block_1 | BlockNode | B1 | 0x357824 | — |
| block_2 | BlockNode | B2 | 0x35783c | — |
| block_3 | BlockNode | B3 | 0x357848 | — |
| block_4 | BlockNode | B4 | 0x357850 | — |
| block_5 | BlockNode | B5 | 0x35785c | — |
| block_6 | BlockNode | B6 | 0x357864 | — |
| stmt_0 | StmtNode | assignment | 0x357820 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0x994528, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x357820 | 1 |
| expr_3 | ExprNode | None (ram, 0x35783c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x357830 | 2 |
| expr_5 | ExprNode | (unique, 0x10000026, 8) (unique, 0x1000001e, 8), (const, 0x250, 8) | — | — |
| stmt_6 | StmtNode | load | 0x357830 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x357830 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001e, 8) (ram, 0x99a358, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x357830 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000026, 8) | — | — |
| stmt_12 | StmtNode | call | 0x357834 | 6 |
| expr_13 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x357834 | 7 |
| expr_15 | ExprNode | (ram, 0x994518, 8) (ram, 0x994518, 8), (const, 0x1e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x357834 | 8 |
| expr_17 | ExprNode | (ram, 0x994520, 8) (ram, 0x994520, 8), (const, 0x1e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x357834 | 9 |
| expr_19 | ExprNode | (ram, 0x994528, 8) (ram, 0x994528, 8), (const, 0x1e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x357834 | 10 |
| expr_21 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x357838 | 11 |
| expr_23 | ExprNode | (ram, 0x994528, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x35783c | 12 |
| expr_25 | ExprNode | (ram, 0x994518, 8) (ram, 0x994518, 8), (ram, 0x994518, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x35783c | 13 |
| expr_27 | ExprNode | (ram, 0x994520, 8) (ram, 0x994520, 8), (ram, 0x994520, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x35783c | 14 |
| expr_29 | ExprNode | (ram, 0x994528, 8) (ram, 0x994528, 8), (ram, 0x994528, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x35783c | 15 |
| expr_31 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x357844 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (ram, 0x994520, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x357844 | 17 |
| expr_35 | ExprNode | None (ram, 0x357850, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | call | 0x357848 | 18 |
| expr_37 | ExprNode | None (ram, 0x3251a0, 8), (ram, 0x994520, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x357848 | 19 |
| expr_39 | ExprNode | (ram, 0x994518, 8) (ram, 0x994518, 8), (const, 0x28, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x357848 | 20 |
| expr_41 | ExprNode | (ram, 0x994520, 8) (ram, 0x994520, 8), (const, 0x28, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x357848 | 21 |
| expr_43 | ExprNode | (ram, 0x994528, 8) (ram, 0x994528, 8), (const, 0x28, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x357848 | 22 |
| expr_45 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x28, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x35784c | 23 |
| expr_47 | ExprNode | (ram, 0x994520, 8) (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x357850 | 24 |
| expr_49 | ExprNode | (ram, 0x994518, 8) (ram, 0x994518, 8), (ram, 0x994518, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x357850 | 25 |
| expr_51 | ExprNode | (ram, 0x994520, 8) (ram, 0x994520, 8), (ram, 0x994520, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x357850 | 26 |
| expr_53 | ExprNode | (ram, 0x994528, 8) (ram, 0x994528, 8), (ram, 0x994528, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x357850 | 27 |
| expr_55 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x357858 | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (ram, 0x994518, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x357858 | 29 |
| expr_59 | ExprNode | None (ram, 0x357864, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | call | 0x35785c | 30 |
| expr_61 | ExprNode | None (ram, 0x3251a0, 8), (ram, 0x994518, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x35785c | 31 |
| expr_63 | ExprNode | (ram, 0x994518, 8) (ram, 0x994518, 8), (const, 0x32, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x35785c | 32 |
| expr_65 | ExprNode | (ram, 0x994520, 8) (ram, 0x994520, 8), (const, 0x32, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x35785c | 33 |
| expr_67 | ExprNode | (ram, 0x994528, 8) (ram, 0x994528, 8), (const, 0x32, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x35785c | 34 |
| expr_69 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x32, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x357860 | 35 |
| expr_71 | ExprNode | (ram, 0x994518, 8) (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x357864 | 36 |
| expr_73 | ExprNode | (ram, 0x994518, 8) (ram, 0x994518, 8), (ram, 0x994518, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x357864 | 37 |
| expr_75 | ExprNode | (ram, 0x994520, 8) (ram, 0x994520, 8), (ram, 0x994520, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x357864 | 38 |
| expr_77 | ExprNode | (ram, 0x994528, 8) (ram, 0x994528, 8), (ram, 0x994528, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x357864 | 39 |
| expr_79 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_80 | StmtNode | return | 0x357870 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x357870 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x357870 | 42 |
| expr_85 | ExprNode | (ram, 0x994518, 8) (ram, 0x994518, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x357870 | 43 |
| expr_87 | ExprNode | (ram, 0x994520, 8) (ram, 0x994520, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x357870 | 44 |
| expr_89 | ExprNode | (ram, 0x994528, 8) (ram, 0x994528, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x357870 | 45 |
| expr_91 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x357820 | (unique, 0x31600, 1) = int_notequal((ram, 0x994528, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x994528, 8), (const, 0x0, 8) | inferred |
| 1 | 0x357820 | if ((unique, 0x31600, 1)) goto (ram, 0x35783c, 1) |  | (ram, 0x35783c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x357830 | (unique, 0x10000026, 8) = (unique, 0x1000001e, 8) + (const, 0x250, 8) | (unique, 0x10000026, 8) | (unique, 0x1000001e, 8), (const, 0x250, 8) | exact |
| 3 | 0x357830 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x357830 | (unique, 0x1000001e, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000001e, 8) | (ram, 0x99a358, 8) | inferred |
| 5 | 0x357830 | (unique, 0xc200, 8) = cast((unique, 0x10000026, 8)) | (unique, 0xc200, 8) | (unique, 0x10000026, 8) | inferred |
| 6 | 0x357834 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 7 | 0x357834 | (ram, 0x994518, 8) = indirect((ram, 0x994518, 8), (const, 0x1e, 4)) | (ram, 0x994518, 8) | (ram, 0x994518, 8), (const, 0x1e, 4) | inferred |
| 8 | 0x357834 | (ram, 0x994520, 8) = indirect((ram, 0x994520, 8), (const, 0x1e, 4)) | (ram, 0x994520, 8) | (ram, 0x994520, 8), (const, 0x1e, 4) | inferred |
| 9 | 0x357834 | (ram, 0x994528, 8) = indirect((ram, 0x994528, 8), (const, 0x1e, 4)) | (ram, 0x994528, 8) | (ram, 0x994528, 8), (const, 0x1e, 4) | inferred |
| 10 | 0x357834 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1e, 4) | inferred |
| 11 | 0x357838 | (ram, 0x994528, 8) = copy((const, 0x0, 8)) | (ram, 0x994528, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x35783c | (ram, 0x994518, 8) = phi((ram, 0x994518, 8), (ram, 0x994518, 8)) | (ram, 0x994518, 8) | (ram, 0x994518, 8), (ram, 0x994518, 8) | inferred |
| 13 | 0x35783c | (ram, 0x994520, 8) = phi((ram, 0x994520, 8), (ram, 0x994520, 8)) | (ram, 0x994520, 8) | (ram, 0x994520, 8), (ram, 0x994520, 8) | inferred |
| 14 | 0x35783c | (ram, 0x994528, 8) = phi((ram, 0x994528, 8), (ram, 0x994528, 8)) | (ram, 0x994528, 8) | (ram, 0x994528, 8), (ram, 0x994528, 8) | inferred |
| 15 | 0x35783c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 16 | 0x357844 | (unique, 0x31600, 1) = int_notequal((ram, 0x994520, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x994520, 8), (const, 0x0, 8) | inferred |
| 17 | 0x357844 | if ((unique, 0x31600, 1)) goto (ram, 0x357850, 1) |  | (ram, 0x357850, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x357848 | (ram, 0x3251a0, 8)((ram, 0x994520, 8)) |  | (ram, 0x3251a0, 8), (ram, 0x994520, 8) | inferred |
| 19 | 0x357848 | (ram, 0x994518, 8) = indirect((ram, 0x994518, 8), (const, 0x28, 4)) | (ram, 0x994518, 8) | (ram, 0x994518, 8), (const, 0x28, 4) | inferred |
| 20 | 0x357848 | (ram, 0x994520, 8) = indirect((ram, 0x994520, 8), (const, 0x28, 4)) | (ram, 0x994520, 8) | (ram, 0x994520, 8), (const, 0x28, 4) | inferred |
| 21 | 0x357848 | (ram, 0x994528, 8) = indirect((ram, 0x994528, 8), (const, 0x28, 4)) | (ram, 0x994528, 8) | (ram, 0x994528, 8), (const, 0x28, 4) | inferred |
| 22 | 0x357848 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x28, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x28, 4) | inferred |
| 23 | 0x35784c | (ram, 0x994520, 8) = copy((const, 0x0, 8)) | (ram, 0x994520, 8) | (const, 0x0, 8) | inferred |
| 24 | 0x357850 | (ram, 0x994518, 8) = phi((ram, 0x994518, 8), (ram, 0x994518, 8)) | (ram, 0x994518, 8) | (ram, 0x994518, 8), (ram, 0x994518, 8) | inferred |
| 25 | 0x357850 | (ram, 0x994520, 8) = phi((ram, 0x994520, 8), (ram, 0x994520, 8)) | (ram, 0x994520, 8) | (ram, 0x994520, 8), (ram, 0x994520, 8) | inferred |
| 26 | 0x357850 | (ram, 0x994528, 8) = phi((ram, 0x994528, 8), (ram, 0x994528, 8)) | (ram, 0x994528, 8) | (ram, 0x994528, 8), (ram, 0x994528, 8) | inferred |
| 27 | 0x357850 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 28 | 0x357858 | (unique, 0x31600, 1) = int_notequal((ram, 0x994518, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x994518, 8), (const, 0x0, 8) | inferred |
| 29 | 0x357858 | if ((unique, 0x31600, 1)) goto (ram, 0x357864, 1) |  | (ram, 0x357864, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x35785c | (ram, 0x3251a0, 8)((ram, 0x994518, 8)) |  | (ram, 0x3251a0, 8), (ram, 0x994518, 8) | inferred |
| 31 | 0x35785c | (ram, 0x994518, 8) = indirect((ram, 0x994518, 8), (const, 0x32, 4)) | (ram, 0x994518, 8) | (ram, 0x994518, 8), (const, 0x32, 4) | inferred |
| 32 | 0x35785c | (ram, 0x994520, 8) = indirect((ram, 0x994520, 8), (const, 0x32, 4)) | (ram, 0x994520, 8) | (ram, 0x994520, 8), (const, 0x32, 4) | inferred |
| 33 | 0x35785c | (ram, 0x994528, 8) = indirect((ram, 0x994528, 8), (const, 0x32, 4)) | (ram, 0x994528, 8) | (ram, 0x994528, 8), (const, 0x32, 4) | inferred |
| 34 | 0x35785c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x32, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x32, 4) | inferred |
| 35 | 0x357860 | (ram, 0x994518, 8) = copy((const, 0x0, 8)) | (ram, 0x994518, 8) | (const, 0x0, 8) | inferred |
| 36 | 0x357864 | (ram, 0x994518, 8) = phi((ram, 0x994518, 8), (ram, 0x994518, 8)) | (ram, 0x994518, 8) | (ram, 0x994518, 8), (ram, 0x994518, 8) | inferred |
| 37 | 0x357864 | (ram, 0x994520, 8) = phi((ram, 0x994520, 8), (ram, 0x994520, 8)) | (ram, 0x994520, 8) | (ram, 0x994520, 8), (ram, 0x994520, 8) | inferred |
| 38 | 0x357864 | (ram, 0x994528, 8) = phi((ram, 0x994528, 8), (ram, 0x994528, 8)) | (ram, 0x994528, 8) | (ram, 0x994528, 8), (ram, 0x994528, 8) | inferred |
| 39 | 0x357864 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 40 | 0x357870 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 41 | 0x357870 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 42 | 0x357870 | (ram, 0x994518, 8) = copy((ram, 0x994518, 8)) | (ram, 0x994518, 8) | (ram, 0x994518, 8) | inferred |
| 43 | 0x357870 | (ram, 0x994520, 8) = copy((ram, 0x994520, 8)) | (ram, 0x994520, 8) | (ram, 0x994520, 8) | inferred |
| 44 | 0x357870 | (ram, 0x994528, 8) = copy((ram, 0x994528, 8)) | (ram, 0x994528, 8) | (ram, 0x994528, 8) | inferred |
| 45 | 0x357870 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x35780c\n0x357820"]
    BB1["Block 1\n0x357824\n0x357838"]
    BB2["Block 2\n0x35783c\n0x357844"]
    BB3["Block 3\n0x357848\n0x35784c"]
    BB4["Block 4\n0x357850\n0x357858"]
    BB5["Block 5\n0x35785c\n0x357860"]
    BB6["Block 6\n0x357864\n0x357870"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35780c | 0x357820 | 0 | 2 |
| 1 | 0x357824 | 0x357838 | 1 | 1 |
| 2 | 0x35783c | 0x357844 | 2 | 2 |
| 3 | 0x357848 | 0x35784c | 1 | 1 |
| 4 | 0x357850 | 0x357858 | 2 | 2 |
| 5 | 0x35785c | 0x357860 | 1 | 1 |
| 6 | 0x357864 | 0x357870 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x35780c\n0x357823"]
    BB1["Block 1\n0x357824\n0x35783b"]
    BB2["Block 2\n0x35783c\n0x357847"]
    BB3["Block 3\n0x357848\n0x35784f"]
    BB4["Block 4\n0x357850\n0x35785b"]
    BB5["Block 5\n0x35785c\n0x357863"]
    BB6["Block 6\n0x357864\n0x357873"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35780c | 0x357823 | 6 |
| 1 | 0x357824 | 0x35783b | 6 |
| 2 | 0x35783c | 0x357847 | 3 |
| 3 | 0x357848 | 0x35784f | 2 |
| 4 | 0x357850 | 0x35785b | 3 |
| 5 | 0x35785c | 0x357863 | 2 |
| 6 | 0x357864 | 0x357873 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3251a0, 8) |
| call_arg | callee: (ram, 0x3251a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpMatFXPipelinesDestroy["_rpMatFXPipelinesDestroy"]
    _rpMatFXPipelinesDestroy_caller["_rpMatFXPipelinesDestroy"]
    _rpMatFXPipelinesDestroy_caller --> _rpMatFXPipelinesDestroy
    None_callee[""]
    _rpMatFXPipelinesDestroy --->|"indirect"| None_callee
    _rxPipelineDestroy_callee["_rxPipelineDestroy"]
    _rpMatFXPipelinesDestroy -->|"call"| _rxPipelineDestroy_callee
    _rxPipelineDestroy_callee["_rxPipelineDestroy"]
    _rpMatFXPipelinesDestroy -->|"call"| _rxPipelineDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpMatFXPipelinesDestroy` | `—` | `0x319960` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x357834` | Yes | No |  |
| `_rxPipelineDestroy` | `—` | `0x3251a0` | `0x357848` | No | Yes | _rxPipelineDestroy |
| `_rxPipelineDestroy` | `—` | `0x3251a0` | `0x35785c` | No | Yes | _rxPipelineDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dd60` | — | — | DATA | No | Yes |
| `0x31996c` | _rpMatFXPipelinesDestroy | — | COMPUTED_CALL | Yes | Yes |
| `0x867b40` | — | — | INDIRECTION | No | Yes |
| `0x88b8b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rpMatFXPipelinesDestroy | — | WRITE | Yes | Yes |
