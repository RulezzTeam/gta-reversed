# Function: `~ListItem_c`

> **Qualified Name:** `ListItem_c::~ListItem_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53d7c0` |
| **Signature** | `void ~ListItem_c(ListItem_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `ListItem_c` |
| **Class** | `ListItem_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x53d7c0` .. `0x53d7c3` |

## Function Metadata

**Comment:**

fxList.cpp:74
DWARF DIE: 77e210
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~ListItem_c(ListItem_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53d7c0
 * Qualified namespace: ListItem_c
 * Class / struct (namespace): ListItem_c
 * Signature: void ~ListItem_c(ListItem_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ListItem_c * | ListItem_c
 */

/* fxList.cpp:74
   DWARF DIE: 77e210
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~ListItem_c(ListItem_c * this) */

void __thiscall ListItem_c::~ListItem_c(ListItem_c *this)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53d7c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | ListItem_c * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53d7c0 | — |
| stmt_0 | StmtNode | return | 0x53d7c0 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53d7c0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53d7c0\n0x53d7c0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53d7c0 | 0x53d7c0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53d7c0\n0x53d7c3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53d7c0 | 0x53d7c3 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | ListItem_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _ListItem_c["~ListItem_c"]
    _ListItem_c_caller["~ListItem_c"]
    _ListItem_c_caller --> _ListItem_c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~ListItem_c` | `ListItem_c` | `0x3281d0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945198` | — | — | DATA | No | Yes |
| `0x3281dc` | ListItem_c::~ListItem_c | ListItem_c | COMPUTED_CALL | Yes | Yes |
| `0x873be0` | — | — | INDIRECTION | No | Yes |
| `0x8bd650` | — | — | DATA | No | Yes |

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

