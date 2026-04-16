# Function: `UnMarkAllRoadNodesAsDontWander`

> **Qualified Name:** `CPathFind::UnMarkAllRoadNodesAsDontWander`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e240` |
| **Signature** | `void UnMarkAllRoadNodesAsDontWander(CPathFind * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e240` .. `0x32e24f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e240
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void UnMarkAllRoadNodesAsDontWander(CPathFind * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UnMarkAllRoadNodesAsDontWander @ 0x4df588 | CPathFind
 * TYPE: CPathFind * | CPathFind
 */

void __thiscall CPathFind::UnMarkAllRoadNodesAsDontWander(CPathFind *this)

{
  UnMarkAllRoadNodesAsDontWander(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e24c` | **CALL** | `` | `(ram, 0x4df588, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32e24c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CPathFind * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e240 | — |
| stmt_0 | StmtNode | call | 0x32e24c | 0 |
| expr_1 | ExprNode | None (ram, 0x4df588, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32e24c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e24c | (ram, 0x4df588, 8)((register, 0x4000, 8)) |  | (ram, 0x4df588, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32e24c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e240\n0x32e24c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e240 | 0x32e24c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e240\n0x32e24f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e240 | 0x32e24f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPathFind * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4df588, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UnMarkAllRoadNodesAsDontWander["UnMarkAllRoadNodesAsDontWander"]
    Process_caller["Process"]
    Process_caller --> UnMarkAllRoadNodesAsDontWander
    ProcessCommands2400To2499_caller["ProcessCommands2400To2499"]
    ProcessCommands2400To2499_caller --> UnMarkAllRoadNodesAsDontWander
    UnMarkAllRoadNodesAsDontWander_callee["UnMarkAllRoadNodesAsDontWander"]
    UnMarkAllRoadNodesAsDontWander -->|"call"| UnMarkAllRoadNodesAsDontWander_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CMissionCleanup` | `0x4efc7c` |
| `ProcessCommands2400To2499` | `CRunningScript` | `0x507f7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UnMarkAllRoadNodesAsDontWander` | `CPathFind` | `0x4df588` | `0x32e24c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4efe0c` | CMissionCleanup::Process | CMissionCleanup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x508b6c` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CPathFind::UnMarkAllRoadNodesAsDontWander | CPathFind | DATA | Yes | Yes |

## Class Context: `CPathFind`

```mermaid
classDiagram
    class CPathFind {
        UInt8[2] ColourGroups
        CPathNode *[512] apHashTable
        CPathNode *[72] pNodes
        CCarPathLink *[72] pLinks
        CNodeAddress *[72] pAdjacentNodes
        FindNodePairClosestToCoors()
        Save()
        FindNthNodeClosestToCoors()
        RemoveBadStartNode()
        AreNodesLoadedForArea()
    }
    note "No inheritance relations found"
```

