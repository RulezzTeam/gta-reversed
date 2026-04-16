# Function: `SetPathsNeededAtPosition`

> **Qualified Name:** `CPathFind::SetPathsNeededAtPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323d30` |
| **Signature** | `void SetPathsNeededAtPosition(CPathFind * this, CVector * posn)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323d30` .. `0x323d3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323d30
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void SetPathsNeededAtPosition(CPathFind * this, CVector * posn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetPathsNeededAtPosition @ 0x4e01e0 | CPathFind
 * TYPE: CVector * | CVector
 * TYPE: CPathFind * | CPathFind
 */

void __thiscall CPathFind::SetPathsNeededAtPosition(CPathFind *this,CVector *posn)

{
  SetPathsNeededAtPosition(this,posn);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323d3c` | **CALL** | `` | `(ram, 0x4e01e0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x323d3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| posn | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| posn | CVector * | 1 |
| this | CPathFind * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323d30 | — |
| stmt_0 | StmtNode | call | 0x323d3c | 0 |
| expr_1 | ExprNode | None (ram, 0x4e01e0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x323d3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323d3c | (ram, 0x4e01e0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x4e01e0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x323d3c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323d30\n0x323d3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323d30 | 0x323d3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323d30\n0x323d3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323d30 | 0x323d3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | posn | CVector * |
| parameter | this | CPathFind * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e01e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetPathsNeededAtPosition["SetPathsNeededAtPosition"]
    TransitionFinished_caller["TransitionFinished"]
    TransitionFinished_caller --> SetPathsNeededAtPosition
    SetPathsNeededAtPosition_callee["SetPathsNeededAtPosition"]
    SetPathsNeededAtPosition -->|"call"| SetPathsNeededAtPosition_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TransitionFinished` | `CEntryExit` | `0x4ca600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetPathsNeededAtPosition` | `CPathFind` | `0x4e01e0` | `0x323d3c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ca6e0` | CEntryExit::TransitionFinished | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CPathFind::SetPathsNeededAtPosition | CPathFind | DATA | Yes | Yes |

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

