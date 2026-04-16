# Function: `RpClumpGetCallBack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bac7c` |
| **Signature** | `RpClumpCallBack RpClumpGetCallBack(RpClump * clump)` |
| **Return Type** | `typedef RpClumpCallBack _func_RpClump_ptr_RpClump_ptr_void_ptr *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x3bac7c` .. `0x3bac93` |

## Function Metadata

**Comment:**

baclump.cpp:3730
DWARF DIE: 1ac428
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bac7c
 * Signature: RpClumpCallBack RpClumpGetCallBack(RpClump * clump)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpClump * | RpClump
 * TYPE: typedef RpClumpCallBack _func_RpClump_ptr_RpClump_ptr_void_ptr * | typedef RpClumpCallBack _func_RpClump_ptr_RpClump_ptr_void_ptr
 */

/* baclump.cpp:3730
   DWARF DIE: 1ac428
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RpClumpCallBack RpClumpGetCallBack(RpClump *clump)

{
  RpClumpCallBack p_Var1;
  
  p_Var1 = (RpClumpCallBack)0x0;
  if (clump->callback != ClumpCallBack) {
    p_Var1 = clump->callback;
  }
  return p_Var1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bac7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x3bac7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3bac88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x10000009, 8)` | Integer inequality comparison (!=) |
| 3 | `0x3bac88` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x3bac78, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3bac8c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x3bac8c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3bac8c` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 7 | `0x3bac8c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000019, 8), (unique, 0x10000021, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x3bac8c` | **COPY** | `(unique, 0x10000019, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 9 | `0x3bac8c` | **COPY** | `(unique, 0x10000021, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 10 | `0x3bac90` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| clump | (register, 0x4000, 8) | ? | — | 30 | 30 | 0 |
| p_Var1 | (unique, 0x3b500, 8) | ? | — | 23 | 26 | 3 |
| p_Var1 | (unique, 0x10000019, 8) | ? | — | 26 | 31 | 5 |
| p_Var1 | (unique, 0x10000021, 8) | ? | — | 26 | 32 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| clump | RpClump * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| clump | RpClump * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| p_Var1 | (unique, 0x3b500, 8) | 0x3bac8c | COPY@0x3bac8c |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bac7c | — |
| block_1 | BlockNode | B1 | 0x3bac8c | — |
| block_2 | BlockNode | B2 | 0x3bac8c | — |
| stmt_0 | StmtNode | load | 0x3bac7c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3bac7c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3bac88 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x10000009, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3bac88 | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x3bac78, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3bac8c | 4 |
| expr_9 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3bac8c | 5 |
| expr_11 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3bac8c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (unique, 0x3b500, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3bac8c | 7 |
| expr_15 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000019, 8), (unique, 0x10000021, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3bac8c | 8 |
| expr_17 | ExprNode | (unique, 0x10000019, 8) (unique, 0x3b500, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3bac8c | 9 |
| expr_19 | ExprNode | (unique, 0x10000021, 8) (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | return | 0x3bac90 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bac7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x3bac7c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 2 | 0x3bac88 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (unique, 0x10000009, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x10000009, 8) | inferred |
| 3 | 0x3bac88 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x3bac78, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x3bac78, 8) | inferred |
| 4 | 0x3bac8c | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x3bac8c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 6 | 0x3bac8c | (register, 0x4000, 8) = copy((unique, 0x3b500, 8)) | (register, 0x4000, 8) | (unique, 0x3b500, 8) | inferred |
| 7 | 0x3bac8c | (unique, 0x3b500, 8) = phi((unique, 0x10000019, 8), (unique, 0x10000021, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000019, 8), (unique, 0x10000021, 8) | inferred |
| 8 | 0x3bac8c | (unique, 0x10000019, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000019, 8) | (unique, 0x3b500, 8) | inferred |
| 9 | 0x3bac8c | (unique, 0x10000021, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000021, 8) | (register, 0x4040, 8) | inferred |
| 10 | 0x3bac90 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3bac7c\n0x3bac8c"]
    BB1["Block 1\n0x3bac8c\n0x3bac8c"]
    BB2["Block 2\n0x3bac8c\n0x3bac90"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bac7c | 0x3bac8c | 0 | 2 |
| 1 | 0x3bac8c | 0x3bac8c | 1 | 1 |
| 2 | 0x3bac8c | 0x3bac90 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3bac7c\n0x3bac93"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bac7c | 0x3bac93 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | clump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ae00` | — | — | INDIRECTION | No | Yes |
| `0x8982e8` | — | — | DATA | No | Yes |
