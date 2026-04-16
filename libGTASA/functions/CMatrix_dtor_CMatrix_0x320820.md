# Function: `~CMatrix`

> **Qualified Name:** `CMatrix::~CMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320820` |
| **Signature** | `void ~CMatrix(CMatrix * this)` |
| **Return Type** | `void` |
| **Namespace** | `CMatrix` |
| **Class** | `CMatrix` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320820` .. `0x32082f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320820
 * Qualified namespace: CMatrix
 * Class / struct (namespace): CMatrix
 * Signature: void ~CMatrix(CMatrix * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CMatrix @ 0x637438 | CMatrix
 * TYPE: CMatrix * | CMatrix
 */

void __thiscall CMatrix::~CMatrix(CMatrix *this)

{
  ~CMatrix(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32082c` | **CALL** | `` | `(ram, 0x637438, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32082c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CMatrix * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320820 | — |
| stmt_0 | StmtNode | call | 0x32082c | 0 |
| expr_1 | ExprNode | None (ram, 0x637438, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32082c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32082c | (ram, 0x637438, 8)((register, 0x4000, 8)) |  | (ram, 0x637438, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32082c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320820\n0x32082c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320820 | 0x32082c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320820\n0x32082f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320820 | 0x32082f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x637438, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CMatrix["~CMatrix"]
    ProcessDummyProp_caller["ProcessDummyProp"]
    ProcessDummyProp_caller --> _CMatrix
    OpenDoor_caller["OpenDoor"]
    OpenDoor_caller --> _CMatrix
    ShoulderBoneRotation_caller["ShoulderBoneRotation"]
    ShoulderBoneRotation_caller --> _CMatrix
    Fix_caller["Fix"]
    Fix_caller --> _CMatrix
    PlaceFurniture_caller["PlaceFurniture"]
    PlaceFurniture_caller --> _CMatrix
    Update_caller["Update"]
    Update_caller --> _CMatrix
    PreRender_caller["PreRender"]
    PreRender_caller --> _CMatrix
    TestCollision_caller["TestCollision"]
    TestCollision_caller --> _CMatrix
    Explode_caller["Explode"]
    Explode_caller --> _CMatrix
    FightStrike_caller["FightStrike"]
    FightStrike_caller --> _CMatrix
    AddOne_caller["AddOne"]
    AddOne_caller --> _CMatrix
    __cxx_global_array_dtor_caller["__cxx_global_array_dtor"]
    __cxx_global_array_dtor_caller --> _CMatrix
    FUN_00795008_caller["FUN_00795008"]
    FUN_00795008_caller --> _CMatrix
    ProcessDummyHeli_caller["ProcessDummyHeli"]
    ProcessDummyHeli_caller --> _CMatrix
    PreRender_caller["PreRender"]
    PreRender_caller --> _CMatrix
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> _CMatrix
    SphereCastVsEntity_caller["SphereCastVsEntity"]
    SphereCastVsEntity_caller --> _CMatrix
    FixHandsToBars_caller["FixHandsToBars"]
    FixHandsToBars_caller --> _CMatrix
    Init_caller["Init"]
    Init_caller --> _CMatrix
    ProcessCollisionSectorList_caller["ProcessCollisionSectorList"]
    ProcessCollisionSectorList_caller --> _CMatrix
    ProcessPanel_caller["ProcessPanel"]
    ProcessPanel_caller --> _CMatrix
    PreRender_caller["PreRender"]
    PreRender_caller --> _CMatrix
    ProcessDummySeaPlane_caller["ProcessDummySeaPlane"]
    ProcessDummySeaPlane_caller --> _CMatrix
    ProcessShift_caller["ProcessShift"]
    ProcessShift_caller --> _CMatrix
    SetPedPositionInCar_caller["SetPedPositionInCar"]
    SetPedPositionInCar_caller --> _CMatrix
    ProcessPlayerProp_caller["ProcessPlayerProp"]
    ProcessPlayerProp_caller --> _CMatrix
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> _CMatrix
    ModifyMatrixForCrane_caller["ModifyMatrixForCrane"]
    ModifyMatrixForCrane_caller --> _CMatrix
    GenerateRoadBlockPedsForCar_caller["GenerateRoadBlockPedsForCar"]
    GenerateRoadBlockPedsForCar_caller --> _CMatrix
    AttachEntityToEntity_caller["AttachEntityToEntity"]
    AttachEntityToEntity_caller --> _CMatrix
    SpawnFlyingComponent_caller["SpawnFlyingComponent"]
    SpawnFlyingComponent_caller --> _CMatrix
    Render_caller["Render"]
    Render_caller --> _CMatrix
    __cxx_global_array_dtor_caller["__cxx_global_array_dtor"]
    __cxx_global_array_dtor_caller --> _CMatrix
    Render_caller["Render"]
    Render_caller --> _CMatrix
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> _CMatrix
    ProcessSwingingDoor_caller["ProcessSwingingDoor"]
    ProcessSwingingDoor_caller --> _CMatrix
    Load_caller["Load"]
    Load_caller --> _CMatrix
    PreRender_caller["PreRender"]
    PreRender_caller --> _CMatrix
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> _CMatrix
    ProcessControlCollisionCheck_caller["ProcessControlCollisionCheck"]
    ProcessControlCollisionCheck_caller --> _CMatrix
    CalculateDerivedValues_caller["CalculateDerivedValues"]
    CalculateDerivedValues_caller --> _CMatrix
    ProcessCommands800To899_caller["ProcessCommands800To899"]
    ProcessCommands800To899_caller --> _CMatrix
    CheckForShootingVehicleOccupant_caller["CheckForShootingVehicleOccupant"]
    CheckForShootingVehicleOccupant_caller --> _CMatrix
    PlaceObject_caller["PlaceObject"]
    PlaceObject_caller --> _CMatrix
    AddWeaponStreak_caller["AddWeaponStreak"]
    AddWeaponStreak_caller --> _CMatrix
    GetNearestPedNotUsingAttractor_caller["GetNearestPedNotUsingAttractor"]
    GetNearestPedNotUsingAttractor_caller --> _CMatrix
    OpenDoor_caller["OpenDoor"]
    OpenDoor_caller --> _CMatrix
    ProcessAIProp_caller["ProcessAIProp"]
    ProcessAIProp_caller --> _CMatrix
    TestSphereAgainstSectorList_caller["TestSphereAgainstSectorList"]
    TestSphereAgainstSectorList_caller --> _CMatrix
    AddEffect_caller["AddEffect"]
    AddEffect_caller --> _CMatrix
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> _CMatrix
    FixDoor_caller["FixDoor"]
    FixDoor_caller --> _CMatrix
    ProcessAIHeli_caller["ProcessAIHeli"]
    ProcessAIHeli_caller --> _CMatrix
    PreRender_caller["PreRender"]
    PreRender_caller --> _CMatrix
    PreRender_caller["PreRender"]
    PreRender_caller --> _CMatrix
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> _CMatrix
    ProcessOneOccluder_caller["ProcessOneOccluder"]
    ProcessOneOccluder_caller --> _CMatrix
    SetCameraUpForMirror_caller["SetCameraUpForMirror"]
    SetCameraUpForMirror_caller --> _CMatrix
    ProcessEntityCollision_caller["ProcessEntityCollision"]
    ProcessEntityCollision_caller --> _CMatrix
    PitchForSlope_caller["PitchForSlope"]
    PitchForSlope_caller --> _CMatrix
    SetComponentRotation_caller["SetComponentRotation"]
    SetComponentRotation_caller --> _CMatrix
    _cBuoyancy_caller["~cBuoyancy"]
    _cBuoyancy_caller --> _CMatrix
    SpecialEntityPreCollisionStuff_caller["SpecialEntityPreCollisionStuff"]
    SpecialEntityPreCollisionStuff_caller --> _CMatrix
    _CMatrixLinkList_caller["~CMatrixLinkList"]
    _CMatrixLinkList_caller --> _CMatrix
    GenerateRoadBlocks_caller["GenerateRoadBlocks"]
    GenerateRoadBlocks_caller --> _CMatrix
    DirectionArrowsDraw_caller["DirectionArrowsDraw"]
    DirectionArrowsDraw_caller --> _CMatrix
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> _CMatrix
    _CMatrix_callee["~CMatrix"]
    _CMatrix -->|"call"| _CMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessDummyProp` | `CAEVehicleAudioEntity` | `0x592ec4` |
| `OpenDoor` | `CTrain` | `0x7a2aa0` |
| `ShoulderBoneRotation` | `CPed` | `0x69bf84` |
| `Fix` | `CAutomobile` | `0x77df0c` |
| `PlaceFurniture` | `Interior_c` | `0x62cfdc` |
| `Update` | `CRope` | `0x5f7d1c` |
| `PreRender` | `CAutomobile` | `0x77a600` |
| `TestCollision` | `CPhysical` | `0x5e532c` |
| `Explode` | `CObject` | `0x63ea24` |
| `FightStrike` | `CTaskSimpleFight` | `0x6db274` |
| `AddOne` | `CEntryExitManager` | `0x4cb650` |
| `__cxx_global_array_dtor` | `—` | `0x338eb4` |
| `FUN_00795008` | `—` | `0x795008` |
| `ProcessDummyHeli` | `CAEVehicleAudioEntity` | `0x593f48` |
| `PreRender` | `CBoat` | `0x78cfec` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>` | `0x68fcfc` |
| `SphereCastVsEntity` | `CCollision` | `0x4a1660` |
| `FixHandsToBars` | `CBike` | `0x789154` |
| `Init` | `Interior_c` | `0x62ae30` |
| `ProcessCollisionSectorList` | `CPhysical` | `0x5e2fd0` |
| `ProcessPanel` | `CBouncingPanel` | `0x791938` |
| `PreRender` | `CQuadBike` | `0x79e3a0` |
| `ProcessDummySeaPlane` | `CAEVehicleAudioEntity` | `0x594778` |
| `ProcessShift` | `CPhysical` | `0x5e4a34` |
| `SetPedPositionInCar` | `CPed` | `0x69dfd8` |
| `ProcessPlayerProp` | `CAEVehicleAudioEntity` | `0x59230c` |
| `ProcessControl` | `CCutsceneObject` | `0x650db0` |
| `ModifyMatrixForCrane` | `CEntity` | `0x5ccb44` |
| `GenerateRoadBlockPedsForCar` | `CRoadBlocks` | `0x4eeaf0` |
| `AttachEntityToEntity` | `CPhysical` | `0x5eab18` |
| `SpawnFlyingComponent` | `CAutomobile` | `0x772b74` |
| `Render` | `C3dMarker` | `0x7e74a4` |
| `__cxx_global_array_dtor` | `—` | `0x339240` |
| `Render` | `CBirds` | `0x7c1d6c` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` | `0x68d894` |
| `ProcessSwingingDoor` | `CAutomobile` | `0x779928` |
| `Load` | `CVehicle` | `0x6792fc` |
| `PreRender` | `CHandObject` | `0x63b614` |
| `ControlSubTask` | `CTaskGangHassleVehicle` | `0x72c67c` |
| `ProcessControlCollisionCheck` | `CAutomobile` | `0x77974c` |
| `CalculateDerivedValues` | `CCamera` | `0x5bc93c` |
| `ProcessCommands800To899` | `CRunningScript` | `0x511f20` |
| `CheckForShootingVehicleOccupant` | `CWeapon` | `0x804b18` |
| `PlaceObject` | `Interior_c` | `0x62dc48` |
| `AddWeaponStreak` | `CSpecialFX` | `0x7e46f8` |
| `GetNearestPedNotUsingAttractor` | `CAttractorScanner` | `0x6b7040` |
| `OpenDoor` | `CAutomobile` | `0x770b10` |
| `ProcessAIProp` | `CAEVehicleAudioEntity` | `0x592a9c` |
| `TestSphereAgainstSectorList` | `CWorld` | `0x610858` |
| `AddEffect` | `CAttractorScanner` | `0x6b6ccc` |
| `CreateSubTask` | `CTaskComplexProstituteSolicit` | `0x72febc` |
| `FixDoor` | `CAutomobile` | `0x77e058` |
| `ProcessAIHeli` | `CAEVehicleAudioEntity` | `0x593a10` |
| `PreRender` | `CPlane` | `0x79aa14` |
| `PreRender` | `CTrailer` | `0x79f350` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>` | `0x68ea48` |
| `ProcessOneOccluder` | `COccluder` | `0x7d37fc` |
| `SetCameraUpForMirror` | `CCamera` | `0x5bcfd4` |
| `ProcessEntityCollision` | `CBike` | `0x786dac` |
| `PitchForSlope` | `CPedIK` | `0x6b4c1c` |
| `SetComponentRotation` | `CVehicle` | `0x7ac308` |
| `~cBuoyancy` | `cBuoyancy` | `0x793258` |
| `SpecialEntityPreCollisionStuff` | `CVehicle` | `0x7a60b0` |
| `~CMatrixLinkList` | `CMatrixLinkList` | `0x5ed504` |
| `GenerateRoadBlocks` | `CRoadBlocks` | `0x4ed464` |
| `DirectionArrowsDraw` | `C3dMarkers` | `0x7e3b84` |
| `ProcessPed` | `CTaskUtilityLineUpPedWithCar` | `0x719b64` |
| `InterpolateInfoForCar` | `CVehicleRecording` | `0x4ec078` |
| `ProcessPlayerSeaPlane` | `CAEVehicleAudioEntity` | `0x594358` |
| `~CBike` | `CBike` | `0x781784` |
| `PopBoot` | `CAutomobile` | `0x77fba0` |
| `ComputeClosestFreeScriptedEffect` | `CTaskComplexUseClosestFreeScriptedAttractor` | `0x6f8234` |
| `ProcessFlyingCarStuff` | `CHeli` | `0x794a84` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>` | `0x52c288` |
| `UpdateParameters` | `CAEPedSpeechAudioEntity` | `0x576f88` |
| `ProcessCommands1900To1999` | `CRunningScript` | `0x4fc33c` |
| `SetDoorDamage` | `CAutomobile` | `0x7733bc` |
| `AddProjectile` | `CProjectileInfo` | `0x7fe51c` |
| `GetIsBoundingBoxOnScreen` | `CEntity` | `0x5cd360` |
| `FireInstantHit` | `CWeapon` | `0x801494` |
| `ProcessCollision` | `CPhysical` | `0x5e2668` |
| `FixPanel` | `CAutomobile` | `0x77e1ec` |
| `SphereCastVsCaches` | `CCollision` | `0x4a29e0` |
| `CreateRoadBlockBetween2Points` | `CRoadBlocks` | `0x4edde4` |
| `ProcessColModels` | `CCollision` | `0x49f854` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>` | `0x69355c` |
| `ProcessPlayerHeli` | `CAEVehicleAudioEntity` | `0x593574` |
| `__cxx_global_array_dtor` | `—` | `0x3398d4` |
| `SetPedPosition` | `CTaskSimpleHoldEntity` | `0x75f618` |
| `SetUpWheelColModel` | `CAutomobile` | `0x77db78` |
| `SetTransmissionRotation` | `CVehicle` | `0x7ac42c` |
| `Process` | `CDoor` | `0x7910fc` |
| `ProcessImpact` | `CDoor` | `0x791578` |
| `RestoreCameraAfterMirror` | `CCamera` | `0x5bd168` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>` | `0x69228c` |
| `ApplyRollAndPitch` | `CTaskSimpleSwim` | `0x7587bc` |
| `CalculateLeanMatrix` | `CBike` | `0x786c20` |
| `AddExhaustParticles` | `CVehicle` | `0x7aea5c` |
| `~CCamera` | `CCamera` | `0x5b4bdc` |
| `ObjectDamage` | `CObject` | `0x63cf40` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>` | `0x690fbc` |
| `AddNearbyPedAsRandomPassenger` | `CTrain` | `0x7a2250` |
| `Shutdown` | `CMatrixLinkList` | `0x5eb4c4` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` | `0x4fe5bc` |
| `PositionAttachedPed` | `CPed` | `0x69e844` |
| `__cxx_global_array_dtor` | `—` | `0x334884` |
| `PreRender` | `CCutsceneObject` | `0x650f44` |
| `IsInArea` | `CEntryExit` | `0x4caed8` |
| `CloseBoot` | `CAutomobile` | `0x77fccc` |
| `ProcessControlCollisionCheck` | `CBike` | `0x785ec8` |
| `PreRender` | `CBmx` | `0x78c254` |
| `PreRender` | `CMonsterTruck` | `0x798b2c` |
| `UpdateMovingCollision` | `CAutomobile` | `0x76ff88` |
| `Extract` | `CVehicleSaveStructure` | `0x676ba8` |
| `ShutdownMatrixArray` | `CPlaceable` | `0x5ec2f0` |
| `ScanToGrab` | `CTaskSimpleClimb` | `0x749244` |
| `DettachEntityFromEntity` | `CPhysical` | `0x5ead74` |
| `GetPositionToOpenCarDoor` | `CTaskUtilityLineUpPedWithCar` | `0x71aa50` |
| `ProcessControl` | `CHandObject` | `0x63b5a4` |
| `UpdateParameters` | `CAEPedlessSpeechAudioEntity` | `0x5793c4` |
| `IsPathToDoorBlockedByVehicleCollisionModel` | `CCarEnterExit` | `0x718704` |
| `GetPositionRelativeToCamera` | `CAEAudioEnvironment` | `0x56c2e0` |
| `CAutomobile` | `CAutomobile` | `0x76e500` |
| `IsOnScreen` | `—` | `0x7bb314` |
| `PlacePedAtEffect` | `CPedAttractorPedPlacer` | `0x6a4c44` |
| `SpecialEntityPreCollisionStuff` | `CObject` | `0x63e18c` |
| `~CBike` | `CBike` | `0x78173c` |
| `PositionAttachedEntity` | `CPhysical` | `0x5ea028` |
| `ProcessGenericJet` | `CAEVehicleAudioEntity` | `0x59493c` |
| `BeforeConstructRenderList` | `CMirrors` | `0x7e8b80` |
| `DealWithMirrorBeforeConstructRenderList` | `CCamera` | `0x5bd2e4` |
| `CPedAttractor` | `CPedAttractor` | `0x69f878` |
| `~CCamera` | `CCamera` | `0x5b4b78` |
| `PreRender` | `CBike` | `0x7860c8` |
| `UpdateWheelMatrix` | `CAutomobile` | `0x779e00` |
| `SphereVsEntity` | `CCollision` | `0x4a3934` |
| `SendDownSwat` | `CHeli` | `0x794284` |
| `AddObject` | `ProcSurfaceInfo_c` | `0x63f8d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CMatrix` | `CMatrix` | `0x637438` | `0x32082c` | No | No |  |

## Reference Graph

**Incoming:** 352 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x33489c` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3348a4` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3348ac` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3348b4` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3348bc` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x338ed0` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x338edc` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x338ee8` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x338ef4` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x338f00` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x338f0c` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x338f18` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x338f24` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x338f30` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x338f3c` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x338f48` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x338f54` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x338f60` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x338f6c` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x338f78` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x338f84` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x338f90` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x338f9c` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x338fa8` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x338fb4` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x338fc0` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x338fcc` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x338fd8` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x338fe4` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x338fec` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x338ff4` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x338ffc` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339004` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33900c` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339014` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33901c` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33925c` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339268` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339274` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339280` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33928c` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339298` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3392a4` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3392b0` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3392bc` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3392c8` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3392d0` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3392d8` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3392e0` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3392e8` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3392f0` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3392f8` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339300` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339308` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339310` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339318` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339320` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339328` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339330` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339338` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339340` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339348` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339350` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339358` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339360` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339368` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339370` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339378` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339380` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339388` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339390` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339398` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3393a0` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3393a8` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3393b0` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3393b8` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3393c0` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3393c8` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3393d0` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3393d8` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3398f0` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3398fc` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339908` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339914` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339920` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33992c` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339938` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339944` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339950` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339958` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339960` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339968` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339970` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339978` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339980` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339988` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339990` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339998` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3399a0` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3399a8` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3399b0` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3399b8` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3399c0` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3399c8` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3399d0` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3399d8` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3399e0` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3399e8` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3399f0` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3399f8` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339a00` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fe88c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x513e20` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c55c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ed518` | CMatrixLinkList::~CMatrixLinkList | CMatrixLinkList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ed520` | CMatrixLinkList::~CMatrixLinkList | CMatrixLinkList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ed528` | CMatrixLinkList::~CMatrixLinkList | CMatrixLinkList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ed530` | CMatrixLinkList::~CMatrixLinkList | CMatrixLinkList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ed538` | CMatrixLinkList::~CMatrixLinkList | CMatrixLinkList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68de2c` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ed1c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ffd0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691290` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692560` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693830` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79154c` | CDoor::Process | CDoor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7953d4` | FUN_00795008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49fa20` | CCollision::ProcessColModels | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49fae4` | CCollision::ProcessColModels | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a1784` | CCollision::SphereCastVsEntity | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a2bb0` | CCollision::SphereCastVsCaches | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a39ac` | CCollision::SphereVsEntity | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cb014` | CEntryExit::IsInArea | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cb024` | CEntryExit::IsInArea | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cb9d8` | CEntryExitManager::AddOne | CEntryExitManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ec264` | CVehicleRecording::InterpolateInfoForCar | CVehicleRecording | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ec2d0` | CVehicleRecording::InterpolateInfoForCar | CVehicleRecording | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ec2d8` | CVehicleRecording::InterpolateInfoForCar | CVehicleRecording | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4edc68` | CRoadBlocks::GenerateRoadBlocks | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4edc70` | CRoadBlocks::GenerateRoadBlocks | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eeabc` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ef240` | CRoadBlocks::GenerateRoadBlockPedsForCar | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56c4a4` | CAEAudioEnvironment::GetPositionRelativeToCamera | CAEAudioEnvironment | UNCONDITIONAL_CALL | Yes | Yes |
| `0x577184` | CAEPedSpeechAudioEntity::UpdateParameters | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x579490` | CAEPedlessSpeechAudioEntity::UpdateParameters | CAEPedlessSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592988` | CAEVehicleAudioEntity::ProcessPlayerProp | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592e9c` | CAEVehicleAudioEntity::ProcessAIProp | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x593544` | CAEVehicleAudioEntity::ProcessDummyProp | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5939e8` | CAEVehicleAudioEntity::ProcessPlayerHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x593f1c` | CAEVehicleAudioEntity::ProcessAIHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59491c` | CAEVehicleAudioEntity::ProcessDummySeaPlane | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x594330` | CAEVehicleAudioEntity::ProcessDummyHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x594750` | CAEVehicleAudioEntity::ProcessPlayerSeaPlane | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x594db0` | CAEVehicleAudioEntity::ProcessGenericJet | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4ba0` | CCamera::~CCamera | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4ba8` | CCamera::~CCamera | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4bb0` | CCamera::~CCamera | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4bb8` | CCamera::~CCamera | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4bc0` | CCamera::~CCamera | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4bc8` | CCamera::~CCamera | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4c04` | CCamera::~CCamera | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4c0c` | CCamera::~CCamera | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4c14` | CCamera::~CCamera | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4c1c` | CCamera::~CCamera | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4c24` | CCamera::~CCamera | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4c2c` | CCamera::~CCamera | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bc97c` | CCamera::CalculateDerivedValues | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd030` | CCamera::SetCameraUpForMirror | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd1b0` | CCamera::RestoreCameraAfterMirror | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd400` | CCamera::DealWithMirrorBeforeConstructRenderList | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ccbdc` | CEntity::ModifyMatrixForCrane | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cd3f4` | CEntity::GetIsBoundingBoxOnScreen | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e2d14` | CPhysical::ProcessCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e4418` | CPhysical::ProcessCollisionSectorList | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e4d64` | CPhysical::ProcessShift | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e53fc` | CPhysical::TestCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ea204` | CPhysical::PositionAttachedEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ea3ac` | CPhysical::PositionAttachedEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eaae0` | CPhysical::PositionAttachedEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eaae8` | CPhysical::PositionAttachedEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eaaf0` | CPhysical::PositionAttachedEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eaed4` | CPhysical::DettachEntityFromEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eb00c` | CPhysical::DettachEntityFromEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eb014` | CPhysical::DettachEntityFromEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eace0` | CPhysical::AttachEntityToEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ead00` | CPhysical::AttachEntityToEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ead54` | CPhysical::AttachEntityToEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eb4fc` | CMatrixLinkList::Shutdown | CMatrixLinkList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ec32c` | CPlaceable::ShutdownMatrixArray | CPlaceable | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f8690` | CRope::Update | CRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f8698` | CRope::Update | CRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x610a4c` | CWorld::TestSphereAgainstSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62afdc` | Interior_c::Init | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d220` | Interior_c::PlaceFurniture | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d228` | Interior_c::PlaceFurniture | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d230` | Interior_c::PlaceFurniture | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d238` | Interior_c::PlaceFurniture | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d240` | Interior_c::PlaceFurniture | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d3f4` | Interior_c::PlaceFurniture | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d3fc` | Interior_c::PlaceFurniture | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d5fc` | Interior_c::PlaceFurniture | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d604` | Interior_c::PlaceFurniture | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d60c` | Interior_c::PlaceFurniture | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d614` | Interior_c::PlaceFurniture | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62dd8c` | Interior_c::PlaceObject | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62df8c` | Interior_c::PlaceObject | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62df94` | Interior_c::PlaceObject | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62df9c` | Interior_c::PlaceObject | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63b5ec` | CHandObject::ProcessControl | CHandObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63b688` | CHandObject::PreRender | CHandObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63d3ec` | CObject::ObjectDamage | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63eb94` | CObject::Explode | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e444` | CObject::SpecialEntityPreCollisionStuff | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63fc04` | ProcSurfaceInfo_c::AddObject | ProcSurfaceInfo_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63fe48` | ProcSurfaceInfo_c::AddObject | ProcSurfaceInfo_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650e3c` | CCutsceneObject::ProcessControl | CCutsceneObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650ed8` | CCutsceneObject::ProcessControl | CCutsceneObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650fb4` | CCutsceneObject::PreRender | CCutsceneObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x676bdc` | CVehicleSaveStructure::Extract | CVehicleSaveStructure | UNCONDITIONAL_CALL | Yes | Yes |
| `0x679344` | CVehicle::Load | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c068` | CPed::ShoulderBoneRotation | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c0c4` | CPed::ShoulderBoneRotation | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c188` | CPed::ShoulderBoneRotation | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c1ac` | CPed::ShoulderBoneRotation | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c204` | CPed::ShoulderBoneRotation | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c214` | CPed::ShoulderBoneRotation | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c21c` | CPed::ShoulderBoneRotation | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c224` | CPed::ShoulderBoneRotation | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69e208` | CPed::SetPedPositionInCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69e398` | CPed::SetPedPositionInCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69e3b4` | CPed::SetPedPositionInCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69e3bc` | CPed::SetPedPositionInCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ea64` | CPed::PositionAttachedPed | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69eac8` | CPed::PositionAttachedPed | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ead0` | CPed::PositionAttachedPed | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f9a4` | CPedAttractor::CPedAttractor | CPedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a4dd8` | CPedAttractorPedPlacer::PlacePedAtEffect | CPedAttractorPedPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4f08` | CPedIK::PitchForSlope | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4f48` | CPedIK::PitchForSlope | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4f50` | CPedIK::PitchForSlope | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b51f0` | CPedIK::PitchForSlope | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b526c` | CPedIK::PitchForSlope | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b5274` | CPedIK::PitchForSlope | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b6e90` | CAttractorScanner::AddEffect | CAttractorScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b7258` | CAttractorScanner::GetNearestPedNotUsingAttractor | CAttractorScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6db964` | CTaskSimpleFight::FightStrike | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6db96c` | CTaskSimpleFight::FightStrike | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f83a0` | CTaskComplexUseClosestFreeScriptedAttractor::ComputeClosestFreeScriptedEffect | CTaskComplexUseClosestFreeScriptedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x718860` | CCarEnterExit::IsPathToDoorBlockedByVehicleCollisionModel | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x719f70` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71a07c` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71a434` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71a43c` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71a848` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71a850` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71a938` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71a940` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71a948` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71aae4` | CTaskUtilityLineUpPedWithCar::GetPositionToOpenCarDoor | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d130` | CTaskGangHassleVehicle::ControlSubTask | CTaskGangHassleVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x730150` | CTaskComplexProstituteSolicit::CreateSubTask | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749458` | CTaskSimpleClimb::ScanToGrab | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758874` | CTaskSimpleSwim::ApplyRollAndPitch | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75888c` | CTaskSimpleSwim::ApplyRollAndPitch | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758894` | CTaskSimpleSwim::ApplyRollAndPitch | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75f8f0` | CTaskSimpleHoldEntity::SetPedPosition | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ec78` | CAutomobile::CAutomobile | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ec80` | CAutomobile::CAutomobile | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7707c4` | CAutomobile::UpdateMovingCollision | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x770dac` | CAutomobile::OpenDoor | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x779838` | CAutomobile::ProcessControlCollisionCheck | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x779cec` | CAutomobile::ProcessSwingingDoor | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x779cf4` | CAutomobile::ProcessSwingingDoor | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77a318` | CAutomobile::UpdateWheelMatrix | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77a970` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77bf0c` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77dd78` | CAutomobile::SetUpWheelColModel | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77dfd8` | CAutomobile::Fix | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e0f4` | CAutomobile::FixDoor | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e29c` | CAutomobile::FixPanel | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77fc50` | CAutomobile::PopBoot | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77fd64` | CAutomobile::CloseBoot | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x781770` | CBike::~CBike | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7817b8` | CBike::~CBike | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x785fb4` | CBike::ProcessControlCollisionCheck | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x786860` | CBike::PreRender | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7868ec` | CBike::PreRender | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x786944` | CBike::PreRender | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x786bf0` | CBike::PreRender | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x786ca4` | CBike::CalculateLeanMatrix | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x786d0c` | CBike::CalculateLeanMatrix | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x787024` | CBike::ProcessEntityCollision | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7891e0` | CBike::FixHandsToBars | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7892f0` | CBike::FixHandsToBars | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78970c` | CBike::FixHandsToBars | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x789714` | CBike::FixHandsToBars | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c73c` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c7c8` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c810` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78cbb8` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d524` | CBoat::PreRender | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x791748` | CDoor::ProcessImpact | CDoor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x791c70` | CBouncingPanel::ProcessPanel | CBouncingPanel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7945e4` | CHeli::SendDownSwat | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794dd0` | CHeli::ProcessFlyingCarStuff | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794f40` | CHeli::ProcessFlyingCarStuff | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794f48` | CHeli::ProcessFlyingCarStuff | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x798c58` | CMonsterTruck::PreRender | CMonsterTruck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b86c` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b8d8` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b940` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b9a4` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79bdb4` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e568` | CQuadBike::PreRender | CQuadBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79f508` | CTrailer::PreRender | CTrailer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a26d4` | CTrain::AddNearbyPedAsRandomPassenger | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a2d60` | CTrain::OpenDoor | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a643c` | CVehicle::SpecialEntityPreCollisionStuff | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ac410` | CVehicle::SetComponentRotation | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ac518` | CVehicle::SetTransmissionRotation | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aef54` | CVehicle::AddExhaustParticles | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bb36c` | IsOnScreen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c22ec` | CBirds::Render | CBirds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d39d8` | COccluder::ProcessOneOccluder | COccluder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d39e0` | COccluder::ProcessOneOccluder | COccluder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d4450` | COccluder::ProcessOneOccluder | COccluder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d4458` | COccluder::ProcessOneOccluder | COccluder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d4460` | COccluder::ProcessOneOccluder | COccluder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d4468` | COccluder::ProcessOneOccluder | COccluder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3d90` | C3dMarkers::DirectionArrowsDraw | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3ee8` | C3dMarkers::DirectionArrowsDraw | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3ef0` | C3dMarkers::DirectionArrowsDraw | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3ef8` | C3dMarkers::DirectionArrowsDraw | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e47d4` | CSpecialFX::AddWeaponStreak | CSpecialFX | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4840` | CSpecialFX::AddWeaponStreak | CSpecialFX | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e48c8` | CSpecialFX::AddWeaponStreak | CSpecialFX | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e75f4` | C3dMarker::Render | C3dMarker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e75fc` | C3dMarker::Render | C3dMarker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e7754` | C3dMarker::Render | C3dMarker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e8e50` | CMirrors::BeforeConstructRenderList | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7feebc` | CProjectileInfo::AddProjectile | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8021d4` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804eb0` | CWeapon::CheckForShootingVehicleOccupant | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3348cc` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33902c` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3393e8` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339a10` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ed548` | CMatrixLinkList::~CMatrixLinkList | CMatrixLinkList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79325c` | cBuoyancy::~cBuoyancy | cBuoyancy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fd3dc` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x772cf0` | CAutomobile::SpawnFlyingComponent | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x773614` | CAutomobile::SetDoorDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CMatrix::~CMatrix | CMatrix | DATA | Yes | Yes |

## Class Context: `CMatrix`

```mermaid
classDiagram
    class CMatrix {
        float xx
        float yx
        float zx
        float pad1
        float xy
        SetRotate()
        CMatrix()
        RotateX()
        Rotate()
        ForceUpVector()
    }
    note "No inheritance relations found"
```

