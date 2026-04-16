# Function: `ReleaseRequestedNodes`

> **Qualified Name:** `CPathFind::ReleaseRequestedNodes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327930` |
| **Signature** | `void ReleaseRequestedNodes(CPathFind * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327930` .. `0x32793f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327930
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void ReleaseRequestedNodes(CPathFind * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReleaseRequestedNodes @ 0x4db464 | CPathFind
 * TYPE: CPathFind * | CPathFind
 */

void __thiscall CPathFind::ReleaseRequestedNodes(CPathFind *this)

{
  ReleaseRequestedNodes(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32793c` | **CALL** | `` | `(ram, 0x4db464, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32793c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x327930 | — |
| stmt_0 | StmtNode | call | 0x32793c | 0 |
| expr_1 | ExprNode | None (ram, 0x4db464, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32793c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32793c | (ram, 0x4db464, 8)((register, 0x4000, 8)) |  | (ram, 0x4db464, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32793c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327930\n0x32793c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327930 | 0x32793c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327930\n0x32793f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327930 | 0x32793f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPathFind * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4db464, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReleaseRequestedNodes["ReleaseRequestedNodes"]
    Process_caller["Process"]
    Process_caller --> ReleaseRequestedNodes
    ProcessCommands1500To1599_caller["ProcessCommands1500To1599"]
    ProcessCommands1500To1599_caller --> ReleaseRequestedNodes
    ReleaseRequestedNodes_callee["ReleaseRequestedNodes"]
    ReleaseRequestedNodes -->|"call"| ReleaseRequestedNodes_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CMissionCleanup` | `0x4efc7c` |
| `ProcessCommands1500To1599` | `CRunningScript` | `0x521678` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReleaseRequestedNodes` | `CPathFind` | `0x4db464` | `0x32793c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4efe04` | CMissionCleanup::Process | CMissionCleanup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x521cc4` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CPathFind::ReleaseRequestedNodes | CPathFind | DATA | Yes | Yes |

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

