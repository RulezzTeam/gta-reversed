# Function: `IsPlayerOnAMission`

> **Qualified Name:** `CTheScripts::IsPlayerOnAMission`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321000` |
| **Signature** | `Bool8 IsPlayerOnAMission(void)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321000` .. `0x32100f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321000
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: Bool8 IsPlayerOnAMission(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayerOnAMission @ 0x4f4158 | CTheScripts
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

Bool8 CTheScripts::IsPlayerOnAMission(void)

{
  Bool8 BVar1;
  
  BVar1 = IsPlayerOnAMission();
  return BVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32100c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4f4158, 8)` | Direct function call |
| 1 | `0x32100c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BVar1 | (register, 0x4000, 1) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321000 | — |
| stmt_0 | StmtNode | call | 0x32100c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4f4158, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32100c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32100c | (register, 0x4000, 1) = (ram, 0x4f4158, 8)() | (register, 0x4000, 1) | (ram, 0x4f4158, 8) | inferred |
| 1 | 0x32100c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321000\n0x32100c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321000 | 0x32100c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321000\n0x32100f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321000 | 0x32100f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f4158, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsPlayerOnAMission["IsPlayerOnAMission"]
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> IsPlayerOnAMission
    ComputeVehicleDamageResponse_caller["ComputeVehicleDamageResponse"]
    ComputeVehicleDamageResponse_caller --> IsPlayerOnAMission
    DrawCoordBlip_caller["DrawCoordBlip"]
    DrawCoordBlip_caller --> IsPlayerOnAMission
    PickUpShouldBeInvisible_caller["PickUpShouldBeInvisible"]
    PickUpShouldBeInvisible_caller --> IsPlayerOnAMission
    Update_caller["Update"]
    Update_caller --> IsPlayerOnAMission
    DoPlaneGenerationAndRemoval_caller["DoPlaneGenerationAndRemoval"]
    DoPlaneGenerationAndRemoval_caller --> IsPlayerOnAMission
    ProcessCommands1900To1999_caller["ProcessCommands1900To1999"]
    ProcessCommands1900To1999_caller --> IsPlayerOnAMission
    ProcessDebugMissionSkip_caller["ProcessDebugMissionSkip"]
    ProcessDebugMissionSkip_caller --> IsPlayerOnAMission
    GetCurrentPercOther_Peds_caller["GetCurrentPercOther_Peds"]
    GetCurrentPercOther_Peds_caller --> IsPlayerOnAMission
    ProcessCommands2600To2699_caller["ProcessCommands2600To2699"]
    ProcessCommands2600To2699_caller --> IsPlayerOnAMission
    Update_caller["Update"]
    Update_caller --> IsPlayerOnAMission
    Process_caller["Process"]
    Process_caller --> IsPlayerOnAMission
    UpdatePercentages_caller["UpdatePercentages"]
    UpdatePercentages_caller --> IsPlayerOnAMission
    StartDefensiveGangWar_caller["StartDefensiveGangWar"]
    StartDefensiveGangWar_caller --> IsPlayerOnAMission
    Update_caller["Update"]
    Update_caller --> IsPlayerOnAMission
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> IsPlayerOnAMission
    ComputePedEnteredVehicleResponse_caller["ComputePedEnteredVehicleResponse"]
    ComputePedEnteredVehicleResponse_caller --> IsPlayerOnAMission
    AddKillToProvocation_caller["AddKillToProvocation"]
    AddKillToProvocation_caller --> IsPlayerOnAMission
    Update_caller["Update"]
    Update_caller --> IsPlayerOnAMission
    Process_caller["Process"]
    Process_caller --> IsPlayerOnAMission
    ProcessCommands900To999_caller["ProcessCommands900To999"]
    ProcessCommands900To999_caller --> IsPlayerOnAMission
    Draw3dMarkers_caller["Draw3dMarkers"]
    Draw3dMarkers_caller --> IsPlayerOnAMission
    Process_caller["Process"]
    Process_caller --> IsPlayerOnAMission
    IsTaskValid_caller["IsTaskValid"]
    IsTaskValid_caller --> IsPlayerOnAMission
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> IsPlayerOnAMission
    IsPlayerOnAMission_callee["IsPlayerOnAMission"]
    IsPlayerOnAMission -->|"call"| IsPlayerOnAMission_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AffectsPed` | `CEventVehicleToSteal` | `0x548044` |
| `ComputeVehicleDamageResponse` | `CEventHandler` | `0x558c84` |
| `DrawCoordBlip` | `CRadar` | `0x624e04` |
| `PickUpShouldBeInvisible` | `CPickup` | `0x4e73e4` |
| `Update` | `CPickup` | `0x4e4ab4` |
| `DoPlaneGenerationAndRemoval` | `CPlane` | `0x79c8f4` |
| `ProcessCommands1900To1999` | `CRunningScript` | `0x4fc33c` |
| `ProcessDebugMissionSkip` | `CCheat` | `0x4c451c` |
| `GetCurrentPercOther_Peds` | `CPopCycle` | `0x6cad14` |
| `ProcessCommands2600To2699` | `CRunningScript` | `0x50bd74` |
| `Update` | `CGameLogic` | `0x4cd630` |
| `Process` | `CPlayerInfo` | `0x5ed8b0` |
| `UpdatePercentages` | `CPopCycle` | `0x6c9e60` |
| `StartDefensiveGangWar` | `CGangWars` | `0x4d056c` |
| `Update` | `CGangWars` | `0x4d0fa0` |
| `CreateFirstSubTask` | `CTaskComplexScreamInCarThenLeave` | `0x704890` |
| `ComputePedEnteredVehicleResponse` | `CEventHandler` | `0x556598` |
| `AddKillToProvocation` | `CGangWars` | `0x4d3984` |
| `Update` | `CWidgetButtonAutoHydraulics` | `0x475efc` |
| `Process` | `CPedGroups` | `0x6b26b0` |
| `ProcessCommands900To999` | `CRunningScript` | `0x513ef8` |
| `Draw3dMarkers` | `CRadar` | `0x6272dc` |
| `Process` | `CGame` | `0x5d62d4` |
| `IsTaskValid` | `CTaskComplexProstituteSolicit` | `0x72fc0c` |
| `CreateSubTask` | `CTaskComplexScreamInCarThenLeave` | `0x704698` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayerOnAMission` | `CTheScripts` | `0x4f4158` | `0x32100c` | No | No |  |

## Reference Graph

**Incoming:** 36 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6ca0b0` | CPopCycle::UpdatePercentages | CPopCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475f14` | CWidgetButtonAutoHydraulics::Update | CWidgetButtonAutoHydraulics | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475f20` | CWidgetButtonAutoHydraulics::Update | CWidgetButtonAutoHydraulics | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475f30` | CWidgetButtonAutoHydraulics::Update | CWidgetButtonAutoHydraulics | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c45c4` | CCheat::ProcessDebugMissionSkip | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cdb40` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d0578` | CGangWars::StartDefensiveGangWar | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d0fc0` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d0ff4` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d1634` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d1694` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d3a1c` | CGangWars::AddKillToProvocation | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e55ec` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e56d4` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e7430` | CPickup::PickUpShouldBeInvisible | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5480d8` | CEventVehicleToSteal::AffectsPed | CEventVehicleToSteal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55903c` | CEventHandler::ComputeVehicleDamageResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d6514` | CGame::Process | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ee588` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x624e5c` | CRadar::DrawCoordBlip | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b27c0` | CPedGroups::Process | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b28a0` | CPedGroups::Process | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b28dc` | CPedGroups::Process | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b2900` | CPedGroups::Process | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b2930` | CPedGroups::Process | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cad88` | CPopCycle::GetCurrentPercOther_Peds | CPopCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70475c` | CTaskComplexScreamInCarThenLeave::CreateSubTask | CTaskComplexScreamInCarThenLeave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7048a4` | CTaskComplexScreamInCarThenLeave::CreateFirstSubTask | CTaskComplexScreamInCarThenLeave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72fd80` | CTaskComplexProstituteSolicit::IsTaskValid | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79cc88` | CPlane::DoPlaneGenerationAndRemoval | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fcbe4` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x556754` | CEventHandler::ComputePedEnteredVehicleResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e5ec8` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x514b04` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x627530` | CRadar::Draw3dMarkers | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50d658` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CTheScripts::IsPlayerOnAMission | CTheScripts | DATA | Yes | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```

