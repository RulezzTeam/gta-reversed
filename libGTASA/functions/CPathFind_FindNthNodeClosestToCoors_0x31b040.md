# Function: `FindNthNodeClosestToCoors`

> **Qualified Name:** `CPathFind::FindNthNodeClosestToCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b040` |
| **Signature** | `CNodeAddress FindNthNodeClosestToCoors(CPathFind * this, CVector SearchCoors, UInt8 GraphType, float CutoffDist, bool bIgnoreSwitchedOff, bool bIgnoreBetweenLevels, Int32 N, bool bWaterNode, bool bIgnoreInteriors, CNodeAddress * pNMinus1th)` |
| **Return Type** | `/DWARF/pathfind.h/CNodeAddress pack() Structure CNodeAddress {    0   UInt16   2   Region   ""    2   UInt16   2   Index   "" } Length: 4 Alignment: 2 ` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b040` .. `0x31b04f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b040
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: CNodeAddress FindNthNodeClosestToCoors(CPathFind * this, CVector SearchCoors, UInt8 GraphType, float CutoffDist, bool bIgnoreSwitchedOff, bool bIgnoreBetweenLevels, Int32 N, bool bWaterNode, bool bIgnoreInteriors, CNodeAddress * pNMinus1th)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindNthNodeClosestToCoors @ 0x4ddf14 | CPathFind
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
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
 * TYPE: CNodeAddress * | CNodeAddress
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
 */

CNodeAddress __thiscall
CPathFind::FindNthNodeClosestToCoors
          (CPathFind *this,CVector SearchCoors,UInt8 GraphType,float CutoffDist,
          bool bIgnoreSwitchedOff,bool bIgnoreBetweenLevels,Int32 N,bool bWaterNode,
          bool bIgnoreInteriors,CNodeAddress *pNMinus1th)

{
  CNodeAddress CVar1;
  
  CVar1 = FindNthNodeClosestToCoors
                    (this,SearchCoors,GraphType,CutoffDist,bIgnoreSwitchedOff,bIgnoreBetweenLevels,N
                     ,bWaterNode,bIgnoreInteriors,pNMinus1th);
  return CVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b04c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x4ddf14, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (regi...` | Direct function call |
| 1 | `0x31b04c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31b04c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bIgnoreSwitchedOff | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| CutoffDist | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| N | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| bIgnoreBetweenLevels | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| bIgnoreInteriors | (register, 0x4030, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bWaterNode | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| CVar1 | (register, 0x4000, 4) | ? | — | 11 | 37 | 26 |
| pNMinus1th | (register, 0x4038, 8) | ? | — | 11 | 11 | 0 |
| GraphType | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| SearchCoors | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bIgnoreSwitchedOff | bool | 1 |
| CutoffDist | float | 1 |
| N | typedef Int32 sdword | 1 |
| bIgnoreBetweenLevels | bool | 1 |
| bIgnoreInteriors | bool | 1 |
| this | CPathFind * | 1 |
| bWaterNode | bool | 1 |
| pNMinus1th | CNodeAddress * | 1 |
| GraphType | typedef UInt8 uchar | 1 |
| SearchCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| CVar1 | /DWARF/pathfind.h/CNodeAddress pack() Structure CNodeAddress {    0   UInt16   2   Region   ""    2   UInt16   2   Index   "" } Length: 4 Alignment: 2  | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 11 | Edges: 12

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b040 | — |
| stmt_0 | StmtNode | call | 0x31b04c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x4ddf14, 8), (register, 0x4000, 8), (VARIABLE, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31b04c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31b04c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b04c | (register, 0x4000, 4) = (ram, 0x4ddf14, 8)((register, 0x4000, 8), (VARIABLE, 0x0, 12), (register, 0x4008, 1), (register, 0x5060, 4), (register, 0x4010, 1), (register, 0x4018, 1), (register, 0x4020, 4), (register, 0x4028, 1), (register, 0x4030, 1), (register, 0x4038, 8)) | (register, 0x4000, 4) | (ram, 0x4ddf14, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (re... | inferred |
| 1 | 0x31b04c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31b04c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b040\n0x31b04c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b040 | 0x31b04c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b040\n0x31b04f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b040 | 0x31b04f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bIgnoreSwitchedOff | bool |
| parameter | CutoffDist | float |
| parameter | N | typedef Int32 sdword |
| parameter | bIgnoreBetweenLevels | bool |
| parameter | bIgnoreInteriors | bool |
| parameter | this | CPathFind * |
| parameter | bWaterNode | bool |
| parameter | pNMinus1th | CNodeAddress * |
| parameter | GraphType | typedef UInt8 uchar |
| parameter | SearchCoors | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ddf14, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindNthNodeClosestToCoors["FindNthNodeClosestToCoors"]
    ProcessCommands1700To1799_caller["ProcessCommands1700To1799"]
    ProcessCommands1700To1799_caller --> FindNthNodeClosestToCoors
    ProcessCommands1200To1299_caller["ProcessCommands1200To1299"]
    ProcessCommands1200To1299_caller --> FindNthNodeClosestToCoors
    Process_caller["Process"]
    Process_caller --> FindNthNodeClosestToCoors
    CreateDefendingGroup_caller["CreateDefendingGroup"]
    CreateDefendingGroup_caller --> FindNthNodeClosestToCoors
    CreateWaitingCoppers_caller["CreateWaitingCoppers"]
    CreateWaitingCoppers_caller --> FindNthNodeClosestToCoors
    FindNthNodeClosestToCoors_callee["FindNthNodeClosestToCoors"]
    FindNthNodeClosestToCoors -->|"call"| FindNthNodeClosestToCoors_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1700To1799` | `CRunningScript` | `0x52878c` |
| `ProcessCommands1200To1299` | `CRunningScript` | `0x51ccd0` |
| `Process` | `CStuckCarCheck` | `0x4f0ff4` |
| `CreateDefendingGroup` | `CGangWars` | `0x4d3078` |
| `CreateWaitingCoppers` | `CPopulation` | `0x6cfb14` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindNthNodeClosestToCoors` | `CPathFind` | `0x4ddf14` | `0x31b04c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d3694` | CGangWars::CreateDefendingGroup | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f122c` | CStuckCarCheck::Process | CStuckCarCheck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51d3a0` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cfc20` | CPopulation::CreateWaitingCoppers | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x529d60` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CPathFind::FindNthNodeClosestToCoors | CPathFind | DATA | Yes | Yes |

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

