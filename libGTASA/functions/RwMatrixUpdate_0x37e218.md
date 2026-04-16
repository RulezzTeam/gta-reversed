# Function: `RwMatrixUpdate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37e218` |
| **Signature** | `RwMatrix * RwMatrixUpdate(RwMatrix * matrix)` |
| **Return Type** | `RwMatrix *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x37e218` .. `0x37e22f` |

## Function Metadata

**Comment:**

bamatrix.cpp:1138
DWARF DIE: 12f00d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37e218
 * Signature: RwMatrix * RwMatrixUpdate(RwMatrix * matrix)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwMatrix * | RwMatrix
 */

/* bamatrix.cpp:1138
   DWARF DIE: 12f00d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwMatrix * RwMatrixUpdate(RwMatrix *matrix)

{
  matrix->flags = matrix->flags & 0xfffdfffc;
  return matrix;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37e218` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x37e218` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x37e224` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (const, 0xfffdfffc, 4)` | Bitwise AND |
| 3 | `0x37e228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24900, 4)` | Store value to memory address |
| 4 | `0x37e228` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x37e22c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| matrix | (register, 0x4000, 8) | ? | — | 12 | 21 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| matrix | RwMatrix * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| matrix | RwMatrix * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37e218 | — |
| stmt_0 | StmtNode | load | 0x37e218 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x37e218 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x37e224 | 2 |
| expr_5 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (const, 0xfffdfffc, 4) | — | — |
| stmt_6 | StmtNode | store | 0x37e228 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24900, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x37e228 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_10 | StmtNode | return | 0x37e22c | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37e218 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x37e218 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 2 | 0x37e224 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffdfffc, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (const, 0xfffdfffc, 4) | inferred |
| 3 | 0x37e228 | *((unique, 0xc000, 8)) = (unique, 0x24900, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24900, 4) | exact |
| 4 | 0x37e228 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 5 | 0x37e22c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37e218\n0x37e22c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37e218 | 0x37e22c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37e218\n0x37e22f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37e218 | 0x37e22f | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | matrix | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwMatrixUpdate["RwMatrixUpdate"]
    RwMatrixUpdate_caller["RwMatrixUpdate"]
    RwMatrixUpdate_caller --> RwMatrixUpdate
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwMatrixUpdate` | `—` | `0x325bf0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943ea8` | — | — | DATA | No | Yes |
| `0x325bfc` | RwMatrixUpdate | — | COMPUTED_CALL | Yes | Yes |
| `0x869450` | — | — | INDIRECTION | No | Yes |
| `0x891a48` | — | — | DATA | No | Yes |
