# Function: `SwitchRoadsInAngledArea`

> **Qualified Name:** `CPathFind::SwitchRoadsInAngledArea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4df494` |
| **Signature** | `void SwitchRoadsInAngledArea(CPathFind * this, float X1, float Y1, float Z1, float X2, float Y2, float Z2, float DistanceFrom1To4, Bool8 bCarNodes, Bool8 bOnOrOff)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x4df494` .. `0x4df497` |

## Function Metadata

**Comment:**

pathfind.cpp:5269
DWARF DIE: 598e2a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SwitchRoadsInAngledArea(CPathFind * this, float X1, float Y1, float Z1, float X2, float Y2, float Z2, float DistanceFrom1To4, Bool8 bCarNodes, Bool8 bOnOrOff)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4df494
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void SwitchRoadsInAngledArea(CPathFind * this, float X1, float Y1, float Z1, float X2, float Y2, float Z2, float DistanceFrom1To4, Bool8 bCarNodes, Bool8 bOnOrOff)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CPathFind * | CPathFind
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

/* pathfind.cpp:5269
   DWARF DIE: 598e2a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SwitchRoadsInAngledArea(CPathFind * this, float X1, float Y1,
   float Z1, float X2, float Y2, float Z2, float DistanceFrom1To4, Bool8 bCarNodes, Bool8 bOnOrOff)
    */

void __thiscall
CPathFind::SwitchRoadsInAngledArea
          (CPathFind *this,float X1,float Y1,float Z1,float X2,float Y2,float Z2,
          float DistanceFrom1To4,Bool8 bCarNodes,Bool8 bOnOrOff)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4df494` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| X1 | (register, 0x5000, 4) | ? | — | — | — | — |
| Z1 | (register, 0x5040, 4) | ? | — | — | — | — |
| Y1 | (register, 0x5020, 4) | ? | — | — | — | — |
| Y2 | (register, 0x5080, 4) | ? | — | — | — | — |
| X2 | (register, 0x5060, 4) | ? | — | — | — | — |
| DistanceFrom1To4 | (register, 0x50c0, 4) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| Z2 | (register, 0x50a0, 4) | ? | — | — | — | — |
| bOnOrOff | (register, 0x4010, 1) | ? | — | — | — | — |
| bCarNodes | (register, 0x4008, 1) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| X1 | float | 1 |
| Z1 | float | 1 |
| Y1 | float | 1 |
| Y2 | float | 1 |
| X2 | float | 1 |
| DistanceFrom1To4 | float | 1 |
| this | CPathFind * | 1 |
| Z2 | float | 1 |
| bOnOrOff | typedef Bool8 uchar | 1 |
| bCarNodes | typedef Bool8 uchar | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4df494 | — |
| stmt_0 | StmtNode | return | 0x4df494 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4df494 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4df494\n0x4df494"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4df494 | 0x4df494 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4df494\n0x4df497"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4df494 | 0x4df497 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | X1 | float |
| parameter | Z1 | float |
| parameter | Y1 | float |
| parameter | Y2 | float |
| parameter | X2 | float |
| parameter | DistanceFrom1To4 | float |
| parameter | this | CPathFind * |
| parameter | Z2 | float |
| parameter | bOnOrOff | typedef Bool8 uchar |
| parameter | bCarNodes | typedef Bool8 uchar |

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
| `0x872330` | — | — | INDIRECTION | No | Yes |
| `0x8b6d60` | — | — | DATA | No | Yes |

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

