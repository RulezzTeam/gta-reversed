# Function: `FindXCoorsForRegion`

> **Qualified Name:** `CPathFind::FindXCoorsForRegion`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b530` |
| **Signature** | `float FindXCoorsForRegion(CPathFind * this, Int32 Region)` |
| **Return Type** | `float` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b530` .. `0x32b53f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b530
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: float FindXCoorsForRegion(CPathFind * this, Int32 Region)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindXCoorsForRegion @ 0x4ddedc | CPathFind
 * TYPE: CPathFind * | CPathFind
 * TYPE: float | float
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

float __thiscall CPathFind::FindXCoorsForRegion(CPathFind *this,Int32 Region)

{
  float fVar1;
  
  fVar1 = FindXCoorsForRegion(this,Region);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b53c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x4ddedc, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32b53c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |
| Region | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPathFind * | 1 |
| Region | typedef Int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b530 | — |
| stmt_0 | StmtNode | call | 0x32b53c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x4ddedc, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32b53c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b53c | (register, 0x5000, 4) = (ram, 0x4ddedc, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x5000, 4) | (ram, 0x4ddedc, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32b53c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b530\n0x32b53c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b530 | 0x32b53c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b530\n0x32b53f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b530 | 0x32b53f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPathFind * |
| parameter | Region | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ddedc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    FindXCoorsForRegion["FindXCoorsForRegion"]
    FindNodesThisCarIsNearestTo_caller["FindNodesThisCarIsNearestTo"]
    FindNodesThisCarIsNearestTo_caller --> FindXCoorsForRegion
    FindXCoorsForRegion_callee["FindXCoorsForRegion"]
    FindXCoorsForRegion -->|"call"| FindXCoorsForRegion_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindNodesThisCarIsNearestTo` | `CCarCtrl` | `0x4bfdc4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindXCoorsForRegion` | `CPathFind` | `0x4ddedc` | `0x32b53c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bfe68` | CCarCtrl::FindNodesThisCarIsNearestTo | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CPathFind::FindXCoorsForRegion | CPathFind | DATA | Yes | Yes |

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

