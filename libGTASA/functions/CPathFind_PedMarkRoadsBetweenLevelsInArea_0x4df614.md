# Function: `PedMarkRoadsBetweenLevelsInArea`

> **Qualified Name:** `CPathFind::PedMarkRoadsBetweenLevelsInArea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4df614` |
| **Signature** | `void PedMarkRoadsBetweenLevelsInArea(CPathFind * this, float MinX, float MaxX, float MinY, float MaxY, float MinZ, float MaxZ)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x4df614` .. `0x4df617` |

## Function Metadata

**Comment:**

pathfind.cpp:5554
DWARF DIE: 5990da
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void PedMarkRoadsBetweenLevelsInArea(CPathFind * this, float MinX, float MaxX, float MinY, float MaxY, float MinZ, float MaxZ)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4df614
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void PedMarkRoadsBetweenLevelsInArea(CPathFind * this, float MinX, float MaxX, float MinY, float MaxY, float MinZ, float MaxZ)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CPathFind * | CPathFind
 */

/* pathfind.cpp:5554
   DWARF DIE: 5990da
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void PedMarkRoadsBetweenLevelsInArea(CPathFind * this, float MinX,
   float MaxX, float MinY, float MaxY, float MinZ, float MaxZ) */

void __thiscall
CPathFind::PedMarkRoadsBetweenLevelsInArea
          (CPathFind *this,float MinX,float MaxX,float MinY,float MaxY,float MinZ,float MaxZ)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4df614` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| MaxX | (register, 0x5020, 4) | ? | — | — | — | — |
| MinX | (register, 0x5000, 4) | ? | — | — | — | — |
| MaxY | (register, 0x5060, 4) | ? | — | — | — | — |
| MinY | (register, 0x5040, 4) | ? | — | — | — | — |
| MaxZ | (register, 0x50a0, 4) | ? | — | — | — | — |
| MinZ | (register, 0x5080, 4) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MaxX | float | 1 |
| MinX | float | 1 |
| MaxY | float | 1 |
| MinY | float | 1 |
| MaxZ | float | 1 |
| MinZ | float | 1 |
| this | CPathFind * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4df614 | — |
| stmt_0 | StmtNode | return | 0x4df614 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4df614 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4df614\n0x4df614"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4df614 | 0x4df614 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4df614\n0x4df617"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4df614 | 0x4df617 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MaxX | float |
| parameter | MinX | float |
| parameter | MaxY | float |
| parameter | MinY | float |
| parameter | MaxZ | float |
| parameter | MinZ | float |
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
| `0x872358` | — | — | INDIRECTION | No | Yes |
| `0x8b6de0` | — | — | DATA | No | Yes |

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

