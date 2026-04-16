# Function: `Remove`

> **Qualified Name:** `CWorld::Remove`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e6a0` |
| **Signature** | `void Remove(CEntity * pEntity)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e6a0` .. `0x32e6af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e6a0
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void Remove(CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Remove @ 0x6073a0 | CWorld
 * TYPE: CEntity * | CEntity
 */

void CWorld::Remove(CEntity *pEntity)

{
  Remove(pEntity);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e6ac` | **CALL** | `` | `(ram, 0x6073a0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32e6ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32e6a0 | — |
| stmt_0 | StmtNode | call | 0x32e6ac | 0 |
| expr_1 | ExprNode | None (ram, 0x6073a0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32e6ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e6ac | (ram, 0x6073a0, 8)((register, 0x4000, 8)) |  | (ram, 0x6073a0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32e6ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e6a0\n0x32e6ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e6a0 | 0x32e6ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e6a0\n0x32e6af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e6a0 | 0x32e6af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6073a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Remove["Remove"]
    ProcessCommands1100To1199_caller["ProcessCommands1100To1199"]
    ProcessCommands1100To1199_caller --> Remove
    RemoveProjectile_caller["RemoveProjectile"]
    RemoveProjectile_caller --> Remove
    Update_caller["Update"]
    Update_caller --> Remove
    Teleport_caller["Teleport"]
    Teleport_caller --> Remove
    _CPed_caller["~CPed"]
    _CPed_caller --> Remove
    Create_caller["Create"]
    Create_caller --> Remove
    RestorePlayerStuffDuringResurrection_caller["RestorePlayerStuffDuringResurrection"]
    RestorePlayerStuffDuringResurrection_caller --> Remove
    LoadObjectPool_caller["LoadObjectPool"]
    LoadObjectPool_caller --> Remove
    RemoveCarsIfThePoolGetsFull_caller["RemoveCarsIfThePoolGetsFull"]
    RemoveCarsIfThePoolGetsFull_caller --> Remove
    TidyUpGarageClose_caller["TidyUpGarageClose"]
    TidyUpGarageClose_caller --> Remove
    Teleport_caller["Teleport"]
    Teleport_caller --> Remove
    RemovePickUp_caller["RemovePickUp"]
    RemovePickUp_caller --> Remove
    RebuildPlayer_caller["RebuildPlayer"]
    RebuildPlayer_caller --> Remove
    DestroyVehicleAndDriverAndPassengers_caller["DestroyVehicleAndDriverAndPassengers"]
    DestroyVehicleAndDriverAndPassengers_caller --> Remove
    ProcessTriangleRemoved_caller["ProcessTriangleRemoved"]
    ProcessTriangleRemoved_caller --> Remove
    RemoveAllTrains_caller["RemoveAllTrains"]
    RemoveAllTrains_caller --> Remove
    SwitchOff_caller["SwitchOff"]
    SwitchOff_caller --> Remove
    PopulateInterior_caller["PopulateInterior"]
    PopulateInterior_caller --> Remove
    RemovePickupObjects_caller["RemovePickupObjects"]
    RemovePickupObjects_caller --> Remove
    Update_caller["Update"]
    Update_caller --> Remove
    ScriptConnectLodsFunction_caller["ScriptConnectLodsFunction"]
    ScriptConnectLodsFunction_caller --> Remove
    Unfurnish_caller["Unfurnish"]
    Unfurnish_caller --> Remove
    PlacePhysicalRelativeToOtherPhysical_caller["PlacePhysicalRelativeToOtherPhysical"]
    PlacePhysicalRelativeToOtherPhysical_caller --> Remove
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> Remove
    GenerateNewOne_caller["GenerateNewOne"]
    GenerateNewOne_caller --> Remove
    Remove_caller["Remove"]
    Remove_caller --> Remove
    RemovePed_caller["RemovePed"]
    RemovePed_caller --> Remove
    PossiblyRemoveVehicle_caller["PossiblyRemoveVehicle"]
    PossiblyRemoveVehicle_caller --> Remove
    DeleteCutsceneData_overlay_caller["DeleteCutsceneData_overlay"]
    DeleteCutsceneData_overlay_caller --> Remove
    PictureTaken_caller["PictureTaken"]
    PictureTaken_caller --> Remove
    UseEntryExit_caller["UseEntryExit"]
    UseEntryExit_caller --> Remove
    Exit_caller["Exit"]
    Exit_caller --> Remove
    Exit_caller["Exit"]
    Exit_caller --> Remove
    PlaceObject_caller["PlaceObject"]
    PlaceObject_caller --> Remove
    Create_caller["Create"]
    Create_caller --> Remove
    ManagePed_caller["ManagePed"]
    ManagePed_caller --> Remove
    DropEntityThatThisPedIsHolding_caller["DropEntityThatThisPedIsHolding"]
    DropEntityThatThisPedIsHolding_caller --> Remove
    StoreAndRemoveCarsForThisHideOut_caller["StoreAndRemoveCarsForThisHideOut"]
    StoreAndRemoveCarsForThisHideOut_caller --> Remove
    CreateMissionTrain_caller["CreateMissionTrain"]
    CreateMissionTrain_caller --> Remove
    TidyUpGarage_caller["TidyUpGarage"]
    TidyUpGarage_caller --> Remove
    ProcessCommands100To199_caller["ProcessCommands100To199"]
    ProcessCommands100To199_caller --> Remove
    RemoveIfThisIsAProjectile_caller["RemoveIfThisIsAProjectile"]
    RemoveIfThisIsAProjectile_caller --> Remove
    Init_caller["Init"]
    Init_caller --> Remove
    MakeSureSlotInObjectPoolIsEmpty_caller["MakeSureSlotInObjectPoolIsEmpty"]
    MakeSureSlotInObjectPoolIsEmpty_caller --> Remove
    UpdateHelis_caller["UpdateHelis"]
    UpdateHelis_caller --> Remove
    RemoveMissionTrains_caller["RemoveMissionTrains"]
    RemoveMissionTrains_caller --> Remove
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> Remove
    Teleport_caller["Teleport"]
    Teleport_caller --> Remove
    Update_caller["Update"]
    Update_caller --> Remove
    Teleport_caller["Teleport"]
    Teleport_caller --> Remove
    RemoveUnnecessaryPickups_caller["RemoveUnnecessaryPickups"]
    RemoveUnnecessaryPickups_caller --> Remove
    Exit_caller["Exit"]
    Exit_caller --> Remove
    ClearSpaceForRoadBlockObject_caller["ClearSpaceForRoadBlockObject"]
    ClearSpaceForRoadBlockObject_caller --> Remove
    Update_caller["Update"]
    Update_caller --> Remove
    ManageObject_caller["ManageObject"]
    ManageObject_caller --> Remove
    Undress_caller["Undress"]
    Undress_caller --> Remove
    SwitchAmbientPlanes_caller["SwitchAmbientPlanes"]
    SwitchAmbientPlanes_caller --> Remove
    ClearSpaceForMissionEntity_caller["ClearSpaceForMissionEntity"]
    ClearSpaceForMissionEntity_caller --> Remove
    Update_caller["Update"]
    Update_caller --> Remove
    DeactivatePlayerPed_caller["DeactivatePlayerPed"]
    DeactivatePlayerPed_caller --> Remove
    StoreAndRemoveCarsForThisImpoundingGarage_caller["StoreAndRemoveCarsForThisImpoundingGarage"]
    StoreAndRemoveCarsForThisImpoundingGarage_caller --> Remove
    RemoveAllRandomPeds_caller["RemoveAllRandomPeds"]
    RemoveAllRandomPeds_caller --> Remove
    ConvertToRealObject_caller["ConvertToRealObject"]
    ConvertToRealObject_caller --> Remove
    FUN_004e6150_caller["FUN_004e6150"]
    FUN_004e6150_caller --> Remove
    Update_caller["Update"]
    Update_caller --> Remove
    FUN_004e6004_caller["FUN_004e6004"]
    FUN_004e6004_caller --> Remove
    RemovePedsIfThePoolGetsFull_caller["RemovePedsIfThePoolGetsFull"]
    RemovePedsIfThePoolGetsFull_caller --> Remove
    Remove_callee["Remove"]
    Remove -->|"call"| Remove_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1100To1199` | `CRunningScript` | `0x51b730` |
| `RemoveProjectile` | `CProjectileInfo` | `0x7fefc8` |
| `Update` | `CRope` | `0x5f7d1c` |
| `Teleport` | `CPed` | `0x69dd90` |
| `~CPed` | `CPed` | `0x69541c` |
| `Create` | `CObject` | `0x63c19c` |
| `RestorePlayerStuffDuringResurrection` | `CGameLogic` | `0x4cd21c` |
| `LoadObjectPool` | `CPools` | `0x67a650` |
| `RemoveCarsIfThePoolGetsFull` | `CCarCtrl` | `0x4b0920` |
| `TidyUpGarageClose` | `CGarage` | `0x4d6cb4` |
| `Teleport` | `CAutomobile` | `0x77984c` |
| `RemovePickUp` | `CPickups` | `0x4e6c0c` |
| `RebuildPlayer` | `CClothes` | `0x640cdc` |
| `DestroyVehicleAndDriverAndPassengers` | `—` | `0x7a9220` |
| `ProcessTriangleRemoved` | `ProcObjectMan_c` | `0x640808` |
| `RemoveAllTrains` | `CTrain` | `0x7a3960` |
| `SwitchOff` | `CEscalator` | `0x7ca8dc` |
| `PopulateInterior` | `CPopulation` | `0x6d0a70` |
| `RemovePickupObjects` | `CPickups` | `0x4e9660` |
| `Update` | `CEscalator` | `0x7caab4` |
| `ScriptConnectLodsFunction` | `CTheScripts` | `0x4ffd40` |
| `Unfurnish` | `Interior_c` | `0x62c5fc` |
| `PlacePhysicalRelativeToOtherPhysical` | `CPhysical` | `0x5e9d08` |
| `CreateNextSubTask` | `CTaskComplexUseEntryExit` | `0x73d3b0` |
| `GenerateNewOne` | `CPickups` | `0x4e6488` |
| `Remove` | `CRope` | `0x5f9644` |
| `RemovePed` | `CPopulation` | `0x6cdc64` |
| `PossiblyRemoveVehicle` | `CCarCtrl` | `0x4b0410` |
| `DeleteCutsceneData_overlay` | `CCutsceneMgr` | `0x64fcf8` |
| `PictureTaken` | `CPickups` | `0x4e93bc` |
| `UseEntryExit` | `CTaskComplexUseEntryExit` | `0x73d4d4` |
| `Exit` | `ProcSurfaceInfo_c` | `0x63f838` |
| `Exit` | `ProcObjectMan_c` | `0x6406ac` |
| `PlaceObject` | `Interior_c` | `0x62dc48` |
| `Create` | `CObject` | `0x63c4e4` |
| `ManagePed` | `CPopulation` | `0x6cd970` |
| `DropEntityThatThisPedIsHolding` | `CPed` | `0x69b6bc` |
| `StoreAndRemoveCarsForThisHideOut` | `CGarage` | `0x4d83f4` |
| `CreateMissionTrain` | `CTrain` | `0x7a2fa8` |
| `TidyUpGarage` | `CGarage` | `0x4d6b60` |
| `ProcessCommands100To199` | `CRunningScript` | `0x4f4e8c` |
| `RemoveIfThisIsAProjectile` | `CProjectileInfo` | `0x80013c` |
| `Init` | `CEscalators` | `0x7c9d6c` |
| `MakeSureSlotInObjectPoolIsEmpty` | `CPools` | `0x5f24ac` |
| `UpdateHelis` | `CHeli` | `0x795608` |
| `RemoveMissionTrains` | `CTrain` | `0x7a3860` |
| `Shutdown` | `CGame` | `0x5d5b00` |
| `Teleport` | `CBike` | `0x785fc8` |
| `Update` | `CPickups` | `0x4e4308` |
| `Teleport` | `CObject` | `0x63eedc` |
| `RemoveUnnecessaryPickups` | `CPickups` | `0x4e88f8` |
| `Exit` | `WaterCreature_c` | `0x7b7470` |
| `ClearSpaceForRoadBlockObject` | `CRoadBlocks` | `0x4ef280` |
| `Update` | `WaterCreature_c` | `0x7b74e8` |
| `ManageObject` | `CPopulation` | `0x6cd398` |
| `Undress` | `CPed` | `0x69ec4c` |
| `SwitchAmbientPlanes` | `CPlane` | `0x79d4dc` |
| `ClearSpaceForMissionEntity` | `CTheScripts` | `0x519be0` |
| `Update` | `CPickup` | `0x4e4ab4` |
| `DeactivatePlayerPed` | `CPlayerPed` | `0x6c1140` |
| `StoreAndRemoveCarsForThisImpoundingGarage` | `CGarage` | `0x4d87fc` |
| `RemoveAllRandomPeds` | `CPopulation` | `0x6cdfc4` |
| `ConvertToRealObject` | `CPopulation` | `0x6cd844` |
| `FUN_004e6150` | `—` | `0x4e6150` |
| `Update` | `CGameLogic` | `0x4cd630` |
| `FUN_004e6004` | `—` | `0x4e6004` |
| `RemovePedsIfThePoolGetsFull` | `CPopulation` | `0x6cbad4` |
| `DeleteAllTempObjectsInArea` | `CObject` | `0x63f0b0` |
| `Teleport` | `CBoat` | `0x78e558` |
| `ReInit` | `CPickups` | `0x4e418c` |
| `TryToFreeUpTempObjects` | `CObject` | `0x63c3f8` |
| `IsProjectileInRange` | `CProjectileInfo` | `0x7ffef0` |
| `RemoveAllProjectiles` | `CProjectileInfo` | `0x800068` |
| `ProcessGunShot` | `CPickup` | `0x4e6d74` |
| `Update` | `WaterCreatureManager_c` | `0x7b8098` |
| `ProcessCommands2000To2099` | `CRunningScript` | `0x4ffdfc` |
| `Remove2ndPlayerIfPresent` | `CGameLogic` | `0x4cede4` |
| `RemovePickUpsInArea` | `CPickups` | `0x4e96d8` |
| `GetRidOfObjects` | `CPickup` | `0x4e4a20` |
| `DoTrainGenerationAndRemoval` | `CTrain` | `0x7a3b94` |
| `RemoveCarsBlockingDoorNotInside` | `CGarage` | `0x4d8298` |
| `~CTaskSimplePlayHandSignalAnim` | `CTaskSimplePlayHandSignalAnim` | `0x6d845c` |
| `Remove` | `CPickup` | `0x4e427c` |
| `Shutdown` | `CRopes` | `0x5f9564` |
| `DettachEntityFromEntity` | `CPhysical` | `0x5ead74` |
| `Shutdown` | `CMovingThings` | `0x7c9f20` |
| `Exit` | `WaterCreatureManager_c` | `0x7b7fec` |
| `TryToFreeUpWaterCreatures` | `WaterCreatureManager_c` | `0x7b85b0` |
| `RemoveEscalatorsForEntity` | `CEntity` | `0x7ca988` |
| `Shutdown` | `CEscalators` | `0x7ca028` |
| `DeleteAllTempObjects` | `CObject` | `0x63ef7c` |
| `RemoveIpl` | `CIplStore` | `0x43b320` |
| `ProcessCommands200To299` | `CRunningScript` | `0x4f62f8` |
| `ProcessCommands2100To2199` | `CRunningScript` | `0x501dc4` |
| `PlaceCouple` | `CPopulation` | `0x6ce570` |
| `ProcessCommands1400To1499` | `CRunningScript` | `0x51f598` |
| `RemoveOneMissionTrain` | `CTrain` | `0x7a391c` |
| `AddDeadPedInFrontOfCar` | `CPopulation` | `0x6cf0c0` |
| `DeleteAllMissionObjects` | `CObject` | `0x63f014` |
| `ConvertToDummyObject` | `CPopulation` | `0x6cd64c` |
| `RequestSpecialModel` | `CStreaming` | `0x499154` |
| `ProcessCommands300To399` | `CRunningScript` | `0x50d7c0` |
| `Teleport` | `CTrain` | `0x7a4698` |
| `RemovePlayerPed` | `CPlayerPed` | `0x6c10b4` |
| `Update` | `CSetPiece` | `0x52cddc` |
| `Load` | `CTheScripts` | `0x67e500` |
| `RemoveMissionPickUps` | `CPickups` | `0x4e97f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Remove` | `CWorld` | `0x6073a0` | `0x32e6ac` | No | No |  |

## Reference Graph

**Incoming:** 124 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e61d8` | FUN_004e6150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e6074` | FUN_004e6004 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c9de8` | CEscalators::Init | CEscalators | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c9ea4` | CEscalators::Init | CEscalators | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b3dc` | CIplStore::RemoveIpl | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b450` | CIplStore::RemoveIpl | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b4bc` | CIplStore::RemoveIpl | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x499304` | CStreaming::RequestSpecialModel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b07f4` | CCarCtrl::PossiblyRemoveVehicle | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b0840` | CCarCtrl::PossiblyRemoveVehicle | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b0b14` | CCarCtrl::RemoveCarsIfThePoolGetsFull | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd500` | CGameLogic::RestorePlayerStuffDuringResurrection | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cded4` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce164` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce418` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cee00` | CGameLogic::Remove2ndPlayerIfPresent | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d6c74` | CGarage::TidyUpGarage | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d6e30` | CGarage::TidyUpGarageClose | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d83cc` | CGarage::RemoveCarsBlockingDoorNotInside | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d857c` | CGarage::StoreAndRemoveCarsForThisHideOut | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d8984` | CGarage::StoreAndRemoveCarsForThisImpoundingGarage | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e41d8` | CPickups::ReInit | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e42d0` | CPickup::Remove | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e4414` | CPickups::Update | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e4a38` | CPickup::GetRidOfObjects | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e65b0` | CPickups::GenerateNewOne | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e6c68` | CPickups::RemovePickUp | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e6e58` | CPickup::ProcessGunShot | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e89ac` | CPickups::RemoveUnnecessaryPickups | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e9538` | CPickups::PictureTaken | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e9694` | CPickups::RemovePickupObjects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e97a0` | CPickups::RemovePickUpsInArea | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e9838` | CPickups::RemoveMissionPickUps | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ef378` | CRoadBlocks::ClearSpaceForRoadBlockObject | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ffdd0` | CTheScripts::ScriptConnectLodsFunction | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x519e0c` | CTheScripts::ClearSpaceForMissionEntity | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5b7c` | CGame::Shutdown | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5ba8` | CGame::Shutdown | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e9d74` | CPhysical::PlacePhysicalRelativeToOtherPhysical | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eaee4` | CPhysical::DettachEntityFromEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f24f4` | CPools::MakeSureSlotInObjectPoolIsEmpty | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f2544` | CPools::MakeSureSlotInObjectPoolIsEmpty | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f8f94` | CRope::Update | CRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f9600` | CRopes::Shutdown | CRopes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f96b0` | CRope::Remove | CRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62c6b4` | Interior_c::Unfurnish | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62dea4` | Interior_c::PlaceObject | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63c300` | CObject::Create | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63c4a0` | CObject::TryToFreeUpTempObjects | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63c624` | CObject::Create | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63ef00` | CObject::Teleport | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63efdc` | CObject::DeleteAllTempObjects | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63f078` | CObject::DeleteAllMissionObjects | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63f164` | CObject::DeleteAllTempObjectsInArea | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63f894` | ProcSurfaceInfo_c::Exit | ProcSurfaceInfo_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640728` | ProcObjectMan_c::Exit | ProcObjectMan_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6408d8` | ProcObjectMan_c::ProcessTriangleRemoved | ProcObjectMan_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640d40` | CClothes::RebuildPlayer | CClothes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64fe8c` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67a8f4` | CPools::LoadObjectPool | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67e6e0` | CTheScripts::Load | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x695490` | CPed::~CPed | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69b76c` | CPed::DropEntityThatThisPedIsHolding | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69dde8` | CPed::Teleport | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c1118` | CPlayerPed::RemovePlayerPed | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cbcb0` | CPopulation::RemovePedsIfThePoolGetsFull | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cd46c` | CPopulation::ManageObject | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cd750` | CPopulation::ConvertToDummyObject | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cd870` | CPopulation::ConvertToRealObject | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cdba4` | CPopulation::ManagePed | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce930` | CPopulation::PlaceCouple | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce948` | CPopulation::PlaceCouple | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cdc74` | CPopulation::RemovePed | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce030` | CPopulation::RemoveAllRandomPeds | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cf29c` | CPopulation::AddDeadPedInFrontOfCar | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cf2f8` | CPopulation::AddDeadPedInFrontOfCar | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d0b10` | CPopulation::PopulateInterior | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8484` | CTaskSimplePlayHandSignalAnim::~CTaskSimplePlayHandSignalAnim | CTaskSimplePlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d84b8` | CTaskSimplePlayHandSignalAnim::~CTaskSimplePlayHandSignalAnim | CTaskSimplePlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73d4a4` | CTaskComplexUseEntryExit::CreateNextSubTask | CTaskComplexUseEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73d544` | CTaskComplexUseEntryExit::UseEntryExit | CTaskComplexUseEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x779874` | CAutomobile::Teleport | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x785ff0` | CBike::Teleport | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78e580` | CBoat::Teleport | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x795880` | CHeli::UpdateHelis | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x795924` | CHeli::UpdateHelis | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79d570` | CPlane::SwitchAmbientPlanes | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a330c` | CTrain::CreateMissionTrain | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a38e4` | CTrain::RemoveMissionTrains | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a3938` | CTrain::RemoveOneMissionTrain | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a3a10` | CTrain::RemoveAllTrains | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a3e8c` | CTrain::DoTrainGenerationAndRemoval | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a46c0` | CTrain::Teleport | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a92c4` | DestroyVehicleAndDriverAndPassengers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b74ac` | WaterCreature_c::Exit | WaterCreature_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b7cb4` | WaterCreature_c::Update | WaterCreature_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b804c` | WaterCreatureManager_c::Exit | WaterCreatureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b842c` | WaterCreatureManager_c::Update | WaterCreatureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b8638` | WaterCreatureManager_c::TryToFreeUpWaterCreatures | WaterCreatureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c9fa0` | CMovingThings::Shutdown | CMovingThings | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ca0a8` | CEscalators::Shutdown | CEscalators | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cb20c` | CEscalator::Update | CEscalator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ca930` | CEscalator::SwitchOff | CEscalator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7caa28` | CEntity::RemoveEscalatorsForEntity | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ff174` | CProjectileInfo::RemoveProjectile | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x800018` | CProjectileInfo::IsProjectileInRange | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8000fc` | CProjectileInfo::RemoveAllProjectiles | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8001e0` | CProjectileInfo::RemoveIfThisIsAProjectile | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ec9c` | CPed::Undress | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c1154` | CPlayerPed::DeactivatePlayerPed | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50e4d0` | CRunningScript::ProcessCommands300To399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52da74` | CSetPiece::Update | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52dab0` | CSetPiece::Update | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f67c4` | CRunningScript::ProcessCommands200To299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e5324` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e53e8` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e585c` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e5970` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e5c00` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5504` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51c970` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5033b0` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x501ab4` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f7b8` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CWorld::Remove | CWorld | DATA | Yes | Yes |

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

