# Function: `PlaceOnRoadProperly`

> **Qualified Name:** `CAutomobile::PlaceOnRoadProperly`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f7f0` |
| **Signature** | `void PlaceOnRoadProperly(CAutomobile * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f7f0` .. `0x32f7ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f7f0
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void PlaceOnRoadProperly(CAutomobile * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PlaceOnRoadProperly @ 0x77f698 | CAutomobile
 * TYPE: CAutomobile * | CAutomobile
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CAutomobile::PlaceOnRoadProperly(CAutomobile *this)

{
  PlaceOnRoadProperly(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f7fc` | **CALL** | `` | `(ram, 0x77f698, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32f7fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f7f0 | — |
| stmt_0 | StmtNode | call | 0x32f7fc | 0 |
| expr_1 | ExprNode | None (ram, 0x77f698, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32f7fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f7fc | (ram, 0x77f698, 8)((register, 0x4000, 8)) |  | (ram, 0x77f698, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32f7fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f7f0\n0x32f7fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f7f0 | 0x32f7fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f7f0\n0x32f7ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f7f0 | 0x32f7ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x77f698, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlaceOnRoadProperly["PlaceOnRoadProperly"]
    CheckIfCollisionHasLoadedForMissionObjects_caller["CheckIfCollisionHasLoadedForMissionObjects"]
    CheckIfCollisionHasLoadedForMissionObjects_caller --> PlaceOnRoadProperly
    CreatePoliceChase_caller["CreatePoliceChase"]
    CreatePoliceChase_caller --> PlaceOnRoadProperly
    GenerateOneEmergencyServicesCar_caller["GenerateOneEmergencyServicesCar"]
    GenerateOneEmergencyServicesCar_caller --> PlaceOnRoadProperly
    RestoreCarsForThisImpoundingGarage_caller["RestoreCarsForThisImpoundingGarage"]
    RestoreCarsForThisImpoundingGarage_caller --> PlaceOnRoadProperly
    SetTowLink_caller["SetTowLink"]
    SetTowLink_caller --> PlaceOnRoadProperly
    CreateCarForScript_caller["CreateCarForScript"]
    CreateCarForScript_caller --> PlaceOnRoadProperly
    CreateDefendingGroup_caller["CreateDefendingGroup"]
    CreateDefendingGroup_caller --> PlaceOnRoadProperly
    UpdateSkip_caller["UpdateSkip"]
    UpdateSkip_caller --> PlaceOnRoadProperly
    CreateRoadBlockBetween2Points_caller["CreateRoadBlockBetween2Points"]
    CreateRoadBlockBetween2Points_caller --> PlaceOnRoadProperly
    SetCoordsOfScriptCar_caller["SetCoordsOfScriptCar"]
    SetCoordsOfScriptCar_caller --> PlaceOnRoadProperly
    VehicleCheat_caller["VehicleCheat"]
    VehicleCheat_caller --> PlaceOnRoadProperly
    CreateConvoy_caller["CreateConvoy"]
    CreateConvoy_caller --> PlaceOnRoadProperly
    SwitchBetweenPhysicsAndGhost_caller["SwitchBetweenPhysicsAndGhost"]
    SwitchBetweenPhysicsAndGhost_caller --> PlaceOnRoadProperly
    CreateWaitingCoppers_caller["CreateWaitingCoppers"]
    CreateWaitingCoppers_caller --> PlaceOnRoadProperly
    PlaceOnRoadProperly_callee["PlaceOnRoadProperly"]
    PlaceOnRoadProperly -->|"call"| PlaceOnRoadProperly_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheckIfCollisionHasLoadedForMissionObjects` | `CMissionCleanup` | `0x4ef81c` |
| `CreatePoliceChase` | `CCarCtrl` | `0x4aefb4` |
| `GenerateOneEmergencyServicesCar` | `CCarCtrl` | `0x4bf388` |
| `RestoreCarsForThisImpoundingGarage` | `CGarage` | `0x4d8b9c` |
| `SetTowLink` | `CTrailer` | `0x79f6bc` |
| `CreateCarForScript` | `CCarCtrl` | `0x4afa70` |
| `CreateDefendingGroup` | `CGangWars` | `0x4d3078` |
| `UpdateSkip` | `CGameLogic` | `0x4ce948` |
| `CreateRoadBlockBetween2Points` | `CRoadBlocks` | `0x4edde4` |
| `SetCoordsOfScriptCar` | `CCarCtrl` | `0x4b0000` |
| `VehicleCheat` | `CCheat` | `0x4c3a60` |
| `CreateConvoy` | `CCarCtrl` | `0x4af450` |
| `SwitchBetweenPhysicsAndGhost` | `CCarCtrl` | `0x4b5b44` |
| `CreateWaitingCoppers` | `CPopulation` | `0x6cfb14` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PlaceOnRoadProperly` | `CAutomobile` | `0x77f698` | `0x32f7fc` | No | No |  |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4af358` | CCarCtrl::CreatePoliceChase | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af7d0` | CCarCtrl::CreateConvoy | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bf724` | CCarCtrl::GenerateOneEmergencyServicesCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4afc90` | CCarCtrl::CreateCarForScript | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b0120` | CCarCtrl::SetCoordsOfScriptCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3e44` | CCheat::VehicleCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d3784` | CGangWars::CreateDefendingGroup | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d8bec` | CGarage::RestoreCarsForThisImpoundingGarage | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d8c4c` | CGarage::RestoreCarsForThisImpoundingGarage | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d8ca0` | CGarage::RestoreCarsForThisImpoundingGarage | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee4bc` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ef934` | CMissionCleanup::CheckIfCollisionHasLoadedForMissionObjects | CMissionCleanup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79f8bc` | CTrailer::SetTowLink | CTrailer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b5c7c` | CCarCtrl::SwitchBetweenPhysicsAndGhost | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cebe8` | CGameLogic::UpdateSkip | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cfd44` | CPopulation::CreateWaitingCoppers | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CAutomobile::PlaceOnRoadProperly | CAutomobile | DATA | Yes | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
