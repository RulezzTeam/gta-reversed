# Function: `PreparePathData`

> **Qualified Name:** `CPathFind::PreparePathData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3305a0` |
| **Signature** | `void PreparePathData(CPathFind * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3305a0` .. `0x3305af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3305a0
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void PreparePathData(CPathFind * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PreparePathData @ 0x4db470 | CPathFind
 * TYPE: CPathFind * | CPathFind
 */

void __thiscall CPathFind::PreparePathData(CPathFind *this)

{
  PreparePathData(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3305ac` | **CALL** | `` | `(ram, 0x4db470, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3305ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3305a0 | — |
| stmt_0 | StmtNode | call | 0x3305ac | 0 |
| expr_1 | ExprNode | None (ram, 0x4db470, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3305ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3305ac | (ram, 0x4db470, 8)((register, 0x4000, 8)) |  | (ram, 0x4db470, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3305ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3305a0\n0x3305ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3305a0 | 0x3305ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3305a0\n0x3305af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3305a0 | 0x3305af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPathFind * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4db470, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PreparePathData["PreparePathData"]
    Init2_caller["Init2"]
    Init2_caller --> PreparePathData
    PreparePathData_callee["PreparePathData"]
    PreparePathData -->|"call"| PreparePathData_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init2` | `CGame` | `0x65f544` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PreparePathData` | `CPathFind` | `0x4db470` | `0x3305ac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65f590` | CGame::Init2 | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CPathFind::PreparePathData | CPathFind | DATA | Yes | Yes |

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

