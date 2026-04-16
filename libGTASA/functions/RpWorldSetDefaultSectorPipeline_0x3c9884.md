# Function: `RpWorldSetDefaultSectorPipeline`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c9884` |
| **Signature** | `RxPipeline * RpWorldSetDefaultSectorPipeline(RxPipeline * pipeline)` |
| **Return Type** | `RxPipeline *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x3c9884` .. `0x3c98b3` |

## Function Metadata

**Comment:**

bapipew.cpp:607
DWARF DIE: 1d5baf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c9884
 * Signature: RxPipeline * RpWorldSetDefaultSectorPipeline(RxPipeline * pipeline)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RxPipeline * | RxPipeline
 */

/* bapipew.cpp:607
   DWARF DIE: 1d5baf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RxPipeline * RpWorldSetDefaultSectorPipeline(RxPipeline *pipeline)

{
  if (pipeline == (RxPipeline *)0x0) {
    pipeline = *(RxPipeline **)((long)RwEngineInstance + (long)_rxPipelineGlobalsOffset + 0x88);
  }
  *(RxPipeline **)((long)RwEngineInstance + (long)_rxPipelineGlobalsOffset + 0x58) = pipeline;
  return pipeline;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c9898` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a778, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x3c989c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x3c989c` | **CBRANCH** | `` | `(ram, 0x3c98a8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3c98a4` | **INT_ADD** | `(unique, 0x10000019, 8)` | `(unique, 0x10000011, 8), (unique, 0x10000001, 8)` | Integer addition |
| 4 | `0x3c98a4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x3c98a4` | **INT_ADD** | `(unique, 0x10000001, 8)` | `(register, 0x4048, 8), (const, 0x88, 8)` | Integer addition |
| 6 | `0x3c98a4` | **CAST** | `(unique, 0x10000011, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 7 | `0x3c98a4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 8 | `0x3c98a8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x3c98ac` | **INT_ADD** | `(unique, 0x10000029, 8)` | `(unique, 0x10000021, 8), (unique, 0x10000009, 8)` | Integer addition |
| 10 | `0x3c98ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 11 | `0x3c98ac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3c98ac` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3c98ac` | **INT_ADD** | `(unique, 0x10000009, 8)` | `(register, 0x4048, 8), (const, 0x58, 8)` | Integer addition |
| 14 | `0x3c98ac` | **CAST** | `(unique, 0x10000021, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 15 | `0x3c98ac` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000029, 8)` | Type cast without changing bit representation |
| 16 | `0x3c98b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 17 | `0x3c98b0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 18 | `0x3c98b0` | **COPY** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pipeline | (register, 0x4000, 8) | ? | — | 30 | 40 | 10 |
| pipeline | (register, 0x4000, 8) | ? | — | 11 | 40 | 29 |
| pipeline | (register, 0x4000, 8) | ? | — | 21 | 40 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pipeline | RxPipeline * | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pipeline | RxPipeline * | (register, 0x4000, 8) |
| pipeline | RxPipeline * | (register, 0x4000, 8) |
| pipeline | RxPipeline * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pipeline | (register, 0x4000, 8) | 0x3c98a8 | STORE@0x3c98ac, RETURN@0x3c98b0 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c9884 | — |
| block_1 | BlockNode | B1 | 0x3c98a0 | — |
| block_2 | BlockNode | B2 | 0x3c98a8 | — |
| stmt_0 | StmtNode | assignment | 0x3c9898 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99a778, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c989c | 1 |
| expr_3 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x3c989c | 2 |
| expr_5 | ExprNode | None (ram, 0x3c98a8, 1), (unique, 0x31400, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c98a4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000019, 8) (unique, 0x10000011, 8), (unique, 0x10000001, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3c98a4 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c98a4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000001, 8) (register, 0x4048, 8), (const, 0x88, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3c98a4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000011, 8) (ram, 0x99a358, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c98a4 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000019, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c98a8 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c98ac | 9 |
| expr_19 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000021, 8), (unique, 0x10000009, 8) | — | — |
| stmt_20 | StmtNode | store | 0x3c98ac | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c98ac | 11 |
| expr_23 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c98ac | 12 |
| expr_25 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x1e, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3c98ac | 13 |
| expr_27 | ExprNode | (unique, 0x10000009, 8) (register, 0x4048, 8), (const, 0x58, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c98ac | 14 |
| expr_29 | ExprNode | (unique, 0x10000021, 8) (ram, 0x99a358, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c98ac | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000029, 8) | — | — |
| stmt_32 | StmtNode | return | 0x3c98b0 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3c98b0 | 17 |
| expr_35 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c98b0 | 18 |
| expr_37 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c9898 | (register, 0x4048, 8) = int_sext((ram, 0x99a778, 4)) | (register, 0x4048, 8) | (ram, 0x99a778, 4) | inferred |
| 1 | 0x3c989c | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3c989c | if ((unique, 0x31400, 1)) goto (ram, 0x3c98a8, 1) |  | (ram, 0x3c98a8, 1), (unique, 0x31400, 1) | inferred |
| 3 | 0x3c98a4 | (unique, 0x10000019, 8) = (unique, 0x10000011, 8) + (unique, 0x10000001, 8) | (unique, 0x10000019, 8) | (unique, 0x10000011, 8), (unique, 0x10000001, 8) | exact |
| 4 | 0x3c98a4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x3c98a4 | (unique, 0x10000001, 8) = (register, 0x4048, 8) + (const, 0x88, 8) | (unique, 0x10000001, 8) | (register, 0x4048, 8), (const, 0x88, 8) | exact |
| 6 | 0x3c98a4 | (unique, 0x10000011, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000011, 8) | (ram, 0x99a358, 8) | inferred |
| 7 | 0x3c98a4 | (unique, 0xc200, 8) = cast((unique, 0x10000019, 8)) | (unique, 0xc200, 8) | (unique, 0x10000019, 8) | inferred |
| 8 | 0x3c98a8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x3c98ac | (unique, 0x10000029, 8) = (unique, 0x10000021, 8) + (unique, 0x10000009, 8) | (unique, 0x10000029, 8) | (unique, 0x10000021, 8), (unique, 0x10000009, 8) | exact |
| 10 | 0x3c98ac | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 11 | 0x3c98ac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1e, 4) | inferred |
| 12 | 0x3c98ac | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x1e, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x1e, 4) | inferred |
| 13 | 0x3c98ac | (unique, 0x10000009, 8) = (register, 0x4048, 8) + (const, 0x58, 8) | (unique, 0x10000009, 8) | (register, 0x4048, 8), (const, 0x58, 8) | exact |
| 14 | 0x3c98ac | (unique, 0x10000021, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000021, 8) | (ram, 0x99a358, 8) | inferred |
| 15 | 0x3c98ac | (unique, 0xc200, 8) = cast((unique, 0x10000029, 8)) | (unique, 0xc200, 8) | (unique, 0x10000029, 8) | inferred |
| 16 | 0x3c98b0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x3c98b0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 18 | 0x3c98b0 | (ram, 0x99a778, 4) = copy((ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3c9884\n0x3c989c"]
    BB1["Block 1\n0x3c98a0\n0x3c98a4"]
    BB2["Block 2\n0x3c98a8\n0x3c98b0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c9884 | 0x3c989c | 0 | 2 |
| 1 | 0x3c98a0 | 0x3c98a4 | 1 | 1 |
| 2 | 0x3c98a8 | 0x3c98b0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3c9884\n0x3c989f"]
    BB1["Block 1\n0x3c98a0\n0x3c98a7"]
    BB2["Block 2\n0x3c98a8\n0x3c98b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c9884 | 0x3c989f | 7 |
| 1 | 0x3c98a0 | 0x3c98a7 | 2 |
| 2 | 0x3c98a8 | 0x3c98b3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pipeline | RxPipeline * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpWorldSetDefaultSectorPipeline["RpWorldSetDefaultSectorPipeline"]
    RpWorldSetDefaultSectorPipeline_caller["RpWorldSetDefaultSectorPipeline"]
    RpWorldSetDefaultSectorPipeline_caller --> RpWorldSetDefaultSectorPipeline
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpWorldSetDefaultSectorPipeline` | `—` | `0x32fc80` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948ef0` | — | — | DATA | No | Yes |
| `0x32fc8c` | RpWorldSetDefaultSectorPipeline | — | COMPUTED_CALL | Yes | Yes |
| `0x86b610` | — | — | INDIRECTION | No | Yes |
| `0x89a2c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | RpWorldSetDefaultSectorPipeline | — | DATA | Yes | Yes |
