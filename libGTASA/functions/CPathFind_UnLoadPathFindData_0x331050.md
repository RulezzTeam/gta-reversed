# Function: `UnLoadPathFindData`

> **Qualified Name:** `CPathFind::UnLoadPathFindData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331050` |
| **Signature** | `void UnLoadPathFindData(CPathFind * this, Int32 Region)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331050` .. `0x33105f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331050
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void UnLoadPathFindData(CPathFind * this, Int32 Region)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UnLoadPathFindData @ 0x4dba68 | CPathFind
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CPathFind * | CPathFind
 */

void __thiscall CPathFind::UnLoadPathFindData(CPathFind *this,Int32 Region)

{
  UnLoadPathFindData(this,Region);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33105c` | **CALL** | `` | `(ram, 0x4dba68, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x33105c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Region | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Region | typedef Int32 sdword | 1 |
| this | CPathFind * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x331050 | — |
| stmt_0 | StmtNode | call | 0x33105c | 0 |
| expr_1 | ExprNode | None (ram, 0x4dba68, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x33105c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33105c | (ram, 0x4dba68, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x4dba68, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x33105c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331050\n0x33105c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331050 | 0x33105c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331050\n0x33105f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331050 | 0x33105f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Region | typedef Int32 sdword |
| parameter | this | CPathFind * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4dba68, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UnLoadPathFindData["UnLoadPathFindData"]
    RemoveModel_caller["RemoveModel"]
    RemoveModel_caller --> UnLoadPathFindData
    UnLoadPathFindData_callee["UnLoadPathFindData"]
    UnLoadPathFindData -->|"call"| UnLoadPathFindData_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveModel` | `CStreaming` | `0x491ff0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UnLoadPathFindData` | `CPathFind` | `0x4dba68` | `0x33105c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x492250` | CStreaming::RemoveModel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CPathFind::UnLoadPathFindData | CPathFind | DATA | Yes | Yes |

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

