# Function: `RwIm3DSetTransformPipeline`

| Property | Value |
| -------- | ----- |
| **Address** | `0x376478` |
| **Signature** | `RxPipeline * RwIm3DSetTransformPipeline(RxPipeline * pipeline)` |
| **Return Type** | `RxPipeline *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x376478` .. `0x3764af` |

## Function Metadata

**Comment:**

baim3d.cpp:995
DWARF DIE: f8369
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x376478
 * Signature: RxPipeline * RwIm3DSetTransformPipeline(RxPipeline * pipeline)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RxPipeline * | RxPipeline
 */

/* baim3d.cpp:995
   DWARF DIE: f8369
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RxPipeline * RwIm3DSetTransformPipeline(RxPipeline *pipeline)

{
  if (pipeline == (RxPipeline *)0x0) {
    pipeline = (RxPipeline *)
               ((undefined8 *)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset))[7];
  }
  *(undefined8 *)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset) = pipeline;
  return *(RxPipeline **)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37648c` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x376490` | **INT_ADD** | `(unique, 0x10000011, 8)` | `(unique, 0x10000009, 8), (register, 0x4058, 8)` | Integer addition |
| 2 | `0x376490` | **CAST** | `(unique, 0x10000009, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 3 | `0x376490` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 4 | `0x376494` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x376494` | **CBRANCH** | `` | `(ram, 0x37649c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x376498` | **LOAD** | `(unique, 0x10000019, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x376498` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x376498` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 9 | `0x37649c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4000, 8)` | Store value to memory address |
| 10 | `0x37649c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x37649c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x37649c` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3764a4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x3764a8` | **INT_ADD** | `(unique, 0x10000029, 8)` | `(unique, 0x10000021, 8), (register, 0x4048, 8)` | Integer addition |
| 15 | `0x3764a8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 16 | `0x3764a8` | **CAST** | `(unique, 0x10000021, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 17 | `0x3764a8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000029, 8)` | Type cast without changing bit representation |
| 18 | `0x3764ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 19 | `0x3764ac` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 20 | `0x3764ac` | **COPY** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pipeline | (register, 0x4000, 8) | ? | — | 23 | 37 | 14 |
| pipeline | (register, 0x4000, 8) | ? | — | 18 | 37 | 19 |
| pipeline | (register, 0x4000, 8) | ? | — | 37 | 46 | 9 |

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
| pipeline | (register, 0x4000, 8) | 0x37649c | STORE@0x37649c |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x376478 | — |
| block_1 | BlockNode | B1 | 0x376498 | — |
| block_2 | BlockNode | B2 | 0x37649c | — |
| stmt_0 | StmtNode | assignment | 0x37648c | 0 |
| expr_1 | ExprNode | (register, 0x4058, 8) (ram, 0x99a768, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x376490 | 1 |
| expr_3 | ExprNode | (unique, 0x10000011, 8) (unique, 0x10000009, 8), (register, 0x4058, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x376490 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x376490 | 3 |
| expr_7 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000011, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x376494 | 4 |
| expr_9 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x376494 | 5 |
| expr_11 | ExprNode | None (ram, 0x37649c, 1), (unique, 0x31400, 1) | — | — |
| stmt_12 | StmtNode | load | 0x376498 | 6 |
| expr_13 | ExprNode | (unique, 0x10000019, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x376498 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x376498 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (unique, 0x10000019, 8) | — | — |
| stmt_18 | StmtNode | store | 0x37649c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x37649c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x37649c | 11 |
| expr_23 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x17, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x37649c | 12 |
| expr_25 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x17, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3764a4 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (ram, 0x99a768, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3764a8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000021, 8), (register, 0x4048, 8) | — | — |
| stmt_30 | StmtNode | load | 0x3764a8 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3764a8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000021, 8) (ram, 0x99a358, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3764a8 | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000029, 8) | — | — |
| stmt_36 | StmtNode | return | 0x3764ac | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3764ac | 19 |
| expr_39 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3764ac | 20 |
| expr_41 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37648c | (register, 0x4058, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4058, 8) | (ram, 0x99a768, 4) | inferred |
| 1 | 0x376490 | (unique, 0x10000011, 8) = (unique, 0x10000009, 8) + (register, 0x4058, 8) | (unique, 0x10000011, 8) | (unique, 0x10000009, 8), (register, 0x4058, 8) | exact |
| 2 | 0x376490 | (unique, 0x10000009, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000009, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x376490 | (unique, 0x24100, 8) = cast((unique, 0x10000011, 8)) | (unique, 0x24100, 8) | (unique, 0x10000011, 8) | inferred |
| 4 | 0x376494 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x376494 | if ((unique, 0x31400, 1)) goto (ram, 0x37649c, 1) |  | (ram, 0x37649c, 1), (unique, 0x31400, 1) | inferred |
| 6 | 0x376498 | (unique, 0x10000019, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000019, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x376498 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 8 | 0x376498 | (register, 0x4000, 8) = cast((unique, 0x10000019, 8)) | (register, 0x4000, 8) | (unique, 0x10000019, 8) | inferred |
| 9 | 0x37649c | *((unique, 0x24100, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4000, 8) | exact |
| 10 | 0x37649c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x37649c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x17, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x17, 4) | inferred |
| 12 | 0x37649c | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x17, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x17, 4) | inferred |
| 13 | 0x3764a4 | (register, 0x4048, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4048, 8) | (ram, 0x99a768, 4) | inferred |
| 14 | 0x3764a8 | (unique, 0x10000029, 8) = (unique, 0x10000021, 8) + (register, 0x4048, 8) | (unique, 0x10000029, 8) | (unique, 0x10000021, 8), (register, 0x4048, 8) | exact |
| 15 | 0x3764a8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 16 | 0x3764a8 | (unique, 0x10000021, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000021, 8) | (ram, 0x99a358, 8) | inferred |
| 17 | 0x3764a8 | (unique, 0xe300, 8) = cast((unique, 0x10000029, 8)) | (unique, 0xe300, 8) | (unique, 0x10000029, 8) | inferred |
| 18 | 0x3764ac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x3764ac | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 20 | 0x3764ac | (ram, 0x99a768, 4) = copy((ram, 0x99a768, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x376478\n0x376494"]
    BB1["Block 1\n0x376498\n0x376498"]
    BB2["Block 2\n0x37649c\n0x3764ac"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x376478 | 0x376494 | 0 | 2 |
| 1 | 0x376498 | 0x376498 | 1 | 1 |
| 2 | 0x37649c | 0x3764ac | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x376478\n0x376497"]
    BB1["Block 1\n0x376498\n0x37649b"]
    BB2["Block 2\n0x37649c\n0x3764af"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x376478 | 0x376497 | 8 |
| 1 | 0x376498 | 0x37649b | 1 |
| 2 | 0x37649c | 0x3764af | 5 |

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
| global_write | addr: (unique, 0x24100, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwIm3DSetTransformPipeline["RwIm3DSetTransformPipeline"]
    RwIm3DSetTransformPipeline_caller["RwIm3DSetTransformPipeline"]
    RwIm3DSetTransformPipeline_caller --> RwIm3DSetTransformPipeline
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwIm3DSetTransformPipeline` | `—` | `0x3263b0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944288` | — | — | DATA | No | Yes |
| `0x3263bc` | RwIm3DSetTransformPipeline | — | COMPUTED_CALL | Yes | Yes |
| `0x868f10` | — | — | INDIRECTION | No | Yes |
| `0x890650` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | RwIm3DSetTransformPipeline | — | DATA | Yes | Yes |
