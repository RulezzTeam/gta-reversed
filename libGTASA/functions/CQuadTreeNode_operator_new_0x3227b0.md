# Function: `operator_new`

> **Qualified Name:** `CQuadTreeNode::operator_new`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3227b0` |
| **Signature** | `void * operator_new(size_t nSize)` |
| **Return Type** | `void *` |
| **Namespace** | `CQuadTreeNode` |
| **Class** | `CQuadTreeNode` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3227b0` .. `0x3227bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3227b0
 * Qualified namespace: CQuadTreeNode
 * Class / struct (namespace): CQuadTreeNode
 * Signature: void * operator_new(size_t nSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x5f2bac | CQuadTreeNode
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: void * | void
 */

void * CQuadTreeNode::operator_new(size_t nSize)

{
  void *pvVar1;
  
  pvVar1 = operator_new(nSize);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3227bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x5f2bac, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3227bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nSize | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pvVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nSize | typedef size_t ulong | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| nSize | typedef size_t ulong | (register, 0x4000, 8) |
| pvVar1 | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3227b0 | — |
| stmt_0 | StmtNode | call | 0x3227bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x5f2bac, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3227bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3227bc | (register, 0x4000, 8) = (ram, 0x5f2bac, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x5f2bac, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3227bc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3227b0\n0x3227bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3227b0 | 0x3227bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3227b0\n0x3227bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3227b0 | 0x3227bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nSize | typedef size_t ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f2bac, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    operator_new["operator_new"]
    Init_caller["Init"]
    Init_caller --> operator_new
    Initialise_caller["Initialise"]
    Initialise_caller --> operator_new
    Initialise_caller["Initialise"]
    Initialise_caller --> operator_new
    operator_new_callee["operator_new"]
    operator_new -->|"call"| operator_new_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CEntryExitManager` | `0x4c9d1c` |
| `Initialise` | `CColStore` | `0x4a50c8` |
| `Initialise` | `CIplStore` | `0x43adc8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CQuadTreeNode` | `0x5f2bac` | `0x3227bc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43ae98` | CIplStore::Initialise | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a5194` | CColStore::Initialise | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9d3c` | CEntryExitManager::Init | CEntryExitManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CQuadTreeNode::operator_new | CQuadTreeNode | DATA | Yes | Yes |

## Class Context: `CQuadTreeNode`

```mermaid
classDiagram
    class CQuadTreeNode {
        CRect m_rect
        CPtrListSingleLink m_DataItems
        CQuadTreeNode *[4] mp_Children
        Int32 m_Depth
        GetAllMatching()
        AddItem()
        DeleteItem()
        operator_new()
        operator_delete()
    }
    note "No inheritance relations found"
```

