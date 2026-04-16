# Function: `DoPathSearch`

> **Qualified Name:** `CPathFind::DoPathSearch`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c0c0` |
| **Signature** | `void DoPathSearch(CPathFind * this, UInt8 GraphType, CVector StartCoors, CNodeAddress StartNode, CVector TargetCoors, CNodeAddress * pNodeList, Int16 * pNumNodesGiven, Int32 NumNodesRequested, float * pDistance, float CutoffDistForNodeSearch, CNodeAddress * pGivenTargetNode, float MaxSearchDistance, bool bDontGoAgainstTraffic, CNodeAddress NodeToAvoid, bool bAmphibiousVehicle, bool bBoat)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c0c0` .. `0x32c0cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c0c0
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void DoPathSearch(CPathFind * this, UInt8 GraphType, CVector StartCoors, CNodeAddress StartNode, CVector TargetCoors, CNodeAddress * pNodeList, Int16 * pNumNodesGiven, Int32 NumNodesRequested, float * pDistance, float CutoffDistForNodeSearch, CNodeAddress * pGivenTargetNode, float MaxSearchDistance, bool bDontGoAgainstTraffic, CNodeAddress NodeToAvoid, bool bAmphibiousVehicle, bool bBoat)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DoPathSearch @ 0x4dbc30 | CPathFind
 * TYPE: CPathFind * | CPathFind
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
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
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
 * TYPE: Int16 * | Int16
 * TYPE: CNodeAddress * | CNodeAddress
 * TYPE: float * | float
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: bool | bool
 */

void __thiscall
CPathFind::DoPathSearch
          (CPathFind *this,UInt8 GraphType,CVector StartCoors,CNodeAddress StartNode,
          CVector TargetCoors,CNodeAddress *pNodeList,Int16 *pNumNodesGiven,Int32 NumNodesRequested,
          float *pDistance,float CutoffDistForNodeSearch,CNodeAddress *pGivenTargetNode,
          float MaxSearchDistance,bool bDontGoAgainstTraffic,CNodeAddress NodeToAvoid,
          bool bAmphibiousVehicle,bool bBoat)

{
  DoPathSearch(this,GraphType,StartCoors,StartNode,TargetCoors,pNodeList,pNumNodesGiven,
               NumNodesRequested,pDistance,CutoffDistForNodeSearch,pGivenTargetNode,
               MaxSearchDistance,bDontGoAgainstTraffic,NodeToAvoid,bAmphibiousVehicle,bBoat);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c0cc` | **CALL** | `` | `(ram, 0x4dbc30, 8), (register, 0x4000, 8), (register, 0x4008, 1), (VA...` | Direct function call |
| 1 | `0x32c0cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| StartCoors | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| GraphType | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| TargetCoors | (VARIABLE, 0x10, 12) | ? | — | 11 | 11 | 0 |
| StartNode | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| pNumNodesGiven | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| pNodeList | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| pDistance | (register, 0x4030, 8) | ? | — | 11 | 11 | 0 |
| NumNodesRequested | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |
| pGivenTargetNode | (register, 0x4038, 8) | ? | — | 11 | 11 | 0 |
| CutoffDistForNodeSearch | (register, 0x50c0, 4) | ? | — | 11 | 11 | 0 |
| bDontGoAgainstTraffic | (stack, 0x0, 1) | ? | — | 11 | 11 | 0 |
| MaxSearchDistance | (register, 0x50e0, 4) | ? | — | 11 | 11 | 0 |
| bAmphibiousVehicle | (stack, 0x10, 1) | ? | — | 11 | 11 | 0 |
| NodeToAvoid | (stack, 0x8, 4) | ? | — | 11 | 11 | 0 |
| bBoat | (stack, 0x18, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPathFind * | 1 |
| StartCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| GraphType | typedef UInt8 uchar | 1 |
| TargetCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| StartNode | /DWARF/pathfind.h/CNodeAddress pack() Structure CNodeAddress {    0   UInt16   2   Region   ""    2   UInt16   2   Index   "" } Length: 4 Alignment: 2  | 1 |
| pNumNodesGiven | Int16 * | 1 |
| pNodeList | CNodeAddress * | 1 |
| pDistance | float * | 1 |
| NumNodesRequested | typedef Int32 sdword | 1 |
| pGivenTargetNode | CNodeAddress * | 1 |
| CutoffDistForNodeSearch | float | 1 |
| bDontGoAgainstTraffic | bool | 1 |
| MaxSearchDistance | float | 1 |
| bAmphibiousVehicle | bool | 1 |
| NodeToAvoid | /DWARF/pathfind.h/CNodeAddress pack() Structure CNodeAddress {    0   UInt16   2   Region   ""    2   UInt16   2   Index   "" } Length: 4 Alignment: 2  | 1 |
| bBoat | bool | 1 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 16

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c0c0 | — |
| stmt_0 | StmtNode | call | 0x32c0cc | 0 |
| expr_1 | ExprNode | None (ram, 0x4dbc30, 8), (register, 0x4000, 8), (register, 0x4008, 1), (VARIA... | — | — |
| stmt_2 | StmtNode | return | 0x32c0cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c0cc | (ram, 0x4dbc30, 8)((register, 0x4000, 8), (register, 0x4008, 1), (VARIABLE, 0x0, 12), (register, 0x4010, 4), (VARIABLE, 0x10, 12), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x4028, 4), (register, 0x4030, 8), (register, 0x50c0, 4), (register, 0x4038, 8), (register, 0x50e0, 4), (stack, 0x0, 1), (stack, 0x8, 4), (stack, 0x10, 1), (stack, 0x18, 1)) |  | (ram, 0x4dbc30, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 1 | 0x32c0cc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | bDontGoAgainstTraffic | bool | parameter | 0 | 0 | 0 |
| 8 | NodeToAvoid | /DWARF/pathfind.h/CNodeAddress pack() Structure CNodeAddress {    0   UInt16   2   Region   ""    2   UInt16   2   Index   "" } Length: 4 Alignment: 2  | parameter | 0 | 0 | 0 |
| 16 | bAmphibiousVehicle | bool | parameter | 0 | 0 | 0 |
| 24 | bBoat | bool | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c0c0\n0x32c0cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c0c0 | 0x32c0cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c0c0\n0x32c0cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c0c0 | 0x32c0cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPathFind * |
| parameter | StartCoors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | GraphType | typedef UInt8 uchar |
| parameter | TargetCoors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | StartNode | /DWARF/pathfind.h/CNodeAddress pack()... |
| parameter | pNumNodesGiven | Int16 * |
| parameter | pNodeList | CNodeAddress * |
| parameter | pDistance | float * |
| parameter | NumNodesRequested | typedef Int32 sdword |
| parameter | pGivenTargetNode | CNodeAddress * |
| parameter | CutoffDistForNodeSearch | float |
| parameter | bDontGoAgainstTraffic | bool |
| parameter | MaxSearchDistance | float |
| parameter | bAmphibiousVehicle | bool |
| parameter | NodeToAvoid | /DWARF/pathfind.h/CNodeAddress pack()... |
| parameter | bBoat | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4dbc30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DoPathSearch["DoPathSearch"]
    PickNextNodeToFollowPath_caller["PickNextNodeToFollowPath"]
    PickNextNodeToFollowPath_caller --> DoPathSearch
    SteerAICarWithPhysicsFollowPath_Racing_caller["SteerAICarWithPhysicsFollowPath_Racing"]
    SteerAICarWithPhysicsFollowPath_Racing_caller --> DoPathSearch
    PickNextNodeToChaseCar_caller["PickNextNodeToChaseCar"]
    PickNextNodeToChaseCar_caller --> DoPathSearch
    ReconsiderRoute_caller["ReconsiderRoute"]
    ReconsiderRoute_caller --> DoPathSearch
    JoinCarWithRoadSystemGotoCoors_caller["JoinCarWithRoadSystemGotoCoors"]
    JoinCarWithRoadSystemGotoCoors_caller --> DoPathSearch
    DoPathSearch_callee["DoPathSearch"]
    DoPathSearch -->|"call"| DoPathSearch_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PickNextNodeToFollowPath` | `CCarCtrl` | `0x4b41e0` |
| `SteerAICarWithPhysicsFollowPath_Racing` | `CCarCtrl` | `0x4b8a24` |
| `PickNextNodeToChaseCar` | `CCarCtrl` | `0x4b3a5c` |
| `ReconsiderRoute` | `CCarCtrl` | `0x4bf9e8` |
| `JoinCarWithRoadSystemGotoCoors` | `CCarCtrl` | `0x4b5e00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DoPathSearch` | `CPathFind` | `0x4dbc30` | `0x32c0cc` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b3b8c` | CCarCtrl::PickNextNodeToChaseCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b43e4` | CCarCtrl::PickNextNodeToFollowPath | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b5ec4` | CCarCtrl::JoinCarWithRoadSystemGotoCoors | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b8d10` | CCarCtrl::SteerAICarWithPhysicsFollowPath_Racing | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bfce4` | CCarCtrl::ReconsiderRoute | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bfd94` | CCarCtrl::ReconsiderRoute | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CPathFind::DoPathSearch | CPathFind | DATA | Yes | Yes |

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

