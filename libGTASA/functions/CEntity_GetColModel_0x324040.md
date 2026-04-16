# Function: `GetColModel`

> **Qualified Name:** `CEntity::GetColModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324040` |
| **Signature** | `CColModel * GetColModel(CEntity * this)` |
| **Return Type** | `CColModel *` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324040` .. `0x32404f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324040
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: CColModel * GetColModel(CEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetColModel @ 0x5cdcdc | CEntity
 * TYPE: CEntity * | CEntity
 * TYPE: CColModel * | CColModel
 */

CColModel * __thiscall CEntity::GetColModel(CEntity *this)

{
  CColModel *pCVar1;
  
  pCVar1 = GetColModel(this);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32404c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x5cdcdc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32404c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CEntity * | (register, 0x4000, 8) |
| pCVar1 | CColModel * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324040 | — |
| stmt_0 | StmtNode | call | 0x32404c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x5cdcdc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32404c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32404c | (register, 0x4000, 8) = (ram, 0x5cdcdc, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x5cdcdc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32404c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324040\n0x32404c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324040 | 0x32404c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324040\n0x32404f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324040 | 0x32404f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5cdcdc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetColModel["GetColModel"]
    PlaceOnRoadProperly_caller["PlaceOnRoadProperly"]
    PlaceOnRoadProperly_caller --> GetColModel
    PreRender_caller["PreRender"]
    PreRender_caller --> GetColModel
    SetupSuspensionLines_caller["SetupSuspensionLines"]
    SetupSuspensionLines_caller --> GetColModel
    FightStrike_caller["FightStrike"]
    FightStrike_caller --> GetColModel
    AddBlockade_caller["AddBlockade"]
    AddBlockade_caller --> GetColModel
    ScanToGrabSectorList_caller["ScanToGrabSectorList"]
    ScanToGrabSectorList_caller --> GetColModel
    FUN_00795008_caller["FUN_00795008"]
    FUN_00795008_caller --> GetColModel
    TidyUpGarageClose_caller["TidyUpGarageClose"]
    TidyUpGarageClose_caller --> GetColModel
    ApplyScriptCollision_caller["ApplyScriptCollision"]
    ApplyScriptCollision_caller --> GetColModel
    SphereCastVsEntity_caller["SphereCastVsEntity"]
    SphereCastVsEntity_caller --> GetColModel
    _ProcessEntryCollisionDataSections_AddLocTris_caller["_ProcessEntryCollisionDataSections_AddLocTris"]
    _ProcessEntryCollisionDataSections_AddLocTris_caller --> GetColModel
    DoHoverSuspensionRatios_caller["DoHoverSuspensionRatios"]
    DoHoverSuspensionRatios_caller --> GetColModel
    _ProcessEntryCollisionDataSections_caller["_ProcessEntryCollisionDataSections"]
    _ProcessEntryCollisionDataSections_caller --> GetColModel
    DoBoatSplashes_caller["DoBoatSplashes"]
    DoBoatSplashes_caller --> GetColModel
    SpecialEntityCalcCollisionSteps_caller["SpecialEntityCalcCollisionSteps"]
    SpecialEntityCalcCollisionSteps_caller --> GetColModel
    IsAnyCarBlockingDoor_caller["IsAnyCarBlockingDoor"]
    IsAnyCarBlockingDoor_caller --> GetColModel
    IsAnyOtherPedTouchingGarage_caller["IsAnyOtherPedTouchingGarage"]
    IsAnyOtherPedTouchingGarage_caller --> GetColModel
    GenerateRoadBlockPedsForCar_caller["GenerateRoadBlockPedsForCar"]
    GenerateRoadBlockPedsForCar_caller --> GetColModel
    FireInstantHitFromCar_caller["FireInstantHitFromCar"]
    FireInstantHitFromCar_caller --> GetColModel
    Process_DW_CamManCam_caller["Process_DW_CamManCam"]
    Process_DW_CamManCam_caller --> GetColModel
    SetUpWheelColModel_caller["SetUpWheelColModel"]
    SetUpWheelColModel_caller --> GetColModel
    SpawnFlyingComponent_caller["SpawnFlyingComponent"]
    SpawnFlyingComponent_caller --> GetColModel
    ScanForVehiclePotentialCollisionEvents_caller["ScanForVehiclePotentialCollisionEvents"]
    ScanForVehiclePotentialCollisionEvents_caller --> GetColModel
    Render_caller["Render"]
    Render_caller --> GetColModel
    AddEntry_caller["AddEntry"]
    AddEntry_caller --> GetColModel
    _ProcessEntryCollisionDataSections_RemoveLocTris_caller["_ProcessEntryCollisionDataSections_RemoveLocTris"]
    _ProcessEntryCollisionDataSections_RemoveLocTris_caller --> GetColModel
    GetCameraStickModifier_caller["GetCameraStickModifier"]
    GetCameraStickModifier_caller --> GetColModel
    GetIsLineOfSightSectorListClear_caller["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightSectorListClear_caller --> GetColModel
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetColModel
    KillPedWithCar_caller["KillPedWithCar"]
    KillPedWithCar_caller --> GetColModel
    Init_caller["Init"]
    Init_caller --> GetColModel
    IsEntityEntirelyOutside_caller["IsEntityEntirelyOutside"]
    IsEntityEntirelyOutside_caller --> GetColModel
    CheckForShootingVehicleOccupant_caller["CheckForShootingVehicleOccupant"]
    CheckForShootingVehicleOccupant_caller --> GetColModel
    SetupSuspensionLines_caller["SetupSuspensionLines"]
    SetupSuspensionLines_caller --> GetColModel
    ProcessSuspension_caller["ProcessSuspension"]
    ProcessSuspension_caller --> GetColModel
    IsEntityEntirelyInside3D_caller["IsEntityEntirelyInside3D"]
    IsEntityEntirelyInside3D_caller --> GetColModel
    ProcessBoatControl_caller["ProcessBoatControl"]
    ProcessBoatControl_caller --> GetColModel
    TestSphereAgainstSectorList_caller["TestSphereAgainstSectorList"]
    TestSphereAgainstSectorList_caller --> GetColModel
    PreRender_caller["PreRender"]
    PreRender_caller --> GetColModel
    ProcessEntityCollision_caller["ProcessEntityCollision"]
    ProcessEntityCollision_caller --> GetColModel
    ScanForCollisionEvents_caller["ScanForCollisionEvents"]
    ScanForCollisionEvents_caller --> GetColModel
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> GetColModel
    EntityHasASphereWayOutsideGarage_caller["EntityHasASphereWayOutsideGarage"]
    EntityHasASphereWayOutsideGarage_caller --> GetColModel
    Process_WheelCam_caller["Process_WheelCam"]
    Process_WheelCam_caller --> GetColModel
    SpecialEntityPreCollisionStuff_caller["SpecialEntityPreCollisionStuff"]
    SpecialEntityPreCollisionStuff_caller --> GetColModel
    IsSphereTouchingVehicle_caller["IsSphereTouchingVehicle"]
    IsSphereTouchingVehicle_caller --> GetColModel
    CarWindscreenShatters_caller["CarWindscreenShatters"]
    CarWindscreenShatters_caller --> GetColModel
    AddWaterSplashParticles_caller["AddWaterSplashParticles"]
    AddWaterSplashParticles_caller --> GetColModel
    ProcessLineOfSightSectorList_caller["ProcessLineOfSightSectorList"]
    ProcessLineOfSightSectorList_caller --> GetColModel
    DropEntity_caller["DropEntity"]
    DropEntity_caller --> GetColModel
    CallOffChaseForAreaSectorListVehicles_caller["CallOffChaseForAreaSectorListVehicles"]
    CallOffChaseForAreaSectorListVehicles_caller --> GetColModel
    GetCorrectedWorldDoorPosition_caller["GetCorrectedWorldDoorPosition"]
    GetCorrectedWorldDoorPosition_caller --> GetColModel
    Process_FollowCar_SA_caller["Process_FollowCar_SA"]
    Process_FollowCar_SA_caller --> GetColModel
    Process_Cam_TwoPlayer_InCarAndShooting_caller["Process_Cam_TwoPlayer_InCarAndShooting"]
    Process_Cam_TwoPlayer_InCarAndShooting_caller --> GetColModel
    ClearSpaceForMissionEntity_caller["ClearSpaceForMissionEntity"]
    ClearSpaceForMissionEntity_caller --> GetColModel
    ProcessEntityCollision_caller["ProcessEntityCollision"]
    ProcessEntityCollision_caller --> GetColModel
    DoSunGlare_caller["DoSunGlare"]
    DoSunGlare_caller --> GetColModel
    _CalcDistanceSqrToEntity_caller["_CalcDistanceSqrToEntity"]
    _CalcDistanceSqrToEntity_caller --> GetColModel
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> GetColModel
    TriggerExplosionSectorList_caller["TriggerExplosionSectorList"]
    TriggerExplosionSectorList_caller --> GetColModel
    FireInstantHit_caller["FireInstantHit"]
    FireInstantHit_caller --> GetColModel
    VehicleDamage_caller["VehicleDamage"]
    VehicleDamage_caller --> GetColModel
    ProcessCollision_caller["ProcessCollision"]
    ProcessCollision_caller --> GetColModel
    SphereCastVsCaches_caller["SphereCastVsCaches"]
    SphereCastVsCaches_caller --> GetColModel
    ProcessEntityCollision_caller["ProcessEntityCollision"]
    ProcessEntityCollision_caller --> GetColModel
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> GetColModel
    ProcessVerticalLineSectorList_caller["ProcessVerticalLineSectorList"]
    ProcessVerticalLineSectorList_caller --> GetColModel
    GetColModel_callee["GetColModel"]
    GetColModel -->|"call"| GetColModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlaceOnRoadProperly` | `CAutomobile` | `0x77f698` |
| `PreRender` | `CAutomobile` | `0x77a600` |
| `SetupSuspensionLines` | `CAutomobile` | `0x76ee5c` |
| `FightStrike` | `CTaskSimpleFight` | `0x6db274` |
| `AddBlockade` | `CPedPath` | `0x4e2e6c` |
| `ScanToGrabSectorList` | `CTaskSimpleClimb` | `0x74a290` |
| `FUN_00795008` | `—` | `0x795008` |
| `TidyUpGarageClose` | `CGarage` | `0x4d6cb4` |
| `ApplyScriptCollision` | `CPhysical` | `0x5e9e10` |
| `SphereCastVsEntity` | `CCollision` | `0x4a1660` |
| `_ProcessEntryCollisionDataSections_AddLocTris` | `CPlantMgr` | `0x4904c0` |
| `DoHoverSuspensionRatios` | `CAutomobile` | `0x77feb8` |
| `_ProcessEntryCollisionDataSections` | `CPlantMgr` | `0x4900e4` |
| `DoBoatSplashes` | `CVehicle` | `0x7ad608` |
| `SpecialEntityCalcCollisionSteps` | `CObject` | `0x63e4dc` |
| `IsAnyCarBlockingDoor` | `CGarage` | `0x4d8024` |
| `IsAnyOtherPedTouchingGarage` | `CGarage` | `0x4d9128` |
| `GenerateRoadBlockPedsForCar` | `CRoadBlocks` | `0x4eeaf0` |
| `FireInstantHitFromCar` | `CWeapon` | `0x804418` |
| `Process_DW_CamManCam` | `CCam` | `0x5acc74` |
| `SetUpWheelColModel` | `CBike` | `0x78787c` |
| `SpawnFlyingComponent` | `CAutomobile` | `0x772b74` |
| `ScanForVehiclePotentialCollisionEvents` | `CVehiclePotentialCollisionScanner` | `0x6b77e0` |
| `Render` | `CAutomobile` | `0x77c21c` |
| `AddEntry` | `CPlantColEntEntry` | `0x48ffd8` |
| `_ProcessEntryCollisionDataSections_RemoveLocTris` | `CPlantMgr` | `0x49029c` |
| `GetCameraStickModifier` | `CTaskComplexEnterCar` | `0x6fd968` |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` |
| `ControlSubTask` | `CTaskGangHassleVehicle` | `0x72c67c` |
| `KillPedWithCar` | `CPed` | `0x6a6194` |
| `Init` | `CObject` | `0x63b868` |
| `IsEntityEntirelyOutside` | `CGarage` | `0x4d7600` |
| `CheckForShootingVehicleOccupant` | `CWeapon` | `0x804b18` |
| `SetupSuspensionLines` | `CTrailer` | `0x79e750` |
| `ProcessSuspension` | `CAutomobile` | `0x78036c` |
| `IsEntityEntirelyInside3D` | `CGarage` | `0x4d7438` |
| `ProcessBoatControl` | `CVehicle` | `0x7ac53c` |
| `TestSphereAgainstSectorList` | `CWorld` | `0x610858` |
| `PreRender` | `CPlane` | `0x79aa14` |
| `ProcessEntityCollision` | `CBike` | `0x786dac` |
| `ScanForCollisionEvents` | `CCollisionEventScanner` | `0x6bb1f4` |
| `ProcessControl` | `CAutomobile` | `0x77459c` |
| `EntityHasASphereWayOutsideGarage` | `CGarage` | `0x4d8ff4` |
| `Process_WheelCam` | `CCam` | `0x5a73e0` |
| `SpecialEntityPreCollisionStuff` | `CVehicle` | `0x7a60b0` |
| `IsSphereTouchingVehicle` | `CVehicle` | `0x7a911c` |
| `CarWindscreenShatters` | `CGlass` | `0x7d1a00` |
| `AddWaterSplashParticles` | `CVehicle` | `0x7ae78c` |
| `ProcessLineOfSightSectorList` | `CWorld` | `0x60a01c` |
| `DropEntity` | `CTaskSimpleHoldEntity` | `0x75ea94` |
| `CallOffChaseForAreaSectorListVehicles` | `CWorld` | `0x611874` |
| `GetCorrectedWorldDoorPosition` | `CBike` | `0x7884d0` |
| `Process_FollowCar_SA` | `CCam` | `0x59fd38` |
| `Process_Cam_TwoPlayer_InCarAndShooting` | `CCam` | `0x5a9330` |
| `ClearSpaceForMissionEntity` | `CTheScripts` | `0x519be0` |
| `ProcessEntityCollision` | `CPhysical` | `0x5e9a48` |
| `DoSunGlare` | `CVehicle` | `0x7adba4` |
| `_CalcDistanceSqrToEntity` | `—` | `0x48fe84` |
| `ProcessControl` | `CBike` | `0x782bc8` |
| `TriggerExplosionSectorList` | `CWorld` | `0x60b0f4` |
| `FireInstantHit` | `CWeapon` | `0x801494` |
| `VehicleDamage` | `CAutomobile` | `0x771888` |
| `ProcessCollision` | `CPhysical` | `0x5e2668` |
| `SphereCastVsCaches` | `CCollision` | `0x4a29e0` |
| `ProcessEntityCollision` | `CTrailer` | `0x79f958` |
| `ProcessAI` | `CQuadBike` | `0x79ddc4` |
| `ProcessVerticalLineSectorList` | `CWorld` | `0x60ae14` |
| `IsEntityTouching3D` | `CGarage` | `0x4d7d90` |
| `ProcessPedsDeadBaby` | `CCam` | `0x5a86e0` |
| `ProcessControl` | `CPlayerPed` | `0x6c2088` |
| `SetUpWheelColModel` | `CAutomobile` | `0x77db78` |
| `ProcessEntityCollision` | `CPed` | `0x6996dc` |
| `CameraColDetAndReact` | `CCamera` | `0x5b09b4` |
| `Process_DW_BirdyCam` | `CCam` | `0x5ad3cc` |
| `CalculateLeanMatrix` | `CBike` | `0x786c20` |
| `ProcessBuoyancy` | `cBuoyancy` | `0x791c98` |
| `SpecialEntityCalcCollisionSteps` | `CVehicle` | `0x7a6444` |
| `PlaceOnRoadProperly` | `CBike` | `0x7881f0` |
| `ProcessVerticalLineSectorList_FillGlobeColPoints` | `CWorld` | `0x60ac28` |
| `PositionPedOutOfCollision` | `CPed` | `0x695ca4` |
| `ProcessAI` | `CAutomobile` | `0x778274` |
| `Draw3dMarkers` | `CRadar` | `0x6272dc` |
| `PreRender` | `CBmx` | `0x78c254` |
| `IsAnyOtherCarTouchingGarage` | `CGarage` | `0x4d8d78` |
| `StoreShadowForVehicle` | `CShadows` | `0x7dde2c` |
| `FlyingControl` | `CVehicle` | `0x7a96c4` |
| `PositionAnyPedOutOfCollision` | `CPed` | `0x6966fc` |
| `AddBuildingBlockade` | `CPedPath` | `0x4e3160` |
| `DettachEntityFromEntity` | `CPhysical` | `0x5ead74` |
| `BlowUpCar` | `CAutomobile` | `0x77d3ac` |
| `IsPathToDoorBlockedByVehicleCollisionModel` | `CCarEnterExit` | `0x718704` |
| `PreCalcSetup` | `cBuoyancy` | `0x791f04` |
| `ThrowCarsNearDoorOutOfGarage` | `CGarage` | `0x4d7af0` |
| `BladeColSectorList` | `CVehicle` | `0x7ab998` |
| `LookRight` | `CCam` | `0x5afbf0` |
| `TestSafeForRealObject` | `CPopulation` | `0x6ce0f8` |
| `RenderBoatWakes` | `CWaterLevel` | `0x7bca80` |
| `RenderExtraPlayerShadows` | `CShadows` | `0x7e2204` |
| `SpecialEntityPreCollisionStuff` | `CObject` | `0x63e18c` |
| `CreateNextSubTask` | `CTaskComplexGoPickUpEntity` | `0x76039c` |
| `GetLookFromLampPostPos` | `CCam` | `0x5b36b4` |
| `ProcessEntityCollision` | `CMonsterTruck` | `0x798c6c` |
| `AddDeadPedInFrontOfCar` | `CPopulation` | `0x6cf0c0` |
| `ProcessEntityCollision` | `CAutomobile` | `0x77c60c` |
| `PreRender` | `CBike` | `0x7860c8` |
| `SphereVsEntity` | `CCollision` | `0x4a3934` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetColModel` | `CEntity` | `0x5cdcdc` | `0x32404c` | No | No |  |

## Reference Graph

**Incoming:** 178 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e2ea0` | CPedPath::AddBlockade | CPedPath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e2eac` | CPedPath::AddBlockade | CPedPath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e2eb8` | CPedPath::AddBlockade | CPedPath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0d88` | CCamera::CameraColDetAndReact | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63b990` | CObject::Init | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x791d38` | cBuoyancy::ProcessBuoyancy | cBuoyancy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x791f4c` | cBuoyancy::PreCalcSetup | cBuoyancy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x795040` | FUN_00795008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e784` | CTrailer::SetupSuspensionLines | CTrailer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7abbec` | CVehicle::BladeColSectorList | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48fea0` | _CalcDistanceSqrToEntity | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x490000` | CPlantColEntEntry::AddEntry | CPlantColEntEntry | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49011c` | CPlantMgr::_ProcessEntryCollisionDataSections | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4902d4` | CPlantMgr::_ProcessEntryCollisionDataSections_RemoveLocTris | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x490504` | CPlantMgr::_ProcessEntryCollisionDataSections_AddLocTris | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a178c` | CCollision::SphereCastVsEntity | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a2b04` | CCollision::SphereCastVsCaches | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a39b4` | CCollision::SphereVsEntity | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d6d50` | CGarage::TidyUpGarageClose | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d74fc` | CGarage::IsEntityEntirelyInside3D | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d768c` | CGarage::IsEntityEntirelyOutside | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d7e48` | CGarage::IsEntityTouching3D | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d7b8c` | CGarage::ThrowCarsNearDoorOutOfGarage | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d808c` | CGarage::IsAnyCarBlockingDoor | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d901c` | CGarage::EntityHasASphereWayOutsideGarage | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d8e04` | CGarage::IsAnyOtherCarTouchingGarage | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d91a0` | CGarage::IsAnyOtherPedTouchingGarage | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e31a8` | CPedPath::AddBuildingBlockade | CPedPath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e31b4` | CPedPath::AddBuildingBlockade | CPedPath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e31c0` | CPedPath::AddBuildingBlockade | CPedPath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eedd8` | CRoadBlocks::GenerateRoadBlockPedsForCar | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x519cfc` | CTheScripts::ClearSpaceForMissionEntity | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x519d30` | CTheScripts::ClearSpaceForMissionEntity | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5afdc0` | CCam::LookRight | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59fefc` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ff08` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ff5c` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ff6c` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ffa8` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a079c` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a74c4` | CCam::Process_WheelCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a8880` | CCam::ProcessPedsDeadBaby | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a97bc` | CCam::Process_Cam_TwoPlayer_InCarAndShooting | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a97c8` | CCam::Process_Cam_TwoPlayer_InCarAndShooting | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5acf84` | CCam::Process_DW_CamManCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5acfd4` | CCam::Process_DW_CamManCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5acfec` | CCam::Process_DW_CamManCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad844` | CCam::Process_DW_BirdyCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad88c` | CCam::Process_DW_BirdyCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad898` | CCam::Process_DW_BirdyCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad970` | CCam::Process_DW_BirdyCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad9b8` | CCam::Process_DW_BirdyCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad9c4` | CCam::Process_DW_BirdyCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b37e8` | CCam::GetLookFromLampPostPos | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e2a20` | CPhysical::ProcessCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e9aa4` | CPhysical::ProcessEntityCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e9e88` | CPhysical::ApplyScriptCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eadec` | CPhysical::DettachEntityFromEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eae2c` | CPhysical::DettachEntityFromEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60cfd0` | CWorld::GetIsLineOfSightSectorListClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60a240` | CWorld::ProcessLineOfSightSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60aec4` | CWorld::ProcessVerticalLineSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60ace8` | CWorld::ProcessVerticalLineSectorList_FillGlobeColPoints | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60b7bc` | CWorld::TriggerExplosionSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60b7c8` | CWorld::TriggerExplosionSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x610a08` | CWorld::TestSphereAgainstSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6119a0` | CWorld::CallOffChaseForAreaSectorListVehicles | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e384` | CObject::SpecialEntityPreCollisionStuff | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e6dc` | CObject::SpecialEntityCalcCollisionSteps | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e6e8` | CObject::SpecialEntityCalcCollisionSteps | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e6f4` | CObject::SpecialEntityCalcCollisionSteps | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e710` | CObject::SpecialEntityCalcCollisionSteps | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e71c` | CObject::SpecialEntityCalcCollisionSteps | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e728` | CObject::SpecialEntityCalcCollisionSteps | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e770` | CObject::SpecialEntityCalcCollisionSteps | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e7e8` | CObject::SpecialEntityCalcCollisionSteps | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x695cf8` | CPed::PositionPedOutOfCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69691c` | CPed::PositionAnyPedOutOfCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6998fc` | CPed::ProcessEntityCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69a2e0` | CPed::ProcessEntityCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6490` | CPed::KillPedWithCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a67bc` | CPed::KillPedWithCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6850` | CPed::KillPedWithCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a685c` | CPed::KillPedWithCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6868` | CPed::KillPedWithCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6958` | CPed::KillPedWithCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b78f0` | CVehiclePotentialCollisionScanner::ScanForVehiclePotentialCollisionEvents | CVehiclePotentialCollisionScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c2cac` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c2cb8` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce2e0` | CPopulation::TestSafeForRealObject | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cf264` | CPopulation::AddDeadPedInFrontOfCar | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6db794` | CTaskSimpleFight::FightStrike | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fdc4c` | CTaskComplexEnterCar::GetCameraStickModifier | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71873c` | CCarEnterExit::IsPathToDoorBlockedByVehicleCollisionModel | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d0b4` | CTaskGangHassleVehicle::ControlSubTask | CTaskGangHassleVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74a85c` | CTaskSimpleClimb::ScanToGrabSectorList | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74a86c` | CTaskSimpleClimb::ScanToGrabSectorList | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74a8a8` | CTaskSimpleClimb::ScanToGrabSectorList | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74a92c` | CTaskSimpleClimb::ScanToGrabSectorList | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74a65c` | CTaskSimpleClimb::ScanToGrabSectorList | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74a998` | CTaskSimpleClimb::ScanToGrabSectorList | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74a9cc` | CTaskSimpleClimb::ScanToGrabSectorList | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75edb4` | CTaskSimpleHoldEntity::DropEntity | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76055c` | CTaskComplexGoPickUpEntity::CreateNextSubTask | CTaskComplexGoPickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ee94` | CAutomobile::SetupSuspensionLines | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x773168` | CAutomobile::SpawnFlyingComponent | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7745dc` | CAutomobile::ProcessControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7782a0` | CAutomobile::ProcessAI | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77a65c` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77b9c8` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c334` | CAutomobile::Render | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c664` | CAutomobile::ProcessEntityCollision | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c740` | CAutomobile::ProcessEntityCollision | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c750` | CAutomobile::ProcessEntityCollision | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c7a0` | CAutomobile::ProcessEntityCollision | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c7d8` | CAutomobile::ProcessEntityCollision | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d718` | CAutomobile::BlowUpCar | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d750` | CAutomobile::BlowUpCar | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d788` | CAutomobile::BlowUpCar | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77dba8` | CAutomobile::SetUpWheelColModel | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77f6bc` | CAutomobile::PlaceOnRoadProperly | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77ff08` | CAutomobile::DoHoverSuspensionRatios | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78061c` | CAutomobile::ProcessSuspension | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782bfc` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x786100` | CBike::PreRender | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x786274` | CBike::PreRender | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x786cb0` | CBike::CalculateLeanMatrix | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x786dfc` | CBike::ProcessEntityCollision | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x786e60` | CBike::ProcessEntityCollision | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x786ea0` | CBike::ProcessEntityCollision | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x786f60` | CBike::ProcessEntityCollision | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x786f8c` | CBike::ProcessEntityCollision | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7878b8` | CBike::SetUpWheelColModel | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x788218` | CBike::PlaceOnRoadProperly | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x788224` | CBike::PlaceOnRoadProperly | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x788570` | CBike::GetCorrectedWorldDoorPosition | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c28c` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c3fc` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x798cb8` | CMonsterTruck::ProcessEntityCollision | CMonsterTruck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x798d1c` | CMonsterTruck::ProcessEntityCollision | CMonsterTruck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79aa5c` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b434` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79dde8` | CQuadBike::ProcessAI | CQuadBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79f9ec` | CTrailer::ProcessEntityCollision | CTrailer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79fa64` | CTrailer::ProcessEntityCollision | CTrailer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79fa74` | CTrailer::ProcessEntityCollision | CTrailer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79faa8` | CTrailer::ProcessEntityCollision | CTrailer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79fae4` | CTrailer::ProcessEntityCollision | CTrailer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a6380` | CVehicle::SpecialEntityPreCollisionStuff | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a6510` | CVehicle::SpecialEntityCalcCollisionSteps | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a9160` | CVehicle::IsSphereTouchingVehicle | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aa208` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7acac0` | CVehicle::ProcessBoatControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7acb84` | CVehicle::ProcessBoatControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7acfc4` | CVehicle::ProcessBoatControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ad898` | CVehicle::DoBoatSplashes | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ad8a8` | CVehicle::DoBoatSplashes | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ade1c` | CVehicle::DoSunGlare | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ae828` | CVehicle::AddWaterSplashParticles | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bcb60` | CWaterLevel::RenderBoatWakes | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d1a28` | CGlass::CarWindscreenShatters | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ddf90` | CShadows::StoreShadowForVehicle | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2404` | CShadows::RenderExtraPlayerShadows | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2410` | CShadows::RenderExtraPlayerShadows | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2420` | CShadows::RenderExtraPlayerShadows | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e242c` | CShadows::RenderExtraPlayerShadows | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2440` | CShadows::RenderExtraPlayerShadows | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x801fd4` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804ce4` | CWeapon::CheckForShootingVehicleOccupant | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804690` | CWeapon::FireInstantHitFromCar | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804790` | CWeapon::FireInstantHitFromCar | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8048bc` | CWeapon::FireInstantHitFromCar | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bba44` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bba54` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x771f78` | CAutomobile::VehicleDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x772008` | CAutomobile::VehicleDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77b88c` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6275e4` | CRadar::Draw3dMarkers | CRadar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CEntity::GetColModel | CEntity | DATA | Yes | Yes |

## Class Context: `CEntity`

```mermaid
classDiagram
    class CEntity {
        CPlaceable super_CPlaceable
        RwObject * m_pRwObject
        CFlags m_nFlags
        uint16 RandomSeed
        int16 m_nModelIndex
        FindTriggerPointCoors()
        LivesInThisNonOverlapSector()
        UpdateAnim()
        IsEntityOccluded()
        Render()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92fed0`
