# Function: `_rpSectorDefaultRenderCallBack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c5abc` |
| **Signature** | `RpWorldSector * _rpSectorDefaultRenderCallBack(RpWorldSector * sector)` |
| **Return Type** | `RpWorldSector *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x3c5abc` .. `0x3c5b2b` |

## Function Metadata

**Comment:**

baworld.cpp:772
DWARF DIE: 1cb406
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c5abc
 * Signature: RpWorldSector * _rpSectorDefaultRenderCallBack(RpWorldSector * sector)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RxPipelineExecute @ 0x330f40 | (global)
 * TYPE: RpWorldSector * | RpWorldSector
 * TYPE: RxPipeline * | RxPipeline
 */

/* baworld.cpp:772
   DWARF DIE: 1cb406
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpWorldSector * _rpSectorDefaultRenderCallBack(RpWorldSector *sector)

{
  RxPipeline *pRVar1;
  RpWorldSector *pRVar2;
  
                    /* Unresolved local var: RxPipeline * pipeline@[???] */
  pRVar2 = sector;
  if (sector->numPolygons != 0) {
    pRVar1 = sector->pipeline;
    if ((pRVar1 == (RxPipeline *)0x0) &&
       (pRVar1 = *(RxPipeline **)(*(long *)((long)RwEngineInstance + 8) + 0xa0),
       pRVar1 == (RxPipeline *)0x0)) {
      pRVar1 = *(RxPipeline **)((long)RwEngineInstance + (long)_rxPipelineGlobalsOffset + 0x58);
    }
    pRVar1 = RxPipelineExecute(pRVar1,sector,1);
    pRVar2 = (RpWorldSector *)0x0;
    if (pRVar1 != (RxPipeline *)0x0) {
      pRVar2 = sector;
    }
  }
  return pRVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c5acc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x3c5acc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3c5ad0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 3 | `0x3c5ad0` | **CBRANCH** | `` | `(ram, 0x3c5b1c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3c5ad0` | **COPY** | `(unique, 0x1000002d, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 5 | `0x3c5ad4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x3c5ad4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3c5ad8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x3c5ad8` | **CBRANCH** | `` | `(ram, 0x3c5b08, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3c5ae8` | **INT_ADD** | `(unique, 0x1000004d, 8)` | `(unique, 0x10000045, 8), (const, 0x8, 8)` | Integer addition |
| 10 | `0x3c5ae8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x3c5ae8` | **CAST** | `(unique, 0x10000045, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 12 | `0x3c5ae8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000004d, 8)` | Type cast without changing bit representation |
| 13 | `0x3c5aec` | **INT_ADD** | `(unique, 0x10000055, 8)` | `(register, 0x4048, 8), (const, 0xa0, 8)` | Integer addition |
| 14 | `0x3c5aec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x3c5aec` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000055, 8)` | Type cast without changing bit representation |
| 16 | `0x3c5af0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 17 | `0x3c5af0` | **CBRANCH** | `` | `(ram, 0x3c5b08, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3c5afc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a778, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x3c5b04` | **INT_ADD** | `(unique, 0x10000065, 8)` | `(unique, 0x1000005d, 8), (unique, 0x10000025, 8)` | Integer addition |
| 20 | `0x3c5b04` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x3c5b04` | **INT_ADD** | `(unique, 0x10000025, 8)` | `(register, 0x4048, 8), (const, 0x58, 8)` | Integer addition |
| 22 | `0x3c5b04` | **CAST** | `(unique, 0x1000005d, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 23 | `0x3c5b04` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000065, 8)` | Type cast without changing bit representation |
| 24 | `0x3c5b08` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x3c5b10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330f40, 8), (register, 0x4000, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 26 | `0x3c5b10` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3c5b10` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3c5b14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x3c5b18` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 30 | `0x3c5b18` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x3c5b18` | **COPY** | `(unique, 0x10000035, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 32 | `0x3c5b18` | **COPY** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 33 | `0x3c5b1c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x1000002d, 8), (unique, 0x10000035, 8), (unique, 0x1000003d...` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x3c5b1c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x3c5b1c` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x3c5b20` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 37 | `0x3c5b28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 38 | `0x3c5b28` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 39 | `0x3c5b28` | **COPY** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sector | (register, 0x4000, 8) | ? | — | 55 | 164 | 109 |
| pRVar2 | (unique, 0x1000002d, 8) | ? | — | 140 | 162 | 22 |
| pRVar2 | (unique, 0x10000035, 8) | ? | — | 140 | 163 | 23 |
| pRVar2 | (unique, 0x1000003d, 8) | ? | — | 140 | 164 | 24 |
| pRVar2 | (register, 0x4098, 8) | ? | — | 77 | 140 | 63 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 55 | 126 | 71 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 23 | 126 | 103 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 34 | 126 | 92 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 51 | 126 | 75 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 55 | 61 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| sector | RpWorldSector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| sector | RpWorldSector * | (register, 0x4000, 8) |
| pRVar1 | RxPipeline * | (register, 0x4000, 8) |
| pRVar1 | RxPipeline * | (register, 0x4000, 8) |
| pRVar1 | RxPipeline * | (register, 0x4000, 8) |
| pRVar1 | RxPipeline * | (register, 0x4000, 8) |
| pRVar1 | RxPipeline * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar2 | (register, 0x4098, 8) | 0x3c5b1c | COPY@0x3c5b20 |
| pRVar1 | (register, 0x4000, 8) | 0x3c5b08 | CALL@0x3c5b10 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 25

## Decompiler AST

Nodes: 88 | Edges: 87

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c5abc | — |
| block_1 | BlockNode | B1 | 0x3c5ad4 | — |
| block_2 | BlockNode | B2 | 0x3c5adc | — |
| block_3 | BlockNode | B3 | 0x3c5af4 | — |
| block_4 | BlockNode | B4 | 0x3c5b08 | — |
| block_5 | BlockNode | B5 | 0x3c5b18 | — |
| block_6 | BlockNode | B6 | 0x3c5b1c | — |
| stmt_0 | StmtNode | load | 0x3c5acc | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c5acc | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c5ad0 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x3c5ad0 | 3 |
| expr_7 | ExprNode | None (ram, 0x3c5b1c, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c5ad0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3c5ad4 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3c5ad4 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c5ad8 | 7 |
| expr_15 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x3c5ad8 | 8 |
| expr_17 | ExprNode | None (ram, 0x3c5b08, 1), (unique, 0x31400, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c5ae8 | 9 |
| expr_19 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x10000045, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | load | 0x3c5ae8 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c5ae8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000045, 8) (ram, 0x99a358, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c5ae8 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004d, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3c5aec | 13 |
| expr_27 | ExprNode | (unique, 0x10000055, 8) (register, 0x4048, 8), (const, 0xa0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x3c5aec | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c5aec | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000055, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3c5af0 | 16 |
| expr_33 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x3c5af0 | 17 |
| expr_35 | ExprNode | None (ram, 0x3c5b08, 1), (unique, 0x31400, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c5afc | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (ram, 0x99a778, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3c5b04 | 19 |
| expr_39 | ExprNode | (unique, 0x10000065, 8) (unique, 0x1000005d, 8), (unique, 0x10000025, 8) | — | — |
| stmt_40 | StmtNode | load | 0x3c5b04 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3c5b04 | 21 |
| expr_43 | ExprNode | (unique, 0x10000025, 8) (register, 0x4048, 8), (const, 0x58, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3c5b04 | 22 |
| expr_45 | ExprNode | (unique, 0x1000005d, 8) (ram, 0x99a358, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3c5b04 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000065, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3c5b08 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_50 | StmtNode | call | 0x3c5b10 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (ram, 0x330f40, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_52 | StmtNode | assignment | 0x3c5b10 | 26 |
| expr_53 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x37, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3c5b10 | 27 |
| expr_55 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x37, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3c5b14 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3c5b18 | 29 |
| expr_59 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x3c5b18 | 30 |
| expr_61 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x3c5b18 | 31 |
| expr_63 | ExprNode | (unique, 0x10000035, 8) (unique, 0x3b500, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3c5b18 | 32 |
| expr_65 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3c5b1c | 33 |
| expr_67 | ExprNode | (register, 0x4098, 8) (unique, 0x1000002d, 8), (unique, 0x10000035, 8), (uniq... | — | — |
| stmt_68 | StmtNode | assignment | 0x3c5b1c | 34 |
| expr_69 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3c5b1c | 35 |
| expr_71 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3c5b20 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_74 | StmtNode | return | 0x3c5b28 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3c5b28 | 38 |
| expr_77 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3c5b28 | 39 |
| expr_79 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c5acc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x3c5acc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe4, 8) | inferred |
| 2 | 0x3c5ad0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 3 | 0x3c5ad0 | if ((unique, 0x31500, 1)) goto (ram, 0x3c5b1c, 1) |  | (ram, 0x3c5b1c, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x3c5ad0 | (unique, 0x1000002d, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000002d, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x3c5ad4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x3c5ad4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 7 | 0x3c5ad8 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3c5ad8 | if ((unique, 0x31400, 1)) goto (ram, 0x3c5b08, 1) |  | (ram, 0x3c5b08, 1), (unique, 0x31400, 1) | inferred |
| 9 | 0x3c5ae8 | (unique, 0x1000004d, 8) = (unique, 0x10000045, 8) + (const, 0x8, 8) | (unique, 0x1000004d, 8) | (unique, 0x10000045, 8), (const, 0x8, 8) | exact |
| 10 | 0x3c5ae8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x3c5ae8 | (unique, 0x10000045, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000045, 8) | (ram, 0x99a358, 8) | inferred |
| 12 | 0x3c5ae8 | (unique, 0xc200, 8) = cast((unique, 0x1000004d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004d, 8) | inferred |
| 13 | 0x3c5aec | (unique, 0x10000055, 8) = (register, 0x4048, 8) + (const, 0xa0, 8) | (unique, 0x10000055, 8) | (register, 0x4048, 8), (const, 0xa0, 8) | exact |
| 14 | 0x3c5aec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x3c5aec | (unique, 0xc200, 8) = cast((unique, 0x10000055, 8)) | (unique, 0xc200, 8) | (unique, 0x10000055, 8) | inferred |
| 16 | 0x3c5af0 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x3c5af0 | if ((unique, 0x31400, 1)) goto (ram, 0x3c5b08, 1) |  | (ram, 0x3c5b08, 1), (unique, 0x31400, 1) | inferred |
| 18 | 0x3c5afc | (register, 0x4048, 8) = int_sext((ram, 0x99a778, 4)) | (register, 0x4048, 8) | (ram, 0x99a778, 4) | inferred |
| 19 | 0x3c5b04 | (unique, 0x10000065, 8) = (unique, 0x1000005d, 8) + (unique, 0x10000025, 8) | (unique, 0x10000065, 8) | (unique, 0x1000005d, 8), (unique, 0x10000025, 8) | exact |
| 20 | 0x3c5b04 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x3c5b04 | (unique, 0x10000025, 8) = (register, 0x4048, 8) + (const, 0x58, 8) | (unique, 0x10000025, 8) | (register, 0x4048, 8), (const, 0x58, 8) | exact |
| 22 | 0x3c5b04 | (unique, 0x1000005d, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000005d, 8) | (ram, 0x99a358, 8) | inferred |
| 23 | 0x3c5b04 | (unique, 0xc200, 8) = cast((unique, 0x10000065, 8)) | (unique, 0xc200, 8) | (unique, 0x10000065, 8) | inferred |
| 24 | 0x3c5b08 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x3c5b10 | (register, 0x4000, 8) = (ram, 0x330f40, 8)((register, 0x4000, 8), (register, 0x4000, 8), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x330f40, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 26 | 0x3c5b10 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x37, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x37, 4) | inferred |
| 27 | 0x3c5b10 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x37, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x37, 4) | inferred |
| 28 | 0x3c5b14 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x3c5b18 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 30 | 0x3c5b18 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 31 | 0x3c5b18 | (unique, 0x10000035, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000035, 8) | (unique, 0x3b500, 8) | inferred |
| 32 | 0x3c5b18 | (unique, 0x1000003d, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8) | inferred |
| 33 | 0x3c5b1c | (register, 0x4098, 8) = phi((unique, 0x1000002d, 8), (unique, 0x10000035, 8), (unique, 0x1000003d, 8)) | (register, 0x4098, 8) | (unique, 0x1000002d, 8), (unique, 0x10000035, 8), (unique, 0x100000... | inferred |
| 34 | 0x3c5b1c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 35 | 0x3c5b1c | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4) | inferred |
| 36 | 0x3c5b20 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 37 | 0x3c5b28 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x3c5b28 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 39 | 0x3c5b28 | (ram, 0x99a778, 4) = copy((ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x3c5abc\n0x3c5ad0"]
    BB1["Block 1\n0x3c5ad4\n0x3c5ad8"]
    BB2["Block 2\n0x3c5adc\n0x3c5af0"]
    BB3["Block 3\n0x3c5af4\n0x3c5b04"]
    BB4["Block 4\n0x3c5b08\n0x3c5b18"]
    BB5["Block 5\n0x3c5b18\n0x3c5b18"]
    BB6["Block 6\n0x3c5b1c\n0x3c5b28"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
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
| 0 | 0x3c5abc | 0x3c5ad0 | 0 | 2 |
| 1 | 0x3c5ad4 | 0x3c5ad8 | 1 | 2 |
| 2 | 0x3c5adc | 0x3c5af0 | 1 | 2 |
| 3 | 0x3c5af4 | 0x3c5b04 | 1 | 1 |
| 4 | 0x3c5b08 | 0x3c5b18 | 3 | 2 |
| 5 | 0x3c5b18 | 0x3c5b18 | 1 | 1 |
| 6 | 0x3c5b1c | 0x3c5b28 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x3c5abc\n0x3c5ad3"]
    BB1["Block 1\n0x3c5ad4\n0x3c5adb"]
    BB2["Block 2\n0x3c5adc\n0x3c5af3"]
    BB3["Block 3\n0x3c5af4\n0x3c5b07"]
    BB4["Block 4\n0x3c5b08\n0x3c5b1b"]
    BB5["Block 5\n0x3c5b1c\n0x3c5b2b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c5abc | 0x3c5ad3 | 6 |
| 1 | 0x3c5ad4 | 0x3c5adb | 2 |
| 2 | 0x3c5adc | 0x3c5af3 | 6 |
| 3 | 0x3c5af4 | 0x3c5b07 | 5 |
| 4 | 0x3c5b08 | 0x3c5b1b | 5 |
| 5 | 0x3c5b1c | 0x3c5b2b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | sector | RpWorldSector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330f40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpSectorDefaultRenderCallBack["_rpSectorDefaultRenderCallBack"]
    RxPipelineExecute_callee["RxPipelineExecute"]
    _rpSectorDefaultRenderCallBack -->|"call"| RxPipelineExecute_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RxPipelineExecute` | `—` | `0x330f40` | `0x3c5b10` | No | Yes | RxPipelineExecute |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94d2e8` | — | — | DATA | No | Yes |
| `0x86b308` | — | — | INDIRECTION | No | Yes |
| `0x899670` | — | — | DATA | No | Yes |
| `0x3c6704` | RpWorldSetSectorRenderCallBack | — | DATA | No | Yes |
| `0x3c6870` | RpWorldCreate | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rpSectorDefaultRenderCallBack | — | WRITE | Yes | Yes |
