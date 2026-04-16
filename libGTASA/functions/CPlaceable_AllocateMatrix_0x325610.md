# Function: `AllocateMatrix`

> **Qualified Name:** `CPlaceable::AllocateMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325610` |
| **Signature** | `void AllocateMatrix(CPlaceable * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlaceable` |
| **Class** | `CPlaceable` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325610` .. `0x32561f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325610
 * Qualified namespace: CPlaceable
 * Class / struct (namespace): CPlaceable
 * Signature: void AllocateMatrix(CPlaceable * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AllocateMatrix @ 0x5ebfd8 | CPlaceable
 * TYPE: CPlaceable * | CPlaceable
 */

void __thiscall CPlaceable::AllocateMatrix(CPlaceable *this)

{
  AllocateMatrix(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32561c` | **CALL** | `` | `(ram, 0x5ebfd8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32561c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CPlaceable * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325610 | — |
| stmt_0 | StmtNode | call | 0x32561c | 0 |
| expr_1 | ExprNode | None (ram, 0x5ebfd8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32561c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32561c | (ram, 0x5ebfd8, 8)((register, 0x4000, 8)) |  | (ram, 0x5ebfd8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32561c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325610\n0x32561c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325610 | 0x32561c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325610\n0x32561f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325610 | 0x32561f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlaceable * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5ebfd8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AllocateMatrix["AllocateMatrix"]
    AttachToRwObject_caller["AttachToRwObject"]
    AttachToRwObject_caller --> AllocateMatrix
    SteerAIHeliToFollowEntity_caller["SteerAIHeliToFollowEntity"]
    SteerAIHeliToFollowEntity_caller --> AllocateMatrix
    FightStrike_caller["FightStrike"]
    FightStrike_caller --> AllocateMatrix
    AddBlockade_caller["AddBlockade"]
    AddBlockade_caller --> AllocateMatrix
    ScanToGrabSectorList_caller["ScanToGrabSectorList"]
    ScanToGrabSectorList_caller --> AllocateMatrix
    GetCameraStickModifier_caller["GetCameraStickModifier"]
    GetCameraStickModifier_caller --> AllocateMatrix
    Process_AttachedCam_caller["Process_AttachedCam"]
    Process_AttachedCam_caller --> AllocateMatrix
    DettachPedFromEntity_caller["DettachPedFromEntity"]
    DettachPedFromEntity_caller --> AllocateMatrix
    SphereCastVsEntity_caller["SphereCastVsEntity"]
    SphereCastVsEntity_caller --> AllocateMatrix
    _ProcessEntryCollisionDataSections_AddLocTris_caller["_ProcessEntryCollisionDataSections_AddLocTris"]
    _ProcessEntryCollisionDataSections_AddLocTris_caller --> AllocateMatrix
    FindTrafficLightType_caller["FindTrafficLightType"]
    FindTrafficLightType_caller --> AllocateMatrix
    Init_caller["Init"]
    Init_caller --> AllocateMatrix
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> AllocateMatrix
    ProcessFire_caller["ProcessFire"]
    ProcessFire_caller --> AllocateMatrix
    AimGun_caller["AimGun"]
    AimGun_caller --> AllocateMatrix
    _ProcessEntryCollisionDataSections_caller["_ProcessEntryCollisionDataSections"]
    _ProcessEntryCollisionDataSections_caller --> AllocateMatrix
    BuildRotatedDoorMatrix_caller["BuildRotatedDoorMatrix"]
    BuildRotatedDoorMatrix_caller --> AllocateMatrix
    GeneratePedsAtAttractors_caller["GeneratePedsAtAttractors"]
    GeneratePedsAtAttractors_caller --> AllocateMatrix
    CalculateCachedSinCos_caller["CalculateCachedSinCos"]
    CalculateCachedSinCos_caller --> AllocateMatrix
    WeaveForObject_caller["WeaveForObject"]
    WeaveForObject_caller --> AllocateMatrix
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> AllocateMatrix
    SlowCarDownForOtherCar_caller["SlowCarDownForOtherCar"]
    SlowCarDownForOtherCar_caller --> AllocateMatrix
    AttachEntityToEntity_caller["AttachEntityToEntity"]
    AttachEntityToEntity_caller --> AllocateMatrix
    CalcTargetPos_caller["CalcTargetPos"]
    CalcTargetPos_caller --> AllocateMatrix
    Process_DW_CamManCam_caller["Process_DW_CamManCam"]
    Process_DW_CamManCam_caller --> AllocateMatrix
    DoMineEffects_caller["DoMineEffects"]
    DoMineEffects_caller --> AllocateMatrix
    TestForClimb_caller["TestForClimb"]
    TestForClimb_caller --> AllocateMatrix
    Process_1rstPersonPedOnPC_caller["Process_1rstPersonPedOnPC"]
    Process_1rstPersonPedOnPC_caller --> AllocateMatrix
    FindTriggerPointCoors_caller["FindTriggerPointCoors"]
    FindTriggerPointCoors_caller --> AllocateMatrix
    CamControl_caller["CamControl"]
    CamControl_caller --> AllocateMatrix
    LoadObjectInstance_caller["LoadObjectInstance"]
    LoadObjectInstance_caller --> AllocateMatrix
    ComputeRouteRoundEntityBoundingBox_caller["ComputeRouteRoundEntityBoundingBox"]
    ComputeRouteRoundEntityBoundingBox_caller --> AllocateMatrix
    GetIsLineOfSightSectorListClear_caller["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightSectorListClear_caller --> AllocateMatrix
    FindTargetOnGround_caller["FindTargetOnGround"]
    FindTargetOnGround_caller --> AllocateMatrix
    SprayPaintWorld_caller["SprayPaintWorld"]
    SprayPaintWorld_caller --> AllocateMatrix
    IsEntityEntirelyOutside_caller["IsEntityEntirelyOutside"]
    IsEntityEntirelyOutside_caller --> AllocateMatrix
    ComputeEntityBoundingBoxCornersUncached_caller["ComputeEntityBoundingBoxCornersUncached"]
    ComputeEntityBoundingBoxCornersUncached_caller --> AllocateMatrix
    IsEntityEntirelyInside3D_caller["IsEntityEntirelyInside3D"]
    IsEntityEntirelyInside3D_caller --> AllocateMatrix
    DoMoneyEffects_caller["DoMoneyEffects"]
    DoMoneyEffects_caller --> AllocateMatrix
    SetUpPelletCol_caller["SetUpPelletCol"]
    SetUpPelletCol_caller --> AllocateMatrix
    AvoidTheGeometry_caller["AvoidTheGeometry"]
    AvoidTheGeometry_caller --> AllocateMatrix
    TestSphereAgainstSectorList_caller["TestSphereAgainstSectorList"]
    TestSphereAgainstSectorList_caller --> AllocateMatrix
    AddEffect_caller["AddEffect"]
    AddEffect_caller --> AllocateMatrix
    IsInteriorEffectVisible_caller["IsInteriorEffectVisible"]
    IsInteriorEffectVisible_caller --> AllocateMatrix
    ProcessEntityCollision_caller["ProcessEntityCollision"]
    ProcessEntityCollision_caller --> AllocateMatrix
    ProcessCollisionSectorList_SimpleCar_caller["ProcessCollisionSectorList_SimpleCar"]
    ProcessCollisionSectorList_SimpleCar_caller --> AllocateMatrix
    EntityHasASphereWayOutsideGarage_caller["EntityHasASphereWayOutsideGarage"]
    EntityHasASphereWayOutsideGarage_caller --> AllocateMatrix
    Process_WheelCam_caller["Process_WheelCam"]
    Process_WheelCam_caller --> AllocateMatrix
    FindOrientationForTrafficLightType_caller["FindOrientationForTrafficLightType"]
    FindOrientationForTrafficLightType_caller --> AllocateMatrix
    CObject_caller["CObject"]
    CObject_caller --> AllocateMatrix
    UpdateOfficePeds_caller["UpdateOfficePeds"]
    UpdateOfficePeds_caller --> AllocateMatrix
    ArePathsLoaded_caller["ArePathsLoaded"]
    ArePathsLoaded_caller --> AllocateMatrix
    ProcessLineOfSightSectorList_caller["ProcessLineOfSightSectorList"]
    ProcessLineOfSightSectorList_caller --> AllocateMatrix
    StoreShadowForPole_caller["StoreShadowForPole"]
    StoreShadowForPole_caller --> AllocateMatrix
    PruneVisibleEffects_caller["PruneVisibleEffects"]
    PruneVisibleEffects_caller --> AllocateMatrix
    VisualiseAttractorsInPtrList_caller["VisualiseAttractorsInPtrList"]
    VisualiseAttractorsInPtrList_caller --> AllocateMatrix
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> AllocateMatrix
    Render_caller["Render"]
    Render_caller --> AllocateMatrix
    ClearSpaceForMissionEntity_caller["ClearSpaceForMissionEntity"]
    ClearSpaceForMissionEntity_caller --> AllocateMatrix
    GetIsLineOfSightClear_caller["GetIsLineOfSightClear"]
    GetIsLineOfSightClear_caller --> AllocateMatrix
    ProcessEntityCollision_caller["ProcessEntityCollision"]
    ProcessEntityCollision_caller --> AllocateMatrix
    ProcessLightsForEntity_caller["ProcessLightsForEntity"]
    ProcessLightsForEntity_caller --> AllocateMatrix
    AddProjectile_caller["AddProjectile"]
    AddProjectile_caller --> AllocateMatrix
    GetCameraTargetPos_caller["GetCameraTargetPos"]
    GetCameraTargetPos_caller --> AllocateMatrix
    FireInstantHit_caller["FireInstantHit"]
    FireInstantHit_caller --> AllocateMatrix
    WindowRespondsToCollision_caller["WindowRespondsToCollision"]
    WindowRespondsToCollision_caller --> AllocateMatrix
    DoPickUpEffects_caller["DoPickUpEffects"]
    DoPickUpEffects_caller --> AllocateMatrix
    AllocateMatrix_callee["AllocateMatrix"]
    AllocateMatrix -->|"call"| AllocateMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AttachToRwObject` | `CEntity` | `0x5cb494` |
| `SteerAIHeliToFollowEntity` | `CCarCtrl` | `0x4baaf8` |
| `FightStrike` | `CTaskSimpleFight` | `0x6db274` |
| `AddBlockade` | `CPedPath` | `0x4e2e6c` |
| `ScanToGrabSectorList` | `CTaskSimpleClimb` | `0x74a290` |
| `GetCameraStickModifier` | `CTaskSimpleClimb` | `0x748f54` |
| `Process_AttachedCam` | `CCam` | `0x5abd34` |
| `DettachPedFromEntity` | `CPed` | `0x69eb30` |
| `SphereCastVsEntity` | `CCollision` | `0x4a1660` |
| `_ProcessEntryCollisionDataSections_AddLocTris` | `CPlantMgr` | `0x4904c0` |
| `FindTrafficLightType` | `CTrafficLights` | `0x533784` |
| `Init` | `Interior_c` | `0x62ae30` |
| `ControlSubTask` | `CTaskComplexWalkRoundObject` | `0x71f750` |
| `ProcessFire` | `CFire` | `0x5d3ad4` |
| `AimGun` | `CTaskSimpleGangDriveBy` | `0x6e9674` |
| `_ProcessEntryCollisionDataSections` | `CPlantMgr` | `0x4900e4` |
| `BuildRotatedDoorMatrix` | `CGarage` | `0x4d955c` |
| `GeneratePedsAtAttractors` | `CPopulation` | `0x6cd028` |
| `CalculateCachedSinCos` | `CRadar` | `0x6237ec` |
| `WeaveForObject` | `CCarCtrl` | `0x4c0dd4` |
| `ControlSubTask` | `CTaskComplexWalkRoundBuildingAttempt` | `0x71ed54` |
| `SlowCarDownForOtherCar` | `CCarCtrl` | `0x4b256c` |
| `AttachEntityToEntity` | `CPhysical` | `0x5eab18` |
| `CalcTargetPos` | `CTaskComplexTrackEntity` | `0x72bddc` |
| `Process_DW_CamManCam` | `CCam` | `0x5acc74` |
| `DoMineEffects` | `CPickups` | `0x4e843c` |
| `TestForClimb` | `CTaskSimpleClimb` | `0x745c20` |
| `Process_1rstPersonPedOnPC` | `CCam` | `0x5aa960` |
| `FindTriggerPointCoors` | `CEntity` | `0x5ce134` |
| `CamControl` | `CCamera` | `0x5b4c48` |
| `LoadObjectInstance` | `CFileLoader` | `0x5d20fc` |
| `ComputeRouteRoundEntityBoundingBox` | `CPedGeometryAnalyser` | `0x6a80dc` |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` |
| `FindTargetOnGround` | `CTaskSimpleFight` | `0x6dc954` |
| `SprayPaintWorld` | `CWorld` | `0x60fea4` |
| `IsEntityEntirelyOutside` | `CGarage` | `0x4d7600` |
| `ComputeEntityBoundingBoxCornersUncached` | `CPedGeometryAnalyser` | `0x6a7554` |
| `IsEntityEntirelyInside3D` | `CGarage` | `0x4d7438` |
| `DoMoneyEffects` | `CPickups` | `0x4e8294` |
| `SetUpPelletCol` | `CWeapon` | `0x8058d4` |
| `AvoidTheGeometry` | `CCamera` | `0x5b391c` |
| `TestSphereAgainstSectorList` | `CWorld` | `0x610858` |
| `AddEffect` | `CAttractorScanner` | `0x6b6ccc` |
| `IsInteriorEffectVisible` | `InteriorManager_c` | `0x6349b4` |
| `ProcessEntityCollision` | `CBike` | `0x786dac` |
| `ProcessCollisionSectorList_SimpleCar` | `CPhysical` | `0x5e44c0` |
| `EntityHasASphereWayOutsideGarage` | `CGarage` | `0x4d8ff4` |
| `Process_WheelCam` | `CCam` | `0x5a73e0` |
| `FindOrientationForTrafficLightType` | `CTrafficLights` | `0x53395c` |
| `CObject` | `CObject` | `0x63bcc4` |
| `UpdateOfficePeds` | `InteriorGroup_c` | `0x631ae0` |
| `ArePathsLoaded` | `InteriorGroup_c` | `0x6313dc` |
| `ProcessLineOfSightSectorList` | `CWorld` | `0x60a01c` |
| `StoreShadowForPole` | `CShadows` | `0x7dec0c` |
| `PruneVisibleEffects` | `InteriorManager_c` | `0x633f48` |
| `VisualiseAttractorsInPtrList` | `CPedDebugVisualiser` | `0x6a59fc` |
| `CreateFirstSubTask` | `CTaskComplexWalkRoundObject` | `0x71f33c` |
| `Render` | `CCoronas` | `0x7c5cd4` |
| `ClearSpaceForMissionEntity` | `CTheScripts` | `0x519be0` |
| `GetIsLineOfSightClear` | `CPedGeometryAnalyser` | `0x6a9ae0` |
| `ProcessEntityCollision` | `CPhysical` | `0x5e9a48` |
| `ProcessLightsForEntity` | `CEntity` | `0x7c7904` |
| `AddProjectile` | `CProjectileInfo` | `0x7fe51c` |
| `GetCameraTargetPos` | `CTaskSimpleClimb` | `0x748d44` |
| `FireInstantHit` | `CWeapon` | `0x801494` |
| `WindowRespondsToCollision` | `CGlass` | `0x7d14f4` |
| `DoPickUpEffects` | `CPickups` | `0x4e75f4` |
| `IsEntityOccluded` | `CEntity` | `0x7d4b80` |
| `SphereCastVsCaches` | `CCollision` | `0x4a29e0` |
| `ProcessEntityCollision` | `CTrailer` | `0x79f958` |
| `ProcessVerticalLineSectorList` | `CWorld` | `0x60ae14` |
| `WeaveThroughObjectsSectorList` | `CCarCtrl` | `0x4b3584` |
| `LookBehind` | `CCam` | `0x5af3ec` |
| `CastShadowEntityXY` | `CShadows` | `0x7e0514` |
| `IsEntityTouching3D` | `CGarage` | `0x4d7d90` |
| `ProcessPedsDeadBaby` | `CCam` | `0x5a86e0` |
| `CalculateBBProjection` | `CEntity` | `0x5ce1fc` |
| `SetPedPosition` | `CTaskSimpleHoldEntity` | `0x75f618` |
| `ModifyMatrixForBannerInWind` | `CEntity` | `0x5cdd60` |
| `Process_1stPerson` | `CCam` | `0x5a8118` |
| `ProcessEntityCollision` | `CPed` | `0x6996dc` |
| `CameraColDetAndReact` | `CCamera` | `0x5b09b4` |
| `Process_DW_BirdyCam` | `CCam` | `0x5ad3cc` |
| `FireGun` | `CTaskSimpleGangDriveBy` | `0x6e9174` |
| `Process_M16_1stPerson` | `CCam` | `0x5a3ea8` |
| `RepositionOneObject` | `CWorld` | `0x610058` |
| `CreateFirstSubTask` | `CTaskComplexGoPickUpEntity` | `0x760028` |
| `FireProjectile` | `CWeapon` | `0x803274` |
| `AffectsPed` | `CEventAttractor` | `0x547c88` |
| `ProcessVerticalLineSectorList_FillGlobeColPoints` | `CWorld` | `0x60ac28` |
| `LookForTarget` | `CTaskSimpleGangDriveBy` | `0x6e8c70` |
| `DoDoomAiming` | `CWeapon` | `0x805290` |
| `TriggerGunshot` | `Fx_c` | `0x536594` |
| `PositionAttachedPed` | `CPed` | `0x69e844` |
| `RenderAllSearchLights` | `CTheScripts` | `0x525f78` |
| `ProcessBuoyancy` | `CPed` | `0x698078` |
| `CastShadowSectorList` | `CShadows` | `0x7df9bc` |
| `SetupHousePeds` | `InteriorGroup_c` | `0x631510` |
| `RegisterCorona` | `CCoronas` | `0x7c71d0` |
| `SteerAICarBlockingPlayerForwardAndBack` | `CCarCtrl` | `0x4ba1c8` |
| `FindClosestCarSectorList` | `CPlayerInfo` | `0x5efb2c` |
| `StartAnim` | `CTaskSimpleGetUp` | `0x743bb0` |
| `DisplayActualLight` | `CTrafficLights` | `0x532c2c` |
| `ProcessPed` | `CTaskSimpleClimb` | `0x747e84` |
| `AddBuildingBlockade` | `CPedPath` | `0x4e3160` |
| `ScanToGrab` | `CTaskSimpleClimb` | `0x749244` |
| `DettachEntityFromEntity` | `CPhysical` | `0x5ead74` |
| `Update` | `CCover` | `0x6d5610` |
| `FindCoverPointsForThisBuilding` | `CCover` | `0x6d5f04` |
| `CreateFirstSubTask` | `CTaskComplexWalkRoundBuildingAttempt` | `0x71e3fc` |
| `DoCollectableEffects` | `CPickups` | `0x4e7f60` |
| `RotCamIfInFrontCar` | `CCam` | `0x5b42f8` |
| `Fire` | `CWeapon` | `0x800c64` |
| `BladeColSectorList` | `CVehicle` | `0x7ab998` |
| `CastPlayerShadowSectorList` | `CShadows` | `0x7df7c0` |
| `LookRight` | `CCam` | `0x5afbf0` |
| `TestSafeForRealObject` | `CPopulation` | `0x6ce0f8` |
| `PlacePedAtEffect` | `CPedAttractorPedPlacer` | `0x6a4c44` |
| `RenderReflections` | `CCoronas` | `0x7c647c` |
| `PositionAttachedEntity` | `CPhysical` | `0x5ea028` |
| `GetLookFromLampPostPos` | `CCam` | `0x5b36b4` |
| `ProcessEntityCollision` | `CMonsterTruck` | `0x798c6c` |
| `DoTankDoomAiming` | `CWeapon` | `0x807284` |
| `Update` | `CPhoneInfo` | `0x4e38b8` |
| `CPedAttractor` | `CPedAttractor` | `0x69f878` |
| `BuildWindSockMatrix` | `CEntity` | `0x5ccc44` |
| `CastShadowEntityXYZ` | `CShadows` | `0x7e26e4` |
| `ProcessEntityCollision` | `CAutomobile` | `0x77c60c` |
| `Process` | `CCam` | `0x59eebc` |
| `ProcessPed` | `CTaskSimpleHoldEntity` | `0x75ee4c` |
| `SphereVsEntity` | `CCollision` | `0x4a3934` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AllocateMatrix` | `CPlaceable` | `0x5ebfd8` | `0x32561c` | No | No |  |

## Reference Graph

**Incoming:** 428 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c0f20` | CCarCtrl::WeaveForObject | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c10ec` | CCarCtrl::WeaveForObject | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1118` | CCarCtrl::WeaveForObject | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c113c` | CCarCtrl::WeaveForObject | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e2ed8` | CPedPath::AddBlockade | CPedPath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e30b0` | CPedPath::AddBlockade | CPedPath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e30d0` | CPedPath::AddBlockade | CPedPath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e30f4` | CPedPath::AddBlockade | CPedPath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e3118` | CPedPath::AddBlockade | CPedPath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e3148` | CPedPath::AddBlockade | CPedPath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0e24` | CCamera::CameraColDetAndReact | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7abc20` | CVehicle::BladeColSectorList | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e27a4` | CShadows::CastShadowEntityXYZ | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2858` | CShadows::CastShadowEntityXYZ | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4901f8` | CPlantMgr::_ProcessEntryCollisionDataSections | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x490610` | CPlantMgr::_ProcessEntryCollisionDataSections_AddLocTris | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a16b8` | CCollision::SphereCastVsEntity | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a2aec` | CCollision::SphereCastVsCaches | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a3984` | CCollision::SphereVsEntity | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b2670` | CCarCtrl::SlowCarDownForOtherCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b2694` | CCarCtrl::SlowCarDownForOtherCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b2838` | CCarCtrl::SlowCarDownForOtherCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b2860` | CCarCtrl::SlowCarDownForOtherCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b3678` | CCarCtrl::WeaveThroughObjectsSectorList | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba228` | CCarCtrl::SteerAICarBlockingPlayerForwardAndBack | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bab50` | CCarCtrl::SteerAIHeliToFollowEntity | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d7528` | CGarage::IsEntityEntirelyInside3D | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d76b8` | CGarage::IsEntityEntirelyOutside | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d7e74` | CGarage::IsEntityTouching3D | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d9048` | CGarage::EntityHasASphereWayOutsideGarage | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d95b4` | CGarage::BuildRotatedDoorMatrix | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d95dc` | CGarage::BuildRotatedDoorMatrix | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d9608` | CGarage::BuildRotatedDoorMatrix | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d9640` | CGarage::BuildRotatedDoorMatrix | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d9664` | CGarage::BuildRotatedDoorMatrix | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d9688` | CGarage::BuildRotatedDoorMatrix | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d96b0` | CGarage::BuildRotatedDoorMatrix | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d96d8` | CGarage::BuildRotatedDoorMatrix | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d9700` | CGarage::BuildRotatedDoorMatrix | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e31e0` | CPedPath::AddBuildingBlockade | CPedPath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e33b8` | CPedPath::AddBuildingBlockade | CPedPath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e33d8` | CPedPath::AddBuildingBlockade | CPedPath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e33fc` | CPedPath::AddBuildingBlockade | CPedPath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e3420` | CPedPath::AddBuildingBlockade | CPedPath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e3450` | CPedPath::AddBuildingBlockade | CPedPath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e3ca0` | CPhoneInfo::Update | CPhoneInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e3d88` | CPhoneInfo::Update | CPhoneInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e3af4` | CPhoneInfo::Update | CPhoneInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e3b20` | CPhoneInfo::Update | CPhoneInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e7d28` | CPickups::DoPickUpEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e7d50` | CPickups::DoPickUpEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e7d74` | CPickups::DoPickUpEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e7d9c` | CPickups::DoPickUpEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e7dc0` | CPickups::DoPickUpEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e7de4` | CPickups::DoPickUpEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e7e08` | CPickups::DoPickUpEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e7e2c` | CPickups::DoPickUpEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e7e50` | CPickups::DoPickUpEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e813c` | CPickups::DoCollectableEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8160` | CPickups::DoCollectableEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8184` | CPickups::DoCollectableEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e81ac` | CPickups::DoCollectableEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e81d0` | CPickups::DoCollectableEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e81f4` | CPickups::DoCollectableEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8218` | CPickups::DoCollectableEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e823c` | CPickups::DoCollectableEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8260` | CPickups::DoCollectableEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e82ec` | CPickups::DoMoneyEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8310` | CPickups::DoMoneyEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8334` | CPickups::DoMoneyEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e835c` | CPickups::DoMoneyEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8380` | CPickups::DoMoneyEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e83a4` | CPickups::DoMoneyEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e83c8` | CPickups::DoMoneyEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e83ec` | CPickups::DoMoneyEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8410` | CPickups::DoMoneyEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e860c` | CPickups::DoMineEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8630` | CPickups::DoMineEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8654` | CPickups::DoMineEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e867c` | CPickups::DoMineEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e86a0` | CPickups::DoMineEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e86c4` | CPickups::DoMineEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e86e8` | CPickups::DoMineEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e870c` | CPickups::DoMineEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8730` | CPickups::DoMineEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x519e28` | CTheScripts::ClearSpaceForMissionEntity | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x519e48` | CTheScripts::ClearSpaceForMissionEntity | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x526014` | CTheScripts::RenderAllSearchLights | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x532c6c` | CTrafficLights::DisplayActualLight | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x532da0` | CTrafficLights::DisplayActualLight | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x532e4c` | CTrafficLights::DisplayActualLight | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x532fac` | CTrafficLights::DisplayActualLight | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x532fd0` | CTrafficLights::DisplayActualLight | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533478` | CTrafficLights::DisplayActualLight | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5334b0` | CTrafficLights::DisplayActualLight | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533500` | CTrafficLights::DisplayActualLight | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53353c` | CTrafficLights::DisplayActualLight | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5335d4` | CTrafficLights::DisplayActualLight | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533620` | CTrafficLights::DisplayActualLight | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53365c` | CTrafficLights::DisplayActualLight | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533698` | CTrafficLights::DisplayActualLight | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5337ac` | CTrafficLights::FindTrafficLightType | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5337d0` | CTrafficLights::FindTrafficLightType | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533984` | CTrafficLights::FindOrientationForTrafficLightType | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5339a8` | CTrafficLights::FindOrientationForTrafficLightType | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53665c` | Fx_c::TriggerGunshot | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x547ef4` | CEventAttractor::AffectsPed | CEventAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f00c` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f03c` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f0b4` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f0e4` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f2c4` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f2ec` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f334` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f360` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f490` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f4b8` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5af68c` | CCam::LookBehind | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5af83c` | CCam::LookBehind | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5af918` | CCam::LookBehind | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5af95c` | CCam::LookBehind | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5afd60` | CCam::LookRight | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5afea4` | CCam::LookRight | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5afec8` | CCam::LookRight | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5afefc` | CCam::LookRight | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b008c` | CCam::LookRight | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b00e4` | CCam::LookRight | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b014c` | CCam::LookRight | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b01a4` | CCam::LookRight | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b01e4` | CCam::LookRight | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a47f8` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a482c` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4860` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a48e0` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4914` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4948` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a497c` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a49c8` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a49fc` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4a30` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4a6c` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4aa0` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4ad4` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4b08` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4bb8` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4bec` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4c28` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4c60` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4ca8` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4ce0` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4d44` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4dac` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4ef8` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4f48` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a742c` | CCam::Process_WheelCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a750c` | CCam::Process_WheelCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7544` | CCam::Process_WheelCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a75c4` | CCam::Process_WheelCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a76e8` | CCam::Process_WheelCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a776c` | CCam::Process_WheelCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a77ec` | CCam::Process_WheelCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a789c` | CCam::Process_WheelCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a79f4` | CCam::Process_WheelCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7a34` | CCam::Process_WheelCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3e0c` | CCamera::AvoidTheGeometry | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3e7c` | CCamera::AvoidTheGeometry | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a82dc` | CCam::Process_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a87c8` | CCam::ProcessPedsDeadBaby | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a8924` | CCam::ProcessPedsDeadBaby | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b434c` | CCam::RotCamIfInFrontCar | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aab54` | CCam::Process_1rstPersonPedOnPC | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aabac` | CCam::Process_1rstPersonPedOnPC | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5abd88` | CCam::Process_AttachedCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5abe0c` | CCam::Process_AttachedCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5acf14` | CCam::Process_DW_CamManCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5acfa8` | CCam::Process_DW_CamManCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad6c8` | CCam::Process_DW_BirdyCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad760` | CCam::Process_DW_BirdyCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad814` | CCam::Process_DW_BirdyCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad864` | CCam::Process_DW_BirdyCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad940` | CCam::Process_DW_BirdyCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad990` | CCam::Process_DW_BirdyCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b376c` | CCam::GetLookFromLampPostPos | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b380c` | CCam::GetLookFromLampPostPos | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b7230` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b7284` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b7664` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b76bc` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cb4c4` | CEntity::AttachToRwObject | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cccf4` | CEntity::BuildWindSockMatrix | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ccd1c` | CEntity::BuildWindSockMatrix | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ccd44` | CEntity::BuildWindSockMatrix | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ccd6c` | CEntity::BuildWindSockMatrix | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ccd94` | CEntity::BuildWindSockMatrix | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ccdbc` | CEntity::BuildWindSockMatrix | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ccde0` | CEntity::BuildWindSockMatrix | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cce04` | CEntity::BuildWindSockMatrix | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cce28` | CEntity::BuildWindSockMatrix | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cde88` | CEntity::ModifyMatrixForBannerInWind | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cdea8` | CEntity::ModifyMatrixForBannerInWind | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cdef8` | CEntity::ModifyMatrixForBannerInWind | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cdf30` | CEntity::ModifyMatrixForBannerInWind | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cdf58` | CEntity::ModifyMatrixForBannerInWind | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cdf80` | CEntity::ModifyMatrixForBannerInWind | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cdfa8` | CEntity::ModifyMatrixForBannerInWind | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cdfd0` | CEntity::ModifyMatrixForBannerInWind | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cdff8` | CEntity::ModifyMatrixForBannerInWind | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ce1c0` | CEntity::FindTriggerPointCoors | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ce250` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ce290` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ce2d8` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ce39c` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ce3c0` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ce440` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ce4e4` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ce510` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ce53c` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ce568` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ce58c` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ce60c` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ce630` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ce6b0` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ce754` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ce8f8` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ce928` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ce960` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ce980` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ce99c` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ce9bc` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ce9d8` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ce9f8` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cea14` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cea44` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cea7c` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ceaac` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ceae4` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ceb1c` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ceb54` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ceb90` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cebd0` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cec10` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cec4c` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cec88` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cecc4` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ced00` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ced2c` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ced54` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ced80` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ceda8` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cedd4` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d238c` | CFileLoader::LoadObjectInstance | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2438` | CFileLoader::LoadObjectInstance | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d245c` | CFileLoader::LoadObjectInstance | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3ccc` | CFire::ProcessFire | CFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e45ec` | CPhysical::ProcessCollisionSectorList_SimpleCar | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e9a8c` | CPhysical::ProcessEntityCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ea078` | CPhysical::PositionAttachedEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ea3cc` | CPhysical::PositionAttachedEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ea408` | CPhysical::PositionAttachedEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ea97c` | CPhysical::PositionAttachedEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ea9a0` | CPhysical::PositionAttachedEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eaa68` | CPhysical::PositionAttachedEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eae14` | CPhysical::DettachEntityFromEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eae98` | CPhysical::DettachEntityFromEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eab60` | CPhysical::AttachEntityToEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5efbdc` | CPlayerInfo::FindClosestCarSectorList | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60cfb8` | CWorld::GetIsLineOfSightSectorListClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60a330` | CWorld::ProcessLineOfSightSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60a440` | CWorld::ProcessLineOfSightSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60a50c` | CWorld::ProcessLineOfSightSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60a568` | CWorld::ProcessLineOfSightSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60aeac` | CWorld::ProcessVerticalLineSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60acd0` | CWorld::ProcessVerticalLineSectorList_FillGlobeColPoints | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6109f0` | CWorld::TestSphereAgainstSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60ff30` | CWorld::SprayPaintWorld | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6103cc` | CWorld::RepositionOneObject | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61042c` | CWorld::RepositionOneObject | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x610458` | CWorld::RepositionOneObject | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x610478` | CWorld::RepositionOneObject | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x610500` | CWorld::RepositionOneObject | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x610574` | CWorld::RepositionOneObject | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6105a0` | CWorld::RepositionOneObject | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6105c0` | CWorld::RepositionOneObject | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x610660` | CWorld::RepositionOneObject | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x610728` | CWorld::RepositionOneObject | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623884` | CRadar::CalculateCachedSinCos | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623924` | CRadar::CalculateCachedSinCos | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ae68` | Interior_c::Init | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631490` | InteriorGroup_c::ArePathsLoaded | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631564` | InteriorGroup_c::SetupHousePeds | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631b28` | InteriorGroup_c::UpdateOfficePeds | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634088` | InteriorManager_c::PruneVisibleEffects | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634a74` | InteriorManager_c::IsInteriorEffectVisible | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63bd1c` | CObject::CObject | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x698230` | CPed::ProcessBuoyancy | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6998e4` | CPed::ProcessEntityCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69a2c8` | CPed::ProcessEntityCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69e8f4` | CPed::PositionAttachedPed | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69eb6c` | CPed::DettachPedFromEntity | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f90c` | CPedAttractor::CPedAttractor | CPedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a4c8c` | CPedAttractorPedPlacer::PlacePedAtEffect | CPedAttractorPedPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5a90` | CPedDebugVisualiser::VisualiseAttractorsInPtrList | CPedDebugVisualiser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5abc` | CPedDebugVisualiser::VisualiseAttractorsInPtrList | CPedDebugVisualiser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5af8` | CPedDebugVisualiser::VisualiseAttractorsInPtrList | CPedDebugVisualiser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5b34` | CPedDebugVisualiser::VisualiseAttractorsInPtrList | CPedDebugVisualiser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a75dc` | CPedGeometryAnalyser::ComputeEntityBoundingBoxCornersUncached | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a8d48` | CPedGeometryAnalyser::ComputeRouteRoundEntityBoundingBox | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a8f8c` | CPedGeometryAnalyser::ComputeRouteRoundEntityBoundingBox | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a9b18` | CPedGeometryAnalyser::GetIsLineOfSightClear | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b6e38` | CAttractorScanner::AddEffect | CAttractorScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cd194` | CPopulation::GeneratePedsAtAttractors | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce264` | CPopulation::TestSafeForRealObject | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce284` | CPopulation::TestSafeForRealObject | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d56c4` | CCover::Update | CCover | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d5f8c` | CCover::FindCoverPointsForThisBuilding | CCover | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d5fd4` | CCover::FindCoverPointsForThisBuilding | CCover | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6db77c` | CTaskSimpleFight::FightStrike | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dcaf0` | CTaskSimpleFight::FindTargetOnGround | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dcb70` | CTaskSimpleFight::FindTargetOnGround | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e8cb0` | CTaskSimpleGangDriveBy::LookForTarget | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e92d4` | CTaskSimpleGangDriveBy::FireGun | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e95d4` | CTaskSimpleGangDriveBy::FireGun | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e9730` | CTaskSimpleGangDriveBy::AimGun | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71e434` | CTaskComplexWalkRoundBuildingAttempt::CreateFirstSubTask | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71ed90` | CTaskComplexWalkRoundBuildingAttempt::ControlSubTask | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71f48c` | CTaskComplexWalkRoundObject::CreateFirstSubTask | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71f4c0` | CTaskComplexWalkRoundObject::CreateFirstSubTask | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71f820` | CTaskComplexWalkRoundObject::ControlSubTask | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72be5c` | CTaskComplexTrackEntity::CalcTargetPos | CTaskComplexTrackEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72be88` | CTaskComplexTrackEntity::CalcTargetPos | CTaskComplexTrackEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x743c94` | CTaskSimpleGetUp::StartAnim | CTaskSimpleGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745ca0` | CTaskSimpleClimb::TestForClimb | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749420` | CTaskSimpleClimb::ScanToGrab | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74a890` | CTaskSimpleClimb::ScanToGrabSectorList | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74a644` | CTaskSimpleClimb::ScanToGrabSectorList | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74802c` | CTaskSimpleClimb::ProcessPed | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748fec` | CTaskSimpleClimb::GetCameraStickModifier | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75f104` | CTaskSimpleHoldEntity::ProcessPed | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75f7c0` | CTaskSimpleHoldEntity::SetPedPosition | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75f8a8` | CTaskSimpleHoldEntity::SetPedPosition | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x760150` | CTaskComplexGoPickUpEntity::CreateFirstSubTask | CTaskComplexGoPickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76022c` | CTaskComplexGoPickUpEntity::CreateFirstSubTask | CTaskComplexGoPickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x760268` | CTaskComplexGoPickUpEntity::CreateFirstSubTask | CTaskComplexGoPickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x760330` | CTaskComplexGoPickUpEntity::CreateFirstSubTask | CTaskComplexGoPickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c788` | CAutomobile::ProcessEntityCollision | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x786e48` | CBike::ProcessEntityCollision | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x786f74` | CBike::ProcessEntityCollision | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x798d04` | CMonsterTruck::ProcessEntityCollision | CMonsterTruck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79fa90` | CTrailer::ProcessEntityCollision | CTrailer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c5e70` | CCoronas::Render | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c659c` | CCoronas::RenderReflections | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c7260` | CCoronas::RegisterCorona | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d163c` | CGlass::WindowRespondsToCollision | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d1698` | CGlass::WindowRespondsToCollision | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d4e20` | CEntity::IsEntityOccluded | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d4f84` | CEntity::IsEntityOccluded | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d50f0` | CEntity::IsEntityOccluded | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d526c` | CEntity::IsEntityOccluded | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d5434` | CEntity::IsEntityOccluded | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d55a8` | CEntity::IsEntityOccluded | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dfaa4` | CShadows::CastShadowSectorList | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e0654` | CShadows::CastShadowEntityXY | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e06f0` | CShadows::CastShadowEntityXY | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e13c0` | CShadows::CastShadowEntityXY | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e1404` | CShadows::CastShadowEntityXY | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e1464` | CShadows::CastShadowEntityXY | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e1494` | CShadows::CastShadowEntityXY | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e1948` | CShadows::CastShadowEntityXY | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e1970` | CShadows::CastShadowEntityXY | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e19a0` | CShadows::CastShadowEntityXY | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e19c8` | CShadows::CastShadowEntityXY | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e19f8` | CShadows::CastShadowEntityXY | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e1a20` | CShadows::CastShadowEntityXY | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e1a50` | CShadows::CastShadowEntityXY | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e1a70` | CShadows::CastShadowEntityXY | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e1aa8` | CShadows::CastShadowEntityXY | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e1ad0` | CShadows::CastShadowEntityXY | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dec7c` | CShadows::StoreShadowForPole | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dece0` | CShadows::StoreShadowForPole | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ded04` | CShadows::StoreShadowForPole | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ded44` | CShadows::StoreShadowForPole | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ded6c` | CShadows::StoreShadowForPole | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7df8a0` | CShadows::CastPlayerShadowSectorList | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x800d0c` | CWeapon::Fire | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x801768` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80189c` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8018e4` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x801fec` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80545c` | CWeapon::DoDoomAiming | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8054cc` | CWeapon::DoDoomAiming | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80535c` | CWeapon::DoDoomAiming | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x805380` | CWeapon::DoDoomAiming | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80539c` | CWeapon::DoDoomAiming | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8053c0` | CWeapon::DoDoomAiming | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8053dc` | CWeapon::DoDoomAiming | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x805400` | CWeapon::DoDoomAiming | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8054f8` | CWeapon::DoDoomAiming | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80552c` | CWeapon::DoDoomAiming | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x805554` | CWeapon::DoDoomAiming | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x805584` | CWeapon::DoDoomAiming | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x805b6c` | CWeapon::SetUpPelletCol | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x803384` | CWeapon::FireProjectile | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8033dc` | CWeapon::FireProjectile | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x803488` | CWeapon::FireProjectile | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80355c` | CWeapon::FireProjectile | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8035cc` | CWeapon::FireProjectile | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80364c` | CWeapon::FireProjectile | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80367c` | CWeapon::FireProjectile | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x803820` | CWeapon::FireProjectile | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x807448` | CWeapon::DoTankDoomAiming | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8074a0` | CWeapon::DoTankDoomAiming | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x807384` | CWeapon::DoTankDoomAiming | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8073a8` | CWeapon::DoTankDoomAiming | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8073c4` | CWeapon::DoTankDoomAiming | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8073e8` | CWeapon::DoTankDoomAiming | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8074cc` | CWeapon::DoTankDoomAiming | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8074fc` | CWeapon::DoTankDoomAiming | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x807528` | CWeapon::DoTankDoomAiming | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x807554` | CWeapon::DoTankDoomAiming | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x807580` | CWeapon::DoTankDoomAiming | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8075ac` | CWeapon::DoTankDoomAiming | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748eb4` | CTaskSimpleClimb::GetCameraTargetPos | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c816c` | CEntity::ProcessLightsForEntity | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fe64c` | CProjectileInfo::AddProjectile | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fe940` | CProjectileInfo::AddProjectile | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fea94` | CProjectileInfo::AddProjectile | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fe7a4` | CProjectileInfo::AddProjectile | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x801da8` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CPlaceable::AllocateMatrix | CPlaceable | DATA | Yes | Yes |

## Class Context: `CPlaceable`

```mermaid
classDiagram
    class CPlaceable {
        _func_int * * _vptr$CPlaceable
        CSimpleTransform m_transform
        CMatrix * m_pMat
        AllocateStaticMatrix()
        IsWithinArea()
        ~CPlaceable()
        SetMatrix()
        AllocateMatrix()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x930088`
