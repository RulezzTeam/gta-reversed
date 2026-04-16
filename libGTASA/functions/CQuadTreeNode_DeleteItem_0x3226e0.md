# Function: `DeleteItem`

> **Qualified Name:** `CQuadTreeNode::DeleteItem`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3226e0` |
| **Signature** | `void DeleteItem(CQuadTreeNode * this, void * p_vData)` |
| **Return Type** | `void` |
| **Namespace** | `CQuadTreeNode` |
| **Class** | `CQuadTreeNode` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3226e0` .. `0x3226ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3226e0
 * Qualified namespace: CQuadTreeNode
 * Class / struct (namespace): CQuadTreeNode
 * Signature: void DeleteItem(CQuadTreeNode * this, void * p_vData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DeleteItem @ 0x5f36b0 | CQuadTreeNode
 * TYPE: CQuadTreeNode * | CQuadTreeNode
 * TYPE: void * | void
 */

void __thiscall CQuadTreeNode::DeleteItem(CQuadTreeNode *this,void *p_vData)

{
  DeleteItem(this,p_vData);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3226ec` | **CALL** | `` | `(ram, 0x5f36b0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x3226ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| p_vData | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CQuadTreeNode * | 1 |
| p_vData | void * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3226e0 | — |
| stmt_0 | StmtNode | call | 0x3226ec | 0 |
| expr_1 | ExprNode | None (ram, 0x5f36b0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3226ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3226ec | (ram, 0x5f36b0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x5f36b0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x3226ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3226e0\n0x3226ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3226e0 | 0x3226ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3226e0\n0x3226ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3226e0 | 0x3226ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CQuadTreeNode * |
| parameter | p_vData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f36b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DeleteItem["DeleteItem"]
    ShutdownForRestart_caller["ShutdownForRestart"]
    ShutdownForRestart_caller --> DeleteItem
    RemoveColSlot_caller["RemoveColSlot"]
    RemoveColSlot_caller --> DeleteItem
    DeleteOne_caller["DeleteOne"]
    DeleteOne_caller --> DeleteItem
    RemoveIplSlot_caller["RemoveIplSlot"]
    RemoveIplSlot_caller --> DeleteItem
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> DeleteItem
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> DeleteItem
    TransitionFinished_caller["TransitionFinished"]
    TransitionFinished_caller --> DeleteItem
    DeleteItem_callee["DeleteItem"]
    DeleteItem -->|"call"| DeleteItem_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ShutdownForRestart` | `CEntryExitManager` | `0x4c9f40` |
| `RemoveColSlot` | `CColStore` | `0x4a552c` |
| `DeleteOne` | `CEntryExitManager` | `0x4ca134` |
| `RemoveIplSlot` | `CIplStore` | `0x43b244` |
| `Shutdown` | `CEntryExitManager` | `0x4c9e38` |
| `Shutdown` | `CIplStore` | `0x43afc8` |
| `TransitionFinished` | `CEntryExit` | `0x4ca600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DeleteItem` | `CQuadTreeNode` | `0x5f36b0` | `0x3226ec` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43b0a8` | CIplStore::Shutdown | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b2ac` | CIplStore::RemoveIplSlot | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a560c` | CColStore::RemoveColSlot | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9e94` | CEntryExitManager::Shutdown | CEntryExitManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9fa8` | CEntryExitManager::ShutdownForRestart | CEntryExitManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ca174` | CEntryExitManager::DeleteOne | CEntryExitManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4caea0` | CEntryExit::TransitionFinished | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CQuadTreeNode::DeleteItem | CQuadTreeNode | DATA | Yes | Yes |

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

