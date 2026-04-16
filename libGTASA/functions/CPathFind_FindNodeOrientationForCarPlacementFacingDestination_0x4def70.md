# Function: `FindNodeOrientationForCarPlacementFacingDestination`

> **Qualified Name:** `CPathFind::FindNodeOrientationForCarPlacementFacingDestination`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4def70` |
| **Signature** | `float FindNodeOrientationForCarPlacementFacingDestination(CPathFind * this, CNodeAddress CarNode, float DestX, float DestY, bool bTowardsDest)` |
| **Return Type** | `float` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x4def70` .. `0x4def77` |

## Function Metadata

**Comment:**

pathfind.cpp:4392
DWARF DIE: 598457
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float FindNodeOrientationForCarPlacementFacingDestination(CPathFind * this, CNodeAddress CarNode, float DestX, float DestY, bool bTowardsDest)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4def70
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: float FindNodeOrientationForCarPlacementFacingDestination(CPathFind * this, CNodeAddress CarNode, float DestX, float DestY, bool bTowardsDest)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: CPathFind * | CPathFind
 * TYPE: /DWARF/pathfind.h/CNodeAddress
pack()
Structure CNodeAddress {
   0   UInt16   2   Region   ""
   2  | /DWARF/pathfind.h/CNodeAddress
pack()
Structure CNodeAddress {
   0   UInt16   2   Region   ""
   2   UInt16   2   Index   ""
}
Length: 4 Alignment: 2
 */

/* pathfind.cpp:4392
   DWARF DIE: 598457
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float FindNodeOrientationForCarPlacementFacingDestination(CPathFind *
   this, CNodeAddress CarNode, float DestX, float DestY, bool bTowardsDest) */

float __thiscall
CPathFind::FindNodeOrientationForCarPlacementFacingDestination
          (CPathFind *this,CNodeAddress CarNode,float DestX,float DestY,bool bTowardsDest)

{
  return 0.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4def70` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x4def74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| DestY | (register, 0x5020, 4) | ? | — | — | — | — |
| DestX | (register, 0x5000, 4) | ? | — | — | — | — |
| bTowardsDest | (register, 0x4010, 1) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| CarNode | (register, 0x4008, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| DestY | float | 1 |
| DestX | float | 1 |
| bTowardsDest | bool | 1 |
| this | CPathFind * | 1 |
| CarNode | /DWARF/pathfind.h/CNodeAddress pack() Structure CNodeAddress {    0   UInt16   2   Region   ""    2   UInt16   2   Index   "" } Length: 4 Alignment: 2  | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| DestX | float | (register, 0x5000, 4) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4def70 | — |
| stmt_0 | StmtNode | assignment | 0x4def70 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | return | 0x4def74 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4def70 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x4def74 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4def70\n0x4def74"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4def70 | 0x4def74 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4def70\n0x4def77"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4def70 | 0x4def77 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | DestY | float |
| parameter | DestX | float |
| parameter | bTowardsDest | bool |
| parameter | this | CPathFind * |
| parameter | CarNode | /DWARF/pathfind.h/CNodeAddress pack()... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8722c8` | — | — | INDIRECTION | No | Yes |
| `0x8b6c08` | — | — | DATA | No | Yes |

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

