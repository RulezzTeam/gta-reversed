# Function: `FindNodeClosestToCoors`

> **Qualified Name:** `CPathFind::FindNodeClosestToCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ed20` |
| **Signature** | `CNodeAddress FindNodeClosestToCoors(CPathFind * this, CVector SearchCoors, UInt8 GraphType, float CutoffDist, bool bIgnoreSwitchedOff, bool bIgnoreBetweenLevels, bool bIgnoreAlreadyFound, bool bBoatNodes, bool bIgnoreInteriors)` |
| **Return Type** | `/DWARF/pathfind.h/CNodeAddress pack() Structure CNodeAddress {    0   UInt16   2   Region   ""    2   UInt16   2   Index   "" } Length: 4 Alignment: 2 ` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ed20` .. `0x31ed2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ed20
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: CNodeAddress FindNodeClosestToCoors(CPathFind * this, CVector SearchCoors, UInt8 GraphType, float CutoffDist, bool bIgnoreSwitchedOff, bool bIgnoreBetweenLevels, bool bIgnoreAlreadyFound, bool bBoatNodes, bool bIgnoreInteriors)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindNodeClosestToCoors @ 0x4dc270 | CPathFind
 * TYPE: bool | bool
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
 * TYPE: float | float
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

CNodeAddress __thiscall
CPathFind::FindNodeClosestToCoors
          (CPathFind *this,CVector SearchCoors,UInt8 GraphType,float CutoffDist,
          bool bIgnoreSwitchedOff,bool bIgnoreBetweenLevels,bool bIgnoreAlreadyFound,bool bBoatNodes
          ,bool bIgnoreInteriors)

{
  CNodeAddress CVar1;
  
  CVar1 = FindNodeClosestToCoors
                    (this,SearchCoors,GraphType,CutoffDist,bIgnoreSwitchedOff,bIgnoreBetweenLevels,
                     bIgnoreAlreadyFound,bBoatNodes,bIgnoreInteriors);
  return CVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ed2c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x4dc270, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (regi...` | Direct function call |
| 1 | `0x31ed2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31ed2c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bIgnoreBetweenLevels | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| bIgnoreSwitchedOff | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| bBoatNodes | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| bIgnoreAlreadyFound | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| CVar1 | (register, 0x4000, 4) | ? | — | 11 | 37 | 26 |
| bIgnoreInteriors | (register, 0x4030, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| SearchCoors | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| CutoffDist | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| GraphType | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bIgnoreBetweenLevels | bool | 1 |
| bIgnoreSwitchedOff | bool | 1 |
| bBoatNodes | bool | 1 |
| bIgnoreAlreadyFound | bool | 1 |
| bIgnoreInteriors | bool | 1 |
| this | CPathFind * | 1 |
| SearchCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| CutoffDist | float | 1 |
| GraphType | typedef UInt8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| CVar1 | /DWARF/pathfind.h/CNodeAddress pack() Structure CNodeAddress {    0   UInt16   2   Region   ""    2   UInt16   2   Index   "" } Length: 4 Alignment: 2  | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 10 | Edges: 11

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ed20 | — |
| stmt_0 | StmtNode | call | 0x31ed2c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x4dc270, 8), (register, 0x4000, 8), (VARIABLE, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31ed2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31ed2c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ed2c | (register, 0x4000, 4) = (ram, 0x4dc270, 8)((register, 0x4000, 8), (VARIABLE, 0x0, 12), (register, 0x4008, 1), (register, 0x5060, 4), (register, 0x4010, 1), (register, 0x4018, 1), (register, 0x4020, 1), (register, 0x4028, 1), (register, 0x4030, 1)) | (register, 0x4000, 4) | (ram, 0x4dc270, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (re... | inferred |
| 1 | 0x31ed2c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31ed2c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ed20\n0x31ed2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ed20 | 0x31ed2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ed20\n0x31ed2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ed20 | 0x31ed2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bIgnoreBetweenLevels | bool |
| parameter | bIgnoreSwitchedOff | bool |
| parameter | bBoatNodes | bool |
| parameter | bIgnoreAlreadyFound | bool |
| parameter | bIgnoreInteriors | bool |
| parameter | this | CPathFind * |
| parameter | SearchCoors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | CutoffDist | float |
| parameter | GraphType | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4dc270, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindNodeClosestToCoors["FindNodeClosestToCoors"]
    GenerateCarCreationCoors2_caller["GenerateCarCreationCoors2"]
    GenerateCarCreationCoors2_caller --> FindNodeClosestToCoors
    RemoveFallenPeds_caller["RemoveFallenPeds"]
    RemoveFallenPeds_caller --> FindNodeClosestToCoors
    ProcessCommands700To799_caller["ProcessCommands700To799"]
    ProcessCommands700To799_caller --> FindNodeClosestToCoors
    RemoveFallenCars_caller["RemoveFallenCars"]
    RemoveFallenCars_caller --> FindNodeClosestToCoors
    Process_caller["Process"]
    Process_caller --> FindNodeClosestToCoors
    PositionPedOutOfCollision_caller["PositionPedOutOfCollision"]
    PositionPedOutOfCollision_caller --> FindNodeClosestToCoors
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> FindNodeClosestToCoors
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> FindNodeClosestToCoors
    ProcessCommands900To999_caller["ProcessCommands900To999"]
    ProcessCommands900To999_caller --> FindNodeClosestToCoors
    CreateDefendingGroup_caller["CreateDefendingGroup"]
    CreateDefendingGroup_caller --> FindNodeClosestToCoors
    DoInternalProcessing_caller["DoInternalProcessing"]
    DoInternalProcessing_caller --> FindNodeClosestToCoors
    FindNodeClosestToCoors_callee["FindNodeClosestToCoors"]
    FindNodeClosestToCoors -->|"call"| FindNodeClosestToCoors_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GenerateCarCreationCoors2` | `CCarCtrl` | `0x4aafcc` |
| `RemoveFallenPeds` | `CWorld` | `0x60c984` |
| `ProcessCommands700To799` | `CRunningScript` | `0x510a38` |
| `RemoveFallenCars` | `CWorld` | `0x60cb64` |
| `Process` | `CPlayerInfo` | `0x5ed8b0` |
| `PositionPedOutOfCollision` | `CPed` | `0x695ca4` |
| `ControlSubTask` | `CTaskComplexGangLeader` | `0x7288bc` |
| `ProcessPed` | `CTaskSimpleCreateCarAndGetIn` | `0x715c74` |
| `ProcessCommands900To999` | `CRunningScript` | `0x513ef8` |
| `CreateDefendingGroup` | `CGangWars` | `0x4d3078` |
| `DoInternalProcessing` | `CCarGenerator` | `0x78f560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindNodeClosestToCoors` | `CPathFind` | `0x4dc270` | `0x31ed2c` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ab340` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d31cc` | CGangWars::CreateDefendingGroup | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ee7a0` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60ca88` | CWorld::RemoveFallenPeds | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60cd0c` | CWorld::RemoveFallenCars | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6964c8` | CPed::PositionPedOutOfCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x696500` | CPed::PositionPedOutOfCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x715cc8` | CTaskSimpleCreateCarAndGetIn::ProcessPed | CTaskSimpleCreateCarAndGetIn | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728a40` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78f9dc` | CCarGenerator::DoInternalProcessing | CCarGenerator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x510bb0` | CRunningScript::ProcessCommands700To799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x510c88` | CRunningScript::ProcessCommands700To799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x515498` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CPathFind::FindNodeClosestToCoors | CPathFind | DATA | Yes | Yes |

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

