# Function: `RpClumpSetCallBack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bac60` |
| **Signature** | `RpClump * RpClumpSetCallBack(RpClump * clump, RpClumpCallBack callback)` |
| **Return Type** | `RpClump *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x3bac60` .. `0x3bac77` |

## Function Metadata

**Comment:**

baclump.cpp:3691
DWARF DIE: 1ac3b2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bac60
 * Signature: RpClump * RpClumpSetCallBack(RpClump * clump, RpClumpCallBack callback)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpClump * | RpClump
 * TYPE: typedef RpClumpCallBack _func_RpClump_ptr_RpClump_ptr_void_ptr * | typedef RpClumpCallBack _func_RpClump_ptr_RpClump_ptr_void_ptr
 */

/* baclump.cpp:3691
   DWARF DIE: 1ac3b2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RpClump * RpClumpSetCallBack(RpClump *clump,RpClumpCallBack callback)

{
  if (callback == (RpClumpCallBack)0x0) {
    callback = ClumpCallBack;
  }
  clump->callback = callback;
  return clump;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bac64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x3bac78, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3bac68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x3bac6c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3bac6c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(register, 0x4008, 8), (unique, 0x10000011, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x3bac6c` | **COPY** | `(unique, 0x10000011, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 5 | `0x3bac70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 6 | `0x3bac70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3bac74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| clump | (register, 0x4000, 8) | ? | — | 26 | 30 | 4 |
| callback | (unique, 0x3b500, 8) | ? | — | 24 | 27 | 3 |
| callback | (unique, 0x10000011, 8) | ? | — | 27 | 31 | 4 |
| callback | (register, 0x4008, 8) | ? | — | 13 | 27 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| clump | RpClump * | 1 |
| callback | typedef RpClumpCallBack _func_RpClump_ptr_RpClump_ptr_void_ptr * | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| clump | RpClump * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| callback | (unique, 0x3b500, 8) | 0x3bac6c | STORE@0x3bac70 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bac60 | — |
| block_1 | BlockNode | B1 | 0x3bac6c | — |
| block_2 | BlockNode | B2 | 0x3bac6c | — |
| stmt_0 | StmtNode | assignment | 0x3bac64 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x3bac78, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3bac68 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x3bac6c | 2 |
| expr_5 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3bac6c | 3 |
| expr_7 | ExprNode | (unique, 0x3b500, 8) (register, 0x4008, 8), (unique, 0x10000011, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3bac6c | 4 |
| expr_9 | ExprNode | (unique, 0x10000011, 8) (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | store | 0x3bac70 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3bac70 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_14 | StmtNode | return | 0x3bac74 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bac64 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x3bac78, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x3bac78, 8) | inferred |
| 1 | 0x3bac68 | (register, 0x108, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3bac6c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 3 | 0x3bac6c | (unique, 0x3b500, 8) = phi((register, 0x4008, 8), (unique, 0x10000011, 8)) | (unique, 0x3b500, 8) | (register, 0x4008, 8), (unique, 0x10000011, 8) | inferred |
| 4 | 0x3bac6c | (unique, 0x10000011, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000011, 8) | (unique, 0x23700, 8) | inferred |
| 5 | 0x3bac70 | *((unique, 0xc200, 8)) = (unique, 0x3b500, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | exact |
| 6 | 0x3bac70 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 7 | 0x3bac74 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3bac60\n0x3bac6c"]
    BB1["Block 1\n0x3bac6c\n0x3bac6c"]
    BB2["Block 2\n0x3bac6c\n0x3bac74"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bac60 | 0x3bac6c | 0 | 2 |
| 1 | 0x3bac6c | 0x3bac6c | 1 | 1 |
| 2 | 0x3bac6c | 0x3bac74 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3bac60\n0x3bac77"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bac60 | 0x3bac77 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | clump | RpClump * |
| parameter | callback | typedef RpClumpCallBack _func_RpClump... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86adf0` | — | — | INDIRECTION | No | Yes |
| `0x8982b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3ba000` | RpClumpGetNumAtomics | RpClumpSetCallBack | — | DATA | Yes | Yes |
