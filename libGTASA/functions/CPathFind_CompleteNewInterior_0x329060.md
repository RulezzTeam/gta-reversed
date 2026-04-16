# Function: `CompleteNewInterior`

> **Qualified Name:** `CPathFind::CompleteNewInterior`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329060` |
| **Signature** | `void CompleteNewInterior(CPathFind * this, CNodeAddress * pNearestExteriorNode)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329060` .. `0x32906f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329060
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void CompleteNewInterior(CPathFind * this, CNodeAddress * pNearestExteriorNode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CompleteNewInterior @ 0x4e124c | CPathFind
 * TYPE: CPathFind * | CPathFind
 * TYPE: CNodeAddress * | CNodeAddress
 */

void __thiscall CPathFind::CompleteNewInterior(CPathFind *this,CNodeAddress *pNearestExteriorNode)

{
  CompleteNewInterior(this,pNearestExteriorNode);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32906c` | **CALL** | `` | `(ram, 0x4e124c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32906c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pNearestExteriorNode | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPathFind * | 1 |
| pNearestExteriorNode | CNodeAddress * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329060 | — |
| stmt_0 | StmtNode | call | 0x32906c | 0 |
| expr_1 | ExprNode | None (ram, 0x4e124c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32906c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32906c | (ram, 0x4e124c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x4e124c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32906c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329060\n0x32906c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329060 | 0x32906c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329060\n0x32906f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329060 | 0x32906f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPathFind * |
| parameter | pNearestExteriorNode | CNodeAddress * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e124c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CompleteNewInterior["CompleteNewInterior"]
    SetupPaths_caller["SetupPaths"]
    SetupPaths_caller --> CompleteNewInterior
    CompleteNewInterior_callee["CompleteNewInterior"]
    CompleteNewInterior -->|"call"| CompleteNewInterior_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupPaths` | `InteriorGroup_c` | `0x62fc60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CompleteNewInterior` | `CPathFind` | `0x4e124c` | `0x32906c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x630898` | InteriorGroup_c::SetupPaths | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CPathFind::CompleteNewInterior | CPathFind | DATA | Yes | Yes |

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

