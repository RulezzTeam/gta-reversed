# Function: `FindPlayerVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323b80` |
| **Signature** | `CVehicle * FindPlayerVehicle(Int32 Player, bool bReturnRemoteVehicle)` |
| **Return Type** | `CVehicle *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323b80` .. `0x323b8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323b80
 * Signature: CVehicle * FindPlayerVehicle(Int32 Player, bool bReturnRemoteVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerVehicle @ 0x5efdec | (global)
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: bool | bool
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CVehicle * FindPlayerVehicle(Int32 Player,bool bReturnRemoteVehicle)

{
  CVehicle *pCVar1;
  
  pCVar1 = FindPlayerVehicle(Player,bReturnRemoteVehicle);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323b8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x5efdec, 8), (register, 0x4000, 4), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x323b8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Player | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| bReturnRemoteVehicle | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Player | typedef Int32 sdword | 1 |
| bReturnRemoteVehicle | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CVehicle * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323b80 | — |
| stmt_0 | StmtNode | call | 0x323b8c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x5efdec, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x323b8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323b8c | (register, 0x4000, 8) = (ram, 0x5efdec, 8)((register, 0x4000, 4), (register, 0x4008, 1)) | (register, 0x4000, 8) | (ram, 0x5efdec, 8), (register, 0x4000, 4), (register, 0x4008, 1) | inferred |
| 1 | 0x323b8c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323b80\n0x323b8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323b80 | 0x323b8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323b80\n0x323b8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323b80 | 0x323b8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Player | typedef Int32 sdword |
| parameter | bReturnRemoteVehicle | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5efdec, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindPlayerVehicle["FindPlayerVehicle"]
    CanVehicleBeDamaged_caller["CanVehicleBeDamaged"]
    CanVehicleBeDamaged_caller --> FindPlayerVehicle
    UpdateTargetEntity_caller["UpdateTargetEntity"]
    UpdateTargetEntity_caller --> FindPlayerVehicle
    UpdateSexAppealStat_caller["UpdateSexAppealStat"]
    UpdateSexAppealStat_caller --> FindPlayerVehicle
    Update_caller["Update"]
    Update_caller --> FindPlayerVehicle
    PreRender_caller["PreRender"]
    PreRender_caller --> FindPlayerVehicle
    FindNearestTargetEntityWithScreenCoors_caller["FindNearestTargetEntityWithScreenCoors"]
    FindNearestTargetEntityWithScreenCoors_caller --> FindPlayerVehicle
    PedCreationDistMultiplier_caller["PedCreationDistMultiplier"]
    PedCreationDistMultiplier_caller --> FindPlayerVehicle
    ReleaseMissionTrains_caller["ReleaseMissionTrains"]
    ReleaseMissionTrains_caller --> FindPlayerVehicle
    ProcessWeapons_caller["ProcessWeapons"]
    ProcessWeapons_caller --> FindPlayerVehicle
    ApplyCollision_caller["ApplyCollision"]
    ApplyCollision_caller --> FindPlayerVehicle
    BuildCacheOfCameraCollision_caller["BuildCacheOfCameraCollision"]
    BuildCacheOfCameraCollision_caller --> FindPlayerVehicle
    FindVehicleOfPlayer_caller["FindVehicleOfPlayer"]
    FindVehicleOfPlayer_caller --> FindPlayerVehicle
    GetLeftAnalogue_caller["GetLeftAnalogue"]
    GetLeftAnalogue_caller --> FindPlayerVehicle
    GetSteeringMode_caller["GetSteeringMode"]
    GetSteeringMode_caller --> FindPlayerVehicle
    RemoveAllTrains_caller["RemoveAllTrains"]
    RemoveAllTrains_caller --> FindPlayerVehicle
    Draw_caller["Draw"]
    Draw_caller --> FindPlayerVehicle
    ScanForPedDanger_caller["ScanForPedDanger"]
    ScanForPedDanger_caller --> FindPlayerVehicle
    ProcessFire_caller["ProcessFire"]
    ProcessFire_caller --> FindPlayerVehicle
    StoreVehicleMods_caller["StoreVehicleMods"]
    StoreVehicleMods_caller --> FindPlayerVehicle
    Update_caller["Update"]
    Update_caller --> FindPlayerVehicle
    Update_caller["Update"]
    Update_caller --> FindPlayerVehicle
    CallOffChaseForAreaSectorListPeds_caller["CallOffChaseForAreaSectorListPeds"]
    CallOffChaseForAreaSectorListPeds_caller --> FindPlayerVehicle
    IsItTimeForNewcam_caller["IsItTimeForNewcam"]
    IsItTimeForNewcam_caller --> FindPlayerVehicle
    RemoveReferencesToPlayer_caller["RemoveReferencesToPlayer"]
    RemoveReferencesToPlayer_caller --> FindPlayerVehicle
    BlowUpCar_caller["BlowUpCar"]
    BlowUpCar_caller --> FindPlayerVehicle
    SetupAirstripBlips_caller["SetupAirstripBlips"]
    SetupAirstripBlips_caller --> FindPlayerVehicle
    Update_caller["Update"]
    Update_caller --> FindPlayerVehicle
    SlowCarDownForOtherCar_caller["SlowCarDownForOtherCar"]
    SlowCarDownForOtherCar_caller --> FindPlayerVehicle
    Update_caller["Update"]
    Update_caller --> FindPlayerVehicle
    UpdateSkip_caller["UpdateSkip"]
    UpdateSkip_caller --> FindPlayerVehicle
    GivePlayerRemoteControlledCar_caller["GivePlayerRemoteControlledCar"]
    GivePlayerRemoteControlledCar_caller --> FindPlayerVehicle
    SteerAICarWithPhysics_OnlyMission_caller["SteerAICarWithPhysics_OnlyMission"]
    SteerAICarWithPhysics_OnlyMission_caller --> FindPlayerVehicle
    GenerateRoadBlockPedsForCar_caller["GenerateRoadBlockPedsForCar"]
    GenerateRoadBlockPedsForCar_caller --> FindPlayerVehicle
    StreamVehiclesAndPeds_Always_caller["StreamVehiclesAndPeds_Always"]
    StreamVehiclesAndPeds_Always_caller --> FindPlayerVehicle
    TakeControl_caller["TakeControl"]
    TakeControl_caller --> FindPlayerVehicle
    FireTruckControl_caller["FireTruckControl"]
    FireTruckControl_caller --> FindPlayerVehicle
    AffectControllerStateOn_ButtonDown_caller["AffectControllerStateOn_ButtonDown"]
    AffectControllerStateOn_ButtonDown_caller --> FindPlayerVehicle
    GetCarGunFired_caller["GetCarGunFired"]
    GetCarGunFired_caller --> FindPlayerVehicle
    WorkOutPolicePresence_caller["WorkOutPolicePresence"]
    WorkOutPolicePresence_caller --> FindPlayerVehicle
    CamControl_caller["CamControl"]
    CamControl_caller --> FindPlayerVehicle
    DoPlaneGenerationAndRemoval_caller["DoPlaneGenerationAndRemoval"]
    DoPlaneGenerationAndRemoval_caller --> FindPlayerVehicle
    LoadIpls_caller["LoadIpls"]
    LoadIpls_caller --> FindPlayerVehicle
    GenerateOneRandomCar_caller["GenerateOneRandomCar"]
    GenerateOneRandomCar_caller --> FindPlayerVehicle
    Update_caller["Update"]
    Update_caller --> FindPlayerVehicle
    KillPedWithCar_caller["KillPedWithCar"]
    KillPedWithCar_caller --> FindPlayerVehicle
    AddToPopulation_caller["AddToPopulation"]
    AddToPopulation_caller --> FindPlayerVehicle
    OpenDoor_caller["OpenDoor"]
    OpenDoor_caller --> FindPlayerVehicle
    Process_FollowPed_SA_caller["Process_FollowPed_SA"]
    Process_FollowPed_SA_caller --> FindPlayerVehicle
    Render_caller["Render"]
    Render_caller --> FindPlayerVehicle
    LookForCarAlarms_caller["LookForCarAlarms"]
    LookForCarAlarms_caller --> FindPlayerVehicle
    Update_caller["Update"]
    Update_caller --> FindPlayerVehicle
    PlayerIsFlyingFast_caller["PlayerIsFlyingFast"]
    PlayerIsFlyingFast_caller --> FindPlayerVehicle
    GetAccelerate_caller["GetAccelerate"]
    GetAccelerate_caller --> FindPlayerVehicle
    CenterCarInGarage_caller["CenterCarInGarage"]
    CenterCarInGarage_caller --> FindPlayerVehicle
    IsTouched_caller["IsTouched"]
    IsTouched_caller --> FindPlayerVehicle
    ProcessGroupBehaviour_caller["ProcessGroupBehaviour"]
    ProcessGroupBehaviour_caller --> FindPlayerVehicle
    VehicleDamage_caller["VehicleDamage"]
    VehicleDamage_caller --> FindPlayerVehicle
    DebugCode_caller["DebugCode"]
    DebugCode_caller --> FindPlayerVehicle
    Buy_caller["Buy"]
    Buy_caller --> FindPlayerVehicle
    StartTransition_caller["StartTransition"]
    StartTransition_caller --> FindPlayerVehicle
    RemoveMissionTrains_caller["RemoveMissionTrains"]
    RemoveMissionTrains_caller --> FindPlayerVehicle
    Process_Fixed_caller["Process_Fixed"]
    Process_Fixed_caller --> FindPlayerVehicle
    Update_caller["Update"]
    Update_caller --> FindPlayerVehicle
    RestoreVehicleMods_caller["RestoreVehicleMods"]
    RestoreVehicleMods_caller --> FindPlayerVehicle
    LoadVehiclePool_caller["LoadVehiclePool"]
    LoadVehiclePool_caller --> FindPlayerVehicle
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> FindPlayerVehicle
    GenerateRoadBlocks_caller["GenerateRoadBlocks"]
    GenerateRoadBlocks_caller --> FindPlayerVehicle
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    FindPlayerVehicle -->|"call"| FindPlayerVehicle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CanVehicleBeDamaged` | `CVehicle` | `0x7a7754` |
| `UpdateTargetEntity` | `CCamera` | `0x5bbec0` |
| `UpdateSexAppealStat` | `CStats` | `0x5fe610` |
| `Update` | `CRope` | `0x5f7d1c` |
| `PreRender` | `CAutomobile` | `0x77a600` |
| `FindNearestTargetEntityWithScreenCoors` | `CWeapon` | `0x8086d0` |
| `PedCreationDistMultiplier` | `CPopulation` | `0x6ccf84` |
| `ReleaseMissionTrains` | `CTrain` | `0x7a3a3c` |
| `ProcessWeapons` | `CVehicle` | `0x7b1dd8` |
| `ApplyCollision` | `CPhysical` | `0x5e583c` |
| `BuildCacheOfCameraCollision` | `CCollision` | `0x4a23d8` |
| `FindVehicleOfPlayer` | `CAEAudioUtility` | `0x56de00` |
| `GetLeftAnalogue` | `CPad` | `0x5dcc08` |
| `GetSteeringMode` | `CPad` | `0x5dc3f4` |
| `RemoveAllTrains` | `CTrain` | `0x7a3960` |
| `Draw` | `CWidgetVitalStats` | `0x489420` |
| `ScanForPedDanger` | `CCarCtrl` | `0x4b237c` |
| `ProcessFire` | `CFire` | `0x5d3ad4` |
| `StoreVehicleMods` | `CShopping` | `0x52fe6c` |
| `Update` | `CWidgetRegionHydraulics` | `0x48426c` |
| `Update` | `CWidgetButtonHydraulics` | `0x4749d0` |
| `CallOffChaseForAreaSectorListPeds` | `CWorld` | `0x611ac8` |
| `IsItTimeForNewcam` | `CCamera` | `0x5b9e60` |
| `RemoveReferencesToPlayer` | `CReferences` | `0x5f3ed0` |
| `BlowUpCar` | `CPlane` | `0x79d5b0` |
| `SetupAirstripBlips` | `CRadar` | `0x624654` |
| `Update` | `CWidgetRegionDriveHybrid` | `0x4807dc` |
| `SlowCarDownForOtherCar` | `CCarCtrl` | `0x4b256c` |
| `Update` | `CPad` | `0x5db63c` |
| `UpdateSkip` | `CGameLogic` | `0x4ce948` |
| `GivePlayerRemoteControlledCar` | `CRemote` | `0x4ec8b4` |
| `SteerAICarWithPhysics_OnlyMission` | `CCarCtrl` | `0x4b67d8` |
| `GenerateRoadBlockPedsForCar` | `CRoadBlocks` | `0x4eeaf0` |
| `StreamVehiclesAndPeds_Always` | `CStreaming` | `0x492cfc` |
| `TakeControl` | `CCamera` | `0x5bf474` |
| `FireTruckControl` | `CAutomobile` | `0x7f05a8` |
| `AffectControllerStateOn_ButtonDown` | `CControllerConfigManager` | `0x5c6720` |
| `GetCarGunFired` | `CPad` | `0x5dc234` |
| `WorkOutPolicePresence` | `CWanted` | `0x60535c` |
| `CamControl` | `CCamera` | `0x5b4c48` |
| `DoPlaneGenerationAndRemoval` | `CPlane` | `0x79c8f4` |
| `LoadIpls` | `CIplStore` | `0x43ca20` |
| `GenerateOneRandomCar` | `CCarCtrl` | `0x4abc94` |
| `Update` | `CPedToPlayerConversations` | `0x4c6c88` |
| `KillPedWithCar` | `CPed` | `0x6a6194` |
| `AddToPopulation` | `CPopulation` | `0x6cbe9c` |
| `OpenDoor` | `CAutomobile` | `0x770b10` |
| `Process_FollowPed_SA` | `CCam` | `0x5a22b8` |
| `Render` | `CPostEffects` | `0x7d72dc` |
| `LookForCarAlarms` | `CTaskComplexWanderCop` | `0x73a75c` |
| `Update` | `CProjectileInfo` | `0x7ff218` |
| `PlayerIsFlyingFast` | `CStreaming` | `0x49b654` |
| `GetAccelerate` | `CPad` | `0x5de358` |
| `CenterCarInGarage` | `CGarage` | `0x4da388` |
| `IsTouched` | `CWidgetRegionDriveHybrid` | `0x480a84` |
| `ProcessGroupBehaviour` | `CPlayerPed` | `0x6c3c70` |
| `VehicleDamage` | `CPlane` | `0x79bea4` |
| `DebugCode` | `CBoat` | `0x78dc38` |
| `Buy` | `CShopping` | `0x52f65c` |
| `StartTransition` | `CCamera` | `0x5b8d0c` |
| `RemoveMissionTrains` | `CTrain` | `0x7a3860` |
| `Process_Fixed` | `CCam` | `0x5a7c58` |
| `Update` | `CPickups` | `0x4e4308` |
| `RestoreVehicleMods` | `CShopping` | `0x52ff64` |
| `LoadVehiclePool` | `CPools` | `0x679d9c` |
| `ProcessControl` | `CAutomobile` | `0x77459c` |
| `GenerateRoadBlocks` | `CRoadBlocks` | `0x4ed464` |
| `AddWheelDust` | `Fx_c` | `0x536168` |
| `DrawRadar` | `CHud` | `0x61cff0` |
| `IsPlayerOutsideGarage` | `CGarage` | `0x4d7a38` |
| `Init` | `CCamera` | `0x65ba30` |
| `DrawAfterFade` | `CHud` | `0x61f9b0` |
| `Update` | `CStuntJumpManager` | `0x5304d0` |
| `TryToStartNewCamMode` | `CCamera` | `0x5bd64c` |
| `DrawRadarMap` | `CRadar` | `0x6239c8` |
| `CallOffChaseForAreaSectorListVehicles` | `CWorld` | `0x611874` |
| `Process_FollowCar_SA` | `CCam` | `0x59fd38` |
| `DealWithWeaponChangeAtEndOfFrenzy` | `CDarkel` | `0x4c87c4` |
| `AddWheelMud` | `Fx_c` | `0x535b20` |
| `DrawEntityBlip` | `CRadar` | `0x6252c0` |
| `Restore` | `CCamera` | `0x5b7f40` |
| `AddWheelGrass` | `Fx_c` | `0x5355d8` |
| `Update` | `CPickup` | `0x4e4ab4` |
| `ScanForCrimes` | `CAutomobile` | `0x779188` |
| `InflictDamage` | `CVehicle` | `0x7a7848` |
| `AddWheelSand` | `Fx_c` | `0x535dcc` |
| `ObjectFireDamage` | `CObject` | `0x63ec34` |
| `AddProjectile` | `CProjectileInfo` | `0x7fe51c` |
| `TakeControlAttachToEntity` | `CCamera` | `0x5bf5e8` |
| `CheckCameraCollisionBuildings` | `CCollision` | `0x4a14c0` |
| `ChooseVehicleColour` | `CVehicleModelInfo` | `0x560500` |
| `GetRightAnalogue` | `CPad` | `0x5dcc8c` |
| `VehicleDamage` | `CAutomobile` | `0x771888` |
| `SetEnterCarVehicleType` | `CWidgetButtonEnterCar` | `0x4757d8` |
| `SkipCanBeActivated` | `CGameLogic` | `0x4cf348` |
| `ComputeDamageResponse` | `CPedDamageResponseCalculator` | `0x543b74` |
| `BlowUpCar` | `CHeli` | `0x796998` |
| `DisplayRadioStationName` | `CAERadioTrackManager` | `0x57f29c` |
| `Update` | `CWidgetRegionLook` | `0x481654` |
| `AddRain` | `CWeather` | `0x7f1d1c` |
| `IsStaticPlayerCarEntirelyInside` | `CGarage` | `0x4d779c` |
| `TakeRemoteControlOfCar` | `CRemote` | `0x4ecbb0` |
| `Process` | `CCamera` | `0x5bab78` |
| `ProcessControl` | `CPlayerPed` | `0x6c2088` |
| `SetPlayerPadJolt` | `CTaskSimpleKillPedWithCar` | `0x71c640` |
| `ProcessSamSiteBehaviour` | `CObject` | `0x63d640` |
| `MakeTyresMuddySectorList` | `CPed` | `0x77e8f4` |
| `HornJustDown` | `CPad` | `0x5dd354` |
| `Draw` | `CWidgetRegionDriveHybrid` | `0x480b60` |
| `ProcessControl` | `CHeli` | `0x793978` |
| `FindPoliceBoatMissionForWantedLevel` | `CCarAI` | `0x4a9978` |
| `ObjectDamage` | `CObject` | `0x63cf40` |
| `UpdateCarAI` | `CCarAI` | `0x4a6dd0` |
| `SlowCarDownForPedsSectorList` | `CCarCtrl` | `0x4b1b9c` |
| `DoTrainGenerationAndRemoval` | `CTrain` | `0x7a3b94` |
| `GetTarget` | `CPad` | `0x5de804` |
| `DrawCrossHairs` | `CHud` | `0x61c694` |
| `Interpolate` | `CColourSet` | `0x6023e8` |
| `ProcessAI` | `CAutomobile` | `0x778274` |
| `GetCamDirectlyBehind` | `CCamera` | `0x59fcb8` |
| `Update` | `CGarage` | `0x4d4288` |
| `DoHeadLightEffect` | `CVehicle` | `0x7b4368` |
| `DrawMap` | `CRadar` | `0x623578` |
| `DrawBlips` | `CRadar` | `0x623ea8` |
| `SteerAICarWithPhysicsTryingToBlockTarget_Stop` | `CCarCtrl` | `0x4b7c7c` |
| `ControlButtonSprint` | `CPlayerPed` | `0x6c86b8` |
| `DoTailLightEffect` | `CVehicle` | `0x7b4db8` |
| `StoreShadowForVehicle` | `CShadows` | `0x7dde2c` |
| `GetAIPlaneToDoDogFightAgainstPlayer` | `CCarCtrl` | `0x4bbac8` |
| `VolumetricCloudsRender` | `CClouds` | `0x7c4974` |
| `PickNextNodeRandomly` | `CCarCtrl` | `0x4ae158` |
| `AimWeaponLeftRight` | `CPad` | `0x5df9a0` |
| `PickNextNodeAccordingStrategy` | `CCarCtrl` | `0x4b1188` |
| `Process_FollowPedWithMouse` | `CCam` | `0x5a1894` |
| `Process_Editor` | `CCam` | `0x5aa410` |
| `FireFixedMachineGuns` | `CVehicle` | `0x808448` |
| `BlowUpCar` | `CAutomobile` | `0x77d3ac` |
| `AddTrace` | `CBulletTraces` | `0x7e612c` |
| `RenderSkyPolys` | `CClouds` | `0x7c37fc` |
| `VehicleDamage` | `CBike` | `0x782288` |
| `AddWheelGravel` | `Fx_c` | `0x53587c` |
| `StoreCarLightShadow` | `CShadows` | `0x7de444` |
| `FireFromCar` | `CWeapon` | `0x8042d4` |
| `ConstructRenderList` | `CRenderer` | `0x5f4a48` |
| `Update` | `CCover` | `0x6d5610` |
| `Update` | `CWanted` | `0x604f00` |
| `RotCamIfInFrontCar` | `CCam` | `0x5b42f8` |
| `ProcessControl` | `CBoat` | `0x78dce8` |
| `LoadShop` | `CShopping` | `0x52eb04` |
| `AddSingleWheelParticles` | `CVehicle` | `0x7aef8c` |
| `GetAIPlaneToAttackPlayer` | `CCarCtrl` | `0x4ba72c` |
| `Update` | `CGangWars` | `0x4d0fa0` |
| `DebugCode` | `CAutomobile` | `0x77d2d8` |
| `RenderExtraPlayerShadows` | `CShadows` | `0x7e2204` |
| `DisableHorn` | `—` | `0x5dd204` |
| `RegisterKill` | `CEventHandler` | `0x55a298` |
| `BlowUpCarsInPath` | `CAutomobile` | `0x77eefc` |
| `BeforeConstructRenderList` | `CMirrors` | `0x7e8b80` |
| `LoadCollision` | `CColStore` | `0x4a5afc` |
| `RestoreWithJumpCut` | `CCamera` | `0x5b94b4` |
| `IsPlayerEntirelyInsideGarage` | `CGarage` | `0x4d8fa4` |
| `Update` | `CPhoneInfo` | `0x4e38b8` |
| `SprintJustDown` | `CPad` | `0x5df1dc` |
| `HealthCheat` | `CCheat` | `0x4c3984` |
| `AimWeaponUpDown` | `CPad` | `0x5dfd78` |
| `WeaveForOtherCar` | `CCarCtrl` | `0x4c0680` |
| `RemoveFallenCars` | `CWorld` | `0x60cb64` |
| `Process` | `CCam` | `0x59eebc` |
| `GetHorn` | `CPad` | `0x5dd29c` |
| `StartFrenzy` | `CDarkel` | `0x4c9824` |
| `AddWheelSpray` | `Fx_c` | `0x535294` |
| `Update` | `CWidgetButtonAutoHydraulics` | `0x475efc` |
| `ProcessCommands2500To2599` | `CRunningScript` | `0x509fa8` |
| `MellowOutChaseSpeed` | `CCarAI` | `0x4a96fc` |
| `Update` | `CSetPiece` | `0x52cddc` |
| `SetupEntityVisibility` | `CRenderer` | `0x5f6490` |
| `GetHandBrake` | `CPad` | `0x5dd534` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerVehicle` | `—` | `0x5efdec` | `0x323b8c` | No | No |  |

## Reference Graph

**Incoming:** 593 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x475894` | CWidgetButtonEnterCar::SetEnterCarVehicleType | CWidgetButtonEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4758a4` | CWidgetButtonEnterCar::SetEnterCarVehicleType | CWidgetButtonEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c06cc` | CCarCtrl::WeaveForOtherCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eca1c` | CRemote::GivePlayerRemoteControlledCar | CRemote | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eca2c` | CRemote::GivePlayerRemoteControlledCar | CRemote | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65bbe0` | CCamera::Init | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65bbf0` | CCamera::Init | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43ca80` | CIplStore::LoadIpls | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4749fc` | CWidgetButtonHydraulics::Update | CWidgetButtonHydraulics | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475f40` | CWidgetButtonAutoHydraulics::Update | CWidgetButtonAutoHydraulics | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480800` | CWidgetRegionDriveHybrid::Update | CWidgetRegionDriveHybrid | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480810` | CWidgetRegionDriveHybrid::Update | CWidgetRegionDriveHybrid | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48083c` | CWidgetRegionDriveHybrid::Update | CWidgetRegionDriveHybrid | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4808bc` | CWidgetRegionDriveHybrid::Update | CWidgetRegionDriveHybrid | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480910` | CWidgetRegionDriveHybrid::Update | CWidgetRegionDriveHybrid | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480928` | CWidgetRegionDriveHybrid::Update | CWidgetRegionDriveHybrid | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48097c` | CWidgetRegionDriveHybrid::Update | CWidgetRegionDriveHybrid | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480aa0` | CWidgetRegionDriveHybrid::IsTouched | CWidgetRegionDriveHybrid | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480b94` | CWidgetRegionDriveHybrid::Draw | CWidgetRegionDriveHybrid | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480ba4` | CWidgetRegionDriveHybrid::Draw | CWidgetRegionDriveHybrid | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481768` | CWidgetRegionLook::Update | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48428c` | CWidgetRegionHydraulics::Update | CWidgetRegionHydraulics | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489508` | CWidgetVitalStats::Draw | CWidgetVitalStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489518` | CWidgetVitalStats::Draw | CWidgetVitalStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489530` | CWidgetVitalStats::Draw | CWidgetVitalStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489b74` | CWidgetVitalStats::Draw | CWidgetVitalStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489b9c` | CWidgetVitalStats::Draw | CWidgetVitalStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x492d10` | CStreaming::StreamVehiclesAndPeds_Always | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b664` | CStreaming::PlayerIsFlyingFast | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a152c` | CCollision::CheckCameraCollisionBuildings | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a25e4` | CCollision::BuildCacheOfCameraCollision | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a5b5c` | CColStore::LoadCollision | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a6e4c` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8800` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8810` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a889c` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a88ac` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a89f8` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8a14` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8f28` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8f38` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8f50` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8f70` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a9418` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a976c` | CCarAI::MellowOutChaseSpeed | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a97e4` | CCarAI::MellowOutChaseSpeed | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a9880` | CCarAI::MellowOutChaseSpeed | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a999c` | CCarAI::FindPoliceBoatMissionForWantedLevel | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4abf00` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ae990` | CCarCtrl::PickNextNodeRandomly | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b1c20` | CCarCtrl::SlowCarDownForPedsSectorList | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b1fac` | CCarCtrl::SlowCarDownForPedsSectorList | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b2880` | CCarCtrl::SlowCarDownForOtherCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b23b8` | CCarCtrl::ScanForPedDanger | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b7d84` | CCarCtrl::SteerAICarWithPhysicsTryingToBlockTarget_Stop | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b7d94` | CCarCtrl::SteerAICarWithPhysicsTryingToBlockTarget_Stop | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b7df8` | CCarCtrl::SteerAICarWithPhysicsTryingToBlockTarget_Stop | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b7e08` | CCarCtrl::SteerAICarWithPhysicsTryingToBlockTarget_Stop | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b7e44` | CCarCtrl::SteerAICarWithPhysicsTryingToBlockTarget_Stop | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba7b8` | CCarCtrl::GetAIPlaneToAttackPlayer | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba7c8` | CCarCtrl::GetAIPlaneToAttackPlayer | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba7e0` | CCarCtrl::GetAIPlaneToAttackPlayer | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba7f8` | CCarCtrl::GetAIPlaneToAttackPlayer | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba810` | CCarCtrl::GetAIPlaneToAttackPlayer | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bbae0` | CCarCtrl::GetAIPlaneToDoDogFightAgainstPlayer | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bbaf0` | CCarCtrl::GetAIPlaneToDoDogFightAgainstPlayer | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c39b8` | CCheat::HealthCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c39c8` | CCheat::HealthCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c39dc` | CCheat::HealthCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c39f0` | CCheat::HealthCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3a08` | CCheat::HealthCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3a18` | CCheat::HealthCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3a44` | CCheat::HealthCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c6ccc` | CPedToPlayerConversations::Update | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c6cdc` | CPedToPlayerConversations::Update | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8954` | CDarkel::DealWithWeaponChangeAtEndOfFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9b00` | CDarkel::StartFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cf39c` | CGameLogic::SkipCanBeActivated | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cf3bc` | CGameLogic::SkipCanBeActivated | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cf3f8` | CGameLogic::SkipCanBeActivated | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cf410` | CGameLogic::SkipCanBeActivated | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cf424` | CGameLogic::SkipCanBeActivated | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cf43c` | CGameLogic::SkipCanBeActivated | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cf454` | CGameLogic::SkipCanBeActivated | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d16b8` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d16c8` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d16e0` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d42f4` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d77b4` | CGarage::IsStaticPlayerCarEntirelyInside | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d77c4` | CGarage::IsStaticPlayerCarEntirelyInside | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d77d8` | CGarage::IsStaticPlayerCarEntirelyInside | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d780c` | CGarage::IsStaticPlayerCarEntirelyInside | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d7a58` | CGarage::IsPlayerOutsideGarage | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d7a68` | CGarage::IsPlayerOutsideGarage | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d8fbc` | CGarage::IsPlayerEntirelyInsideGarage | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d8fcc` | CGarage::IsPlayerEntirelyInsideGarage | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4da3ac` | CGarage::CenterCarInGarage | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e39fc` | CPhoneInfo::Update | CPhoneInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e3a0c` | CPhoneInfo::Update | CPhoneInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e3a30` | CPhoneInfo::Update | CPhoneInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e45c0` | CPickups::Update | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e462c` | CPickups::Update | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ecc64` | CRemote::TakeRemoteControlOfCar | CRemote | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ecc74` | CRemote::TakeRemoteControlOfCar | CRemote | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed4bc` | CRoadBlocks::GenerateRoadBlocks | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eeb94` | CRoadBlocks::GenerateRoadBlockPedsForCar | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eeba4` | CRoadBlocks::GenerateRoadBlockPedsForCar | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52ecd0` | CShopping::LoadShop | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52fe84` | CShopping::StoreVehicleMods | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52ff80` | CShopping::RestoreVehicleMods | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530970` | CStuntJumpManager::Update | CStuntJumpManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530980` | CStuntJumpManager::Update | CStuntJumpManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5352e0` | Fx_c::AddWheelSpray | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x535640` | Fx_c::AddWheelGrass | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5358e4` | Fx_c::AddWheelGravel | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x535b88` | Fx_c::AddWheelMud | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x535e14` | Fx_c::AddWheelSand | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5361b0` | Fx_c::AddWheelDust | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x543cac` | CPedDamageResponseCalculator::ComputeDamageResponse | CPedDamageResponseCalculator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a368` | CEventHandler::RegisterKill | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5605f0` | CVehicleModelInfo::ChooseVehicleColour | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56de1c` | CAEAudioUtility::FindVehicleOfPlayer | CAEAudioUtility | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57f314` | CAERadioTrackManager::DisplayRadioStationName | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57f324` | CAERadioTrackManager::DisplayRadioStationName | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57f33c` | CAERadioTrackManager::DisplayRadioStationName | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f20c` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59fcdc` | CCamera::GetCamDirectlyBehind | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a02e0` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0c4c` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0e94` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1258` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1918` | CCam::Process_FollowPedWithMouse | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1928` | CCam::Process_FollowPedWithMouse | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1c48` | CCam::Process_FollowPedWithMouse | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a2660` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7e84` | CCam::Process_Fixed | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4510` | CCam::RotCamIfInFrontCar | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4564` | CCam::RotCamIfInFrontCar | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b46bc` | CCam::RotCamIfInFrontCar | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aa6b0` | CCam::Process_Editor | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aa6c0` | CCam::Process_Editor | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b50b8` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b50c8` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b7f84` | CCamera::Restore | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b7fb0` | CCamera::Restore | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b9510` | CCamera::RestoreWithJumpCut | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b953c` | CCamera::RestoreWithJumpCut | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf4fc` | CCamera::TakeControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf50c` | CCamera::TakeControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bba6c` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bba7c` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bbf60` | CCamera::UpdateTargetEntity | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bbfc4` | CCamera::UpdateTargetEntity | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bc094` | CCamera::UpdateTargetEntity | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf688` | CCamera::TakeControlAttachToEntity | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf698` | CCamera::TakeControlAttachToEntity | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6790` | CControllerConfigManager::AffectControllerStateOn_ButtonDown | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3d80` | CFire::ProcessFire | CFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5db890` | CPad::Update | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5db8a0` | CPad::Update | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5db8b8` | CPad::Update | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5db8d8` | CPad::Update | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5db904` | CPad::Update | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dba54` | CPad::Update | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dbcc8` | CPad::Update | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dbcd8` | CPad::Update | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dbd90` | CPad::Update | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dbda0` | CPad::Update | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dc268` | CPad::GetCarGunFired | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dc278` | CPad::GetCarGunFired | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dc290` | CPad::GetCarGunFired | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dc340` | CPad::GetCarGunFired | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dc350` | CPad::GetCarGunFired | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dc428` | CPad::GetSteeringMode | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dc438` | CPad::GetSteeringMode | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dc454` | CPad::GetSteeringMode | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dc488` | CPad::GetSteeringMode | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dc498` | CPad::GetSteeringMode | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dc4b4` | CPad::GetSteeringMode | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dcc2c` | CPad::GetLeftAnalogue | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dccac` | CPad::GetRightAnalogue | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dccbc` | CPad::GetRightAnalogue | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dccd8` | CPad::GetRightAnalogue | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd218` | DisableHorn | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd2d0` | CPad::GetHorn | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd388` | CPad::HornJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd574` | CPad::GetHandBrake | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd58c` | CPad::GetHandBrake | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd5a0` | CPad::GetHandBrake | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd5bc` | CPad::GetHandBrake | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd5ec` | CPad::GetHandBrake | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd618` | CPad::GetHandBrake | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd660` | CPad::GetHandBrake | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd6c8` | CPad::GetHandBrake | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd6fc` | CPad::GetHandBrake | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de3fc` | CPad::GetAccelerate | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de40c` | CPad::GetAccelerate | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de82c` | CPad::GetTarget | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de83c` | CPad::GetTarget | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de85c` | CPad::GetTarget | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de880` | CPad::GetTarget | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df200` | CPad::SprintJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df9f0` | CPad::AimWeaponLeftRight | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dfa20` | CPad::AimWeaponLeftRight | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dfdb4` | CPad::AimWeaponUpDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dfde4` | CPad::AimWeaponUpDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e68f4` | CPhysical::ApplyCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6930` | CPhysical::ApplyCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f3ee8` | CReferences::RemoveReferencesToPlayer | CReferences | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f3ef8` | CReferences::RemoveReferencesToPlayer | CReferences | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f4b60` | CRenderer::ConstructRenderList | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f65a0` | CRenderer::SetupEntityVisibility | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f65e0` | CRenderer::SetupEntityVisibility | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f65f8` | CRenderer::SetupEntityVisibility | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f80c0` | CRope::Update | CRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f80d0` | CRope::Update | CRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fe644` | CStats::UpdateSexAppealStat | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fe654` | CStats::UpdateSexAppealStat | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60279c` | CColourSet::Interpolate | CColourSet | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6027ac` | CColourSet::Interpolate | CColourSet | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6027d4` | CColourSet::Interpolate | CColourSet | UNCONDITIONAL_CALL | Yes | Yes |
| `0x605020` | CWanted::Update | CWanted | UNCONDITIONAL_CALL | Yes | Yes |
| `0x605030` | CWanted::Update | CWanted | UNCONDITIONAL_CALL | Yes | Yes |
| `0x605048` | CWanted::Update | CWanted | UNCONDITIONAL_CALL | Yes | Yes |
| `0x605060` | CWanted::Update | CWanted | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6054c0` | CWanted::WorkOutPolicePresence | CWanted | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60cc34` | CWorld::RemoveFallenCars | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x611924` | CWorld::CallOffChaseForAreaSectorListVehicles | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x611c00` | CWorld::CallOffChaseForAreaSectorListPeds | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61c810` | CHud::DrawCrossHairs | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61c820` | CHud::DrawCrossHairs | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61c838` | CHud::DrawCrossHairs | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d090` | CHud::DrawRadar | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61fa20` | CHud::DrawAfterFade | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61fa30` | CHud::DrawAfterFade | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61fa48` | CHud::DrawAfterFade | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623590` | CRadar::DrawMap | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6235e8` | CRadar::DrawMap | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6235f8` | CRadar::DrawMap | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623610` | CRadar::DrawMap | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6236b0` | CRadar::DrawMap | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623bdc` | CRadar::DrawRadarMap | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623bec` | CRadar::DrawRadarMap | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623c04` | CRadar::DrawRadarMap | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623c50` | CRadar::DrawRadarMap | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623c68` | CRadar::DrawRadarMap | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x624468` | CRadar::DrawBlips | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x624478` | CRadar::DrawBlips | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x624490` | CRadar::DrawBlips | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x624678` | CRadar::SetupAirstripBlips | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x624688` | CRadar::SetupAirstripBlips | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6246a0` | CRadar::SetupAirstripBlips | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x624794` | CRadar::SetupAirstripBlips | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6247c0` | CRadar::SetupAirstripBlips | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6247ec` | CRadar::SetupAirstripBlips | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x624818` | CRadar::SetupAirstripBlips | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x625b2c` | CRadar::DrawEntityBlip | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63d000` | CObject::ObjectDamage | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63d6c4` | CObject::ProcessSamSiteBehaviour | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63d6d4` | CObject::ProcessSamSiteBehaviour | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63d6ec` | CObject::ProcessSamSiteBehaviour | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63d72c` | CObject::ProcessSamSiteBehaviour | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63ecb8` | CObject::ObjectFireDamage | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67a1d4` | CPools::LoadVehiclePool | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67a1e4` | CPools::LoadVehiclePool | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a63dc` | CPed::KillPedWithCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c212c` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c213c` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c2d3c` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c3ce4` | CPlayerPed::ProcessGroupBehaviour | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c3d70` | CPlayerPed::ProcessGroupBehaviour | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c3ec0` | CPlayerPed::ProcessGroupBehaviour | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c8818` | CPlayerPed::ControlButtonSprint | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cbf58` | CPopulation::AddToPopulation | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cbf68` | CPopulation::AddToPopulation | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cbf7c` | CPopulation::AddToPopulation | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ccf9c` | CPopulation::PedCreationDistMultiplier | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ccfac` | CPopulation::PedCreationDistMultiplier | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ccfbc` | CPopulation::PedCreationDistMultiplier | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ccfcc` | CPopulation::PedCreationDistMultiplier | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ccfdc` | CPopulation::PedCreationDistMultiplier | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d5a10` | CCover::Update | CCover | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71c658` | CTaskSimpleKillPedWithCar::SetPlayerPadJolt | CTaskSimpleKillPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a774` | CTaskComplexWanderCop::LookForCarAlarms | CTaskComplexWanderCop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a784` | CTaskComplexWanderCop::LookForCarAlarms | CTaskComplexWanderCop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a7a4` | CTaskComplexWanderCop::LookForCarAlarms | CTaskComplexWanderCop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a7d4` | CTaskComplexWanderCop::LookForCarAlarms | CTaskComplexWanderCop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x770c9c` | CAutomobile::OpenDoor | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7719bc` | CAutomobile::VehicleDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x771b84` | CAutomobile::VehicleDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x771be4` | CAutomobile::VehicleDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x771bf4` | CAutomobile::VehicleDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x771c30` | CAutomobile::VehicleDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x771c5c` | CAutomobile::VehicleDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7724c4` | CAutomobile::VehicleDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x772570` | CAutomobile::VehicleDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7725e0` | CAutomobile::VehicleDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77262c` | CAutomobile::VehicleDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x772670` | CAutomobile::VehicleDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7726b8` | CAutomobile::VehicleDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774d24` | CAutomobile::ProcessControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77528c` | CAutomobile::ProcessControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7756d4` | CAutomobile::ProcessControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7759ec` | CAutomobile::ProcessControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7782d8` | CAutomobile::ProcessAI | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7782e8` | CAutomobile::ProcessAI | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7791a0` | CAutomobile::ScanForCrimes | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7791b0` | CAutomobile::ScanForCrimes | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7791d0` | CAutomobile::ScanForCrimes | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x779200` | CAutomobile::ScanForCrimes | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77b29c` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d300` | CAutomobile::DebugCode | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d400` | CAutomobile::BlowUpCar | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77ec6c` | CPed::MakeTyresMuddySectorList | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77ee34` | CPed::MakeTyresMuddySectorList | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77ef84` | CAutomobile::BlowUpCarsInPath | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7823bc` | CBike::VehicleDamage | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7823d0` | CBike::VehicleDamage | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78240c` | CBike::VehicleDamage | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782438` | CBike::VehicleDamage | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7824cc` | CBike::VehicleDamage | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782518` | CBike::VehicleDamage | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782564` | CBike::VehicleDamage | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78dc50` | CBoat::DebugCode | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78dde4` | CBoat::ProcessControl | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78e104` | CBoat::ProcessControl | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x793c0c` | CHeli::ProcessControl | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x793c1c` | CHeli::ProcessControl | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x793c34` | CHeli::ProcessControl | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796a00` | CHeli::BlowUpCar | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79bf98` | CPlane::VehicleDamage | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79c018` | CPlane::VehicleDamage | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79c0b8` | CPlane::VehicleDamage | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79cb14` | CPlane::DoPlaneGenerationAndRemoval | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79cb24` | CPlane::DoPlaneGenerationAndRemoval | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79cb3c` | CPlane::DoPlaneGenerationAndRemoval | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79cb54` | CPlane::DoPlaneGenerationAndRemoval | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79cb6c` | CPlane::DoPlaneGenerationAndRemoval | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79d2bc` | CPlane::DoPlaneGenerationAndRemoval | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79d2cc` | CPlane::DoPlaneGenerationAndRemoval | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79d2e4` | CPlane::DoPlaneGenerationAndRemoval | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79d44c` | CPlane::DoPlaneGenerationAndRemoval | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79d45c` | CPlane::DoPlaneGenerationAndRemoval | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79d474` | CPlane::DoPlaneGenerationAndRemoval | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79d610` | CPlane::BlowUpCar | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a38c8` | CTrain::RemoveMissionTrains | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a39cc` | CTrain::RemoveAllTrains | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a39f0` | CTrain::RemoveAllTrains | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a3ab0` | CTrain::ReleaseMissionTrains | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a3e5c` | CTrain::DoTrainGenerationAndRemoval | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a77a8` | CVehicle::CanVehicleBeDamaged | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a791c` | CVehicle::InflictDamage | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aefec` | CVehicle::AddSingleWheelParticles | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b1e04` | CVehicle::ProcessWeapons | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4518` | CVehicle::DoHeadLightEffect | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4f68` | CVehicle::DoTailLightEffect | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c3cf0` | CClouds::RenderSkyPolys | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c3d00` | CClouds::RenderSkyPolys | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c3d44` | CClouds::RenderSkyPolys | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c4b70` | CClouds::VolumetricCloudsRender | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d7854` | CPostEffects::Render | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7de274` | CShadows::StoreShadowForVehicle | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7de4e8` | CShadows::StoreCarLightShadow | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2248` | CShadows::RenderExtraPlayerShadows | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e23d8` | CShadows::RenderExtraPlayerShadows | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e6174` | CBulletTraces::AddTrace | CBulletTraces | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e6184` | CBulletTraces::AddTrace | CBulletTraces | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e61d8` | CBulletTraces::AddTrace | CBulletTraces | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e61e8` | CBulletTraces::AddTrace | CBulletTraces | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e8bcc` | CMirrors::BeforeConstructRenderList | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f05dc` | CAutomobile::FireTruckControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f1de8` | CWeather::AddRain | CWeather | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fee7c` | CProjectileInfo::AddProjectile | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804334` | CWeapon::FireFromCar | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80864c` | CVehicle::FireFixedMachineGuns | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x808964` | CWeapon::FindNearestTargetEntityWithScreenCoors | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c6d48` | CPedToPlayerConversations::Update | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cea8c` | CGameLogic::UpdateSkip | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cea9c` | CGameLogic::UpdateSkip | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ceab4` | CGameLogic::UpdateSkip | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cead8` | CGameLogic::UpdateSkip | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cebb0` | CGameLogic::UpdateSkip | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cebc0` | CGameLogic::UpdateSkip | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cebe4` | CGameLogic::UpdateSkip | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cebf4` | CGameLogic::UpdateSkip | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cec04` | CGameLogic::UpdateSkip | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cec38` | CGameLogic::UpdateSkip | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52cf08` | CSetPiece::Update | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d0dc` | CSetPiece::Update | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d174` | CSetPiece::Update | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d20c` | CSetPiece::Update | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d380` | CSetPiece::Update | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d610` | CSetPiece::Update | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d81c` | CSetPiece::Update | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8124` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8134` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8160` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a81b8` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a81c8` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8320` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8330` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8348` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8224` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8234` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a836c` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a837c` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8394` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7720` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a78b0` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7aac` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8290` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a82a0` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8424` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8434` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7f2c` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b8e80` | CCamera::StartTransition | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b8e90` | CCamera::StartTransition | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b8ea4` | CCamera::StartTransition | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e5fb0` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b9f88` | CCamera::IsItTimeForNewcam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba038` | CCamera::IsItTimeForNewcam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba048` | CCamera::IsItTimeForNewcam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba10c` | CCamera::IsItTimeForNewcam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba11c` | CCamera::IsItTimeForNewcam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba2e4` | CCamera::IsItTimeForNewcam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba2f4` | CCamera::IsItTimeForNewcam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba3d0` | CCamera::IsItTimeForNewcam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba3f8` | CCamera::IsItTimeForNewcam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba408` | CCamera::IsItTimeForNewcam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba4b8` | CCamera::IsItTimeForNewcam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba564` | CCamera::IsItTimeForNewcam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba60c` | CCamera::IsItTimeForNewcam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd6bc` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd6f8` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd73c` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd780` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd850` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd860` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd990` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd9a0` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdda8` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bddb8` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bddc8` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bde68` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdf2c` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdf40` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdf6c` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdf88` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be020` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be040` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be050` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bea68` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5beb18` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5beb2c` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5beb58` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5beb74` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be084` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be108` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be1d4` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5becb4` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5becc4` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be2d8` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bedb8` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bedc8` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be3f0` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be400` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be81c` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be82c` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be438` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be448` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be920` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be930` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50bc20` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50bc70` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7de140` | CShadows::StoreShadowForVehicle | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6254cc` | CRadar::DrawEntityBlip | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x625500` | CRadar::DrawEntityBlip | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x625534` | CRadar::DrawEntityBlip | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x625568` | CRadar::DrawEntityBlip | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b1268` | CCarCtrl::PickNextNodeAccordingStrategy | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ff898` | CProjectileInfo::Update | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ff9d8` | CProjectileInfo::Update | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ffa70` | CProjectileInfo::Update | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ffca8` | CProjectileInfo::Update | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4cdc` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4cec` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4ea4` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4eb4` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4e00` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4e78` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4e88` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5550` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d558c` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d55c8` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5604` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5660` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d569c` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d56d8` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5714` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5778` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | FindPlayerVehicle | — | DATA | Yes | Yes |
