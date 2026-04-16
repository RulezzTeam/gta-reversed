# Function: `MarkRoadNodeAsDontWander`

> **Qualified Name:** `CPathFind::MarkRoadNodeAsDontWander`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e2e0` |
| **Signature** | `void MarkRoadNodeAsDontWander(CPathFind * this, float NodeX, float NodeY, float NodeZ)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e2e0` .. `0x32e2ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e2e0
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void MarkRoadNodeAsDontWander(CPathFind * this, float NodeX, float NodeY, float NodeZ)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: MarkRoadNodeAsDontWander @ 0x4df514 | CPathFind
 * TYPE: float | float
 * TYPE: CPathFind * | CPathFind
 */

void __thiscall
CPathFind::MarkRoadNodeAsDontWander(CPathFind *this,float NodeX,float NodeY,float NodeZ)

{
  MarkRoadNodeAsDontWander(this,NodeX,NodeY,NodeZ);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e2ec` | **CALL** | `` | `(ram, 0x4df514, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x32e2ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| NodeX | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| NodeZ | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| NodeY | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NodeX | float | 1 |
| NodeZ | float | 1 |
| NodeY | float | 1 |
| this | CPathFind * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e2e0 | — |
| stmt_0 | StmtNode | call | 0x32e2ec | 0 |
| expr_1 | ExprNode | None (ram, 0x4df514, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32e2ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e2ec | (ram, 0x4df514, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4)) |  | (ram, 0x4df514, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x32e2ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e2e0\n0x32e2ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e2e0 | 0x32e2ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e2e0\n0x32e2ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e2e0 | 0x32e2ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NodeX | float |
| parameter | NodeZ | float |
| parameter | NodeY | float |
| parameter | this | CPathFind * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4df514, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    MarkRoadNodeAsDontWander["MarkRoadNodeAsDontWander"]
    ProcessCommands2400To2499_caller["ProcessCommands2400To2499"]
    ProcessCommands2400To2499_caller --> MarkRoadNodeAsDontWander
    MarkRoadNodeAsDontWander_callee["MarkRoadNodeAsDontWander"]
    MarkRoadNodeAsDontWander -->|"call"| MarkRoadNodeAsDontWander_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2400To2499` | `CRunningScript` | `0x507f7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `MarkRoadNodeAsDontWander` | `CPathFind` | `0x4df514` | `0x32e2ec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x508b5c` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CPathFind::MarkRoadNodeAsDontWander | CPathFind | DATA | Yes | Yes |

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

