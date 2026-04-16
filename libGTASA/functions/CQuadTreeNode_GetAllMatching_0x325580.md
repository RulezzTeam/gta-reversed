# Function: `GetAllMatching`

> **Qualified Name:** `CQuadTreeNode::GetAllMatching`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325580` |
| **Signature** | `void GetAllMatching(CQuadTreeNode * this, CRect * bb, CPtrListSingleLink * Matches)` |
| **Return Type** | `void` |
| **Namespace** | `CQuadTreeNode` |
| **Class** | `CQuadTreeNode` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325580` .. `0x32558f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325580
 * Qualified namespace: CQuadTreeNode
 * Class / struct (namespace): CQuadTreeNode
 * Signature: void GetAllMatching(CQuadTreeNode * this, CRect * bb, CPtrListSingleLink * Matches)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAllMatching @ 0x5f2e68 | CQuadTreeNode
 * TYPE: CPtrListSingleLink * | CPtrListSingleLink
 * TYPE: CRect * | CRect
 * TYPE: CQuadTreeNode * | CQuadTreeNode
 */

void __thiscall
CQuadTreeNode::GetAllMatching(CQuadTreeNode *this,CRect *bb,CPtrListSingleLink *Matches)

{
  GetAllMatching(this,bb,Matches);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32558c` | **CALL** | `` | `(ram, 0x5f2e68, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32558c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Matches | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| bb | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Matches | CPtrListSingleLink * | 1 |
| bb | CRect * | 1 |
| this | CQuadTreeNode * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325580 | — |
| stmt_0 | StmtNode | call | 0x32558c | 0 |
| expr_1 | ExprNode | None (ram, 0x5f2e68, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32558c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32558c | (ram, 0x5f2e68, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x5f2e68, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32558c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325580\n0x32558c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325580 | 0x32558c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325580\n0x32558f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325580 | 0x32558f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Matches | CPtrListSingleLink * |
| parameter | bb | CRect * |
| parameter | this | CQuadTreeNode * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f2e68, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetAllMatching["GetAllMatching"]
    FindNearestEntryExit_caller["FindNearestEntryExit"]
    FindNearestEntryExit_caller --> GetAllMatching
    Update_caller["Update"]
    Update_caller --> GetAllMatching
    GetAllMatching_callee["GetAllMatching"]
    GetAllMatching -->|"call"| GetAllMatching_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindNearestEntryExit` | `CEntryExitManager` | `0x4ccdb0` |
| `Update` | `CEntryExitManager` | `0x4ca290` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAllMatching` | `CQuadTreeNode` | `0x5f2e68` | `0x32558c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ca35c` | CEntryExitManager::Update | CEntryExitManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cce08` | CEntryExitManager::FindNearestEntryExit | CEntryExitManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CQuadTreeNode::GetAllMatching | CQuadTreeNode | DATA | Yes | Yes |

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

