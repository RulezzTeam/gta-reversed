# Function: `FindYRegionForCoors`

> **Qualified Name:** `CPathFind::FindYRegionForCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331150` |
| **Signature** | `Int32 FindYRegionForCoors(CPathFind * this, float Y)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331150` .. `0x33115f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331150
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: Int32 FindYRegionForCoors(CPathFind * this, float Y)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindYRegionForCoors @ 0x4ddeac | CPathFind
 * TYPE: float | float
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CPathFind * | CPathFind
 */

Int32 __thiscall CPathFind::FindYRegionForCoors(CPathFind *this,float Y)

{
  Int32 IVar1;
  
  IVar1 = FindYRegionForCoors(this,Y);
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33115c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x4ddeac, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x33115c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x33115c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Y | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| IVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Y | float | 1 |
| this | CPathFind * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar1 | typedef Int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x331150 | — |
| stmt_0 | StmtNode | call | 0x33115c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x4ddeac, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x33115c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x33115c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33115c | (register, 0x4000, 4) = (ram, 0x4ddeac, 8)((register, 0x4000, 8), (register, 0x5000, 4)) | (register, 0x4000, 4) | (ram, 0x4ddeac, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x33115c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x33115c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331150\n0x33115c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331150 | 0x33115c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331150\n0x33115f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331150 | 0x33115f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Y | float |
| parameter | this | CPathFind * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ddeac, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindYRegionForCoors["FindYRegionForCoors"]
    FindNodesThisCarIsNearestTo_caller["FindNodesThisCarIsNearestTo"]
    FindNodesThisCarIsNearestTo_caller --> FindYRegionForCoors
    FindYRegionForCoors_callee["FindYRegionForCoors"]
    FindYRegionForCoors -->|"call"| FindYRegionForCoors_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindNodesThisCarIsNearestTo` | `CCarCtrl` | `0x4bfdc4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindYRegionForCoors` | `CPathFind` | `0x4ddeac` | `0x33115c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bfe44` | CCarCtrl::FindNodesThisCarIsNearestTo | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CPathFind::FindYRegionForCoors | CPathFind | DATA | Yes | Yes |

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

