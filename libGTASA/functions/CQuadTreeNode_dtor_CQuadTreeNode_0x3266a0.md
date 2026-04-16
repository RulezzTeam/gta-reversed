# Function: `~CQuadTreeNode`

> **Qualified Name:** `CQuadTreeNode::~CQuadTreeNode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3266a0` |
| **Signature** | `void ~CQuadTreeNode(CQuadTreeNode * this)` |
| **Return Type** | `void` |
| **Namespace** | `CQuadTreeNode` |
| **Class** | `CQuadTreeNode` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3266a0` .. `0x3266af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3266a0
 * Qualified namespace: CQuadTreeNode
 * Class / struct (namespace): CQuadTreeNode
 * Signature: void ~CQuadTreeNode(CQuadTreeNode * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CQuadTreeNode @ 0x5f2c88 | CQuadTreeNode
 * TYPE: CQuadTreeNode * | CQuadTreeNode
 */

void __thiscall CQuadTreeNode::~CQuadTreeNode(CQuadTreeNode *this)

{
  ~CQuadTreeNode(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3266ac` | **CALL** | `` | `(ram, 0x5f2c88, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3266ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CQuadTreeNode * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3266a0 | — |
| stmt_0 | StmtNode | call | 0x3266ac | 0 |
| expr_1 | ExprNode | None (ram, 0x5f2c88, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3266ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3266ac | (ram, 0x5f2c88, 8)((register, 0x4000, 8)) |  | (ram, 0x5f2c88, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3266ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3266a0\n0x3266ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3266a0 | 0x3266ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3266a0\n0x3266af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3266a0 | 0x3266af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CQuadTreeNode * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f2c88, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CQuadTreeNode["~CQuadTreeNode"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> _CQuadTreeNode
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> _CQuadTreeNode
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> _CQuadTreeNode
    _CQuadTreeNode_callee["~CQuadTreeNode"]
    _CQuadTreeNode -->|"call"| _CQuadTreeNode_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CColStore` | `0x4a544c` |
| `Shutdown` | `CEntryExitManager` | `0x4c9e38` |
| `Shutdown` | `CIplStore` | `0x43afc8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CQuadTreeNode` | `CQuadTreeNode` | `0x5f2c88` | `0x3266ac` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43b1a8` | CIplStore::Shutdown | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a550c` | CColStore::Shutdown | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9f10` | CEntryExitManager::Shutdown | CEntryExitManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CQuadTreeNode::~CQuadTreeNode | CQuadTreeNode | DATA | Yes | Yes |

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

