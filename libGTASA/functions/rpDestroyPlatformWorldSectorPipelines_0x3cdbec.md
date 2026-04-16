# Function: `_rpDestroyPlatformWorldSectorPipelines`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3cdbec` |
| **Signature** | `void _rpDestroyPlatformWorldSectorPipelines(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x3cdbec` .. `0x3cdc43` |

## Function Metadata

**Comment:**

wrldpipe.cpp:154
DWARF DIE: 1eb077
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3cdbec
 * Signature: void _rpDestroyPlatformWorldSectorPipelines(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpWorldSetDefaultSectorPipeline @ 0x32fc80 | (global)
 * CALLEE: _rxPipelineDestroy @ 0x3251a0 | (global)
 * TYPE: RxPipeline * | RxPipeline
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* wrldpipe.cpp:154
   DWARF DIE: 1eb077
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _rpDestroyPlatformWorldSectorPipelines(void)

{
  RxPipeline *Pipeline;
  
  RpWorldSetDefaultSectorPipeline((RxPipeline *)0x0);
  Pipeline = *(RxPipeline **)((long)RwEngineInstance + (long)_rxPipelineGlobalsOffset + 0x88);
  if (Pipeline != (RxPipeline *)0x0) {
    _rxPipelineDestroy(Pipeline);
    *(undefined8 *)((long)RwEngineInstance + (long)_rxPipelineGlobalsOffset + 0x88) = 0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3cdbfc` | **CALL** | `` | `(ram, 0x32fc80, 8), (const, 0x0, 8)` | Direct function call |
| 1 | `0x3cdbfc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3cdbfc` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x3cdc14` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a778, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x3cdc1c` | **INT_ADD** | `(unique, 0x1000002b, 8)` | `(unique, 0x10000023, 8), (unique, 0x10000013, 8)` | Integer addition |
| 5 | `0x3cdc1c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x3cdc1c` | **INT_ADD** | `(unique, 0x10000013, 8)` | `(register, 0x4048, 8), (const, 0x88, 8)` | Integer addition |
| 7 | `0x3cdc1c` | **CAST** | `(unique, 0x10000023, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 8 | `0x3cdc1c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000002b, 8)` | Type cast without changing bit representation |
| 9 | `0x3cdc20` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x3cdc20` | **CBRANCH** | `` | `(ram, 0x3cdc38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3cdc24` | **CALL** | `` | `(ram, 0x3251a0, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x3cdc24` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3cdc24` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3cdc2c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a778, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x3cdc34` | **INT_ADD** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000033, 8), (unique, 0x1000001b, 8)` | Integer addition |
| 16 | `0x3cdc34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 17 | `0x3cdc34` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3cdc34` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3cdc34` | **INT_ADD** | `(unique, 0x1000001b, 8)` | `(register, 0x4048, 8), (const, 0x88, 8)` | Integer addition |
| 20 | `0x3cdc34` | **CAST** | `(unique, 0x10000033, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 21 | `0x3cdc34` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000003b, 8)` | Type cast without changing bit representation |
| 22 | `0x3cdc38` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x3cdc38` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x3cdc40` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 25 | `0x3cdc40` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 26 | `0x3cdc40` | **COPY** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Pipeline | (register, 0x4000, 8) | ? | — | 41 | 45 | 4 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3cdbec | — |
| block_1 | BlockNode | B1 | 0x3cdc24 | — |
| block_2 | BlockNode | B2 | 0x3cdc38 | — |
| stmt_0 | StmtNode | call | 0x3cdbfc | 0 |
| expr_1 | ExprNode | None (ram, 0x32fc80, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3cdbfc | 1 |
| expr_3 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x15, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3cdbfc | 2 |
| expr_5 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x15, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3cdc14 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (ram, 0x99a778, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3cdc1c | 4 |
| expr_9 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x10000023, 8), (unique, 0x10000013, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3cdc1c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3cdc1c | 6 |
| expr_13 | ExprNode | (unique, 0x10000013, 8) (register, 0x4048, 8), (const, 0x88, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3cdc1c | 7 |
| expr_15 | ExprNode | (unique, 0x10000023, 8) (ram, 0x99a358, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3cdc1c | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002b, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3cdc20 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x3cdc20 | 10 |
| expr_21 | ExprNode | None (ram, 0x3cdc38, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | call | 0x3cdc24 | 11 |
| expr_23 | ExprNode | None (ram, 0x3251a0, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3cdc24 | 12 |
| expr_25 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3cdc24 | 13 |
| expr_27 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x2d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3cdc2c | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (ram, 0x99a778, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3cdc34 | 15 |
| expr_31 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000033, 8), (unique, 0x1000001b, 8) | — | — |
| stmt_32 | StmtNode | store | 0x3cdc34 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3cdc34 | 17 |
| expr_35 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3cdc34 | 18 |
| expr_37 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x3c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3cdc34 | 19 |
| expr_39 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4048, 8), (const, 0x88, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3cdc34 | 20 |
| expr_41 | ExprNode | (unique, 0x10000033, 8) (ram, 0x99a358, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3cdc34 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003b, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3cdc38 | 22 |
| expr_45 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3cdc38 | 23 |
| expr_47 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (ram, 0x99a778, 4) | — | — |
| stmt_48 | StmtNode | return | 0x3cdc40 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3cdc40 | 25 |
| expr_51 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3cdc40 | 26 |
| expr_53 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3cdbfc | (ram, 0x32fc80, 8)((const, 0x0, 8)) |  | (ram, 0x32fc80, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3cdbfc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x15, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x15, 4) | inferred |
| 2 | 0x3cdbfc | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x15, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x15, 4) | inferred |
| 3 | 0x3cdc14 | (register, 0x4048, 8) = int_sext((ram, 0x99a778, 4)) | (register, 0x4048, 8) | (ram, 0x99a778, 4) | inferred |
| 4 | 0x3cdc1c | (unique, 0x1000002b, 8) = (unique, 0x10000023, 8) + (unique, 0x10000013, 8) | (unique, 0x1000002b, 8) | (unique, 0x10000023, 8), (unique, 0x10000013, 8) | exact |
| 5 | 0x3cdc1c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x3cdc1c | (unique, 0x10000013, 8) = (register, 0x4048, 8) + (const, 0x88, 8) | (unique, 0x10000013, 8) | (register, 0x4048, 8), (const, 0x88, 8) | exact |
| 7 | 0x3cdc1c | (unique, 0x10000023, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000023, 8) | (ram, 0x99a358, 8) | inferred |
| 8 | 0x3cdc1c | (unique, 0xc200, 8) = cast((unique, 0x1000002b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002b, 8) | inferred |
| 9 | 0x3cdc20 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3cdc20 | if ((unique, 0x31600, 1)) goto (ram, 0x3cdc38, 1) |  | (ram, 0x3cdc38, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x3cdc24 | (ram, 0x3251a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3251a0, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x3cdc24 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2d, 4) | inferred |
| 13 | 0x3cdc24 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x2d, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x2d, 4) | inferred |
| 14 | 0x3cdc2c | (register, 0x4048, 8) = int_sext((ram, 0x99a778, 4)) | (register, 0x4048, 8) | (ram, 0x99a778, 4) | inferred |
| 15 | 0x3cdc34 | (unique, 0x1000003b, 8) = (unique, 0x10000033, 8) + (unique, 0x1000001b, 8) | (unique, 0x1000003b, 8) | (unique, 0x10000033, 8), (unique, 0x1000001b, 8) | exact |
| 16 | 0x3cdc34 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 17 | 0x3cdc34 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3c, 4) | inferred |
| 18 | 0x3cdc34 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x3c, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x3c, 4) | inferred |
| 19 | 0x3cdc34 | (unique, 0x1000001b, 8) = (register, 0x4048, 8) + (const, 0x88, 8) | (unique, 0x1000001b, 8) | (register, 0x4048, 8), (const, 0x88, 8) | exact |
| 20 | 0x3cdc34 | (unique, 0x10000033, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000033, 8) | (ram, 0x99a358, 8) | inferred |
| 21 | 0x3cdc34 | (unique, 0xc200, 8) = cast((unique, 0x1000003b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003b, 8) | inferred |
| 22 | 0x3cdc38 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 23 | 0x3cdc38 | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4) | inferred |
| 24 | 0x3cdc40 | return  |  | (const, 0x0, 8) | inferred |
| 25 | 0x3cdc40 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 26 | 0x3cdc40 | (ram, 0x99a778, 4) = copy((ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3cdbec\n0x3cdc20"]
    BB1["Block 1\n0x3cdc24\n0x3cdc34"]
    BB2["Block 2\n0x3cdc38\n0x3cdc40"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3cdbec | 0x3cdc20 | 0 | 2 |
| 1 | 0x3cdc24 | 0x3cdc34 | 1 | 1 |
| 2 | 0x3cdc38 | 0x3cdc40 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3cdbec\n0x3cdc23"]
    BB1["Block 1\n0x3cdc24\n0x3cdc37"]
    BB2["Block 2\n0x3cdc38\n0x3cdc43"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3cdbec | 0x3cdc23 | 14 |
| 1 | 0x3cdc24 | 0x3cdc37 | 5 |
| 2 | 0x3cdc38 | 0x3cdc43 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fc80, 8) |
| call_arg | callee: (ram, 0x3251a0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rpDestroyPlatformWorldSectorPipelines["_rpDestroyPlatformWorldSectorPipelines"]
    _rpDestroyPlatformWorldSectorPipelines_caller["_rpDestroyPlatformWorldSectorPipelines"]
    _rpDestroyPlatformWorldSectorPipelines_caller --> _rpDestroyPlatformWorldSectorPipelines
    RpWorldSetDefaultSectorPipeline_callee["RpWorldSetDefaultSectorPipeline"]
    _rpDestroyPlatformWorldSectorPipelines -->|"call"| RpWorldSetDefaultSectorPipeline_callee
    _rxPipelineDestroy_callee["_rxPipelineDestroy"]
    _rpDestroyPlatformWorldSectorPipelines -->|"call"| _rxPipelineDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpDestroyPlatformWorldSectorPipelines` | `—` | `0x32b260` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpWorldSetDefaultSectorPipeline` | `—` | `0x32fc80` | `0x3cdbfc` | No | Yes | RpWorldSetDefaultSectorPipeline |
| `_rxPipelineDestroy` | `—` | `0x3251a0` | `0x3cdc24` | No | Yes | _rxPipelineDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9469e0` | — | — | DATA | No | Yes |
| `0x32b26c` | _rpDestroyPlatformWorldSectorPipelines | — | COMPUTED_CALL | Yes | Yes |
| `0x86b850` | — | — | INDIRECTION | No | Yes |
| `0x89ab68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rpDestroyPlatformWorldSectorPipelines | — | WRITE | Yes | Yes |
