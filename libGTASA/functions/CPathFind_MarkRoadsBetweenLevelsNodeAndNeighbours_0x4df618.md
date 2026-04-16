# Function: `MarkRoadsBetweenLevelsNodeAndNeighbours`

> **Qualified Name:** `CPathFind::MarkRoadsBetweenLevelsNodeAndNeighbours`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4df618` |
| **Signature** | `void MarkRoadsBetweenLevelsNodeAndNeighbours(CPathFind * this, Int32 Node)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x4df618` .. `0x4df61b` |

## Function Metadata

**Comment:**

pathfind.cpp:5585
DWARF DIE: 59915a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void MarkRoadsBetweenLevelsNodeAndNeighbours(CPathFind * this, Int32 Node)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4df618
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void MarkRoadsBetweenLevelsNodeAndNeighbours(CPathFind * this, Int32 Node)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CPathFind * | CPathFind
 */

/* pathfind.cpp:5585
   DWARF DIE: 59915a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void MarkRoadsBetweenLevelsNodeAndNeighbours(CPathFind * this, Int32
   Node) */

void __thiscall CPathFind::MarkRoadsBetweenLevelsNodeAndNeighbours(CPathFind *this,Int32 Node)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4df618` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Node | (register, 0x4008, 4) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Node | typedef Int32 sdword | 1 |
| this | CPathFind * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4df618 | — |
| stmt_0 | StmtNode | return | 0x4df618 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4df618 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4df618\n0x4df618"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4df618 | 0x4df618 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4df618\n0x4df61b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4df618 | 0x4df61b | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Node | typedef Int32 sdword |
| parameter | this | CPathFind * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872360` | — | — | INDIRECTION | No | Yes |
| `0x8b6df8` | — | — | DATA | No | Yes |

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

