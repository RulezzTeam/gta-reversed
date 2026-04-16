# Function: `emu_ArraysGetID`

| Property | Value |
| -------- | ----- |
| **Address** | `0x350610` |
| **Signature** | `u_native emu_ArraysGetID(u_native vertexRef)` |
| **Return Type** | `typedef u_native ulong` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x350610` .. `0x350617` |

## Function Metadata

**Comment:**

ImplArrays.cpp:420
DWARF DIE: 56f08
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x350610
 * Signature: u_native emu_ArraysGetID(u_native vertexRef)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef u_native ulong | typedef u_native ulong
 */

/* ImplArrays.cpp:420
   DWARF DIE: 56f08
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

u_native emu_ArraysGetID(u_native vertexRef)

{
  return *(u_native *)(vertexRef + 0x30);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x350610` | **INT_ADD** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Integer addition |
| 1 | `0x350610` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x350610` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 3 | `0x350614` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vertexRef | (register, 0x4000, 8) | ? | — | 0 | 0 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vertexRef | typedef u_native ulong | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| vertexRef | typedef u_native ulong | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x350610 | — |
| stmt_0 | StmtNode | assignment | 0x350610 | 0 |
| expr_1 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_2 | StmtNode | load | 0x350610 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x350610 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x350614 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x350610 | (unique, 0x10000000, 8) = (register, 0x4000, 8) + (const, 0x30, 8) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | exact |
| 1 | 0x350610 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x350610 | (unique, 0xc200, 8) = cast((unique, 0x10000000, 8)) | (unique, 0xc200, 8) | (unique, 0x10000000, 8) | inferred |
| 3 | 0x350614 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x350610\n0x350614"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x350610 | 0x350614 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x350610\n0x350617"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x350610 | 0x350617 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vertexRef | typedef u_native ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    emu_ArraysGetID["emu_ArraysGetID"]
    emu_ArraysGetID_caller["emu_ArraysGetID"]
    emu_ArraysGetID_caller --> emu_ArraysGetID
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_ArraysGetID` | `—` | `0x330720` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949440` | — | — | DATA | No | Yes |
| `0x33072c` | emu_ArraysGetID | — | COMPUTED_CALL | Yes | Yes |
| `0x867808` | — | — | INDIRECTION | No | Yes |
| `0x88ac50` | — | — | DATA | No | Yes |
