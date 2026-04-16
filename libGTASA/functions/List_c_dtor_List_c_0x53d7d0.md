# Function: `~List_c`

> **Qualified Name:** `List_c::~List_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53d7d0` |
| **Signature** | `void ~List_c(List_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `List_c` |
| **Class** | `List_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x53d7d0` .. `0x53d7d3` |

## Function Metadata

**Comment:**

fxList.cpp:123
DWARF DIE: 77e431
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~List_c(List_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53d7d0
 * Qualified namespace: List_c
 * Class / struct (namespace): List_c
 * Signature: void ~List_c(List_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: List_c * | List_c
 */

/* fxList.cpp:123
   DWARF DIE: 77e431
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~List_c(List_c * this) */

void __thiscall List_c::~List_c(List_c *this)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53d7d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | List_c * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53d7d0 | — |
| stmt_0 | StmtNode | return | 0x53d7d0 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53d7d0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53d7d0\n0x53d7d0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53d7d0 | 0x53d7d0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53d7d0\n0x53d7d3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53d7d0 | 0x53d7d3 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | List_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _List_c["~List_c"]
    _List_c_caller["~List_c"]
    _List_c_caller --> _List_c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~List_c` | `List_c` | `0x322310` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942238` | — | — | DATA | No | Yes |
| `0x32231c` | List_c::~List_c | List_c | COMPUTED_CALL | Yes | Yes |
| `0x873bf0` | — | — | INDIRECTION | No | Yes |
| `0x8bd680` | — | — | DATA | No | Yes |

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

