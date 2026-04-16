# Function: `FindNodeClosestToCoorsFavourDirection`

> **Qualified Name:** `CPathFind::FindNodeClosestToCoorsFavourDirection`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ca00` |
| **Signature** | `CNodeAddress FindNodeClosestToCoorsFavourDirection(CPathFind * this, CVector SearchCoors, UInt8 GraphType, float DirX, float DirY)` |
| **Return Type** | `/DWARF/pathfind.h/CNodeAddress pack() Structure CNodeAddress {    0   UInt16   2   Region   ""    2   UInt16   2   Index   "" } Length: 4 Alignment: 2 ` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ca00` .. `0x32ca0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ca00
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: CNodeAddress FindNodeClosestToCoorsFavourDirection(CPathFind * this, CVector SearchCoors, UInt8 GraphType, float DirX, float DirY)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindNodeClosestToCoorsFavourDirection @ 0x4de940 | CPathFind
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
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: float | float
 */

CNodeAddress __thiscall
CPathFind::FindNodeClosestToCoorsFavourDirection
          (CPathFind *this,CVector SearchCoors,UInt8 GraphType,float DirX,float DirY)

{
  CNodeAddress CVar1;
  
  CVar1 = FindNodeClosestToCoorsFavourDirection(this,SearchCoors,GraphType,DirX,DirY);
  return CVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ca0c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x4de940, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (regi...` | Direct function call |
| 1 | `0x32ca0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32ca0c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| CVar1 | (register, 0x4000, 4) | ? | — | 11 | 32 | 21 |
| GraphType | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| SearchCoors | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| DirY | (register, 0x5080, 4) | ? | — | 11 | 11 | 0 |
| DirX | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPathFind * | 1 |
| GraphType | typedef UInt8 uchar | 1 |
| SearchCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| DirY | float | 1 |
| DirX | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| CVar1 | /DWARF/pathfind.h/CNodeAddress pack() Structure CNodeAddress {    0   UInt16   2   Region   ""    2   UInt16   2   Index   "" } Length: 4 Alignment: 2  | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 7

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ca00 | — |
| stmt_0 | StmtNode | call | 0x32ca0c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x4de940, 8), (register, 0x4000, 8), (VARIABLE, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32ca0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32ca0c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ca0c | (register, 0x4000, 4) = (ram, 0x4de940, 8)((register, 0x4000, 8), (VARIABLE, 0x0, 12), (register, 0x4008, 1), (register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x4000, 4) | (ram, 0x4de940, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (re... | inferred |
| 1 | 0x32ca0c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32ca0c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ca00\n0x32ca0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ca00 | 0x32ca0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ca00\n0x32ca0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ca00 | 0x32ca0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPathFind * |
| parameter | GraphType | typedef UInt8 uchar |
| parameter | SearchCoors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | DirY | float |
| parameter | DirX | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4de940, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindNodeClosestToCoorsFavourDirection["FindNodeClosestToCoorsFavourDirection"]
    JoinCarWithRoadSystem_caller["JoinCarWithRoadSystem"]
    JoinCarWithRoadSystem_caller --> FindNodeClosestToCoorsFavourDirection
    FindNodeClosestToCoorsFavourDirection_callee["FindNodeClosestToCoorsFavourDirection"]
    FindNodeClosestToCoorsFavourDirection -->|"call"| FindNodeClosestToCoorsFavourDirection_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `JoinCarWithRoadSystem` | `CCarCtrl` | `0x4afdd8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindNodeClosestToCoorsFavourDirection` | `CPathFind` | `0x4de940` | `0x32ca0c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4afe38` | CCarCtrl::JoinCarWithRoadSystem | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CPathFind::FindNodeClosestToCoorsFavourDirection | CPathFind | DATA | Yes | Yes |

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

