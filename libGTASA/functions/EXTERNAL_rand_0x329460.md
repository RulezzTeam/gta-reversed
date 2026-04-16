# Function: `rand`

> **Qualified Name:** `<EXTERNAL>::rand`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329460` |
| **Signature** | `int rand(void)` |
| **Return Type** | `int` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329460` .. `0x32946f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329460
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: int rand(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0xe3e5c0 | <EXTERNAL>
 * TYPE: int | int
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int rand(void)

{
  int iVar1;
  
  iVar1 = rand();
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32946c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0xe3e5c0, 8)` | Direct function call |
| 1 | `0x32946c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329460 | — |
| stmt_0 | StmtNode | call | 0x32946c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0xe3e5c0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32946c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32946c | (register, 0x4000, 4) = (ram, 0xe3e5c0, 8)() | (register, 0x4000, 4) | (ram, 0xe3e5c0, 8) | inferred |
| 1 | 0x32946c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329460\n0x32946c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329460 | 0x32946c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329460\n0x32946f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329460 | 0x32946f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e5c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    rand["rand"]
    ComputeTargetPoint_caller["ComputeTargetPoint"]
    ComputeTargetPoint_caller --> rand
    PutResource_caller["PutResource"]
    PutResource_caller --> rand
    CreatePoliceChase_caller["CreatePoliceChase"]
    CreatePoliceChase_caller --> rand
    GeneratePedCreationCoors_Interior_caller["GeneratePedCreationCoors_Interior"]
    GeneratePedCreationCoors_Interior_caller --> rand
    Kitchen_FurnishEdges_caller["Kitchen_FurnishEdges"]
    Kitchen_FurnishEdges_caller --> rand
    SteerAIHeliToKeepEntityInView_caller["SteerAIHeliToKeepEntityInView"]
    SteerAIHeliToKeepEntityInView_caller --> rand
    ManageAnim_caller["ManageAnim"]
    ManageAnim_caller --> rand
    CalculateTimeTillNextAttack_caller["CalculateTimeTillNextAttack"]
    CalculateTimeTillNextAttack_caller --> rand
    GetRandomPointInRange_caller["GetRandomPointInRange"]
    GetRandomPointInRange_caller --> rand
    ApplyCollision_caller["ApplyCollision"]
    ApplyCollision_caller --> rand
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> rand
    AddGunshell_caller["AddGunshell"]
    AddGunshell_caller --> rand
    RemoveRandomPassenger_caller["RemoveRandomPassenger"]
    RemoveRandomPassenger_caller --> rand
    ComputeCrapRoute_caller["ComputeCrapRoute"]
    ComputeCrapRoute_caller --> rand
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> rand
    AllocateDefaultTasks_caller["AllocateDefaultTasks"]
    AllocateDefaultTasks_caller --> rand
    RenderWater_caller["RenderWater"]
    RenderWater_caller --> rand
    Office_PlaceEdgeDesks_caller["Office_PlaceEdgeDesks"]
    Office_PlaceEdgeDesks_caller --> rand
    CVehicle_caller["CVehicle"]
    CVehicle_caller --> rand
    ComputeFleePedResponse_caller["ComputeFleePedResponse"]
    ComputeFleePedResponse_caller --> rand
    GeneratePedsAtAttractors_caller["GeneratePedsAtAttractors"]
    GeneratePedsAtAttractors_caller --> rand
    PlaceMallPedsAsStationaryGroup_caller["PlaceMallPedsAsStationaryGroup"]
    PlaceMallPedsAsStationaryGroup_caller --> rand
    RenderRainStreaks_caller["RenderRainStreaks"]
    RenderRainStreaks_caller --> rand
    ScanForStuff_caller["ScanForStuff"]
    ScanForStuff_caller --> rand
    BlowUpCar_caller["BlowUpCar"]
    BlowUpCar_caller --> rand
    CreateDefendingGroup_caller["CreateDefendingGroup"]
    CreateDefendingGroup_caller --> rand
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> rand
    AddParticle_caller["AddParticle"]
    AddParticle_caller --> rand
    PickNextNodeToFollowPath_caller["PickNextNodeToFollowPath"]
    PickNextNodeToFollowPath_caller --> rand
    GenerateRoadBlockPedsForCar_caller["GenerateRoadBlockPedsForCar"]
    GenerateRoadBlockPedsForCar_caller --> rand
    RestartTask_caller["RestartTask"]
    RestartTask_caller --> rand
    VolumetricClouds_Create_caller["VolumetricClouds_Create"]
    VolumetricClouds_Create_caller --> rand
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> rand
    ProcessControlInputs_caller["ProcessControlInputs"]
    ProcessControlInputs_caller --> rand
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> rand
    AddPickups_caller["AddPickups"]
    AddPickups_caller --> rand
    Init_caller["Init"]
    Init_caller --> rand
    ComputeGreetResponse_caller["ComputeGreetResponse"]
    ComputeGreetResponse_caller --> rand
    ComputeBodyPartToRemove_caller["ComputeBodyPartToRemove"]
    ComputeBodyPartToRemove_caller --> rand
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> rand
    AddPed_caller["AddPed"]
    AddPed_caller --> rand
    DamageCarBonnet_caller["DamageCarBonnet"]
    DamageCarBonnet_caller --> rand
    HeatHazeFXInit_caller["HeatHazeFXInit"]
    HeatHazeFXInit_caller --> rand
    Clone_caller["Clone"]
    Clone_caller --> rand
    ProcessArmBopping_caller["ProcessArmBopping"]
    ProcessArmBopping_caller --> rand
    FreeUpParticle_caller["FreeUpParticle"]
    FreeUpParticle_caller --> rand
    StreamCopModels_caller["StreamCopModels"]
    StreamCopModels_caller --> rand
    Clone_caller["Clone"]
    Clone_caller --> rand
    CTaskComplexFacial_caller["CTaskComplexFacial"]
    CTaskComplexFacial_caller --> rand
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> rand
    ApplySoftCollision_caller["ApplySoftCollision"]
    ApplySoftCollision_caller --> rand
    GetInfoForPedToUse_caller["GetInfoForPedToUse"]
    GetInfoForPedToUse_caller --> rand
    ProcessBikeWheel_caller["ProcessBikeWheel"]
    ProcessBikeWheel_caller --> rand
    Clone_caller["Clone"]
    Clone_caller --> rand
    CreateSomeMoney_caller["CreateSomeMoney"]
    CreateSomeMoney_caller --> rand
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> rand
    Lounge_AddTV_caller["Lounge_AddTV"]
    Lounge_AddTV_caller --> rand
    GetDefaultCabDriverModel_caller["GetDefaultCabDriverModel"]
    GetDefaultCabDriverModel_caller --> rand
    InflictDamage_caller["InflictDamage"]
    InflictDamage_caller --> rand
    PlayCarHorn_caller["PlayCarHorn"]
    PlayCarHorn_caller --> rand
    HeatHazeFX_caller["HeatHazeFX"]
    HeatHazeFX_caller --> rand
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> rand
    DoPickUpEffects_caller["DoPickUpEffects"]
    DoPickUpEffects_caller --> rand
    CreateRoadBlockBetween2Points_caller["CreateRoadBlockBetween2Points"]
    CreateRoadBlockBetween2Points_caller --> rand
    GetRandomWaterCreatureId_caller["GetRandomWaterCreatureId"]
    GetRandomWaterCreatureId_caller --> rand
    GetRandom2dEffect_caller["GetRandom2dEffect"]
    GetRandom2dEffect_caller --> rand
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> rand
    rand_callee["rand"]
    rand -->|"call"| rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeTargetPoint` | `CTaskComplexFleePoint` | `0x7254ac` |
| `PutResource` | `ES2ResourceContainer` | `0x36515c` |
| `CreatePoliceChase` | `CCarCtrl` | `0x4aefb4` |
| `GeneratePedCreationCoors_Interior` | `CPathFind` | `0x4dd5f0` |
| `Kitchen_FurnishEdges` | `Interior_c` | `0x632014` |
| `SteerAIHeliToKeepEntityInView` | `CCarCtrl` | `0x4bb63c` |
| `ManageAnim` | `CTaskSimpleGangDriveBy` | `0x6e8054` |
| `CalculateTimeTillNextAttack` | `CGangWars` | `0x4d096c` |
| `GetRandomPointInRange` | `CRange2D` | `0x5f3968` |
| `ApplyCollision` | `CPhysical` | `0x5e583c` |
| `StartAnim` | `CTaskSimplePlayHandSignalAnim` | `0x6d860c` |
| `AddGunshell` | `CWeapon` | `0x80572c` |
| `RemoveRandomPassenger` | `CTrain` | `0x7a208c` |
| `ComputeCrapRoute` | `CTaskComplexWalkRoundBuildingAttempt` | `0x71eb58` |
| `CreateNextSubTask` | `CTaskComplexGangFollower` | `0x729e04` |
| `AllocateDefaultTasks` | `CPedGroupDefaultTaskAllocatorFollowAnyMeans` | `0x6abc80` |
| `RenderWater` | `CWaterLevel` | `0x7bbca4` |
| `Office_PlaceEdgeDesks` | `Interior_c` | `0x635504` |
| `CVehicle` | `CVehicle` | `0x7a509c` |
| `ComputeFleePedResponse` | `CGroupEventHandler` | `0x6b0978` |
| `GeneratePedsAtAttractors` | `CPopulation` | `0x6cd028` |
| `PlaceMallPedsAsStationaryGroup` | `CPopulation` | `0x6d078c` |
| `RenderRainStreaks` | `CWeather` | `0x7f2808` |
| `ScanForStuff` | `CTaskComplexWanderCriminal` | `0x73aaa4` |
| `BlowUpCar` | `CPlane` | `0x79d5b0` |
| `CreateDefendingGroup` | `CGangWars` | `0x4d3078` |
| `ProcessPed` | `CTaskSimpleBikeJacked` | `0x7149a8` |
| `AddParticle` | `FxSystem_c` | `0x53f3c0` |
| `PickNextNodeToFollowPath` | `CCarCtrl` | `0x4b41e0` |
| `GenerateRoadBlockPedsForCar` | `CRoadBlocks` | `0x4eeaf0` |
| `RestartTask` | `CTaskSimpleDuck` | `0x760d20` |
| `VolumetricClouds_Create` | `CClouds` | `0x7c45ac` |
| `CreateSubTask` | `CTaskComplexFleeAnyMeans` | `0x7275c8` |
| `ProcessControlInputs` | `CAutomobile` | `0x77ccfc` |
| `CreateNextSubTask` | `CTaskComplexObserveTrafficLights` | `0x6f26bc` |
| `AddPickups` | `Interior_c` | `0x62c2cc` |
| `Init` | `CCarCtrl` | `0x4aaafc` |
| `ComputeGreetResponse` | `CGroupEventHandler` | `0x6b125c` |
| `ComputeBodyPartToRemove` | `CEventDamage` | `0x545384` |
| `CreateNextSubTask` | `CTaskComplexGangLeader` | `0x7286f8` |
| `AddPed` | `CPopulation` | `0x6ceb40` |
| `DamageCarBonnet` | `CTaskSimpleKillPedWithCar` | `0x71cc20` |
| `HeatHazeFXInit` | `CPostEffects` | `0x7d6bc8` |
| `Clone` | `CTaskComplexFacial` | `0x761a54` |
| `ProcessArmBopping` | `CTaskSimpleCarDrive` | `0x70621c` |
| `FreeUpParticle` | `FxManager_c` | `0x53e8c8` |
| `StreamCopModels` | `CStreaming` | `0x497368` |
| `Clone` | `CTaskSimpleChoking` | `0x6ee5f0` |
| `CTaskComplexFacial` | `CTaskComplexFacial` | `0x75e12c` |
| `CreateFirstSubTask` | `CTaskComplexFleePoint` | `0x725224` |
| `ApplySoftCollision` | `CPhysical` | `0x5e7a5c` |
| `GetInfoForPedToUse` | `CTaskInteriorBeInOffice` | `0x740ec4` |
| `ProcessBikeWheel` | `CVehicle` | `0x7a6fa4` |
| `Clone` | `CTaskInteriorBeInShop` | `0x741160` |
| `CreateSomeMoney` | `CPickups` | `0x4e8aa8` |
| `CreateSubTask` | `CTaskComplexReactToGunAimedAt` | `0x765adc` |
| `Lounge_AddTV` | `Interior_c` | `0x6333e4` |
| `GetDefaultCabDriverModel` | `CStreaming` | `0x499874` |
| `InflictDamage` | `CVehicle` | `0x7a7848` |
| `PlayCarHorn` | `CBike` | `0x788110` |
| `HeatHazeFX` | `CPostEffects` | `0x7d9284` |
| `CreateNextSubTask` | `CTaskComplexCopInCar` | `0x75d068` |
| `DoPickUpEffects` | `CPickups` | `0x4e75f4` |
| `CreateRoadBlockBetween2Points` | `CRoadBlocks` | `0x4edde4` |
| `GetRandomWaterCreatureId` | `WaterCreatureManager_c` | `0x7b8480` |
| `GetRandom2dEffect` | `CEntity` | `0x5cedf8` |
| `ProcessControl` | `CObject` | `0x63c790` |
| `PickPedMIToStreamInForCurrentZone` | `CPopCycle` | `0x6cae78` |
| `ProcessArrestCamOne` | `CCam` | `0x5ab160` |
| `PlayFootSteps` | `CPed` | `0x699078` |
| `AddFollower` | `CPedGroupMembership` | `0x6ab6a8` |
| `ProcessImpact` | `CDoor` | `0x791578` |
| `Process_DW_BirdyCam` | `CCam` | `0x5ad3cc` |
| `ComputePedCollisionWithPlayerResponse` | `CEventHandler` | `0x552adc` |
| `CreateSubTask` | `CTaskComplexLeaveCarAsPassengerWait` | `0x701e9c` |
| `ProcessControl` | `CTrain` | `0x7a0a20` |
| `ComputeShotFiredWhizzedByResponse` | `CEventHandler` | `0x5597e4` |
| `UpdateCarAI` | `CCarAI` | `0x4a6dd0` |
| `GenerateCarCreationCoors2` | `CCarCtrl` | `0x4aafcc` |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x56dbd0` |
| `AddWood` | `Fx_c` | `0x534334` |
| `AllocateTasks` | `CTaskAllocatorKillThreatsDriveby` | `0x76a8c8` |
| `Update` | `CExplosion` | `0x7fdc88` |
| `Play` | `FxSystem_c` | `0x53f08c` |
| `ProcessPed` | `CTaskSimpleGunControl` | `0x6e0474` |
| `ProcessPed` | `CTaskSimpleChoking` | `0x6e2248` |
| `ProcessCarOnFireAndExplode` | `CAutomobile` | `0x7711c0` |
| `Process_DW_PlaneCam2` | `CCam` | `0x5ae7cc` |
| `CreateFirstSubTask` | `CTaskComplexSunbathe` | `0x6f3a64` |
| `ControlSubTask` | `CTaskComplexProstituteSolicit` | `0x730424` |
| `SetRandomDamage` | `CAutomobile` | `0x7736bc` |
| `StartDefensiveGangWar` | `CGangWars` | `0x4d056c` |
| `CreateNextSubTask` | `CTaskComplexUseAttractor` | `0x6f4398` |
| `ProcessControl` | `CBoat` | `0x78dce8` |
| `WasGlassHitByBullet` | `CGlass` | `0x7d188c` |
| `PositionAttachedEntity` | `CPhysical` | `0x5ea028` |
| `ProcessCommands1400To1499` | `CRunningScript` | `0x51f598` |
| `PickRandomPassenger` | `CVehicle` | `0x7ae0fc` |
| `Update` | `CPhoneInfo` | `0x4e38b8` |
| `GetValue` | `FxInfoGroundCollide_c` | `0x53b5ac` |
| `LookAtInterestingEntities` | `CPedIntelligence` | `0x6bd914` |
| `FUN_007ac004` | `—` | `0x7ac004` |
| `AddWheelSpray` | `Fx_c` | `0x535294` |
| `ProcessEffects` | `CTaskSimpleSwim` | `0x75816c` |
| `FindPlaneCreationCoors` | `CPlane` | `0x79c41c` |
| `ScanForStuff` | `CTaskInteriorBeInShop` | `0x7411e8` |
| `GetRandomBGCoords` | `MobileMenu` | `0x455d38` |
| `ChooseAttackAI` | `CTaskSimpleFight` | `0x6db154` |
| `MakeDecision` | `CDecisionSimple` | `0x6b9c7c` |
| `GetValue` | `FxInfoJitter_c` | `0x53b964` |
| `PlayAndKill` | `FxSystem_c` | `0x53f1f8` |
| `FlushTriPlantBuffer` | `CGrassRenderer` | `0x48ed4c` |
| `PlaceRandomGroup` | `CPedGroupPlacer` | `0x6b39c8` |
| `ProcessWheel` | `CVehicle` | `0x7a69dc` |
| `ComputeDamageResponse` | `CEventHandler` | `0x5545f0` |
| `TestSniperCollision` | `CHeli` | `0x796698` |
| `GetInfoForPedToUse` | `CTaskInteriorBeInHouse` | `0x740b6c` |
| `CreateSubTask` | `CTaskComplexStuckInAir` | `0x74c42c` |
| `FlyAIHeliToTarget_FixedOrientation` | `CCarCtrl` | `0x4be71c` |
| `AllocateDefaultTasks` | `CPedGroupDefaultTaskAllocatorChat` | `0x6ac108` |
| `CreateFirstSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e5c0c` |
| `Render` | `FxEmitterBP_c` | `0x537530` |
| `AllocateTasks` | `CTaskAllocatorKillThreatsBasicRandomGroup` | `0x76a38c` |
| `AddPoliceCarOccupants` | `CCarAI` | `0x4a9f24` |
| `GetRandomInterior` | `InteriorGroup_c` | `0x630bc0` |
| `ProcessCommands500To599` | `CRunningScript` | `0x50f46c` |
| `ProcessSwingingDoor` | `CAutomobile` | `0x779928` |
| `CreateNextSubTask` | `CTaskGangHasslePed` | `0x72d328` |
| `AllocateTasks` | `CTaskAllocatorKillOnFoot` | `0x768dec` |
| `DoPlaneGenerationAndRemoval` | `CPlane` | `0x79c8f4` |
| `ControlSubTask` | `CTaskGangHassleVehicle` | `0x72c67c` |
| `KillPedWithCar` | `CPed` | `0x6a6194` |
| `GetFurniture` | `FurnitureSubGroup_c` | `0x62a7a8` |
| `FuckCarCompletely` | `CDamageManager` | `0x790eac` |
| `GetRandomPointInRange` | `CRange3D` | `0x5f3a50` |
| `DoInternalProcessing` | `CCarGenerator` | `0x78f560` |
| `Initialize` | `MobileMenu` | `0x455b74` |
| `Add` | `CPlantLocTri` | `0x490994` |
| `CreateSubTask` | `CTaskComplexKillPedGroupOnFoot` | `0x6ec798` |
| `Update` | `CProjectileInfo` | `0x7ff218` |
| `Shop_AddShelfInfo` | `Interior_c` | `0x636bd0` |
| `VehicleDamage` | `CPlane` | `0x79bea4` |
| `ControlSubTask` | `CTaskComplexGangLeader` | `0x7288bc` |
| `Init` | `WaterCreature_c` | `0x7b70e0` |
| `MovingFog_Create` | `CClouds` | `0x7c5230` |
| `ProgressPanelDamage` | `CDamageManager` | `0x790b4c` |
| `AddWheelDust` | `Fx_c` | `0x536168` |
| `AddWaterSplashParticles` | `CVehicle` | `0x7ae78c` |
| `CreateNextSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e6818` |
| `PossiblyStreamCarOutAfterCreation` | `CStreaming` | `0x49b6c4` |
| `GetDisplacement` | `CPedShelterAttractor` | `0x6a09b4` |
| `FindSpecificDriverModelForCar_ToUse` | `CPopulation` | `0x6d0564` |
| `CreateSubTask` | `CTaskComplexScreamInCarThenLeave` | `0x704698` |
| `CreateFirstSubTask` | `CTaskComplexRoadRage` | `0x6ebbcc` |
| `AddWheelSand` | `Fx_c` | `0x535dcc` |
| `Process_DW_PlaneSpotterCam` | `CCam` | `0x5add24` |
| `StartFire` | `CFireManager` | `0x5d45b0` |
| `Shop_GetRandomUnitType` | `Interior_c` | `0x636b60` |
| `Update` | `CGameLogic` | `0x4cd630` |
| `SetTotalDamage` | `CAutomobile` | `0x773990` |
| `FireM16_1stPerson` | `CWeapon` | `0x802e54` |
| `DoBurstAndSoftGroundRatios` | `CAutomobile` | `0x780050` |
| `StartAnim` | `CTaskSimpleSitIdle` | `0x6f1f34` |
| `Shop_FurnishAisles` | `Interior_c` | `0x636314` |
| `ProcessPed` | `CTaskInteriorSitAtDesk` | `0x743058` |
| `GetRandomId` | `FurnitureSubGroup_c` | `0x62a8dc` |
| `ProcessControl` | `CPlayerPed` | `0x6c2088` |
| `ChooseComponent` | `CVehicleModelInfo` | `0x55eedc` |
| `SetupShopPeds` | `InteriorGroup_c` | `0x631764` |
| `SetGroupData` | `BreakObject_c` | `0x639b24` |
| `ProcessPed` | `CTaskSimpleJetPack` | `0x74aca4` |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |
| `LineOfSightClearForAttack` | `CTaskSimpleGangDriveBy` | `0x6e9a54` |
| `AddExhaustParticles` | `CVehicle` | `0x7aea5c` |
| `DrawTriPlants` | `CGrassRenderer` | `0x48ef20` |
| `GetRandomGangAmbientAnim` | `CTaskComplexGangLeader` | `0x729280` |
| `CreateNextSubTask` | `CTaskComplexSunbathe` | `0x6f3270` |
| `AffectsPed` | `CEventAttractor` | `0x547c88` |
| `CTaskInteriorBeInShop` | `CTaskInteriorBeInShop` | `0x7410c0` |
| `ChooseCarModelToLoad` | `CCarCtrl` | `0x4b0240` |
| `GenerateHeli` | `CHeli` | `0x7959cc` |
| `Update` | `CBirds` | `0x7c13f0` |
| `TriggerDogFightMoves` | `CCarCtrl` | `0x4bda1c` |
| `Process` | `CHandShaker` | `0x5b283c` |
| `ComputeStareResponse` | `CGroupEventHandler` | `0x6b0ad0` |
| `StartBopping` | `CTaskSimpleCarDrive` | `0x705d74` |
| `ComputePedCollisionWithPedResponse` | `CEventHandler` | `0x552030` |
| `ChooseModel` | `CCarCtrl` | `0x4addf8` |
| `FireFixedMachineGuns` | `CVehicle` | `0x808448` |
| `AddWheelGravel` | `Fx_c` | `0x53587c` |
| `ChooseComponent` | `—` | `0x55fea4` |
| `FurnishLounge` | `Interior_c` | `0x63288c` |
| `_GLOBAL__sub_I_Camera.cpp` | `—` | `0x3348d4` |
| `CreateFirstSubTask` | `CTaskComplexInvestigateDisturbance` | `0x73dc30` |
| `Update` | `CGangWars` | `0x4d0fa0` |
| `Process_DW_PlaneCam1` | `CCam` | `0x5ae2d0` |
| `GetWanderTaskByPedType` | `CTaskComplexWander` | `0x7366b4` |
| `ComputePedEnteredVehicleResponse` | `CEventHandler` | `0x556598` |
| `PickRiotRoadBlockCar` | `CPopulation` | `0x6d11e8` |
| `CharSelectScreen` | `CharSelectScreen` | `0x45b124` |
| `CreateFirstSubTask` | `CTaskGangHassleVehicle` | `0x72c360` |
| `BurstTyre` | `CBike` | `0x787a04` |
| `StreamPedsForInterior` | `CStreaming` | `0x49b948` |
| `ProcessRiderAnims` | `CBike` | `0x788670` |
| `FindEmptyTiles` | `Interior_c` | `0x62e840` |
| `ComputeVehiclePotentialCollisionResponse` | `CEventHandler` | `0x555220` |
| `DoBurstAndSoftGroundRatios` | `CBike` | `0x787d20` |
| `PlaceFurniture` | `Interior_c` | `0x62cfdc` |
| `Update` | `CRope` | `0x5f7d1c` |
| `ComputeHassleSexyPedResponse` | `CGroupEventHandler` | `0x6b160c` |
| `ScanForStuff` | `CTaskComplexWanderProstitute` | `0x73ae08` |
| `Explode` | `CObject` | `0x63ea24` |
| `ComputeResponsLeaderQuitEnteringCar` | `CGroupEventHandler` | `0x6af868` |
| `CreateFirstSubTask` | `CTaskComplexChat` | `0x750cdc` |
| `CTaskSimpleChoking` | `CTaskSimpleChoking` | `0x6e200c` |
| `ControlSubTask` | `CTaskComplexSmartFleePoint` | `0x726520` |
| `ResolveProbability` | `CAEAudioUtility` | `0x56dc60` |
| `CreateFirstSubTask` | `CTaskComplexKillCriminal` | `0x75ac90` |
| `AddExplosion` | `CExplosion` | `0x7fcfac` |
| `TellGangMembersTo` | `CGangWars` | `0x4d0348` |
| `ComputeDeltaHeading` | `CPedAttractor` | `0x6a0114` |
| `ComputeDamageAnim` | `CEventDamage` | `0x5459c4` |
| `FindPoliceCarSpeedForWantedLevel` | `CCarAI` | `0x4a94e4` |
| `FireInstantHitFromCar` | `CWeapon` | `0x804418` |
| `ProcessHeadBopping` | `CTaskSimpleCarDrive` | `0x705f5c` |
| `CreateFirstSubTask` | `CTaskGangHasslePed` | `0x72d428` |
| `CreateAttackWave` | `CGangWars` | `0x4d212c` |
| `SetWeaponLockOnTarget` | `CPed` | `0x69f3ec` |
| `ControlSubTask` | `CTaskComplexGangFollower` | `0x72a4c8` |
| `AddBlood` | `Fx_c` | `0x533f8c` |
| `Update` | `CWeather` | `0x7f0bd8` |
| `CreateParticle` | `FxEmitter_c` | `0x539210` |
| `FUN_00705028` | `—` | `0x705028` |
| `ChooseCivilianCoupleOccupations` | `CPopulation` | `0x6ce410` |
| `ProcessPed` | `CTaskSimpleCarSlowDragPedOut` | `0x712ccc` |
| `PickNextNodeToChaseCar` | `CCarCtrl` | `0x4b3a5c` |
| `Update` | `CPedToPlayerConversations` | `0x4c6c88` |
| `ComputeDraggedOutCarResponse` | `CEventHandler` | `0x553e4c` |
| `CreateNumberOfBirds` | `CBirds` | `0x7c1844` |
| `ComputeRoute` | `CTaskComplexWalkRoundBuildingAttempt` | `0x71e604` |
| `GetRandomTile` | `Interior_c` | `0x62e760` |
| `Render` | `CClouds` | `0x7c2af8` |
| `GetPPTriPlantPtr` | `CPPTriPlantBuffer` | `0x48ec2c` |
| `GeneratePanesForWindow` | `CGlass` | `0x7d0fb0` |
| `AddSparks` | `Fx_c` | `0x534614` |
| `ProgressDoorDamage` | `CDamageManager` | `0x790ab4` |
| `CreateFirstSubTask` | `CTaskComplexWaitForBackup` | `0x7664a4` |
| `CalcMoveCommand` | `CTaskSimpleFightingControl` | `0x6dd5b4` |
| `SetUpPelletCol` | `CWeapon` | `0x8058d4` |
| `ProcessHarvester` | `CAutomobile` | `0x777c58` |
| `ProcessCommands100To199` | `CRunningScript` | `0x4f4e8c` |
| `PlayIdleAnimations` | `CTaskSimplePlayerOnFoot` | `0x754a8c` |
| `StreamZoneModels_Gangs` | `CStreaming` | `0x49a26c` |
| `MakeDecision` | `CDecision` | `0x6b9850` |
| `StartFire` | `CFireManager` | `0x5d48e0` |
| `ProcessFlyingCarStuff` | `CPlane` | `0x799f40` |
| `SetPanelDamage` | `CAutomobile` | `0x7731c0` |
| `SetUpDriverAndPassengersForVehicle` | `CCarCtrl` | `0x4af8b8` |
| `PickRandomCar` | `CLoadedCarGroup` | `0x6d0f6c` |
| `ProcessControl` | `CAutomobile` | `0x77459c` |
| `CreateSubTask` | `CTaskComplexWaitForBackup` | `0x7662fc` |
| `ComputeResponseSexyPed` | `CGroupEventHandler` | `0x6affb8` |
| `SetDefaults` | `CHandShaker` | `0x5c057c` |
| `UpdateOfficePeds` | `InteriorGroup_c` | `0x631ae0` |
| `LoadSplashes` | `CLoadingScreen` | `0x61ffc0` |
| `CreateNextSubTask_AfterSimpleCarAlign` | `CTaskComplexEnterCar` | `0x6ffee0` |
| `DropEntity` | `CTaskSimpleHoldEntity` | `0x75ea94` |
| `UpdateDealerStrengths` | `CPopCycle` | `0x6ca2f4` |
| `StreamOneNewCar` | `CStreaming` | `0x49b4b8` |
| `Render` | `CCoronas` | `0x7c5cd4` |
| `AddWheelMud` | `Fx_c` | `0x535b20` |
| `ComputeResponseLeaderExitedCar` | `CGroupEventHandler` | `0x6af554` |
| `AddWheelDirtAndWater` | `CVehicle` | `0x7ae4e4` |
| `PlayCarHorn` | `CAutomobile` | `0x77e490` |
| `ProcessLightsForEntity` | `CEntity` | `0x7c7904` |
| `CreateFirstSubTask` | `CTaskComplexStareAtPed` | `0x72dad8` |
| `ControlSubTask` | `CTaskComplexBeInCouple` | `0x752144` |
| `FireInstantHit` | `CWeapon` | `0x801494` |
| `VehicleDamage` | `CAutomobile` | `0x771888` |
| `ComputeAttractPos` | `CPedAttractor` | `0x69ff9c` |
| `BlowUpCar` | `CHeli` | `0x796998` |
| `SetBreakInfo` | `BreakObject_c` | `0x639d5c` |
| `CreateFirstSubTask` | `CTaskComplexInvestigateDeadPed` | `0x7655c8` |
| `ChooseSecondComponent` | `CVehicleModelInfo` | `0x55effc` |
| `GetInterestingEvent` | `CInterestingEvents` | `0x6bee88` |
| `GeneratePlateText` | `CCustomCarPlateMgr` | `0x7c8720` |
| `PreRender` | `CEntity` | `0x5cbdc0` |
| `CreateSubTask` | `CTaskComplexFollowLeaderInFormation` | `0x762d90` |
| `ProcessControlAI` | `CTaskSimpleSwim` | `0x756620` |
| `PickARandomGroupOfOtherPeds` | `CPopCycle` | `0x6cb30c` |
| `FUN_00706004` | `—` | `0x706004` |
| `Shop_PlaceCounter` | `Interior_c` | `0x63698c` |
| `CreateNextSubTask` | `CTaskComplexBeInCouple` | `0x751f78` |
| `Update` | `WaterCreatureManager_c` | `0x7b8098` |
| `GenerateRandomCars` | `CCarCtrl` | `0x4abb3c` |
| `ControlSubTask` | `CTaskComplexGoToPointAiming` | `0x733240` |
| `ServiceAmbientGunFire` | `CAEGlobalWeaponAudioEntity` | `0x572904` |
| `ComputeAttractHeading` | `CPedShelterAttractor` | `0x6a0b7c` |
| `SetRadioStation` | `CPed` | `0x69e5c4` |
| `FightHitPed` | `CTaskSimpleFight` | `0x6dbc40` |
| `CreateNextSubTask` | `CTaskComplexFleePoint` | `0x7255cc` |
| `DoCollisionResponse` | `BreakObject_c` | `0x63a700` |
| `Flush` | `CPPTriPlantBuffer` | `0x48edd0` |
| `ProcessBuoyancy` | `CPed` | `0x698078` |
| `CreateWaitingCoppers` | `CPopulation` | `0x6cfb14` |
| `CheckIfNewEntityNeedsScript` | `CScriptsForBrains` | `0x4f9378` |
| `SetupHousePeds` | `InteriorGroup_c` | `0x631510` |
| `ChangeCurrentPlantModelsSet` | `CPPTriPlantBuffer` | `0x48eba8` |
| `DoGunFlash` | `CPed` | `0x69bcb0` |
| `PickGangToCreateMembersOf` | `CPopCycle` | `0x6ca528` |
| `ComputeAttractHeading` | `CPedAttractor` | `0x6a008c` |
| `Render2DFXs` | `CSpecialFX` | `0x7e5a78` |
| `BlowUpCar` | `CAutomobile` | `0x77d3ac` |
| `AddTrace` | `CBulletTraces` | `0x7e612c` |
| `Update` | `MobileMenu` | `0x456a7c` |
| `AddSandStormParticles` | `CWeather` | `0x7f2668` |
| `PreRenderAfterTest` | `CPed` | `0x69c254` |
| `ProcessCommands1600To1699` | `CRunningScript` | `0x52627c` |
| `FireAreaEffect` | `CWeapon` | `0x803a2c` |
| `ExtinguishPointWithWater` | `CFireManager` | `0x5d4e80` |
| `ProcessDWBustedCam1` | `CCam` | `0x5b3074` |
| `CEventScanner` | `CEventScanner` | `0x6bbe5c` |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x56dc24` |
| `ProcessDamage` | `CEventDamage` | `0x54528c` |
| `GetAIPlaneToDoDogFight` | `CCarCtrl` | `0x4bb918` |
| `CreateSubTask` | `CTaskComplexSmartFleeEntity` | `0x7269a0` |
| `AddObject` | `ProcSurfaceInfo_c` | `0x63f8d4` |
| `SortAndStaggerAllPedsEventScannerTimers` | `CPedIntelligence` | `0x6be748` |
| `GeneratePedCreationCoors` | `CPathFind` | `0x4dcfcc` |
| `CreateSubTask` | `CTaskComplexPlayHandSignalAnim` | `0x6d89f4` |
| `ProcessPed` | `CTaskInteriorSitInChair` | `0x7421c0` |
| `Add` | `CInformFriendsEventQueue` | `0x5418a8` |
| `AddOne` | `CEntryExitManager` | `0x4cb650` |
| `ControlSubTask` | `CTaskComplexCopInCar` | `0x75d36c` |
| `CreateSubTask` | `CTaskComplexSunbathe` | `0x6f36bc` |
| `SetGangWarsActive` | `CGangWars` | `0x4d3b98` |
| `GetWanderTaskByPedType` | `CTaskComplexWander` | `0x736950` |
| `EndGangWar` | `CGangWars` | `0x4d1dbc` |
| `SetLeader` | `CPedGroupMembership` | `0x6ab3b8` |
| `GetPartnerSequence` | `CTaskComplexPartnerGreet` | `0x750120` |
| `RandomiseABit` | `CHeliCamSettings` | `0x5c09fc` |
| `FlyAIHeliInCertainDirection` | `CCarCtrl` | `0x4bde78` |
| `ProcessFire` | `CFire` | `0x5d3ad4` |
| `CHeli` | `CHeli` | `0x793764` |
| `Office_PlaceEdgeFillers` | `Interior_c` | `0x6358a8` |
| `ControlSubTask` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x738964` |
| `DoBoatSplashes` | `CVehicle` | `0x7ad608` |
| `ComputeKnockOffBikeResponse` | `CEventHandler` | `0x5568b4` |
| `CTrain` | `CTrain` | `0x79fdf8` |
| `UpdateChoke` | `CTaskSimpleChoking` | `0x6e24a8` |
| `SetModelIndex` | `CPed` | `0x695998` |
| `CreateSubTask` | `CTaskComplexKillPedOnFoot` | `0x6e34b4` |
| `ApplyFriction` | `CPhysical` | `0x5e1a50` |
| `CalcFall` | `CTaskComplexFallToDeath` | `0x746744` |
| `AddShot` | `CShotInfo` | `0x800294` |
| `Process_DW_HeliChaseCam` | `CCam` | `0x5ac06c` |
| `Process_DW_CamManCam` | `CCam` | `0x5acc74` |
| `Update` | `FxSystem_c` | `0x53fa20` |
| `ScanForStuff` | `CTaskComplexGangLeader` | `0x72935c` |
| `Render` | `CBrightLights` | `0x7e6940` |
| `StartAnim` | `CTaskSimpleBeHitWhileMoving` | `0x6e1ca8` |
| `InitSequence` | `CCarCtrl` | `0x4aaf28` |
| `SwitchGangWarsActive` | `CGangWars` | `0x4d3c38` |
| `FireTruckControl` | `CAutomobile` | `0x7f05a8` |
| `AllocateDefaultTasks` | `CPedGroupDefaultTaskAllocatorFollowLimited` | `0x6abd98` |
| `FindWindModifier` | `CWindModifiers` | `0x7f304c` |
| `CalculateWindBending` | `CPlantMgr` | `0x48f860` |
| `CPedIntelligence` | `CPedIntelligence` | `0x6bc510` |
| `GenerateOneRandomCar` | `CCarCtrl` | `0x4abc94` |
| `AddToPopulation` | `CPopulation` | `0x6cbe9c` |
| `ProcessPed` | `CTaskSimpleGangDriveBy` | `0x6e8270` |
| `CEntity` | `CEntity` | `0x5ca668` |
| `FlowScreen` | `FlowScreen` | `0x457e34` |
| `StartRandomOneOffAnim` | `CTaskInteriorSitAtDesk` | `0x743700` |
| `CreateSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e618c` |
| `PickNextNodeForPlayer` | `CCarCtrl` | `0x4b4fa8` |
| `FindInteriorInfo` | `InteriorGroup_c` | `0x630df4` |
| `Render` | `CWaterCannon` | `0x7efad8` |
| `GetObjectForPedToHold` | `CPedGroupMembership` | `0x6ab34c` |
| `ComputeDoDealResponse` | `CGroupEventHandler` | `0x6b0f8c` |
| `ComputePersonalityResponseToDamage` | `CEventHandler` | `0x559c90` |
| `CreateNextSubTask` | `CTaskComplexStareAtPed` | `0x72da24` |
| `ProcessControl` | `CPed` | `0x698730` |
| `AddPedInCar` | `CPopulation` | `0x6d008c` |
| `CreateFirstSubTask` | `CTaskComplexUseAttractor` | `0x6f443c` |
| `PlaceChatGroup` | `CPedGroupPlacer` | `0x6b32b8` |
| `CreatePickupCoorsCloseToCoors` | `CPickups` | `0x4e8e4c` |
| `GenerateRoadBlocks` | `CRoadBlocks` | `0x4ed464` |
| `CreateSubTask` | `CTaskComplexMedicTreatInjuredPed` | `0x722c9c` |
| `Update` | `WaterCreature_c` | `0x7b74e8` |
| `FindPoliceCarMissionForWantedLevel` | `CCarAI` | `0x4a99d4` |
| `CreateConvoy` | `CCarCtrl` | `0x4af450` |
| `CreateFirstSubTask` | `CTaskComplexReactToGunAimedAt` | `0x765e10` |
| `AddWheelGrass` | `Fx_c` | `0x5355d8` |
| `PlaceFurnitureOnWall` | `Interior_c` | `0x62d810` |
| `Reset` | `CHandShaker` | `0x5c0660` |
| `LookForCarsToSteal` | `CTaskComplexWanderCriminal` | `0x73aba0` |
| `ProcessPed` | `CTaskSimpleFacial` | `0x75df94` |
| `CreateSubTask` | `CTaskComplexCopInCar` | `0x75cdb0` |
| `Update` | `CFireManager` | `0x5d361c` |
| `Shop_PlaceEdgeUnits` | `Interior_c` | `0x63688c` |
| `FurnishBedroom` | `Interior_c` | `0x62eccc` |
| `ComputeWillForceDeath` | `CPedDamageResponseCalculator` | `0x54441c` |
| `GetValue` | `FxInfoNoise_c` | `0x53af0c` |
| `Shop_PlaceFixedUnits` | `Interior_c` | `0x635d40` |
| `AddRain` | `CWeather` | `0x7f1d1c` |
| `ProcessPed` | `CTaskSimpleFightingControl` | `0x6dd1a0` |
| `Process` | `CCamera` | `0x5bab78` |
| `AddSplashParticles` | `cBuoyancy` | `0x7922ac` |
| `ChoosePoliceCarModel` | `CCarCtrl` | `0x4adcd8` |
| `AddObjects` | `ProcSurfaceInfo_c` | `0x63ff24` |
| `SpeedFX` | `CPostEffects` | `0x7d8b00` |
| `BurstTyre` | `CAutomobile` | `0x77dd98` |
| `AddTriPlant` | `CGrassRenderer` | `0x48ea3c` |
| `AddGlass` | `Fx_c` | `0x535094` |
| `ProcessControl` | `CHeli` | `0x793978` |
| `AllocateTasks` | `CTaskAllocatorKillThreatsBasic` | `0x769bd8` |
| `DoTrainGenerationAndRemoval` | `CTrain` | `0x7a3b94` |
| `CreateNextSubTask` | `CTaskComplexSignalAtPed` | `0x72e1c4` |
| `FindNewPedType` | `CPopCycle` | `0x6ca75c` |
| `ControlSubTask` | `CTaskComplexFleePoint` | `0x7258e8` |
| `ComputeChatPartnerResponse` | `CEventHandler` | `0x55605c` |
| `ProcessBuoyancy` | `CAutomobile` | `0x773ba8` |
| `TriggerIK` | `CTaskSimpleCarDrive` | `0x704aec` |
| `AddParticle` | `FxSystem_c` | `0x53f4ec` |
| `Update` | `CGarage` | `0x4d4288` |
| `StartRandomLoopAnim` | `CTaskInteriorSitAtDesk` | `0x7435e4` |
| `VolumetricCloudsRender` | `CClouds` | `0x7c4974` |
| `TellOccupantsToLeaveCar` | `CCarAI` | `0x4a95dc` |
| `PickNextNodeRandomly` | `CCarCtrl` | `0x4ae158` |
| `DoFootLanded` | `CPed` | `0x69a79c` |
| `PlaceFurnitureInCorner` | `Interior_c` | `0x62da70` |
| `IncreaseBufferIndex` | `CPPTriPlantBuffer` | `0x48ecbc` |
| `Update` | `CFallingGlassPane` | `0x7d036c` |
| `Update` | `CharSelectScreen` | `0x45b510` |
| `ApplyDamage` | `CDamageManager` | `0x790c50` |
| `ProcessCommands1500To1599` | `CRunningScript` | `0x521678` |
| `CreateBeachToy` | `CWaterLevel` | `0x7c0640` |
| `CAutomobile` | `CAutomobile` | `0x76e500` |
| `AddDebris` | `Fx_c` | `0x534e30` |
| `ComputeCarUpsideDownResponse` | `CEventHandler` | `0x559624` |
| `CreateNextSubTask` | `CTaskComplexMedicTreatInjuredPed` | `0x72281c` |
| `DoBurnEffect` | `CObject` | `0x63dc2c` |
| `AddSingleWheelParticles` | `CVehicle` | `0x7aef8c` |
| `SetBumperDamage` | `CAutomobile` | `0x7729ec` |
| `ComputeBuildingCollisionResponse` | `CEventHandler` | `0x553930` |
| `ControlSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e769c` |
| `ReactToVehicleDamage` | `CVehicle` | `0x7b3f7c` |
| `ControlSubTask` | `CTaskComplexStareAtPed` | `0x72db5c` |
| `Shop_FurnishEdges` | `Interior_c` | `0x635e2c` |
| `ProcessPed` | `CTaskSimpleSitIdle` | `0x6f1b0c` |
| `CPed` | `CPed` | `0x694d1c` |
| `ControlSubTask` | `CTaskGangHasslePed` | `0x72d560` |
| `CalcForcesAndAnims` | `CEventKnockOffBike` | `0x548bac` |
| `ComputeDeltaPos` | `CPedAttractor` | `0x6a0054` |
| `Update` | `FlowScreen` | `0x459b0c` |
| `SendDownSwat` | `CHeli` | `0x794284` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0xe3e5c0` | `0x32946c` | No | Yes | rand |

## Reference Graph

**Incoming:** 1279 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x457f08` | FlowScreen::FlowScreen | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457f64` | FlowScreen::FlowScreen | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457fb8` | FlowScreen::FlowScreen | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x459f44` | FlowScreen::Update | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x459f9c` | FlowScreen::Update | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45b1a0` | CharSelectScreen::CharSelectScreen | CharSelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45b1f8` | CharSelectScreen::CharSelectScreen | CharSelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45b248` | CharSelectScreen::CharSelectScreen | CharSelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45b554` | CharSelectScreen::Update | CharSelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45b5b4` | CharSelectScreen::Update | CharSelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aab84` | CCarCtrl::Init | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56dbe4` | CAEAudioUtility::GetRandomNumberInRange | CAEAudioUtility | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ca6b0` | CEntity::CEntity | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62008c` | CLoadingScreen::LoadSplashes | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62a830` | FurnitureSubGroup_c::GetFurniture | FurnitureSubGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62a86c` | FurnitureSubGroup_c::GetFurniture | FurnitureSubGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f014` | Interior_c::FurnishBedroom | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f2b4` | Interior_c::FurnishBedroom | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f2d4` | Interior_c::FurnishBedroom | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f314` | Interior_c::FurnishBedroom | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f3cc` | Interior_c::FurnishBedroom | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f47c` | Interior_c::FurnishBedroom | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f52c` | Interior_c::FurnishBedroom | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f5dc` | Interior_c::FurnishBedroom | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632138` | Interior_c::Kitchen_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63215c` | Interior_c::Kitchen_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632554` | Interior_c::Kitchen_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6325e0` | Interior_c::Kitchen_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632610` | Interior_c::Kitchen_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63263c` | Interior_c::Kitchen_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632690` | Interior_c::Kitchen_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6326b0` | Interior_c::Kitchen_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63272c` | Interior_c::Kitchen_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63274c` | Interior_c::Kitchen_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632f34` | Interior_c::FurnishLounge | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632f5c` | Interior_c::FurnishLounge | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632fa4` | Interior_c::FurnishLounge | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x633064` | Interior_c::FurnishLounge | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63311c` | Interior_c::FurnishLounge | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x633588` | Interior_c::Lounge_AddTV | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x635538` | Interior_c::Office_PlaceEdgeDesks | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x635540` | Interior_c::Office_PlaceEdgeDesks | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6355bc` | Interior_c::Office_PlaceEdgeDesks | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6355e0` | Interior_c::Office_PlaceEdgeDesks | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6358e0` | Interior_c::Office_PlaceEdgeFillers | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x635a88` | Interior_c::Office_PlaceEdgeFillers | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6363ec` | Interior_c::Shop_FurnishAisles | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x635da4` | Interior_c::Shop_PlaceFixedUnits | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x635e60` | Interior_c::Shop_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x635ef0` | Interior_c::Shop_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x635f6c` | Interior_c::Shop_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63603c` | Interior_c::Shop_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63611c` | Interior_c::Shop_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6361a0` | Interior_c::Shop_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6368e4` | Interior_c::Shop_PlaceEdgeUnits | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6369f8` | Interior_c::Shop_PlaceCounter | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x694f80` | CPed::CPed | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ca3b0` | CPopCycle::UpdateDealerStrengths | CPopCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee64c` | CTaskSimpleChoking::Clone | CTaskSimpleChoking | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705434` | FUN_00705028 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x704b34` | CTaskSimpleCarDrive::TriggerIK | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x704bd8` | CTaskSimpleCarDrive::TriggerIK | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705fa4` | CTaskSimpleCarDrive::ProcessHeadBopping | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706078` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706098` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706030` | FUN_00706004 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705eb8` | CTaskSimpleCarDrive::StartBopping | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706330` | CTaskSimpleCarDrive::ProcessArmBopping | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70644c` | CTaskSimpleCarDrive::ProcessArmBopping | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x761a8c` | CTaskComplexFacial::Clone | CTaskComplexFacial | UNCONDITIONAL_CALL | Yes | Yes |
| `0x792528` | cBuoyancy::AddSplashParticles | cBuoyancy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x793874` | CHeli::CHeli | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ac004` | FUN_007ac004 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x334994` | _GLOBAL__sub_I_Camera.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3349a8` | _GLOBAL__sub_I_Camera.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3349bc` | _GLOBAL__sub_I_Camera.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3651b4` | ES2ResourceContainer::PutResource | ES2ResourceContainer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455c24` | MobileMenu::Initialize | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455c40` | MobileMenu::Initialize | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455c60` | MobileMenu::Initialize | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455c74` | MobileMenu::Initialize | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455d5c` | MobileMenu::GetRandomBGCoords | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455d80` | MobileMenu::GetRandomBGCoords | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456c20` | MobileMenu::Update | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456c3c` | MobileMenu::Update | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456c5c` | MobileMenu::Update | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456c70` | MobileMenu::Update | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ea94` | CGrassRenderer::AddTriPlant | CGrassRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48eae8` | CGrassRenderer::AddTriPlant | CGrassRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48eb74` | CGrassRenderer::AddTriPlant | CGrassRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f134` | CGrassRenderer::DrawTriPlants | CGrassRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f140` | CGrassRenderer::DrawTriPlants | CGrassRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f1dc` | CGrassRenderer::DrawTriPlants | CGrassRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f1e0` | CGrassRenderer::DrawTriPlants | CGrassRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f1e4` | CGrassRenderer::DrawTriPlants | CGrassRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f214` | CGrassRenderer::DrawTriPlants | CGrassRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f24c` | CGrassRenderer::DrawTriPlants | CGrassRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f270` | CGrassRenderer::DrawTriPlants | CGrassRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ebf0` | CPPTriPlantBuffer::ChangeCurrentPlantModelsSet | CPPTriPlantBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ec74` | CPPTriPlantBuffer::GetPPTriPlantPtr | CPPTriPlantBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ed18` | CPPTriPlantBuffer::IncreaseBufferIndex | CPPTriPlantBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48eda0` | CGrassRenderer::FlushTriPlantBuffer | CGrassRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ee1c` | CPPTriPlantBuffer::Flush | CPPTriPlantBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f88c` | CPlantMgr::CalculateWindBending | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x490b50` | CPlantLocTri::Add | CPlantLocTri | UNCONDITIONAL_CALL | Yes | Yes |
| `0x490b6c` | CPlantLocTri::Add | CPlantLocTri | UNCONDITIONAL_CALL | Yes | Yes |
| `0x490b7c` | CPlantLocTri::Add | CPlantLocTri | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497410` | CStreaming::StreamCopModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a610` | CStreaming::StreamZoneModels_Gangs | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b588` | CStreaming::StreamOneNewCar | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4998c0` | CStreaming::GetDefaultCabDriverModel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b6e8` | CStreaming::PossiblyStreamCarOutAfterCreation | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b97c` | CStreaming::StreamPedsForInterior | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b9a4` | CStreaming::StreamPedsForInterior | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49ba94` | CStreaming::StreamPedsForInterior | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49bb38` | CStreaming::StreamPedsForInterior | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8e80` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a9474` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a9498` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a94cc` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a9688` | CCarAI::TellOccupantsToLeaveCar | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a99fc` | CCarAI::FindPoliceCarMissionForWantedLevel | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a9a20` | CCarAI::FindPoliceCarMissionForWantedLevel | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a9a3c` | CCarAI::FindPoliceCarMissionForWantedLevel | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aa0e4` | CCarAI::AddPoliceCarOccupants | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aa11c` | CCarAI::AddPoliceCarOccupants | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aa234` | CCarAI::AddPoliceCarOccupants | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aaf40` | CCarCtrl::InitSequence | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aaf5c` | CCarCtrl::InitSequence | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ab2f8` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ab354` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ab4c4` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ab4d8` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ab98c` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4abbb0` | CCarCtrl::GenerateRandomCars | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4abe98` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ac148` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ac458` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ac4a8` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ac4f0` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ac53c` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ac5d4` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ac658` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ac6cc` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ac880` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ad710` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ad76c` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ad7fc` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ad8f8` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ada44` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4add20` | CCarCtrl::ChoosePoliceCarModel | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4addcc` | CCarCtrl::ChoosePoliceCarModel | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ade6c` | CCarCtrl::ChooseModel | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4adea0` | CCarCtrl::ChooseModel | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4adfd8` | CCarCtrl::ChooseModel | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ae078` | CCarCtrl::ChooseModel | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ae0d8` | CCarCtrl::ChooseModel | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ae314` | CCarCtrl::PickNextNodeRandomly | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ae330` | CCarCtrl::PickNextNodeRandomly | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aed0c` | CCarCtrl::PickNextNodeRandomly | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aed1c` | CCarCtrl::PickNextNodeRandomly | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aeff8` | CCarCtrl::CreatePoliceChase | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af488` | CCarCtrl::CreateConvoy | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af90c` | CCarCtrl::SetUpDriverAndPassengersForVehicle | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af954` | CCarCtrl::SetUpDriverAndPassengersForVehicle | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4afa28` | CCarCtrl::SetUpDriverAndPassengersForVehicle | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b0290` | CCarCtrl::ChooseCarModelToLoad | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b41a8` | CCarCtrl::PickNextNodeToChaseCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b41b8` | CCarCtrl::PickNextNodeToChaseCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b4540` | CCarCtrl::PickNextNodeToFollowPath | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b4554` | CCarCtrl::PickNextNodeToFollowPath | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b5094` | CCarCtrl::PickNextNodeForPlayer | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b50b0` | CCarCtrl::PickNextNodeForPlayer | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b58bc` | CCarCtrl::PickNextNodeForPlayer | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b58cc` | CCarCtrl::PickNextNodeForPlayer | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be390` | CCarCtrl::FlyAIHeliInCertainDirection | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be8e8` | CCarCtrl::FlyAIHeliToTarget_FixedOrientation | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bdb0c` | CCarCtrl::TriggerDogFightMoves | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bb834` | CCarCtrl::SteerAIHeliToKeepEntityInView | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bba24` | CCarCtrl::GetAIPlaneToDoDogFight | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bba3c` | CCarCtrl::GetAIPlaneToDoDogFight | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bba6c` | CCarCtrl::GetAIPlaneToDoDogFight | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cb768` | CEntryExitManager::AddOne | CEntryExitManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cdb54` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d04d8` | CGangWars::TellGangMembersTo | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d06c8` | CGangWars::StartDefensiveGangWar | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d0974` | CGangWars::CalculateTimeTillNextAttack | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d171c` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d18fc` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d1c3c` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d1df0` | CGangWars::EndGangWar | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d3358` | CGangWars::CreateDefendingGroup | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d3390` | CGangWars::CreateDefendingGroup | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d37bc` | CGangWars::CreateDefendingGroup | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d37e0` | CGangWars::CreateDefendingGroup | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d3820` | CGangWars::CreateDefendingGroup | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d259c` | CGangWars::CreateAttackWave | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d25c0` | CGangWars::CreateAttackWave | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d2ab4` | CGangWars::CreateAttackWave | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d2abc` | CGangWars::CreateAttackWave | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d2944` | CGangWars::CreateAttackWave | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d3bd0` | CGangWars::SetGangWarsActive | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d3c60` | CGangWars::SwitchGangWarsActive | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dd024` | CPathFind::GeneratePedCreationCoors | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dd118` | CPathFind::GeneratePedCreationCoors | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dd2d8` | CPathFind::GeneratePedCreationCoors | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dd4a8` | CPathFind::GeneratePedCreationCoors | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dd6fc` | CPathFind::GeneratePedCreationCoors_Interior | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dd7ec` | CPathFind::GeneratePedCreationCoors_Interior | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e3c7c` | CPhoneInfo::Update | CPhoneInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e3d64` | CPhoneInfo::Update | CPhoneInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e76f4` | CPickups::DoPickUpEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8b24` | CPickups::CreateSomeMoney | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8b3c` | CPickups::CreateSomeMoney | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8b7c` | CPickups::CreateSomeMoney | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8f5c` | CPickups::CreatePickupCoorsCloseToCoors | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eda04` | CRoadBlocks::GenerateRoadBlocks | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee004` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee064` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee0ac` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee0f4` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee13c` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee26c` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee29c` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee308` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee330` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee3f8` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee5cc` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee634` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee924` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee97c` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee994` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ef020` | CRoadBlocks::GenerateRoadBlockPedsForCar | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ef124` | CRoadBlocks::GenerateRoadBlockPedsForCar | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f93f4` | CScriptsForBrains::CheckIfNewEntityNeedsScript | CScriptsForBrains | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53409c` | Fx_c::AddBlood | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5340e0` | Fx_c::AddBlood | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x534110` | Fx_c::AddBlood | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x534140` | Fx_c::AddBlood | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5341c0` | Fx_c::AddBlood | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x534210` | Fx_c::AddBlood | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x534270` | Fx_c::AddBlood | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5342bc` | Fx_c::AddBlood | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x534464` | Fx_c::AddWood | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x534490` | Fx_c::AddWood | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5344bc` | Fx_c::AddWood | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5344e4` | Fx_c::AddWood | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53452c` | Fx_c::AddWood | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53455c` | Fx_c::AddWood | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53458c` | Fx_c::AddWood | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53478c` | Fx_c::AddSparks | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5347a0` | Fx_c::AddSparks | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5347b4` | Fx_c::AddSparks | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x534f08` | Fx_c::AddDebris | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x534f98` | Fx_c::AddDebris | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x534fb0` | Fx_c::AddDebris | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x534fc8` | Fx_c::AddDebris | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53516c` | Fx_c::AddGlass | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5351f8` | Fx_c::AddGlass | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x535210` | Fx_c::AddGlass | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x535228` | Fx_c::AddGlass | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x535458` | Fx_c::AddWheelSpray | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x535560` | Fx_c::AddWheelSpray | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x535758` | Fx_c::AddWheelGrass | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x535788` | Fx_c::AddWheelGrass | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5357a8` | Fx_c::AddWheelGrass | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5357c8` | Fx_c::AddWheelGrass | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5357ec` | Fx_c::AddWheelGrass | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53580c` | Fx_c::AddWheelGrass | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5359fc` | Fx_c::AddWheelGravel | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x535a2c` | Fx_c::AddWheelGravel | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x535a4c` | Fx_c::AddWheelGravel | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x535a6c` | Fx_c::AddWheelGravel | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x535a90` | Fx_c::AddWheelGravel | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x535ab0` | Fx_c::AddWheelGravel | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x535ca8` | Fx_c::AddWheelMud | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x535cd8` | Fx_c::AddWheelMud | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x535cf8` | Fx_c::AddWheelMud | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x535d18` | Fx_c::AddWheelMud | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x535d3c` | Fx_c::AddWheelMud | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x535d5c` | Fx_c::AddWheelMud | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x536088` | Fx_c::AddWheelSand | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5360a8` | Fx_c::AddWheelSand | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5360bc` | Fx_c::AddWheelSand | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53642c` | Fx_c::AddWheelDust | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53644c` | Fx_c::AddWheelDust | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x536460` | Fx_c::AddWheelDust | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x537884` | FxEmitterBP_c::Render | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5392b0` | FxEmitter_c::CreateParticle | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x539370` | FxEmitter_c::CreateParticle | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5393a8` | FxEmitter_c::CreateParticle | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5393d4` | FxEmitter_c::CreateParticle | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x539418` | FxEmitter_c::CreateParticle | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x539480` | FxEmitter_c::CreateParticle | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5394c0` | FxEmitter_c::CreateParticle | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5394f0` | FxEmitter_c::CreateParticle | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x539524` | FxEmitter_c::CreateParticle | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x539550` | FxEmitter_c::CreateParticle | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x539570` | FxEmitter_c::CreateParticle | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5395d0` | FxEmitter_c::CreateParticle | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5396a0` | FxEmitter_c::CreateParticle | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5396dc` | FxEmitter_c::CreateParticle | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x539804` | FxEmitter_c::CreateParticle | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53af4c` | FxInfoNoise_c::GetValue | FxInfoNoise_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53af88` | FxInfoNoise_c::GetValue | FxInfoNoise_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53afac` | FxInfoNoise_c::GetValue | FxInfoNoise_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53b6a0` | FxInfoGroundCollide_c::GetValue | FxInfoGroundCollide_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53b6dc` | FxInfoGroundCollide_c::GetValue | FxInfoGroundCollide_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53b700` | FxInfoGroundCollide_c::GetValue | FxInfoGroundCollide_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53b9a4` | FxInfoJitter_c::GetValue | FxInfoJitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53b9e0` | FxInfoJitter_c::GetValue | FxInfoJitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ba04` | FxInfoJitter_c::GetValue | FxInfoJitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e8e4` | FxManager_c::FreeUpParticle | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53f104` | FxSystem_c::Play | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53f270` | FxSystem_c::PlayAndKill | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53f400` | FxSystem_c::AddParticle | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53f52c` | FxSystem_c::AddParticle | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53fc18` | FxSystem_c::Update | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53fd08` | FxSystem_c::Update | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x541958` | CInformFriendsEventQueue::Add | CInformFriendsEventQueue | UNCONDITIONAL_CALL | Yes | Yes |
| `0x544528` | CPedDamageResponseCalculator::ComputeWillForceDeath | CPedDamageResponseCalculator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x544610` | CPedDamageResponseCalculator::ComputeWillForceDeath | CPedDamageResponseCalculator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x544618` | CPedDamageResponseCalculator::ComputeWillForceDeath | CPedDamageResponseCalculator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x545334` | CEventDamage::ProcessDamage | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x545448` | CEventDamage::ComputeBodyPartToRemove | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x547e48` | CEventAttractor::AffectsPed | CEventAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x547e80` | CEventAttractor::AffectsPed | CEventAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x547ec0` | CEventAttractor::AffectsPed | CEventAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x552490` | CEventHandler::ComputePedCollisionWithPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5524b4` | CEventHandler::ComputePedCollisionWithPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x552e50` | CEventHandler::ComputePedCollisionWithPlayerResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x552e74` | CEventHandler::ComputePedCollisionWithPlayerResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x553a28` | CEventHandler::ComputeBuildingCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x553fa8` | CEventHandler::ComputeDraggedOutCarResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x554070` | CEventHandler::ComputeDraggedOutCarResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5541ec` | CEventHandler::ComputeDraggedOutCarResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55429c` | CEventHandler::ComputeDraggedOutCarResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55441c` | CEventHandler::ComputeDraggedOutCarResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x554524` | CEventHandler::ComputeDraggedOutCarResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55480c` | CEventHandler::ComputeDamageResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x554824` | CEventHandler::ComputeDamageResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x559fb0` | CEventHandler::ComputePersonalityResponseToDamage | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x556a34` | CEventHandler::ComputeKnockOffBikeResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x555520` | CEventHandler::ComputeVehiclePotentialCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5555ac` | CEventHandler::ComputeVehiclePotentialCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5555ec` | CEventHandler::ComputeVehiclePotentialCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55609c` | CEventHandler::ComputeChatPartnerResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x556660` | CEventHandler::ComputePedEnteredVehicleResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55966c` | CEventHandler::ComputeCarUpsideDownResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5598b4` | CEventHandler::ComputeShotFiredWhizzedByResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55ef70` | CVehicleModelInfo::ChooseComponent | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55efbc` | CVehicleModelInfo::ChooseComponent | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f0d8` | CVehicleModelInfo::ChooseSecondComponent | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f124` | CVehicleModelInfo::ChooseSecondComponent | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56dc38` | CAEAudioUtility::GetRandomNumberInRange | CAEAudioUtility | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56dc7c` | CAEAudioUtility::ResolveProbability | CAEAudioUtility | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab234` | CCam::ProcessArrestCamOne | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab380` | CCam::ProcessArrestCamOne | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab5dc` | CCam::ProcessArrestCamOne | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b30a0` | CCam::ProcessDWBustedCam1 | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac0ac` | CCam::Process_DW_HeliChaseCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac2a0` | CCam::Process_DW_HeliChaseCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac2d4` | CCam::Process_DW_HeliChaseCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac2fc` | CCam::Process_DW_HeliChaseCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac320` | CCam::Process_DW_HeliChaseCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac344` | CCam::Process_DW_HeliChaseCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac378` | CCam::Process_DW_HeliChaseCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac390` | CCam::Process_DW_HeliChaseCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac3a4` | CCam::Process_DW_HeliChaseCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac468` | CCam::Process_DW_HeliChaseCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac470` | CCam::Process_DW_HeliChaseCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac5e8` | CCam::Process_DW_HeliChaseCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac5f8` | CCam::Process_DW_HeliChaseCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b2930` | CHandShaker::Process | CHandShaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b2958` | CHandShaker::Process | CHandShaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b2978` | CHandShaker::Process | CHandShaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b2a20` | CHandShaker::Process | CHandShaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b2a54` | CHandShaker::Process | CHandShaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b2a6c` | CHandShaker::Process | CHandShaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b2a84` | CHandShaker::Process | CHandShaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ace14` | CCam::Process_DW_CamManCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ace34` | CCam::Process_DW_CamManCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ace48` | CCam::Process_DW_CamManCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad57c` | CCam::Process_DW_BirdyCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad59c` | CCam::Process_DW_BirdyCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad5b0` | CCam::Process_DW_BirdyCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad8a4` | CCam::Process_DW_BirdyCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad9d0` | CCam::Process_DW_BirdyCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5adeac` | CCam::Process_DW_PlaneSpotterCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5adec8` | CCam::Process_DW_PlaneSpotterCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5adf70` | CCam::Process_DW_PlaneSpotterCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ae4a4` | CCam::Process_DW_PlaneCam1 | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ae4b8` | CCam::Process_DW_PlaneCam1 | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ae970` | CCam::Process_DW_PlaneCam2 | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ae98c` | CCam::Process_DW_PlaneCam2 | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ae9a0` | CCam::Process_DW_PlaneCam2 | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb9bc` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c05f4` | CHandShaker::SetDefaults | CHandShaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c061c` | CHandShaker::SetDefaults | CHandShaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0630` | CHandShaker::SetDefaults | CHandShaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0688` | CHandShaker::Reset | CHandShaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c06a8` | CHandShaker::Reset | CHandShaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c06bc` | CHandShaker::Reset | CHandShaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0a10` | CHeliCamSettings::RandomiseABit | CHeliCamSettings | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0a44` | CHeliCamSettings::RandomiseABit | CHeliCamSettings | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0a64` | CHeliCamSettings::RandomiseABit | CHeliCamSettings | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0a80` | CHeliCamSettings::RandomiseABit | CHeliCamSettings | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0a9c` | CHeliCamSettings::RandomiseABit | CHeliCamSettings | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cc1e4` | CEntity::PreRender | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cc368` | CEntity::PreRender | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ceeb0` | CEntity::GetRandom2dEffect | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d36bc` | CFireManager::Update | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d36e0` | CFireManager::Update | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3800` | CFireManager::Update | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3810` | CFireManager::Update | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3a00` | CFireManager::Update | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3e3c` | CFire::ProcessFire | CFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3f7c` | CFire::ProcessFire | CFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4040` | CFire::ProcessFire | CFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4078` | CFire::ProcessFire | CFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4098` | CFire::ProcessFire | CFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d40b8` | CFire::ProcessFire | CFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4124` | CFire::ProcessFire | CFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4180` | CFire::ProcessFire | CFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d44d0` | CFire::ProcessFire | CFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4670` | CFireManager::StartFire | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4ae4` | CFireManager::StartFire | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4b1c` | CFireManager::StartFire | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d503c` | CFireManager::ExtinguishPointWithWater | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d505c` | CFireManager::ExtinguishPointWithWater | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5078` | CFireManager::ExtinguishPointWithWater | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e1ce0` | CPhysical::ApplyFriction | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6acc` | CPhysical::ApplyCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6fe8` | CPhysical::ApplyCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7e2c` | CPhysical::ApplySoftCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e80a8` | CPhysical::ApplySoftCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ea964` | CPhysical::PositionAttachedEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f39a0` | CRange2D::GetRandomPointInRange | CRange2D | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f39b8` | CRange2D::GetRandomPointInRange | CRange2D | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f3a9c` | CRange3D::GetRandomPointInRange | CRange3D | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f3ab4` | CRange3D::GetRandomPointInRange | CRange3D | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f3acc` | CRange3D::GetRandomPointInRange | CRange3D | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f7f1c` | CRope::Update | CRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f7f38` | CRope::Update | CRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62a93c` | FurnitureSubGroup_c::GetRandomId | FurnitureSubGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62a97c` | FurnitureSubGroup_c::GetRandomId | FurnitureSubGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62c37c` | Interior_c::AddPickups | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62c3a0` | Interior_c::AddPickups | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62c45c` | Interior_c::AddPickups | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62c488` | Interior_c::AddPickups | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62c4d8` | Interior_c::AddPickups | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62c524` | Interior_c::AddPickups | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d18c` | Interior_c::PlaceFurniture | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d8c4` | Interior_c::PlaceFurnitureOnWall | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d92c` | Interior_c::PlaceFurnitureOnWall | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d980` | Interior_c::PlaceFurnitureOnWall | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62db10` | Interior_c::PlaceFurnitureInCorner | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62e7a0` | Interior_c::GetRandomTile | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62e7c8` | Interior_c::GetRandomTile | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62e8a0` | Interior_c::FindEmptyTiles | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62e8c8` | Interior_c::FindEmptyTiles | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631588` | InteriorGroup_c::SetupHousePeds | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6315e4` | InteriorGroup_c::SetupHousePeds | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631630` | InteriorGroup_c::SetupHousePeds | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631748` | InteriorGroup_c::SetupHousePeds | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6317a4` | InteriorGroup_c::SetupShopPeds | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6317f0` | InteriorGroup_c::SetupShopPeds | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x630bd4` | InteriorGroup_c::GetRandomInterior | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631c34` | InteriorGroup_c::UpdateOfficePeds | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631cdc` | InteriorGroup_c::UpdateOfficePeds | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631d1c` | InteriorGroup_c::UpdateOfficePeds | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x630ec8` | InteriorGroup_c::FindInteriorInfo | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x636b68` | Interior_c::Shop_GetRandomUnitType | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x636c04` | Interior_c::Shop_AddShelfInfo | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639bd8` | BreakObject_c::SetGroupData | BreakObject_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639bfc` | BreakObject_c::SetGroupData | BreakObject_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639c20` | BreakObject_c::SetGroupData | BreakObject_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639c44` | BreakObject_c::SetGroupData | BreakObject_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639c60` | BreakObject_c::SetGroupData | BreakObject_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639c7c` | BreakObject_c::SetGroupData | BreakObject_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639c98` | BreakObject_c::SetGroupData | BreakObject_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639cb4` | BreakObject_c::SetGroupData | BreakObject_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639cd0` | BreakObject_c::SetGroupData | BreakObject_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639cec` | BreakObject_c::SetGroupData | BreakObject_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639ee8` | BreakObject_c::SetBreakInfo | BreakObject_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63a77c` | BreakObject_c::DoCollisionResponse | BreakObject_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63a7a0` | BreakObject_c::DoCollisionResponse | BreakObject_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63a7b4` | BreakObject_c::DoCollisionResponse | BreakObject_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63a8ac` | BreakObject_c::DoCollisionResponse | BreakObject_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63a94c` | BreakObject_c::DoCollisionResponse | BreakObject_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63a964` | BreakObject_c::DoCollisionResponse | BreakObject_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63a97c` | BreakObject_c::DoCollisionResponse | BreakObject_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63a990` | BreakObject_c::DoCollisionResponse | BreakObject_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63cae4` | CObject::ProcessControl | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63ebc8` | CObject::Explode | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63ebec` | CObject::Explode | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63dce0` | CObject::DoBurnEffect | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63dcf8` | CObject::DoBurnEffect | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63dd10` | CObject::DoBurnEffect | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63faa4` | ProcSurfaceInfo_c::AddObject | ProcSurfaceInfo_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | <EXTERNAL>::rand | <EXTERNAL> | DATA | Yes | Yes |

## Class Context: `<EXTERNAL>`

```mermaid
classDiagram
    class _EXTERNAL_ {
        SetJNEEnvFunc()
        exp2()
        time()
        cloudStartDownload()
        modf()
    }
    note "No inheritance relations found"
```

