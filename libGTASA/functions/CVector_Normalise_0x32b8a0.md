# Function: `Normalise`

> **Qualified Name:** `CVector::Normalise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b8a0` |
| **Signature** | `void Normalise(CVector * this)` |
| **Return Type** | `void` |
| **Namespace** | `CVector` |
| **Class** | `CVector` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b8a0` .. `0x32b8af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b8a0
 * Qualified namespace: CVector
 * Class / struct (namespace): CVector
 * Signature: void Normalise(CVector * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Normalise @ 0x6390c8 | CVector
 * TYPE: CVector * | CVector
 */

void __thiscall CVector::Normalise(CVector *this)

{
  Normalise(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b8ac` | **CALL** | `` | `(ram, 0x6390c8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32b8ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b8a0 | — |
| stmt_0 | StmtNode | call | 0x32b8ac | 0 |
| expr_1 | ExprNode | None (ram, 0x6390c8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32b8ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b8ac | (ram, 0x6390c8, 8)((register, 0x4000, 8)) |  | (ram, 0x6390c8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32b8ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b8a0\n0x32b8ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b8a0 | 0x32b8ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b8a0\n0x32b8af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b8a0 | 0x32b8af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6390c8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Normalise["Normalise"]
    ComputeTargetPoint_caller["ComputeTargetPoint"]
    ComputeTargetPoint_caller --> Normalise
    ProcessDummyProp_caller["ProcessDummyProp"]
    ProcessDummyProp_caller --> Normalise
    PlaceOnRoadProperly_caller["PlaceOnRoadProperly"]
    PlaceOnRoadProperly_caller --> Normalise
    Update_caller["Update"]
    Update_caller --> Normalise
    FindClosestAcquaintance_caller["FindClosestAcquaintance"]
    FindClosestAcquaintance_caller --> Normalise
    FindCoverPointsBehindBox_caller["FindCoverPointsBehindBox"]
    FindCoverPointsBehindBox_caller --> Normalise
    Process_AttachedCam_caller["Process_AttachedCam"]
    Process_AttachedCam_caller --> Normalise
    Update_caller["Update"]
    Update_caller --> Normalise
    BlowUpCar_caller["BlowUpCar"]
    BlowUpCar_caller --> Normalise
    SetHeading_caller["SetHeading"]
    SetHeading_caller --> Normalise
    ComputeEntityBoundingBoxPlanesUncached_caller["ComputeEntityBoundingBoxPlanesUncached"]
    ComputeEntityBoundingBoxPlanesUncached_caller --> Normalise
    DoBulletImpact_caller["DoBulletImpact"]
    DoBulletImpact_caller --> Normalise
    FindNodesThisCarIsNearestTo_caller["FindNodesThisCarIsNearestTo"]
    FindNodesThisCarIsNearestTo_caller --> Normalise
    IntersectEdge_caller["IntersectEdge"]
    IntersectEdge_caller --> Normalise
    CalculateCachedSinCos_caller["CalculateCachedSinCos"]
    CalculateCachedSinCos_caller --> Normalise
    EntitiesGoHeadOn_caller["EntitiesGoHeadOn"]
    EntitiesGoHeadOn_caller --> Normalise
    CreateDefendingGroup_caller["CreateDefendingGroup"]
    CreateDefendingGroup_caller --> Normalise
    ProcessPlayerProp_caller["ProcessPlayerProp"]
    ProcessPlayerProp_caller --> Normalise
    SpawnFlyingComponent_caller["SpawnFlyingComponent"]
    SpawnFlyingComponent_caller --> Normalise
    Render_caller["Render"]
    Render_caller --> Normalise
    CreateAttackWave_caller["CreateAttackWave"]
    CreateAttackWave_caller --> Normalise
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> Normalise
    IsHeadOnCollision_caller["IsHeadOnCollision"]
    IsHeadOnCollision_caller --> Normalise
    LaserScopeDot_caller["LaserScopeDot"]
    LaserScopeDot_caller --> Normalise
    Find3rdPersonCamTargetVector_caller["Find3rdPersonCamTargetVector"]
    Find3rdPersonCamTargetVector_caller --> Normalise
    CreateNumberOfBirds_caller["CreateNumberOfBirds"]
    CreateNumberOfBirds_caller --> Normalise
    ComputeRoute_caller["ComputeRoute"]
    ComputeRoute_caller --> Normalise
    Render_caller["Render"]
    Render_caller --> Normalise
    FindCoordinatesCoverPoint_caller["FindCoordinatesCoverPoint"]
    FindCoordinatesCoverPoint_caller --> Normalise
    GeneratePanesForWindow_caller["GeneratePanesForWindow"]
    GeneratePanesForWindow_caller --> Normalise
    Initialise_caller["Initialise"]
    Initialise_caller --> Normalise
    IsStoredPolyStillValidVerticalLine_caller["IsStoredPolyStillValidVerticalLine"]
    IsStoredPolyStillValidVerticalLine_caller --> Normalise
    SetUpPelletCol_caller["SetUpPelletCol"]
    SetUpPelletCol_caller --> Normalise
    AvoidTheGeometry_caller["AvoidTheGeometry"]
    AvoidTheGeometry_caller --> Normalise
    TestPedStuck_caller["TestPedStuck"]
    TestPedStuck_caller --> Normalise
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> Normalise
    GetLookOverShoulderPos_caller["GetLookOverShoulderPos"]
    GetLookOverShoulderPos_caller --> Normalise
    UpdateTrailerLink_caller["UpdateTrailerLink"]
    UpdateTrailerLink_caller --> Normalise
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> Normalise
    CheckCameraCollisionPeds_caller["CheckCameraCollisionPeds"]
    CheckCameraCollisionPeds_caller --> Normalise
    TestWhetherToFirePlaneGuns_caller["TestWhetherToFirePlaneGuns"]
    TestWhetherToFirePlaneGuns_caller --> Normalise
    ScanForCollisionEvents_caller["ScanForCollisionEvents"]
    ScanForCollisionEvents_caller --> Normalise
    ComputeTargetPos_caller["ComputeTargetPos"]
    ComputeTargetPos_caller --> Normalise
    FinaliseIdleCamera_caller["FinaliseIdleCamera"]
    FinaliseIdleCamera_caller --> Normalise
    IsPedInLeaderFiringLine_caller["IsPedInLeaderFiringLine"]
    IsPedInLeaderFiringLine_caller --> Normalise
    TryToGenerateCopCar_caller["TryToGenerateCopCar"]
    TryToGenerateCopCar_caller --> Normalise
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> Normalise
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> Normalise
    ProcessBikeWheel_caller["ProcessBikeWheel"]
    ProcessBikeWheel_caller --> Normalise
    TryToStartNewCamMode_caller["TryToStartNewCamMode"]
    TryToStartNewCamMode_caller --> Normalise
    ProcessPlayerSeaPlane_caller["ProcessPlayerSeaPlane"]
    ProcessPlayerSeaPlane_caller --> Normalise
    Render_caller["Render"]
    Render_caller --> Normalise
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> Normalise
    ApplySoftCollision_caller["ApplySoftCollision"]
    ApplySoftCollision_caller --> Normalise
    PlaceMarker_caller["PlaceMarker"]
    PlaceMarker_caller --> Normalise
    ProcessLightsForEntity_caller["ProcessLightsForEntity"]
    ProcessLightsForEntity_caller --> Normalise
    CalcTargetPositions_caller["CalcTargetPositions"]
    CalcTargetPositions_caller --> Normalise
    UpdateTractorLink_caller["UpdateTractorLink"]
    UpdateTractorLink_caller --> Normalise
    FireInstantHit_caller["FireInstantHit"]
    FireInstantHit_caller --> Normalise
    FindNodeCoorsForScript_caller["FindNodeCoorsForScript"]
    FindNodeCoorsForScript_caller --> Normalise
    CreateRoadBlockBetween2Points_caller["CreateRoadBlockBetween2Points"]
    CreateRoadBlockBetween2Points_caller --> Normalise
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> Normalise
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> Normalise
    LookBehind_caller["LookBehind"]
    LookBehind_caller --> Normalise
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> Normalise
    ProcessPedsDeadBaby_caller["ProcessPedsDeadBaby"]
    ProcessPedsDeadBaby_caller --> Normalise
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> Normalise
    Normalise_callee["Normalise"]
    Normalise -->|"call"| Normalise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeTargetPoint` | `CTaskComplexFleePoint` | `0x7254ac` |
| `ProcessDummyProp` | `CAEVehicleAudioEntity` | `0x592ec4` |
| `PlaceOnRoadProperly` | `CAutomobile` | `0x77f698` |
| `Update` | `CRope` | `0x5f7d1c` |
| `FindClosestAcquaintance` | `CPedAcquaintanceScanner` | `0x6b7fd8` |
| `FindCoverPointsBehindBox` | `CFormation` | `0x768978` |
| `Process_AttachedCam` | `CCam` | `0x5abd34` |
| `Update` | `CBulletInfo` | `0x7fc638` |
| `BlowUpCar` | `CBoat` | `0x78e6dc` |
| `SetHeading` | `CCheckpoints` | `0x7e8838` |
| `ComputeEntityBoundingBoxPlanesUncached` | `CPedGeometryAnalyser` | `0x6a7bb8` |
| `DoBulletImpact` | `CWeapon` | `0x805c7c` |
| `FindNodesThisCarIsNearestTo` | `CCarCtrl` | `0x4bfdc4` |
| `IntersectEdge` | `CColSphere` | `0x4a4e1c` |
| `CalculateCachedSinCos` | `CRadar` | `0x6237ec` |
| `EntitiesGoHeadOn` | `CCarAI` | `0x4a6bf8` |
| `CreateDefendingGroup` | `CGangWars` | `0x4d3078` |
| `ProcessPlayerProp` | `CAEVehicleAudioEntity` | `0x59230c` |
| `SpawnFlyingComponent` | `CAutomobile` | `0x772b74` |
| `Render` | `C3dMarker` | `0x7e74a4` |
| `CreateAttackWave` | `CGangWars` | `0x4d212c` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` | `0x68d894` |
| `IsHeadOnCollision` | `CEventObjectCollision` | `0x543584` |
| `LaserScopeDot` | `CWeapon` | `0x806ebc` |
| `Find3rdPersonCamTargetVector` | `CCamera` | `0x5b9ad8` |
| `CreateNumberOfBirds` | `CBirds` | `0x7c1844` |
| `ComputeRoute` | `CTaskComplexWalkRoundBuildingAttempt` | `0x71e604` |
| `Render` | `CClouds` | `0x7c2af8` |
| `FindCoordinatesCoverPoint` | `CCover` | `0x6d6840` |
| `GeneratePanesForWindow` | `CGlass` | `0x7d0fb0` |
| `Initialise` | `CTimeCycle` | `0x65d4a0` |
| `IsStoredPolyStillValidVerticalLine` | `CCollision` | `0x49f5c0` |
| `SetUpPelletCol` | `CWeapon` | `0x8058d4` |
| `AvoidTheGeometry` | `CCamera` | `0x5b391c` |
| `TestPedStuck` | `CPedStuckChecker` | `0x6b53ec` |
| `CreateSubTask` | `CTaskComplexWalkRoundBuildingAttempt` | `0x71e1b0` |
| `GetLookOverShoulderPos` | `CCam` | `0x5b33bc` |
| `UpdateTrailerLink` | `CVehicle` | `0x7b161c` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>` | `0x68ea48` |
| `CheckCameraCollisionPeds` | `CCollision` | `0x4a2230` |
| `TestWhetherToFirePlaneGuns` | `CCarCtrl` | `0x4bdc08` |
| `ScanForCollisionEvents` | `CCollisionEventScanner` | `0x6bb1f4` |
| `ComputeTargetPos` | `CTaskComplexInvestigateDeadPed` | `0x7651a4` |
| `FinaliseIdleCamera` | `CIdleCam` | `0x5b25d0` |
| `IsPedInLeaderFiringLine` | `CTaskComplexKillPedOnFootArmed` | `0x6e74c0` |
| `TryToGenerateCopCar` | `CSetPiece` | `0x52dac8` |
| `ProcessPed` | `CTaskSimpleHurtPedWithCar` | `0x71ce18` |
| `CreateFirstSubTask` | `CTaskComplexFleePoint` | `0x725224` |
| `ProcessBikeWheel` | `CVehicle` | `0x7a6fa4` |
| `TryToStartNewCamMode` | `CCamera` | `0x5bd64c` |
| `ProcessPlayerSeaPlane` | `CAEVehicleAudioEntity` | `0x594358` |
| `Render` | `CCoronas` | `0x7c5cd4` |
| `ControlSubTask` | `CTaskComplexTurnToFaceEntityOrCoord` | `0x73be80` |
| `ApplySoftCollision` | `CPhysical` | `0x5e76fc` |
| `PlaceMarker` | `CCheckpoints` | `0x7e88c8` |
| `ProcessLightsForEntity` | `CEntity` | `0x7c7904` |
| `CalcTargetPositions` | `CTaskComplexPartner` | `0x74f798` |
| `UpdateTractorLink` | `CVehicle` | `0x7b1978` |
| `FireInstantHit` | `CWeapon` | `0x801494` |
| `FindNodeCoorsForScript` | `CPathFind` | `0x4dfc10` |
| `CreateRoadBlockBetween2Points` | `CRoadBlocks` | `0x4edde4` |
| `ControlSubTask` | `CTaskComplexFollowPedFootsteps` | `0x7643a4` |
| `CreateSubTask` | `CTaskComplexInvestigateDeadPed` | `0x765390` |
| `LookBehind` | `CCam` | `0x5af3ec` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>` | `0x69355c` |
| `ProcessPedsDeadBaby` | `CCam` | `0x5a86e0` |
| `CreateSubTask` | `CTaskComplexFollowLeaderInFormation` | `0x762d90` |
| `ProcessPlayerHeli` | `CAEVehicleAudioEntity` | `0x593574` |
| `ProcessArrestCamOne` | `CCam` | `0x5ab160` |
| `AffectsPed` | `CEventGunShotWhizzedBy` | `0x54b648` |
| `ProcessControlAI` | `CTaskSimpleSwim` | `0x756620` |
| `ProcessEntityCollision` | `CPed` | `0x6996dc` |
| `RenderSunReflection` | `CCoronas` | `0x7c6958` |
| `Process_DW_BirdyCam` | `CCam` | `0x5ad3cc` |
| `ComputePedCollisionWithPlayerResponse` | `CEventHandler` | `0x552adc` |
| `Update` | `WaterCreatureManager_c` | `0x7b8098` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>` | `0x69228c` |
| `AddWaveToResult` | `CWaterLevel` | `0x7b9a34` |
| `ProcessCommands2000To2099` | `CRunningScript` | `0x4ffdfc` |
| `ProcessControl` | `CTrain` | `0x7a0a20` |
| `UpdateCarAI` | `CCarAI` | `0x4a6dd0` |
| `FightHitPed` | `CTaskSimpleFight` | `0x6dbc40` |
| `CreateNextSubTask` | `CTaskComplexFleePoint` | `0x7255cc` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>` | `0x690fbc` |
| `ComputeRouteRoundSphere` | `CPedGeometryAnalyser` | `0x6a92d0` |
| `ControlSubTask` | `CTaskComplexGangJoinRespond` | `0x72f918` |
| `GetVectorsReadyForRW` | `CCam` | `0x5b02b4` |
| `CreateNextSubTask` | `CTaskComplexWalkRoundBuildingAttempt` | `0x71dfe4` |
| `ControlSubTask` | `CTaskComplexKillPedOnFootStealth` | `0x6e4790` |
| `Update` | `CCheckpoints` | `0x7e4d78` |
| `CreateWaitingCoppers` | `CPopulation` | `0x6cfb14` |
| `ComputeTargetHeading` | `CTaskComplexTurnToFaceEntityOrCoord` | `0x73bdd4` |
| `Update` | `CExplosion` | `0x7fdc88` |
| `ControlSubTask` | `CTaskComplexInvestigateDeadPed` | `0x7656b8` |
| `Finalise_DW_CineyCams` | `CCam` | `0x5c06ec` |
| `Process_DW_PlaneCam2` | `CCam` | `0x5ae7cc` |
| `ProcessPed` | `CTaskSimpleUseGun` | `0x6dde2c` |
| `Process_Cam_TwoPlayer` | `CCam` | `0x5a8b18` |
| `Process_Editor` | `CCam` | `0x5aa410` |
| `AddTrace` | `CBulletTraces` | `0x7e612c` |
| `WarpGangWithPlayer` | `CEntryExit` | `0x4cc900` |
| `ProcessCommands1600To1699` | `CRunningScript` | `0x52627c` |
| `Render` | `CFallingGlassPane` | `0x7d06f0` |
| `FireSniper` | `CWeapon` | `0x802b20` |
| `BladeColSectorList` | `CVehicle` | `0x7ab998` |
| `LookRight` | `CCam` | `0x5afbf0` |
| `FireAreaEffect` | `CWeapon` | `0x803a2c` |
| `ProcessDWBustedCam1` | `CCam` | `0x5b3074` |
| `FindHeightForVerticalAngle` | `—` | `0x4bd1a4` |
| `IsApproachable` | `CPedAttractorManager` | `0x6a4ac4` |
| `ProcessCommands1400To1499` | `CRunningScript` | `0x51f598` |
| `BuildWindSockMatrix` | `CEntity` | `0x5ccc44` |
| `Process_SpecialFixedForSyphon` | `CCam` | `0x5a7edc` |
| `Process_Cam_TwoPlayer_Separate_Cars` | `CCam` | `0x5a9de0` |
| `Process` | `CCam` | `0x59eebc` |
| `FindNodePairClosestToCoors` | `CPathFind` | `0x4deab0` |
| `AddObject` | `ProcSurfaceInfo_c` | `0x63f8d4` |
| `SetLightsWithTimeOfDayColour` | `—` | `0x7f5ddc` |
| `GetLookAlongGroundPos` | `CCam` | `0x5b3594` |
| `CalculateWavesForCoordinate` | `CWaterLevel` | `0x7bcf08` |
| `ProcessDummyHeli` | `CAEVehicleAudioEntity` | `0x593f48` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>` | `0x68fcfc` |
| `ComputeMoveDir` | `CTaskComplexWalkRoundBuildingAttempt` | `0x71e540` |
| `Render` | `CBulletTraces` | `0x7e5274` |
| `UpdateWeightInRope` | `CRope` | `0x5f9c9c` |
| `FlyAIHeliInCertainDirection` | `CCarCtrl` | `0x4bde78` |
| `ProcessFire` | `CFire` | `0x5d3ad4` |
| `Update` | `CEscalator` | `0x7caab4` |
| `FlyAIHeliToTarget_FixedOrientation` | `CCarCtrl` | `0x4be71c` |
| `AddThisOne` | `CEscalator` | `0x7cb2d0` |
| `Process_FlyBy` | `CCam` | `0x64e18c` |
| `TransitionStarted` | `CEntryExit` | `0x4cb040` |
| `SteerAICarWithPhysics_OnlyMission` | `CCarCtrl` | `0x4b67d8` |
| `ApplyFriction` | `CPhysical` | `0x5e1a50` |
| `AddShot` | `CShotInfo` | `0x800294` |
| `Process_DW_CamManCam` | `CCam` | `0x5acc74` |
| `CalcGoToTaskType` | `CTaskComplexFollowPointRoute` | `0x734374` |
| `CalcColoursForPoint` | `CTimeCycle` | `0x602b0c` |
| `Process_1rstPersonPedOnPC` | `CCam` | `0x5aa960` |
| `CamControl` | `CCamera` | `0x5b4c48` |
| `SteerAICarParkParallel` | `CCarCtrl` | `0x4bb268` |
| `ComputeRouteRoundEntityBoundingBox` | `CPedGeometryAnalyser` | `0x6a80dc` |
| `GenerateOneRandomCar` | `CCarCtrl` | `0x4abc94` |
| `KillPedWithCar` | `CPed` | `0x6a6194` |
| `ComputeEntityBoundingBoxCornersUncached` | `CPedGeometryAnalyser` | `0x6a7554` |
| `CTaskComplexWalkRoundBuildingAttempt` | `CTaskComplexWalkRoundBuildingAttempt` | `0x71de00` |
| `Process_Cam_TwoPlayer_CalcSource` | `CCam` | `0x5b4040` |
| `Process_FollowPed_SA` | `CCam` | `0x5a22b8` |
| `Update` | `CProjectileInfo` | `0x7ff218` |
| `AffectsPed` | `CEventBuildingCollision` | `0x543720` |
| `UpdateCarOnRails` | `CCarCtrl` | `0x4b0b88` |
| `SetUpIK` | `CTaskComplexAvoidEntity` | `0x738f88` |
| `UpdateParameters` | `CAEWeatherAudioEntity` | `0x599c20` |
| `FindCoverPoints` | `CFormation` | `0x768698` |
| `CreateSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e618c` |
| `ProcessControlInputs` | `CHeli` | `0x794624` |
| `ProcessAIHeli` | `CAEVehicleAudioEntity` | `0x593a10` |
| `Render` | `CWaterCannon` | `0x7efad8` |
| `PreRender` | `CPlane` | `0x79aa14` |
| `Process_Fixed` | `CCam` | `0x5a7c58` |
| `ProcessOneOccluder` | `COccluder` | `0x7d37fc` |
| `IsHeadOnCollision` | `CEventBuildingCollision` | `0x543918` |
| `BuildCameraMatrixForScreens` | `CMirrors` | `0x7e9010` |
| `Process_WheelCam` | `CCam` | `0x5a73e0` |
| `IsWanderPathClear` | `CPedGeometryAnalyser` | `0x6a9b68` |
| `FUN_005a700c` | `—` | `0x5a700c` |
| `SteerAIBoatWithPhysicsCirclingPlayer` | `CCarCtrl` | `0x4b9fc4` |
| `GenerateRoadBlocks` | `CRoadBlocks` | `0x4ed464` |
| `DirectionArrowsDraw` | `C3dMarkers` | `0x7e3b84` |
| `CarWindscreenShatters` | `CGlass` | `0x7d1a00` |
| `CalcGoToTaskType` | `CTaskComplexFollowNodeRoute` | `0x7358c8` |
| `ProcessCarWheelPair` | `CAutomobile` | `0x777260` |
| `StoreRealTimeShadow` | `CShadows` | `0x7de7e0` |
| `TakePhotograph` | `CWeapon` | `0x803d80` |
| `Process_FollowCar_SA` | `CCam` | `0x59fd38` |
| `NeatlyLineUpStoredCars` | `CGarage` | `0x4d8a58` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>` | `0x52c288` |
| `DoSunGlare` | `CVehicle` | `0x7adba4` |
| `MakeAbortable` | `CTaskSimpleFightingControl` | `0x6dcfc8` |
| `GenerateGatherDestinations_AroundCar` | `CFormation` | `0x767b64` |
| `ProcessControl` | `CBike` | `0x782bc8` |
| `Update` | `CFireManager` | `0x5d361c` |
| `CreateFirstSubTask` | `CTaskComplexTurnToFaceEntityOrCoord` | `0x73bcc0` |
| `Update` | `CGameLogic` | `0x4cd630` |
| `BuildCamMatrix` | `CMirrors` | `0x7e9ce8` |
| `CalculateBBProjection` | `CEntity` | `0x5ce1fc` |
| `Clone` | `CTaskComplexWalkRoundBuildingAttempt` | `0x72141c` |
| `ModifyMatrixForBannerInWind` | `CEntity` | `0x5cdd60` |
| `UpdateInTunnelness` | `CWeather` | `0x7f2308` |
| `Process_1stPerson` | `CCam` | `0x5a8118` |
| `ProcessLineSphere` | `CCollision` | `0x49d8e8` |
| `Process` | `CCamera` | `0x5bab78` |
| `AddSplashParticles` | `cBuoyancy` | `0x7922ac` |
| `AddObjects` | `ProcSurfaceInfo_c` | `0x63ff24` |
| `FindNodeOrientationForCarPlacement` | `CPathFind` | `0x4dedd4` |
| `FireGun` | `CTaskSimpleGangDriveBy` | `0x6e9174` |
| `FireProjectile` | `CWeapon` | `0x803274` |
| `ProcessControl` | `CHeli` | `0x793978` |
| `GetDirectionalMikeAttenuation` | `CAEAudioEnvironment` | `0x56c510` |
| `ComputePedHitSide` | `CPedGeometryAnalyser` | `0x6a6fa4` |
| `FireOneInstantHitRound` | `—` | `0x807c9c` |
| `Get_TwoPlayer_AimVector` | `CCam` | `0x5b4864` |
| `MakeAbortable` | `CTaskComplexDestroyCarMelee` | `0x6ea2b4` |
| `ProcessBuoyancy` | `CAutomobile` | `0x773ba8` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` | `0x4fe5bc` |
| `PreRender` | `CBmx` | `0x78c254` |
| `SteerAICarBlockingPlayerForwardAndBack` | `CCarCtrl` | `0x4ba1c8` |
| `Update` | `CBirds` | `0x7c13f0` |
| `TriggerDogFightMoves` | `CCarCtrl` | `0x4bda1c` |
| `VolumetricCloudsRender` | `CClouds` | `0x7c4974` |
| `DrawTriangleForMouseRecruitPed` | `CPlayerPed` | `0x6c7284` |
| `FlyingControl` | `CVehicle` | `0x7a96c4` |
| `ComputePedCollisionWithPedResponse` | `CEventHandler` | `0x552030` |
| `Process_FollowPedWithMouse` | `CCam` | `0x5a1894` |
| `CreateFirstSubTask` | `CTaskComplexFollowPointRoute` | `0x7346d4` |
| `SearchLightCone` | `CHeli` | `0x795e04` |
| `ComputeClearTarget` | `CPedGeometryAnalyser` | `0x6aa608` |
| `RenderSkyPolys` | `CClouds` | `0x7c37fc` |
| `ControlSubTask` | `CTaskComplexFleeAnyMeans` | `0x727950` |
| `ProcessCommands1500To1599` | `CRunningScript` | `0x521678` |
| `AffectsPed` | `CEventDamage` | `0x544bac` |
| `ThrowCarsNearDoorOutOfGarage` | `CGarage` | `0x4d7af0` |
| `SetUpIK` | `CTaskSimpleGoTo` | `0x731794` |
| `AffectsPedGroup` | `CEventDamage` | `0x544f60` |
| `CreateFirstSubTask` | `CTaskComplexInvestigateDisturbance` | `0x73dc30` |
| `SetUpIK` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x73878c` |
| `ProcessPed` | `CTaskSimpleKillPedWithCar` | `0x71c724` |
| `ProcessSphereSphere` | `CCollision` | `0x49c68c` |
| `Process_DW_PlaneCam1` | `CCam` | `0x5ae2d0` |
| `ProcessControlInputs` | `CBike` | `0x787214` |
| `GetLookFromLampPostPos` | `CCam` | `0x5b36b4` |
| `ProcessSphereTriangle` | `CCollision` | `0x49d164` |
| `ProcessGenericJet` | `CAEVehicleAudioEntity` | `0x59493c` |
| `Set` | `CColTrianglePlane` | `0x4a6674` |
| `CreateFirstSubTask` | `CTaskComplexFollowPatrolRoute` | `0x73c958` |
| `PreRender` | `CBike` | `0x7860c8` |
| `GetRoadBlockNodeInfo` | `CRoadBlocks` | `0x4edca4` |
| `DoHeadLightBeam` | `CVehicle` | `0x7b4744` |
| `ProcessShake` | `CCamera` | `0x5bfdfc` |
| `CTaskComplexWalkRoundBuildingAttempt` | `CTaskComplexWalkRoundBuildingAttempt` | `0x71dd3c` |
| `PossiblyFireHSMissile` | `CCarCtrl` | `0x4bdd08` |
| `ProcessAllSearchLights` | `CTheScripts` | `0x525b80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Normalise` | `CVector` | `0x6390c8` | `0x32b8ac` | No | No |  |

## Reference Graph

**Incoming:** 454 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a6700` | CColTrianglePlane::Set | CColTrianglePlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fe748` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c418` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a70ec` | FUN_005a700c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b02e4` | CCam::GetVectorsReadyForRW | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b032c` | CCam::GetVectorsReadyForRW | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68dce8` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ebd8` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68fe8c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69114c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69241c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6936ec` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7214a4` | CTaskComplexWalkRoundBuildingAttempt::Clone | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7924f0` | cBuoyancy::AddSplashParticles | cBuoyancy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7abf90` | CVehicle::BladeColSectorList | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5fd8` | SetLightsWithTimeOfDayColour | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49c724` | CCollision::ProcessSphereSphere | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49d574` | CCollision::ProcessSphereTriangle | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49d9d4` | CCollision::ProcessLineSphere | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49f64c` | CCollision::IsStoredPolyStillValidVerticalLine | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a2290` | CCollision::CheckCameraCollisionPeds | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a4e90` | CColSphere::IntersectEdge | CColSphere | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a6c6c` | CCarAI::EntitiesGoHeadOn | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a88c4` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a897c` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aca20` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b0ea0` | CCarCtrl::UpdateCarOnRails | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b0ea8` | CCarCtrl::UpdateCarOnRails | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bdfc0` | CCarCtrl::FlyAIHeliInCertainDirection | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be100` | CCarCtrl::FlyAIHeliInCertainDirection | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be6a4` | CCarCtrl::FlyAIHeliInCertainDirection | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be808` | CCarCtrl::FlyAIHeliToTarget_FixedOrientation | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd230` | FindHeightForVerticalAngle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba02c` | CCarCtrl::SteerAIBoatWithPhysicsCirclingPlayer | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba264` | CCarCtrl::SteerAICarBlockingPlayerForwardAndBack | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba27c` | CCarCtrl::SteerAICarBlockingPlayerForwardAndBack | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bdddc` | CCarCtrl::PossiblyFireHSMissile | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bdabc` | CCarCtrl::TriggerDogFightMoves | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bdcb4` | CCarCtrl::TestWhetherToFirePlaneGuns | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bb354` | CCarCtrl::SteerAICarParkParallel | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c01f8` | CCarCtrl::FindNodesThisCarIsNearestTo | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cb1bc` | CEntryExit::TransitionStarted | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cb244` | CEntryExit::TransitionStarted | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ccbb4` | CEntryExit::WarpGangWithPlayer | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce620` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d3734` | CGangWars::CreateDefendingGroup | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d27a4` | CGangWars::CreateAttackWave | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d7c94` | CGarage::ThrowCarsNearDoorOutOfGarage | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d8aa0` | CGarage::NeatlyLineUpStoredCars | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ded70` | CPathFind::FindNodePairClosestToCoors | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4def3c` | CPathFind::FindNodeOrientationForCarPlacement | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dfd54` | CPathFind::FindNodeCoorsForScript | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed8bc` | CRoadBlocks::GenerateRoadBlocks | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eddc4` | CRoadBlocks::GetRoadBlockNodeInfo | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ede5c` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ede7c` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525e1c` | CTheScripts::ProcessAllSearchLights | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52db94` | CSetPiece::TryToGenerateCopCar | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5435a8` | CEventObjectCollision::IsHeadOnCollision | CEventObjectCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5437b4` | CEventBuildingCollision::AffectsPed | CEventBuildingCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54393c` | CEventBuildingCollision::IsHeadOnCollision | CEventBuildingCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x544e8c` | CEventDamage::AffectsPed | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x545068` | CEventDamage::AffectsPedGroup | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54b69c` | CEventGunShotWhizzedBy::AffectsPed | CEventGunShotWhizzedBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5529d8` | CEventHandler::ComputePedCollisionWithPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x552f80` | CEventHandler::ComputePedCollisionWithPlayerResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56c530` | CAEAudioEnvironment::GetDirectionalMikeAttenuation | CAEAudioEnvironment | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592550` | CAEVehicleAudioEntity::ProcessPlayerProp | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x593110` | CAEVehicleAudioEntity::ProcessDummyProp | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5936f8` | CAEVehicleAudioEntity::ProcessPlayerHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x593b48` | CAEVehicleAudioEntity::ProcessAIHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x594074` | CAEVehicleAudioEntity::ProcessDummyHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59449c` | CAEVehicleAudioEntity::ProcessPlayerSeaPlane | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x594a78` | CAEVehicleAudioEntity::ProcessGenericJet | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59a020` | CAEWeatherAudioEntity::UpdateParameters | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59a2ec` | CAEWeatherAudioEntity::UpdateParameters | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59a494` | CAEWeatherAudioEntity::UpdateParameters | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f380` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59faf0` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5af570` | CCam::LookBehind | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5af864` | CCam::LookBehind | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5afd88` | CCam::LookRight | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b01d0` | CCam::LookRight | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0210` | CCam::LookRight | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0240` | CCam::LookRight | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a04c4` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0748` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0768` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1a5c` | CCam::Process_FollowPedWithMouse | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a2990` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7644` | CCam::Process_WheelCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7660` | CCam::Process_WheelCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7838` | CCam::Process_WheelCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a79ac` | CCam::Process_WheelCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a79c8` | CCam::Process_WheelCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7bc8` | CCam::Process_WheelCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7bd0` | CCam::Process_WheelCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7cd4` | CCam::Process_Fixed | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7d24` | CCam::Process_Fixed | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7d40` | CCam::Process_Fixed | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7fd0` | CCam::Process_SpecialFixedForSyphon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7fec` | CCam::Process_SpecialFixedForSyphon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a800c` | CCam::Process_SpecialFixedForSyphon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3a2c` | CCamera::AvoidTheGeometry | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3d4c` | CCamera::AvoidTheGeometry | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3d64` | CCamera::AvoidTheGeometry | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a856c` | CCam::Process_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a8588` | CCam::Process_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a85a4` | CCam::Process_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a85c4` | CCam::Process_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a8800` | CCam::ProcessPedsDeadBaby | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a882c` | CCam::ProcessPedsDeadBaby | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a884c` | CCam::ProcessPedsDeadBaby | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a895c` | CCam::ProcessPedsDeadBaby | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a89dc` | CCam::ProcessPedsDeadBaby | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a8a94` | CCam::ProcessPedsDeadBaby | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a8ab4` | CCam::ProcessPedsDeadBaby | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a92b4` | CCam::Process_Cam_TwoPlayer | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a92d0` | CCam::Process_Cam_TwoPlayer | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a92f0` | CCam::Process_Cam_TwoPlayer | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b40b4` | CCam::Process_Cam_TwoPlayer_CalcSource | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4138` | CCam::Process_Cam_TwoPlayer_CalcSource | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a9e80` | CCam::Process_Cam_TwoPlayer_Separate_Cars | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a9f38` | CCam::Process_Cam_TwoPlayer_Separate_Cars | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a9f6c` | CCam::Process_Cam_TwoPlayer_Separate_Cars | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a9f84` | CCam::Process_Cam_TwoPlayer_Separate_Cars | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a9f98` | CCam::Process_Cam_TwoPlayer_Separate_Cars | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aa0c0` | CCam::Process_Cam_TwoPlayer_Separate_Cars | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aa114` | CCam::Process_Cam_TwoPlayer_Separate_Cars | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aa130` | CCam::Process_Cam_TwoPlayer_Separate_Cars | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aa150` | CCam::Process_Cam_TwoPlayer_Separate_Cars | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aa194` | CCam::Process_Cam_TwoPlayer_Separate_Cars | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aa648` | CCam::Process_Editor | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aabd0` | CCam::Process_1rstPersonPedOnPC | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aafa0` | CCam::Process_1rstPersonPedOnPC | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab824` | CCam::ProcessArrestCamOne | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab84c` | CCam::ProcessArrestCamOne | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab964` | CCam::ProcessArrestCamOne | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab98c` | CCam::ProcessArrestCamOne | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aba08` | CCam::ProcessArrestCamOne | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aba30` | CCam::ProcessArrestCamOne | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aba68` | CCam::ProcessArrestCamOne | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5abcb8` | CCam::ProcessArrestCamOne | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5abce0` | CCam::ProcessArrestCamOne | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b32c4` | CCam::ProcessDWBustedCam1 | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b32ec` | CCam::ProcessDWBustedCam1 | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3448` | CCam::GetLookOverShoulderPos | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3474` | CCam::GetLookOverShoulderPos | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b34dc` | CCam::GetLookOverShoulderPos | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5abed8` | CCam::Process_AttachedCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5abf00` | CCam::Process_AttachedCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5abf1c` | CCam::Process_AttachedCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0750` | CCam::Finalise_DW_CineyCams | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c07a4` | CCam::Finalise_DW_CineyCams | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0804` | CCam::Finalise_DW_CineyCams | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0914` | CCam::Finalise_DW_CineyCams | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0960` | CCam::Finalise_DW_CineyCams | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c09c0` | CCam::Finalise_DW_CineyCams | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad024` | CCam::Process_DW_CamManCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad184` | CCam::Process_DW_CamManCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad8e8` | CCam::Process_DW_BirdyCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5adb78` | CCam::Process_DW_BirdyCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ae54c` | CCam::Process_DW_PlaneCam1 | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ae554` | CCam::Process_DW_PlaneCam1 | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aea04` | CCam::Process_DW_PlaneCam2 | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aea0c` | CCam::Process_DW_PlaneCam2 | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b2644` | CIdleCam::FinaliseIdleCamera | CIdleCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b2700` | CIdleCam::FinaliseIdleCamera | CIdleCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b2770` | CIdleCam::FinaliseIdleCamera | CIdleCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b27ac` | CIdleCam::FinaliseIdleCamera | CIdleCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b27fc` | CIdleCam::FinaliseIdleCamera | CIdleCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b35ec` | CCam::GetLookAlongGroundPos | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3850` | CCam::GetLookFromLampPostPos | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b49c8` | CCam::Get_TwoPlayer_AimVector | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6bb8` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6de0` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6fe0` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b7064` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b730c` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b7620` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b7740` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b9c7c` | CCamera::Find3rdPersonCamTargetVector | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb02c` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb048` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb064` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb4a4` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb684` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb6b4` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb6dc` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb6fc` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb704` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb720` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb73c` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb834` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb868` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb87c` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb8b8` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb8d4` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb8f4` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bffcc` | CCamera::ProcessShake | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0014` | CCamera::ProcessShake | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0074` | CCamera::ProcessShake | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ccca0` | CEntity::BuildWindSockMatrix | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cccc8` | CEntity::BuildWindSockMatrix | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cded4` | CEntity::ModifyMatrixForBannerInWind | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ce41c` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ce5e8` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ce68c` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d37a0` | CFireManager::Update | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d40b4` | CFire::ProcessFire | CFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e1cb8` | CPhysical::ApplyFriction | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e780c` | CPhysical::ApplySoftCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f84e8` | CRope::Update | CRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f9f50` | CRope::UpdateWeightInRope | CRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x603154` | CTimeCycle::CalcColoursForPoint | CTimeCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6238ac` | CRadar::CalculateCachedSinCos | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62394c` | CRadar::CalculateCachedSinCos | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63fb64` | ProcSurfaceInfo_c::AddObject | ProcSurfaceInfo_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63fb80` | ProcSurfaceInfo_c::AddObject | ProcSurfaceInfo_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64009c` | ProcSurfaceInfo_c::AddObjects | ProcSurfaceInfo_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6402f8` | ProcSurfaceInfo_c::AddObjects | ProcSurfaceInfo_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64e620` | CCam::Process_FlyBy | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64e654` | CCam::Process_FlyBy | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65dd14` | CTimeCycle::Initialise | CTimeCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69a3d4` | CPed::ProcessEntityCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69a5b0` | CPed::ProcessEntityCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69a61c` | CPed::ProcessEntityCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a4bd8` | CPedAttractorManager::IsApproachable | CPedAttractorManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a66b0` | CPed::KillPedWithCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a69d4` | CPed::KillPedWithCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6db0` | CPed::KillPedWithCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6fe8` | CPedGeometryAnalyser::ComputePedHitSide | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a797c` | CPedGeometryAnalyser::ComputeEntityBoundingBoxCornersUncached | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a79e4` | CPedGeometryAnalyser::ComputeEntityBoundingBoxCornersUncached | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a7a54` | CPedGeometryAnalyser::ComputeEntityBoundingBoxCornersUncached | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a7c08` | CPedGeometryAnalyser::ComputeEntityBoundingBoxPlanesUncached | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a7c60` | CPedGeometryAnalyser::ComputeEntityBoundingBoxPlanesUncached | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a7cb4` | CPedGeometryAnalyser::ComputeEntityBoundingBoxPlanesUncached | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a7d08` | CPedGeometryAnalyser::ComputeEntityBoundingBoxPlanesUncached | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a8598` | CPedGeometryAnalyser::ComputeRouteRoundEntityBoundingBox | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a8764` | CPedGeometryAnalyser::ComputeRouteRoundEntityBoundingBox | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a8988` | CPedGeometryAnalyser::ComputeRouteRoundEntityBoundingBox | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a8be8` | CPedGeometryAnalyser::ComputeRouteRoundEntityBoundingBox | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a8e2c` | CPedGeometryAnalyser::ComputeRouteRoundEntityBoundingBox | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a9374` | CPedGeometryAnalyser::ComputeRouteRoundSphere | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a93e8` | CPedGeometryAnalyser::ComputeRouteRoundSphere | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a94f4` | CPedGeometryAnalyser::ComputeRouteRoundSphere | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a9c4c` | CPedGeometryAnalyser::IsWanderPathClear | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aa718` | CPedGeometryAnalyser::ComputeClearTarget | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aa81c` | CPedGeometryAnalyser::ComputeClearTarget | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aa89c` | CPedGeometryAnalyser::ComputeClearTarget | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b56bc` | CPedStuckChecker::TestPedStuck | CPedStuckChecker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b80e4` | CPedAcquaintanceScanner::FindClosestAcquaintance | CPedAcquaintanceScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c750c` | CPlayerPed::DrawTriangleForMouseRecruitPed | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7558` | CPlayerPed::DrawTriangleForMouseRecruitPed | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c75a8` | CPlayerPed::DrawTriangleForMouseRecruitPed | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cff5c` | CPopulation::CreateWaitingCoppers | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d690c` | CCover::FindCoordinatesCoverPoint | CCover | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc214` | CTaskSimpleFight::FightHitPed | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dd118` | CTaskSimpleFightingControl::MakeAbortable | CTaskSimpleFightingControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6de998` | CTaskSimpleUseGun::ProcessPed | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e483c` | CTaskComplexKillPedOnFootStealth::ControlSubTask | CTaskComplexKillPedOnFootStealth | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e63e4` | CTaskComplexKillPedOnFootArmed::CreateSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e7570` | CTaskComplexKillPedOnFootArmed::IsPedInLeaderFiringLine | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e9384` | CTaskSimpleGangDriveBy::FireGun | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ea3f4` | CTaskComplexDestroyCarMelee::MakeAbortable | CTaskComplexDestroyCarMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71ca20` | CTaskSimpleKillPedWithCar::ProcessPed | CTaskSimpleKillPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71cb88` | CTaskSimpleKillPedWithCar::ProcessPed | CTaskSimpleKillPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71cf74` | CTaskSimpleHurtPedWithCar::ProcessPed | CTaskSimpleHurtPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71ddc8` | CTaskComplexWalkRoundBuildingAttempt::CTaskComplexWalkRoundBuildingAttempt | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71dea0` | CTaskComplexWalkRoundBuildingAttempt::CTaskComplexWalkRoundBuildingAttempt | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71e134` | CTaskComplexWalkRoundBuildingAttempt::CreateNextSubTask | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71e368` | CTaskComplexWalkRoundBuildingAttempt::CreateSubTask | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71e74c` | CTaskComplexWalkRoundBuildingAttempt::ComputeRoute | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71e7b8` | CTaskComplexWalkRoundBuildingAttempt::ComputeRoute | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72529c` | CTaskComplexFleePoint::CreateFirstSubTask | CTaskComplexFleePoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72550c` | CTaskComplexFleePoint::ComputeTargetPoint | CTaskComplexFleePoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x725664` | CTaskComplexFleePoint::CreateNextSubTask | CTaskComplexFleePoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7257d8` | CTaskComplexFleePoint::CreateNextSubTask | CTaskComplexFleePoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x727a74` | CTaskComplexFleeAnyMeans::ControlSubTask | CTaskComplexFleeAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72f988` | CTaskComplexGangJoinRespond::ControlSubTask | CTaskComplexGangJoinRespond | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7318ac` | CTaskSimpleGoTo::SetUpIK | CTaskSimpleGoTo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x734448` | CTaskComplexFollowPointRoute::CalcGoToTaskType | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7344d0` | CTaskComplexFollowPointRoute::CalcGoToTaskType | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7347c0` | CTaskComplexFollowPointRoute::CreateFirstSubTask | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73598c` | CTaskComplexFollowNodeRoute::CalcGoToTaskType | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7359e8` | CTaskComplexFollowNodeRoute::CalcGoToTaskType | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7388a4` | CTaskComplexAvoidOtherPedWhileWandering::SetUpIK | CTaskComplexAvoidOtherPedWhileWandering | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7390a0` | CTaskComplexAvoidEntity::SetUpIK | CTaskComplexAvoidEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73bd60` | CTaskComplexTurnToFaceEntityOrCoord::CreateFirstSubTask | CTaskComplexTurnToFaceEntityOrCoord | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73be60` | CTaskComplexTurnToFaceEntityOrCoord::ComputeTargetHeading | CTaskComplexTurnToFaceEntityOrCoord | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73befc` | CTaskComplexTurnToFaceEntityOrCoord::ControlSubTask | CTaskComplexTurnToFaceEntityOrCoord | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ca24` | CTaskComplexFollowPatrolRoute::CreateFirstSubTask | CTaskComplexFollowPatrolRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73dd58` | CTaskComplexInvestigateDisturbance::CreateFirstSubTask | CTaskComplexInvestigateDisturbance | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74f82c` | CTaskComplexPartner::CalcTargetPositions | CTaskComplexPartner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75669c` | CTaskSimpleSwim::ProcessControlAI | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x763048` | CTaskComplexFollowLeaderInFormation::CreateSubTask | CTaskComplexFollowLeaderInFormation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7647b8` | CTaskComplexFollowPedFootsteps::ControlSubTask | CTaskComplexFollowPedFootsteps | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7647c0` | CTaskComplexFollowPedFootsteps::ControlSubTask | CTaskComplexFollowPedFootsteps | UNCONDITIONAL_CALL | Yes | Yes |
| `0x765204` | CTaskComplexInvestigateDeadPed::ComputeTargetPos | CTaskComplexInvestigateDeadPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x765534` | CTaskComplexInvestigateDeadPed::CreateSubTask | CTaskComplexInvestigateDeadPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7657d8` | CTaskComplexInvestigateDeadPed::ControlSubTask | CTaskComplexInvestigateDeadPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x767bc0` | CFormation::GenerateGatherDestinations_AroundCar | CFormation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x767bdc` | CFormation::GenerateGatherDestinations_AroundCar | CFormation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7688ec` | CFormation::FindCoverPoints | CFormation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x768b64` | CFormation::FindCoverPointsBehindBox | CFormation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x768b8c` | CFormation::FindCoverPointsBehindBox | CFormation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x772fd4` | CAutomobile::SpawnFlyingComponent | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x773114` | CAutomobile::SpawnFlyingComponent | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774160` | CAutomobile::ProcessBuoyancy | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774414` | CAutomobile::ProcessBuoyancy | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77752c` | CAutomobile::ProcessCarWheelPair | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x777548` | CAutomobile::ProcessCarWheelPair | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7777f8` | CAutomobile::ProcessCarWheelPair | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x777814` | CAutomobile::ProcessCarWheelPair | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77f9ec` | CAutomobile::PlaceOnRoadProperly | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x783728` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x784168` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x784184` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7843e0` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7843fc` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x784874` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x784890` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x784abc` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x784ae0` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x784b38` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78564c` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78680c` | CBike::PreRender | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7872f4` | CBike::ProcessControlInputs | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c6e8` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78e9d8` | CBoat::BlowUpCar | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7941b0` | CHeli::ProcessControl | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7948e8` | CHeli::ProcessControlInputs | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794974` | CHeli::ProcessControlInputs | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x795e84` | CHeli::SearchLightCone | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x795f74` | CHeli::SearchLightCone | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7960f8` | CHeli::SearchLightCone | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796114` | CHeli::SearchLightCone | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796250` | CHeli::SearchLightCone | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7962cc` | CHeli::SearchLightCone | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79ace0` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79ae2c` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b020` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a1570` | CTrain::ProcessControl | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a1578` | CTrain::ProcessControl | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a1a64` | CTrain::ProcessControl | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a1ab0` | CTrain::ProcessControl | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a7438` | CVehicle::ProcessBikeWheel | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a9edc` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aabb8` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7add1c` | CVehicle::DoSunGlare | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b1900` | CVehicle::UpdateTrailerLink | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b1bdc` | CVehicle::UpdateTractorLink | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4938` | CVehicle::DoHeadLightBeam | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4954` | CVehicle::DoHeadLightBeam | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b8154` | WaterCreatureManager_c::Update | WaterCreatureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ba368` | CWaterLevel::AddWaveToResult | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bd190` | CWaterLevel::CalculateWavesForCoordinate | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c15c8` | CBirds::Update | CBirds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c166c` | CBirds::Update | CBirds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c19d4` | CBirds::CreateNumberOfBirds | CBirds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c35c8` | CClouds::Render | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c3620` | CClouds::Render | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c3860` | CClouds::RenderSkyPolys | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c4f70` | CClouds::VolumetricCloudsRender | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c4fc0` | CClouds::VolumetricCloudsRender | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c5008` | CClouds::VolumetricCloudsRender | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c6078` | CCoronas::Render | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c6cd8` | CCoronas::RenderSunReflection | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c7d28` | CEntity::ProcessLightsForEntity | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c7da8` | CEntity::ProcessLightsForEntity | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cae04` | CEscalator::Update | CEscalator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7caf4c` | CEscalator::Update | CEscalator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cb098` | CEscalator::Update | CEscalator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cb448` | CEscalator::AddThisOne | CEscalator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0780` | CFallingGlassPane::Render | CFallingGlassPane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d1268` | CGlass::GeneratePanesForWindow | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d1354` | CGlass::GeneratePanesForWindow | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d1b04` | CGlass::CarWindscreenShatters | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d1b24` | CGlass::CarWindscreenShatters | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d3dd8` | COccluder::ProcessOneOccluder | COccluder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d44f0` | COccluder::ProcessOneOccluder | COccluder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dea0c` | CShadows::StoreRealTimeShadow | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3d20` | C3dMarkers::DirectionArrowsDraw | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3d3c` | C3dMarkers::DirectionArrowsDraw | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4e8c` | CCheckpoints::Update | CCheckpoints | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5318` | CBulletTraces::Render | CBulletTraces | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5350` | CBulletTraces::Render | CBulletTraces | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e536c` | CBulletTraces::Render | CBulletTraces | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e7574` | C3dMarker::Render | C3dMarker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e7590` | C3dMarker::Render | C3dMarker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e6268` | CBulletTraces::AddTrace | CBulletTraces | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e8afc` | CCheckpoints::PlaceMarker | CCheckpoints | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e91a0` | CMirrors::BuildCameraMatrixForScreens | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e91cc` | CMirrors::BuildCameraMatrixForScreens | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e9d40` | CMirrors::BuildCamMatrix | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e9d6c` | CMirrors::BuildCamMatrix | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7efd74` | CWaterCannon::Render | CWaterCannon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7efdd0` | CWaterCannon::Render | CWaterCannon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f2384` | CWeather::UpdateInTunnelness | CWeather | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fccec` | CBulletInfo::Update | CBulletInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fdf54` | CExplosion::Update | CExplosion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ff5a8` | CProjectileInfo::Update | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ff5c0` | CProjectileInfo::Update | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8003f0` | CShotInfo::AddShot | CShotInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8016a0` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x801a60` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x801b1c` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x802288` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x802320` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8023c4` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8029b4` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8029d4` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x805b20` | CWeapon::SetUpPelletCol | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x805bd0` | CWeapon::SetUpPelletCol | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x806298` | CWeapon::DoBulletImpact | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x806760` | CWeapon::DoBulletImpact | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x802c38` | CWeapon::FireSniper | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x802db4` | CWeapon::FireSniper | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8036fc` | CWeapon::FireProjectile | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8038ec` | CWeapon::FireProjectile | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x803b38` | CWeapon::FireAreaEffect | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x803d5c` | CWeapon::FireAreaEffect | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x803fac` | CWeapon::TakePhotograph | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x806f54` | CWeapon::LaserScopeDot | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x807eb8` | FireOneInstantHitRound | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71e5d0` | CTaskComplexWalkRoundBuildingAttempt::ComputeMoveDir | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e88c4` | CCheckpoints::SetHeading | CCheckpoints | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52228c` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5222c0` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bbb34` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd808` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd9e8` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdb4c` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdca0` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be0b4` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be204` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be25c` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be308` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be360` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be6bc` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be784` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ffc40` | CProjectileInfo::Update | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ffc80` | CProjectileInfo::Update | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x526db8` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525d70` | CTheScripts::ProcessAllSearchLights | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fff54` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cfd10` | CPopulation::CreateWaitingCoppers | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b7398` | CCarCtrl::SteerAICarWithPhysics_OnlyMission | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5da0` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f824` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x520cdc` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x520d24` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x520d40` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CVector::Normalise | CVector | DATA | Yes | Yes |

## Class Context: `CVector`

```mermaid
classDiagram
    class CVector {
        RwV3d super_RwV3d
        NormaliseAndMag()
        FromMultiply()
        Normalise()
        FromMultiply3X3()
        FromMultiply()
    }
    note "No inheritance relations found"
```

