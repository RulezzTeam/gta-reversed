# Function: `ListItem_c`

> **Qualified Name:** `ListItem_c::ListItem_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53d7b8` |
| **Signature** | `void ListItem_c(ListItem_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `ListItem_c` |
| **Class** | `ListItem_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x53d7b8` .. `0x53d7bf` |

## Function Metadata

**Comment:**

fxList.cpp:61
DWARF DIE: 77e1e7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ListItem_c(ListItem_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53d7b8
 * Qualified namespace: ListItem_c
 * Class / struct (namespace): ListItem_c
 * Signature: void ListItem_c(ListItem_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ListItem_c * | ListItem_c
 */

/* fxList.cpp:61
   DWARF DIE: 77e1e7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ListItem_c(ListItem_c * this) */

void __thiscall ListItem_c::ListItem_c(ListItem_c *this)

{
  this->m_prev = (ListItem_c *)0x0;
  this->m_next = (ListItem_c *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53d7b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 8)` | Store value to memory address |
| 1 | `0x53d7b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 2 | `0x53d7b8` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x53d7b8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x53d7bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 10 | 11 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | ListItem_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53d7b8 | — |
| stmt_0 | StmtNode | store | 0x53d7b8 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | store | 0x53d7b8 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x53d7b8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53d7b8 | 3 |
| expr_7 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | return | 0x53d7bc | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53d7b8 | *((unique, 0x10000000, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 8) | exact |
| 1 | 0x53d7b8 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 2 | 0x53d7b8 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x53d7b8 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 4 | 0x53d7bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53d7b8\n0x53d7bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53d7b8 | 0x53d7bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53d7b8\n0x53d7bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53d7b8 | 0x53d7bf | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | ListItem_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000000, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ListItem_c["ListItem_c"]
    ListItem_c_caller["ListItem_c"]
    ListItem_c_caller --> ListItem_c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ListItem_c` | `ListItem_c` | `0x31d6b0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fc08` | — | — | DATA | No | Yes |
| `0x31d6bc` | ListItem_c::ListItem_c | ListItem_c | COMPUTED_CALL | Yes | Yes |
| `0x873bd8` | — | — | INDIRECTION | No | Yes |
| `0x8bd638` | — | — | DATA | No | Yes |

## Class Context: `ListItem_c`

```mermaid
classDiagram
    class ListItem_c {
        ListItem_c * m_prev
        ListItem_c * m_next
        ListItem_c()
        ~ListItem_c()
        ListItem_c()
        ~ListItem_c()
    }
    note "No inheritance relations found"
```

