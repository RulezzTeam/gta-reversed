# Function: `GetNumItems`

> **Qualified Name:** `List_c::GetNumItems`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53d894` |
| **Signature** | `int32 GetNumItems(List_c * this)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `List_c` |
| **Class** | `List_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x53d894` .. `0x53d89b` |

## Function Metadata

**Comment:**

fxList.cpp:368
DWARF DIE: 77e549
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int32 GetNumItems(List_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53d894
 * Qualified namespace: List_c
 * Class / struct (namespace): List_c
 * Signature: int32 GetNumItems(List_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: List_c * | List_c
 */

/* fxList.cpp:368
   DWARF DIE: 77e549
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int32 GetNumItems(List_c * this) */

int32 __thiscall List_c::GetNumItems(List_c *this)

{
  return this->m_numItems;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53d894` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x53d894` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x53d898` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 3 | `0x53d898` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 7 | 7 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | List_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53d894 | — |
| stmt_0 | StmtNode | load | 0x53d894 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x53d894 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | return | 0x53d898 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x53d898 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (unique, 0x48f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53d894 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x53d894 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x53d898 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 3 | 0x53d898 | (register, 0x4000, 4) = copy((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (unique, 0x48f00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53d894\n0x53d898"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53d894 | 0x53d898 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53d894\n0x53d89b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53d894 | 0x53d89b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | List_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetNumItems["GetNumItems"]
    GetNumItems_caller["GetNumItems"]
    GetNumItems_caller --> GetNumItems
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetNumItems` | `List_c` | `0x3198b0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dd08` | — | — | DATA | No | Yes |
| `0x3198bc` | List_c::GetNumItems | List_c | COMPUTED_CALL | Yes | Yes |
| `0x873c18` | — | — | INDIRECTION | No | Yes |
| `0x8bd6f8` | — | — | DATA | No | Yes |

## Class Context: `List_c`

```mermaid
classDiagram
    class List_c {
        ListItem_c * m_head
        ListItem_c * m_tail
        int32 m_numItems
        GetNumItems()
        RemoveHead()
        RemoveItem()
        ~List_c()
        GetItemOffset()
    }
    note "No inheritance relations found"
```

