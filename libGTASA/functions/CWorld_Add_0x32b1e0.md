# Function: `Add`

> **Qualified Name:** `CWorld::Add`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b1e0` |
| **Signature** | `void Add(CEntity * pEntity)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b1e0` .. `0x32b1ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b1e0
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void Add(CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Add @ 0x607518 | CWorld
 * TYPE: CEntity * | CEntity
 */

void CWorld::Add(CEntity *pEntity)

{
  Add(pEntity);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b1ec` | **CALL** | `` | `(ram, 0x607518, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32b1ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEntity | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b1e0 | — |
| stmt_0 | StmtNode | call | 0x32b1ec | 0 |
| expr_1 | ExprNode | None (ram, 0x607518, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32b1ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b1ec | (ram, 0x607518, 8)((register, 0x4000, 8)) |  | (ram, 0x607518, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32b1ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b1e0\n0x32b1ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b1e0 | 0x32b1ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b1e0\n0x32b1ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b1e0 | 0x32b1ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x607518, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Add["Add"]
    CreatePoliceChase_caller["CreatePoliceChase"]
    CreatePoliceChase_caller --> Add
    TankerCheat_caller["TankerCheat"]
    TankerCheat_caller --> Add
    ProcessCommands1100To1199_caller["ProcessCommands1100To1199"]
    ProcessCommands1100To1199_caller --> Add
    Update_caller["Update"]
    Update_caller --> Add
    PlaceFurniture_caller["PlaceFurniture"]
    PlaceFurniture_caller --> Add
    Teleport_caller["Teleport"]
    Teleport_caller --> Add
    AddProjectile_caller["AddProjectile"]
    AddProjectile_caller --> Add
    RestorePlayerStuffDuringResurrection_caller["RestorePlayerStuffDuringResurrection"]
    RestorePlayerStuffDuringResurrection_caller --> Add
    LoadObjectPool_caller["LoadObjectPool"]
    LoadObjectPool_caller --> Add
    ConvertToRealObject_caller["ConvertToRealObject"]
    ConvertToRealObject_caller --> Add
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> Add
    CreateRoadBlockBetween2Points_caller["CreateRoadBlockBetween2Points"]
    CreateRoadBlockBetween2Points_caller --> Add
    Teleport_caller["Teleport"]
    Teleport_caller --> Add
    BlowUpCar_caller["BlowUpCar"]
    BlowUpCar_caller --> Add
    Teleport_caller["Teleport"]
    Teleport_caller --> Add
    LoadPedPool_caller["LoadPedPool"]
    LoadPedPool_caller --> Add
    Update_caller["Update"]
    Update_caller --> Add
    ProcessCommands2000To2099_caller["ProcessCommands2000To2099"]
    ProcessCommands2000To2099_caller --> Add
    CreateDefendingGroup_caller["CreateDefendingGroup"]
    CreateDefendingGroup_caller --> Add
    ScriptConnectLodsFunction_caller["ScriptConnectLodsFunction"]
    ScriptConnectLodsFunction_caller --> Add
    GivePlayerRemoteControlledCar_caller["GivePlayerRemoteControlledCar"]
    GivePlayerRemoteControlledCar_caller --> Add
    GenerateRoadBlockPedsForCar_caller["GenerateRoadBlockPedsForCar"]
    GenerateRoadBlockPedsForCar_caller --> Add
    PlacePhysicalRelativeToOtherPhysical_caller["PlacePhysicalRelativeToOtherPhysical"]
    PlacePhysicalRelativeToOtherPhysical_caller --> Add
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> Add
    SpawnFlyingComponent_caller["SpawnFlyingComponent"]
    SpawnFlyingComponent_caller --> Add
    VehicleCheat_caller["VehicleCheat"]
    VehicleCheat_caller --> Add
    ReactivatePlayerPed_caller["ReactivatePlayerPed"]
    ReactivatePlayerPed_caller --> Add
    GenerateNewOne_caller["GenerateNewOne"]
    GenerateNewOne_caller --> Add
    CreateAttackWave_caller["CreateAttackWave"]
    CreateAttackWave_caller --> Add
    ProcessCommands900To999_caller["ProcessCommands900To999"]
    ProcessCommands900To999_caller --> Add
    CreateWaitingCoppers_caller["CreateWaitingCoppers"]
    CreateWaitingCoppers_caller --> Add
    UseEntryExit_caller["UseEntryExit"]
    UseEntryExit_caller --> Add
    GiveObjectToPedToHold_caller["GiveObjectToPedToHold"]
    GiveObjectToPedToHold_caller --> Add
    GenerateHeli_caller["GenerateHeli"]
    GenerateHeli_caller --> Add
    DoPlaneGenerationAndRemoval_caller["DoPlaneGenerationAndRemoval"]
    DoPlaneGenerationAndRemoval_caller --> Add
    GenerateOneEmergencyServicesCar_caller["GenerateOneEmergencyServicesCar"]
    GenerateOneEmergencyServicesCar_caller --> Add
    SetupCutsceneToStart_caller["SetupCutsceneToStart"]
    SetupCutsceneToStart_caller --> Add
    GenerateOneRandomCar_caller["GenerateOneRandomCar"]
    GenerateOneRandomCar_caller --> Add
    SetupPlayerPed_caller["SetupPlayerPed"]
    SetupPlayerPed_caller --> Add
    AddToPopulation_caller["AddToPopulation"]
    AddToPopulation_caller --> Add
    ProcessCommands800To899_caller["ProcessCommands800To899"]
    ProcessCommands800To899_caller --> Add
    PlaceObject_caller["PlaceObject"]
    PlaceObject_caller --> Add
    DoInternalProcessing_caller["DoInternalProcessing"]
    DoInternalProcessing_caller --> Add
    DettachEntityFromEntity_caller["DettachEntityFromEntity"]
    DettachEntityFromEntity_caller --> Add
    RestoreCarsForThisHideOut_caller["RestoreCarsForThisHideOut"]
    RestoreCarsForThisHideOut_caller --> Add
    CreateMissionTrain_caller["CreateMissionTrain"]
    CreateMissionTrain_caller --> Add
    CreateBeachToy_caller["CreateBeachToy"]
    CreateBeachToy_caller --> Add
    ProcessHarvester_caller["ProcessHarvester"]
    ProcessHarvester_caller --> Add
    ProcessCommands400To499_caller["ProcessCommands400To499"]
    ProcessCommands400To499_caller --> Add
    ProcessCommands100To199_caller["ProcessCommands100To199"]
    ProcessCommands100To199_caller --> Add
    RemoveIpl_caller["RemoveIpl"]
    RemoveIpl_caller --> Add
    ProcessCommands200To299_caller["ProcessCommands200To299"]
    ProcessCommands200To299_caller --> Add
    AddPed_caller["AddPed"]
    AddPed_caller --> Add
    MakeSureSlotInObjectPoolIsEmpty_caller["MakeSureSlotInObjectPoolIsEmpty"]
    MakeSureSlotInObjectPoolIsEmpty_caller --> Add
    ProcessCommands2100To2199_caller["ProcessCommands2100To2199"]
    ProcessCommands2100To2199_caller --> Add
    ProcessCommands600To699_caller["ProcessCommands600To699"]
    ProcessCommands600To699_caller --> Add
    RestoreCarsForThisImpoundingGarage_caller["RestoreCarsForThisImpoundingGarage"]
    RestoreCarsForThisImpoundingGarage_caller --> Add
    LoadScene_caller["LoadScene"]
    LoadScene_caller --> Add
    Teleport_caller["Teleport"]
    Teleport_caller --> Add
    Update_caller["Update"]
    Update_caller --> Add
    LoadVehiclePool_caller["LoadVehiclePool"]
    LoadVehiclePool_caller --> Add
    Init_caller["Init"]
    Init_caller --> Add
    Teleport_caller["Teleport"]
    Teleport_caller --> Add
    ProcessCommands1400To1499_caller["ProcessCommands1400To1499"]
    ProcessCommands1400To1499_caller --> Add
    CreateHookObjectForRope_caller["CreateHookObjectForRope"]
    CreateHookObjectForRope_caller --> Add
    CreateCarForScript_caller["CreateCarForScript"]
    CreateCarForScript_caller --> Add
    Dress_caller["Dress"]
    Dress_caller --> Add
    Add_callee["Add"]
    Add -->|"call"| Add_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreatePoliceChase` | `CCarCtrl` | `0x4aefb4` |
| `TankerCheat` | `CCheat` | `0x4c2f8c` |
| `ProcessCommands1100To1199` | `CRunningScript` | `0x51b730` |
| `Update` | `CPickup` | `0x4e4ab4` |
| `PlaceFurniture` | `Interior_c` | `0x62cfdc` |
| `Teleport` | `CPed` | `0x69dd90` |
| `AddProjectile` | `CProjectileInfo` | `0x7fe51c` |
| `RestorePlayerStuffDuringResurrection` | `CGameLogic` | `0x4cd21c` |
| `LoadObjectPool` | `CPools` | `0x67a650` |
| `ConvertToRealObject` | `CPopulation` | `0x6cd844` |
| `StartAnim` | `CTaskSimplePlayHandSignalAnim` | `0x6d860c` |
| `CreateRoadBlockBetween2Points` | `CRoadBlocks` | `0x4edde4` |
| `Teleport` | `CAutomobile` | `0x77984c` |
| `BlowUpCar` | `CBoat` | `0x78e6dc` |
| `Teleport` | `CBoat` | `0x78e558` |
| `LoadPedPool` | `CPools` | `0x67be6c` |
| `Update` | `CEscalator` | `0x7caab4` |
| `ProcessCommands2000To2099` | `CRunningScript` | `0x4ffdfc` |
| `CreateDefendingGroup` | `CGangWars` | `0x4d3078` |
| `ScriptConnectLodsFunction` | `CTheScripts` | `0x4ffd40` |
| `GivePlayerRemoteControlledCar` | `CRemote` | `0x4ec8b4` |
| `GenerateRoadBlockPedsForCar` | `CRoadBlocks` | `0x4eeaf0` |
| `PlacePhysicalRelativeToOtherPhysical` | `CPhysical` | `0x5e9d08` |
| `CreateNextSubTask` | `CTaskComplexUseEntryExit` | `0x73d3b0` |
| `SpawnFlyingComponent` | `CAutomobile` | `0x772b74` |
| `VehicleCheat` | `CCheat` | `0x4c3a60` |
| `ReactivatePlayerPed` | `CPlayerPed` | `0x6c1158` |
| `GenerateNewOne` | `CPickups` | `0x4e6488` |
| `CreateAttackWave` | `CGangWars` | `0x4d212c` |
| `ProcessCommands900To999` | `CRunningScript` | `0x513ef8` |
| `CreateWaitingCoppers` | `CPopulation` | `0x6cfb14` |
| `UseEntryExit` | `CTaskComplexUseEntryExit` | `0x73d4d4` |
| `GiveObjectToPedToHold` | `CPed` | `0x69ee30` |
| `GenerateHeli` | `CHeli` | `0x7959cc` |
| `DoPlaneGenerationAndRemoval` | `CPlane` | `0x79c8f4` |
| `GenerateOneEmergencyServicesCar` | `CCarCtrl` | `0x4bf388` |
| `SetupCutsceneToStart` | `CCutsceneMgr` | `0x650340` |
| `GenerateOneRandomCar` | `CCarCtrl` | `0x4abc94` |
| `SetupPlayerPed` | `CPlayerPed` | `0x6c0fd4` |
| `AddToPopulation` | `CPopulation` | `0x6cbe9c` |
| `ProcessCommands800To899` | `CRunningScript` | `0x511f20` |
| `PlaceObject` | `Interior_c` | `0x62dc48` |
| `DoInternalProcessing` | `CCarGenerator` | `0x78f560` |
| `DettachEntityFromEntity` | `CPhysical` | `0x5ead74` |
| `RestoreCarsForThisHideOut` | `CGarage` | `0x4d8714` |
| `CreateMissionTrain` | `CTrain` | `0x7a2fa8` |
| `CreateBeachToy` | `CWaterLevel` | `0x7c0640` |
| `ProcessHarvester` | `CAutomobile` | `0x777c58` |
| `ProcessCommands400To499` | `CRunningScript` | `0x50e7b8` |
| `ProcessCommands100To199` | `CRunningScript` | `0x4f4e8c` |
| `RemoveIpl` | `CIplStore` | `0x43b320` |
| `ProcessCommands200To299` | `CRunningScript` | `0x4f62f8` |
| `AddPed` | `CPopulation` | `0x6ceb40` |
| `MakeSureSlotInObjectPoolIsEmpty` | `CPools` | `0x5f24ac` |
| `ProcessCommands2100To2199` | `CRunningScript` | `0x501dc4` |
| `ProcessCommands600To699` | `CRunningScript` | `0x5103bc` |
| `RestoreCarsForThisImpoundingGarage` | `CGarage` | `0x4d8b9c` |
| `LoadScene` | `CFileLoader` | `0x653dbc` |
| `Teleport` | `CBike` | `0x785fc8` |
| `Update` | `CPickups` | `0x4e4308` |
| `LoadVehiclePool` | `CPools` | `0x679d9c` |
| `Init` | `WaterCreature_c` | `0x7b70e0` |
| `Teleport` | `CObject` | `0x63eedc` |
| `ProcessCommands1400To1499` | `CRunningScript` | `0x51f598` |
| `CreateHookObjectForRope` | `CRope` | `0x5f9ba8` |
| `CreateCarForScript` | `CCarCtrl` | `0x4afa70` |
| `Dress` | `CPed` | `0x69eca0` |
| `TryToGenerateCopCar` | `CSetPiece` | `0x52dac8` |
| `Update` | `WaterCreature_c` | `0x7b74e8` |
| `TryToGenerateCopPed` | `CSetPiece` | `0x52dcb0` |
| `ConvertToDummyObject` | `CPopulation` | `0x6cd64c` |
| `ProcessCommands300To399` | `CRunningScript` | `0x50d7c0` |
| `Teleport` | `CTrain` | `0x7a4698` |
| `CreateConvoy` | `CCarCtrl` | `0x4af450` |
| `Load` | `CTheScripts` | `0x67e500` |
| `AddObject` | `ProcSurfaceInfo_c` | `0x63f8d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Add` | `CWorld` | `0x607518` | `0x32b1ec` | No | No |  |

## Reference Graph

**Incoming:** 95 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4eca10` | CRemote::GivePlayerRemoteControlledCar | CRemote | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b448` | CIplStore::RemoveIpl | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ad5c8` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af33c` | CCarCtrl::CreatePoliceChase | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af7ac` | CCarCtrl::CreateConvoy | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bf72c` | CCarCtrl::GenerateOneEmergencyServicesCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4afc04` | CCarCtrl::CreateCarForScript | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4afc64` | CCarCtrl::CreateCarForScript | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4afd34` | CCarCtrl::CreateCarForScript | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4afd84` | CCarCtrl::CreateCarForScript | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3e14` | CCheat::VehicleCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c30b4` | CCheat::TankerCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd508` | CGameLogic::RestorePlayerStuffDuringResurrection | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d3448` | CGangWars::CreateDefendingGroup | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d28f0` | CGangWars::CreateAttackWave | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d8744` | CGarage::RestoreCarsForThisHideOut | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d876c` | CGarage::RestoreCarsForThisHideOut | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d8794` | CGarage::RestoreCarsForThisHideOut | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d87bc` | CGarage::RestoreCarsForThisHideOut | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d8bd4` | CGarage::RestoreCarsForThisImpoundingGarage | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d8c28` | CGarage::RestoreCarsForThisImpoundingGarage | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d8c7c` | CGarage::RestoreCarsForThisImpoundingGarage | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e43fc` | CPickups::Update | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e4d84` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e4df8` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e67a8` | CPickups::GenerateNewOne | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee550` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee688` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eeaac` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ef1b4` | CRoadBlocks::GenerateRoadBlockPedsForCar | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ffde0` | CTheScripts::ScriptConnectLodsFunction | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52dc8c` | CSetPiece::TryToGenerateCopCar | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52dd94` | CSetPiece::TryToGenerateCopPed | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e9df0` | CPhysical::PlacePhysicalRelativeToOtherPhysical | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eaf0c` | CPhysical::DettachEntityFromEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f255c` | CPools::MakeSureSlotInObjectPoolIsEmpty | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f9c80` | CRope::CreateHookObjectForRope | CRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d478` | Interior_c::PlaceFurniture | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62de0c` | Interior_c::PlaceObject | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63fd20` | ProcSurfaceInfo_c::AddObject | ProcSurfaceInfo_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6504c0` | CCutsceneMgr::SetupCutsceneToStart | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6545c0` | CFileLoader::LoadScene | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67a030` | CPools::LoadVehiclePool | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67a8c8` | CPools::LoadObjectPool | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67bff4` | CPools::LoadPedPool | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67e6f4` | CTheScripts::Load | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69de3c` | CPed::Teleport | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ece0` | CPed::Dress | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ef50` | CPed::GiveObjectToPedToHold | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c1080` | CPlayerPed::SetupPlayerPed | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ccd08` | CPopulation::AddToPopulation | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cd76c` | CPopulation::ConvertToDummyObject | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cd898` | CPopulation::ConvertToRealObject | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cedec` | CPopulation::AddPed | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cff8c` | CPopulation::CreateWaitingCoppers | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d86f4` | CTaskSimplePlayHandSignalAnim::StartAnim | CTaskSimplePlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d87ac` | CTaskSimplePlayHandSignalAnim::StartAnim | CTaskSimplePlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d882c` | CTaskSimplePlayHandSignalAnim::StartAnim | CTaskSimplePlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73d4b8` | CTaskComplexUseEntryExit::CreateNextSubTask | CTaskComplexUseEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7731b8` | CAutomobile::SpawnFlyingComponent | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7781a4` | CAutomobile::ProcessHarvester | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78ea40` | CBoat::BlowUpCar | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78fa90` | CCarGenerator::DoInternalProcessing | CCarGenerator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78fac0` | CCarGenerator::DoInternalProcessing | CCarGenerator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x795d2c` | CHeli::GenerateHeli | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79cde4` | CPlane::DoPlaneGenerationAndRemoval | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79d008` | CPlane::DoPlaneGenerationAndRemoval | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a3314` | CTrain::CreateMissionTrain | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b7434` | WaterCreature_c::Init | WaterCreature_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b7cbc` | WaterCreature_c::Update | WaterCreature_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c0858` | CWaterLevel::CreateBeachToy | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cac88` | CEscalator::Update | CEscalator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cad3c` | CEscalator::Update | CEscalator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fed34` | CProjectileInfo::AddProjectile | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63ef78` | CObject::Teleport | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c116c` | CPlayerPed::ReactivatePlayerPed | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73d560` | CTaskComplexUseEntryExit::UseEntryExit | CTaskComplexUseEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x779924` | CAutomobile::Teleport | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7860a8` | CBike::Teleport | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78e620` | CBoat::Teleport | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a4760` | CTrain::Teleport | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50e77c` | CRunningScript::ProcessCommands300To399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6f6c` | CRunningScript::ProcessCommands200To299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f70e8` | CRunningScript::ProcessCommands200To299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5109d4` | CRunningScript::ProcessCommands600To699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52337c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50f380` | CRunningScript::ProcessCommands400To499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6238` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x515d98` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x513768` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51cca4` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5037ac` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x501ac4` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cfdb4` | CPopulation::CreateWaitingCoppers | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f7cc` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CWorld::Add | CWorld | DATA | Yes | Yes |

## Class Context: `CWorld`

```mermaid
classDiagram
    class CWorld {
        undefined ?
        FindRoofZFor3DCoord()
        FindGroundZForCoord()
        FindPlayerSlotWithRemoteVehiclePointer()
        ShutDown()
        TestSphereAgainstWorld()
    }
    note "No inheritance relations found"
```

