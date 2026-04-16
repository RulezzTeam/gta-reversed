# Function: `UpdateMatrix`

> **Qualified Name:** `CSimpleTransform::UpdateMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a790` |
| **Signature** | `void UpdateMatrix(CSimpleTransform * this, CMatrix * pMatrix)` |
| **Return Type** | `void` |
| **Namespace** | `CSimpleTransform` |
| **Class** | `CSimpleTransform` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a790` .. `0x31a79f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a790
 * Qualified namespace: CSimpleTransform
 * Class / struct (namespace): CSimpleTransform
 * Signature: void UpdateMatrix(CSimpleTransform * this, CMatrix * pMatrix)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateMatrix @ 0x5ebca8 | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

void __thiscall CSimpleTransform::UpdateMatrix(CSimpleTransform *this,CMatrix *pMatrix)

{
  UpdateMatrix(this,pMatrix);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a79c` | **CALL** | `` | `(ram, 0x5ebca8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31a79c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pMatrix | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pMatrix | CMatrix * | 1 |
| this | CSimpleTransform * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a790 | — |
| stmt_0 | StmtNode | call | 0x31a79c | 0 |
| expr_1 | ExprNode | None (ram, 0x5ebca8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31a79c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a79c | (ram, 0x5ebca8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x5ebca8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31a79c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a790\n0x31a79c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a790 | 0x31a79c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a790\n0x31a79f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a790 | 0x31a79f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pMatrix | CMatrix * |
| parameter | this | CSimpleTransform * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5ebca8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateMatrix["UpdateMatrix"]
    AttachToRwObject_caller["AttachToRwObject"]
    AttachToRwObject_caller --> UpdateMatrix
    SteerAIHeliToFollowEntity_caller["SteerAIHeliToFollowEntity"]
    SteerAIHeliToFollowEntity_caller --> UpdateMatrix
    FightStrike_caller["FightStrike"]
    FightStrike_caller --> UpdateMatrix
    AddBlockade_caller["AddBlockade"]
    AddBlockade_caller --> UpdateMatrix
    ScanToGrabSectorList_caller["ScanToGrabSectorList"]
    ScanToGrabSectorList_caller --> UpdateMatrix
    GetCameraStickModifier_caller["GetCameraStickModifier"]
    GetCameraStickModifier_caller --> UpdateMatrix
    Process_AttachedCam_caller["Process_AttachedCam"]
    Process_AttachedCam_caller --> UpdateMatrix
    DettachPedFromEntity_caller["DettachPedFromEntity"]
    DettachPedFromEntity_caller --> UpdateMatrix
    SphereCastVsEntity_caller["SphereCastVsEntity"]
    SphereCastVsEntity_caller --> UpdateMatrix
    _ProcessEntryCollisionDataSections_AddLocTris_caller["_ProcessEntryCollisionDataSections_AddLocTris"]
    _ProcessEntryCollisionDataSections_AddLocTris_caller --> UpdateMatrix
    FindTrafficLightType_caller["FindTrafficLightType"]
    FindTrafficLightType_caller --> UpdateMatrix
    Init_caller["Init"]
    Init_caller --> UpdateMatrix
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> UpdateMatrix
    ProcessFire_caller["ProcessFire"]
    ProcessFire_caller --> UpdateMatrix
    AimGun_caller["AimGun"]
    AimGun_caller --> UpdateMatrix
    _ProcessEntryCollisionDataSections_caller["_ProcessEntryCollisionDataSections"]
    _ProcessEntryCollisionDataSections_caller --> UpdateMatrix
    BuildRotatedDoorMatrix_caller["BuildRotatedDoorMatrix"]
    BuildRotatedDoorMatrix_caller --> UpdateMatrix
    GeneratePedsAtAttractors_caller["GeneratePedsAtAttractors"]
    GeneratePedsAtAttractors_caller --> UpdateMatrix
    CalculateCachedSinCos_caller["CalculateCachedSinCos"]
    CalculateCachedSinCos_caller --> UpdateMatrix
    WeaveForObject_caller["WeaveForObject"]
    WeaveForObject_caller --> UpdateMatrix
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> UpdateMatrix
    SlowCarDownForOtherCar_caller["SlowCarDownForOtherCar"]
    SlowCarDownForOtherCar_caller --> UpdateMatrix
    AttachEntityToEntity_caller["AttachEntityToEntity"]
    AttachEntityToEntity_caller --> UpdateMatrix
    CalcTargetPos_caller["CalcTargetPos"]
    CalcTargetPos_caller --> UpdateMatrix
    Process_DW_CamManCam_caller["Process_DW_CamManCam"]
    Process_DW_CamManCam_caller --> UpdateMatrix
    DoMineEffects_caller["DoMineEffects"]
    DoMineEffects_caller --> UpdateMatrix
    TestForClimb_caller["TestForClimb"]
    TestForClimb_caller --> UpdateMatrix
    Process_1rstPersonPedOnPC_caller["Process_1rstPersonPedOnPC"]
    Process_1rstPersonPedOnPC_caller --> UpdateMatrix
    FindTriggerPointCoors_caller["FindTriggerPointCoors"]
    FindTriggerPointCoors_caller --> UpdateMatrix
    CamControl_caller["CamControl"]
    CamControl_caller --> UpdateMatrix
    LoadObjectInstance_caller["LoadObjectInstance"]
    LoadObjectInstance_caller --> UpdateMatrix
    ComputeRouteRoundEntityBoundingBox_caller["ComputeRouteRoundEntityBoundingBox"]
    ComputeRouteRoundEntityBoundingBox_caller --> UpdateMatrix
    GetIsLineOfSightSectorListClear_caller["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightSectorListClear_caller --> UpdateMatrix
    FindTargetOnGround_caller["FindTargetOnGround"]
    FindTargetOnGround_caller --> UpdateMatrix
    SprayPaintWorld_caller["SprayPaintWorld"]
    SprayPaintWorld_caller --> UpdateMatrix
    IsEntityEntirelyOutside_caller["IsEntityEntirelyOutside"]
    IsEntityEntirelyOutside_caller --> UpdateMatrix
    ComputeEntityBoundingBoxCornersUncached_caller["ComputeEntityBoundingBoxCornersUncached"]
    ComputeEntityBoundingBoxCornersUncached_caller --> UpdateMatrix
    IsEntityEntirelyInside3D_caller["IsEntityEntirelyInside3D"]
    IsEntityEntirelyInside3D_caller --> UpdateMatrix
    DoMoneyEffects_caller["DoMoneyEffects"]
    DoMoneyEffects_caller --> UpdateMatrix
    SetUpPelletCol_caller["SetUpPelletCol"]
    SetUpPelletCol_caller --> UpdateMatrix
    AvoidTheGeometry_caller["AvoidTheGeometry"]
    AvoidTheGeometry_caller --> UpdateMatrix
    TestSphereAgainstSectorList_caller["TestSphereAgainstSectorList"]
    TestSphereAgainstSectorList_caller --> UpdateMatrix
    AddEffect_caller["AddEffect"]
    AddEffect_caller --> UpdateMatrix
    IsInteriorEffectVisible_caller["IsInteriorEffectVisible"]
    IsInteriorEffectVisible_caller --> UpdateMatrix
    ProcessEntityCollision_caller["ProcessEntityCollision"]
    ProcessEntityCollision_caller --> UpdateMatrix
    ProcessCollisionSectorList_SimpleCar_caller["ProcessCollisionSectorList_SimpleCar"]
    ProcessCollisionSectorList_SimpleCar_caller --> UpdateMatrix
    EntityHasASphereWayOutsideGarage_caller["EntityHasASphereWayOutsideGarage"]
    EntityHasASphereWayOutsideGarage_caller --> UpdateMatrix
    Process_WheelCam_caller["Process_WheelCam"]
    Process_WheelCam_caller --> UpdateMatrix
    FindOrientationForTrafficLightType_caller["FindOrientationForTrafficLightType"]
    FindOrientationForTrafficLightType_caller --> UpdateMatrix
    CObject_caller["CObject"]
    CObject_caller --> UpdateMatrix
    UpdateOfficePeds_caller["UpdateOfficePeds"]
    UpdateOfficePeds_caller --> UpdateMatrix
    ArePathsLoaded_caller["ArePathsLoaded"]
    ArePathsLoaded_caller --> UpdateMatrix
    ProcessLineOfSightSectorList_caller["ProcessLineOfSightSectorList"]
    ProcessLineOfSightSectorList_caller --> UpdateMatrix
    StoreShadowForPole_caller["StoreShadowForPole"]
    StoreShadowForPole_caller --> UpdateMatrix
    PruneVisibleEffects_caller["PruneVisibleEffects"]
    PruneVisibleEffects_caller --> UpdateMatrix
    VisualiseAttractorsInPtrList_caller["VisualiseAttractorsInPtrList"]
    VisualiseAttractorsInPtrList_caller --> UpdateMatrix
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> UpdateMatrix
    Render_caller["Render"]
    Render_caller --> UpdateMatrix
    ClearSpaceForMissionEntity_caller["ClearSpaceForMissionEntity"]
    ClearSpaceForMissionEntity_caller --> UpdateMatrix
    GetIsLineOfSightClear_caller["GetIsLineOfSightClear"]
    GetIsLineOfSightClear_caller --> UpdateMatrix
    ProcessEntityCollision_caller["ProcessEntityCollision"]
    ProcessEntityCollision_caller --> UpdateMatrix
    ProcessLightsForEntity_caller["ProcessLightsForEntity"]
    ProcessLightsForEntity_caller --> UpdateMatrix
    AddProjectile_caller["AddProjectile"]
    AddProjectile_caller --> UpdateMatrix
    GetCameraTargetPos_caller["GetCameraTargetPos"]
    GetCameraTargetPos_caller --> UpdateMatrix
    FireInstantHit_caller["FireInstantHit"]
    FireInstantHit_caller --> UpdateMatrix
    WindowRespondsToCollision_caller["WindowRespondsToCollision"]
    WindowRespondsToCollision_caller --> UpdateMatrix
    DoPickUpEffects_caller["DoPickUpEffects"]
    DoPickUpEffects_caller --> UpdateMatrix
    UpdateMatrix_callee["UpdateMatrix"]
    UpdateMatrix -->|"call"| UpdateMatrix_callee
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
| `UpdateMatrix` | `CSimpleTransform` | `0x5ebca8` | `0x31a79c` | No | No |  |

## Reference Graph

**Incoming:** 428 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c0f2c` | CCarCtrl::WeaveForObject | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c10fc` | CCarCtrl::WeaveForObject | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1124` | CCarCtrl::WeaveForObject | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1148` | CCarCtrl::WeaveForObject | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e2ee8` | CPedPath::AddBlockade | CPedPath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e30bc` | CPedPath::AddBlockade | CPedPath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e30e0` | CPedPath::AddBlockade | CPedPath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e3100` | CPedPath::AddBlockade | CPedPath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e3128` | CPedPath::AddBlockade | CPedPath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e3154` | CPedPath::AddBlockade | CPedPath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0e30` | CCamera::CameraColDetAndReact | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7abc2c` | CVehicle::BladeColSectorList | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e27b0` | CShadows::CastShadowEntityXYZ | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2864` | CShadows::CastShadowEntityXYZ | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x490204` | CPlantMgr::_ProcessEntryCollisionDataSections | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49061c` | CPlantMgr::_ProcessEntryCollisionDataSections_AddLocTris | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a16c4` | CCollision::SphereCastVsEntity | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a2af8` | CCollision::SphereCastVsCaches | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a3990` | CCollision::SphereVsEntity | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b2680` | CCarCtrl::SlowCarDownForOtherCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b26a0` | CCarCtrl::SlowCarDownForOtherCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b2844` | CCarCtrl::SlowCarDownForOtherCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b286c` | CCarCtrl::SlowCarDownForOtherCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b3684` | CCarCtrl::WeaveThroughObjectsSectorList | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba234` | CCarCtrl::SteerAICarBlockingPlayerForwardAndBack | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bab5c` | CCarCtrl::SteerAIHeliToFollowEntity | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d7534` | CGarage::IsEntityEntirelyInside3D | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d76c4` | CGarage::IsEntityEntirelyOutside | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d7e80` | CGarage::IsEntityTouching3D | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d9054` | CGarage::EntityHasASphereWayOutsideGarage | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d95c4` | CGarage::BuildRotatedDoorMatrix | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d95e8` | CGarage::BuildRotatedDoorMatrix | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d9614` | CGarage::BuildRotatedDoorMatrix | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d964c` | CGarage::BuildRotatedDoorMatrix | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d9670` | CGarage::BuildRotatedDoorMatrix | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d9694` | CGarage::BuildRotatedDoorMatrix | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d96bc` | CGarage::BuildRotatedDoorMatrix | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d96e4` | CGarage::BuildRotatedDoorMatrix | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d970c` | CGarage::BuildRotatedDoorMatrix | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e31f0` | CPedPath::AddBuildingBlockade | CPedPath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e33c4` | CPedPath::AddBuildingBlockade | CPedPath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e33e8` | CPedPath::AddBuildingBlockade | CPedPath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e3408` | CPedPath::AddBuildingBlockade | CPedPath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e3430` | CPedPath::AddBuildingBlockade | CPedPath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e345c` | CPedPath::AddBuildingBlockade | CPedPath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e3cac` | CPhoneInfo::Update | CPhoneInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e3d94` | CPhoneInfo::Update | CPhoneInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e3b00` | CPhoneInfo::Update | CPhoneInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e3b2c` | CPhoneInfo::Update | CPhoneInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e7d34` | CPickups::DoPickUpEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e7d5c` | CPickups::DoPickUpEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e7d80` | CPickups::DoPickUpEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e7da8` | CPickups::DoPickUpEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e7dcc` | CPickups::DoPickUpEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e7df0` | CPickups::DoPickUpEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e7e14` | CPickups::DoPickUpEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e7e38` | CPickups::DoPickUpEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e7e5c` | CPickups::DoPickUpEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8148` | CPickups::DoCollectableEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e816c` | CPickups::DoCollectableEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8190` | CPickups::DoCollectableEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e81b8` | CPickups::DoCollectableEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e81dc` | CPickups::DoCollectableEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8200` | CPickups::DoCollectableEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8224` | CPickups::DoCollectableEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8248` | CPickups::DoCollectableEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e826c` | CPickups::DoCollectableEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e82f8` | CPickups::DoMoneyEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e831c` | CPickups::DoMoneyEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8340` | CPickups::DoMoneyEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8368` | CPickups::DoMoneyEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e838c` | CPickups::DoMoneyEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e83b0` | CPickups::DoMoneyEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e83d4` | CPickups::DoMoneyEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e83f8` | CPickups::DoMoneyEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e841c` | CPickups::DoMoneyEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8618` | CPickups::DoMineEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e863c` | CPickups::DoMineEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8660` | CPickups::DoMineEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8688` | CPickups::DoMineEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e86ac` | CPickups::DoMineEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e86d0` | CPickups::DoMineEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e86f4` | CPickups::DoMineEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8718` | CPickups::DoMineEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e873c` | CPickups::DoMineEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x519e34` | CTheScripts::ClearSpaceForMissionEntity | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x519e54` | CTheScripts::ClearSpaceForMissionEntity | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x526020` | CTheScripts::RenderAllSearchLights | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x532c78` | CTrafficLights::DisplayActualLight | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x532dac` | CTrafficLights::DisplayActualLight | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x532e58` | CTrafficLights::DisplayActualLight | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x532fb8` | CTrafficLights::DisplayActualLight | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x532fdc` | CTrafficLights::DisplayActualLight | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533484` | CTrafficLights::DisplayActualLight | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5334bc` | CTrafficLights::DisplayActualLight | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53350c` | CTrafficLights::DisplayActualLight | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533548` | CTrafficLights::DisplayActualLight | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5335e0` | CTrafficLights::DisplayActualLight | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53362c` | CTrafficLights::DisplayActualLight | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533668` | CTrafficLights::DisplayActualLight | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5336a4` | CTrafficLights::DisplayActualLight | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5337bc` | CTrafficLights::FindTrafficLightType | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5337dc` | CTrafficLights::FindTrafficLightType | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533994` | CTrafficLights::FindOrientationForTrafficLightType | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5339b4` | CTrafficLights::FindOrientationForTrafficLightType | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x536668` | Fx_c::TriggerGunshot | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x547f00` | CEventAttractor::AffectsPed | CEventAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f018` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f048` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f0c0` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f0f0` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f2d0` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f2f8` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f340` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f36c` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f49c` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f4c4` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5af698` | CCam::LookBehind | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5af848` | CCam::LookBehind | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5af924` | CCam::LookBehind | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5af968` | CCam::LookBehind | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5afd6c` | CCam::LookRight | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5afeb0` | CCam::LookRight | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5afed4` | CCam::LookRight | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aff08` | CCam::LookRight | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0098` | CCam::LookRight | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b00f0` | CCam::LookRight | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0158` | CCam::LookRight | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b01b0` | CCam::LookRight | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b01f0` | CCam::LookRight | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4804` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4838` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a486c` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a48ec` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4920` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4954` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4988` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a49d4` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4a08` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4a3c` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4a78` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4aac` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4ae0` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4b14` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4bc4` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4bf8` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4c34` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4c6c` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4cb4` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4cec` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4d50` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4db8` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4f04` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4f54` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7438` | CCam::Process_WheelCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7518` | CCam::Process_WheelCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7550` | CCam::Process_WheelCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a75d0` | CCam::Process_WheelCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a76f4` | CCam::Process_WheelCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7778` | CCam::Process_WheelCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a77f8` | CCam::Process_WheelCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a78a8` | CCam::Process_WheelCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7a00` | CCam::Process_WheelCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7a40` | CCam::Process_WheelCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3e18` | CCamera::AvoidTheGeometry | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3e88` | CCamera::AvoidTheGeometry | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a82e8` | CCam::Process_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a87d4` | CCam::ProcessPedsDeadBaby | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a8930` | CCam::ProcessPedsDeadBaby | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4358` | CCam::RotCamIfInFrontCar | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aab60` | CCam::Process_1rstPersonPedOnPC | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aabb8` | CCam::Process_1rstPersonPedOnPC | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5abd94` | CCam::Process_AttachedCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5abe18` | CCam::Process_AttachedCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5acf20` | CCam::Process_DW_CamManCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5acfb4` | CCam::Process_DW_CamManCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad6d4` | CCam::Process_DW_BirdyCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad76c` | CCam::Process_DW_BirdyCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad820` | CCam::Process_DW_BirdyCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad870` | CCam::Process_DW_BirdyCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad94c` | CCam::Process_DW_BirdyCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad99c` | CCam::Process_DW_BirdyCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3778` | CCam::GetLookFromLampPostPos | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3818` | CCam::GetLookFromLampPostPos | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b723c` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b7290` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b7670` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b76c8` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cb4d0` | CEntity::AttachToRwObject | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ccd00` | CEntity::BuildWindSockMatrix | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ccd28` | CEntity::BuildWindSockMatrix | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ccd50` | CEntity::BuildWindSockMatrix | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ccd78` | CEntity::BuildWindSockMatrix | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ccda0` | CEntity::BuildWindSockMatrix | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ccdc8` | CEntity::BuildWindSockMatrix | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ccdec` | CEntity::BuildWindSockMatrix | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cce10` | CEntity::BuildWindSockMatrix | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cce34` | CEntity::BuildWindSockMatrix | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cde94` | CEntity::ModifyMatrixForBannerInWind | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cdeb4` | CEntity::ModifyMatrixForBannerInWind | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cdf04` | CEntity::ModifyMatrixForBannerInWind | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cdf3c` | CEntity::ModifyMatrixForBannerInWind | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cdf64` | CEntity::ModifyMatrixForBannerInWind | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cdf8c` | CEntity::ModifyMatrixForBannerInWind | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cdfb4` | CEntity::ModifyMatrixForBannerInWind | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cdfdc` | CEntity::ModifyMatrixForBannerInWind | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ce004` | CEntity::ModifyMatrixForBannerInWind | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ce1cc` | CEntity::FindTriggerPointCoors | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ce260` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ce2a0` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ce2e8` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ce3ac` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ce3cc` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ce44c` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ce4f0` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ce51c` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ce548` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ce578` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ce598` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ce61c` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ce63c` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ce6bc` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ce760` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ce904` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ce938` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ce96c` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ce98c` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ce9a8` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ce9c8` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ce9e4` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cea04` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cea20` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cea54` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cea88` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ceabc` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ceaf0` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ceb28` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ceb60` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ceba0` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cebe0` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cec20` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cec58` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cec94` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cecd0` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ced10` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ced38` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ced64` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ced8c` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cedb8` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cede0` | CEntity::CalculateBBProjection | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2398` | CFileLoader::LoadObjectInstance | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2444` | CFileLoader::LoadObjectInstance | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2468` | CFileLoader::LoadObjectInstance | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3cd8` | CFire::ProcessFire | CFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e45f8` | CPhysical::ProcessCollisionSectorList_SimpleCar | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e9a98` | CPhysical::ProcessEntityCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ea084` | CPhysical::PositionAttachedEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ea3d8` | CPhysical::PositionAttachedEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ea414` | CPhysical::PositionAttachedEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ea988` | CPhysical::PositionAttachedEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ea9ac` | CPhysical::PositionAttachedEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eaa74` | CPhysical::PositionAttachedEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eae20` | CPhysical::DettachEntityFromEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eaea4` | CPhysical::DettachEntityFromEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eab6c` | CPhysical::AttachEntityToEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5efbe8` | CPlayerInfo::FindClosestCarSectorList | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60cfc4` | CWorld::GetIsLineOfSightSectorListClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60a33c` | CWorld::ProcessLineOfSightSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60a44c` | CWorld::ProcessLineOfSightSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60a51c` | CWorld::ProcessLineOfSightSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60a574` | CWorld::ProcessLineOfSightSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60aeb8` | CWorld::ProcessVerticalLineSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60acdc` | CWorld::ProcessVerticalLineSectorList_FillGlobeColPoints | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6109fc` | CWorld::TestSphereAgainstSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60ff3c` | CWorld::SprayPaintWorld | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6103d8` | CWorld::RepositionOneObject | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61043c` | CWorld::RepositionOneObject | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x610464` | CWorld::RepositionOneObject | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x610484` | CWorld::RepositionOneObject | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61050c` | CWorld::RepositionOneObject | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x610584` | CWorld::RepositionOneObject | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6105ac` | CWorld::RepositionOneObject | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6105cc` | CWorld::RepositionOneObject | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61066c` | CWorld::RepositionOneObject | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x610734` | CWorld::RepositionOneObject | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623890` | CRadar::CalculateCachedSinCos | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623930` | CRadar::CalculateCachedSinCos | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ae74` | Interior_c::Init | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63149c` | InteriorGroup_c::ArePathsLoaded | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631570` | InteriorGroup_c::SetupHousePeds | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631b34` | InteriorGroup_c::UpdateOfficePeds | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634094` | InteriorManager_c::PruneVisibleEffects | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634a80` | InteriorManager_c::IsInteriorEffectVisible | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63bd28` | CObject::CObject | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69823c` | CPed::ProcessBuoyancy | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6998f0` | CPed::ProcessEntityCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69a2d4` | CPed::ProcessEntityCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69e900` | CPed::PositionAttachedPed | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69eb78` | CPed::DettachPedFromEntity | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f918` | CPedAttractor::CPedAttractor | CPedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a4c98` | CPedAttractorPedPlacer::PlacePedAtEffect | CPedAttractorPedPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5a9c` | CPedDebugVisualiser::VisualiseAttractorsInPtrList | CPedDebugVisualiser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5ac8` | CPedDebugVisualiser::VisualiseAttractorsInPtrList | CPedDebugVisualiser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5b04` | CPedDebugVisualiser::VisualiseAttractorsInPtrList | CPedDebugVisualiser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5b40` | CPedDebugVisualiser::VisualiseAttractorsInPtrList | CPedDebugVisualiser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a75e8` | CPedGeometryAnalyser::ComputeEntityBoundingBoxCornersUncached | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a8d54` | CPedGeometryAnalyser::ComputeRouteRoundEntityBoundingBox | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a8f98` | CPedGeometryAnalyser::ComputeRouteRoundEntityBoundingBox | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a9b24` | CPedGeometryAnalyser::GetIsLineOfSightClear | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b6e44` | CAttractorScanner::AddEffect | CAttractorScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cd1a0` | CPopulation::GeneratePedsAtAttractors | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce270` | CPopulation::TestSafeForRealObject | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce290` | CPopulation::TestSafeForRealObject | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d56d0` | CCover::Update | CCover | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d5f98` | CCover::FindCoverPointsForThisBuilding | CCover | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d5fe0` | CCover::FindCoverPointsForThisBuilding | CCover | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6db788` | CTaskSimpleFight::FightStrike | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dcafc` | CTaskSimpleFight::FindTargetOnGround | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dcb7c` | CTaskSimpleFight::FindTargetOnGround | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e8cbc` | CTaskSimpleGangDriveBy::LookForTarget | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e92e0` | CTaskSimpleGangDriveBy::FireGun | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e95e0` | CTaskSimpleGangDriveBy::FireGun | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e973c` | CTaskSimpleGangDriveBy::AimGun | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71e440` | CTaskComplexWalkRoundBuildingAttempt::CreateFirstSubTask | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71ed9c` | CTaskComplexWalkRoundBuildingAttempt::ControlSubTask | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71f498` | CTaskComplexWalkRoundObject::CreateFirstSubTask | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71f4cc` | CTaskComplexWalkRoundObject::CreateFirstSubTask | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71f82c` | CTaskComplexWalkRoundObject::ControlSubTask | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72be68` | CTaskComplexTrackEntity::CalcTargetPos | CTaskComplexTrackEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72be94` | CTaskComplexTrackEntity::CalcTargetPos | CTaskComplexTrackEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x743ca0` | CTaskSimpleGetUp::StartAnim | CTaskSimpleGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745cac` | CTaskSimpleClimb::TestForClimb | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74942c` | CTaskSimpleClimb::ScanToGrab | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74a89c` | CTaskSimpleClimb::ScanToGrabSectorList | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74a650` | CTaskSimpleClimb::ScanToGrabSectorList | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748038` | CTaskSimpleClimb::ProcessPed | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748ff8` | CTaskSimpleClimb::GetCameraStickModifier | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75f110` | CTaskSimpleHoldEntity::ProcessPed | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75f7cc` | CTaskSimpleHoldEntity::SetPedPosition | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75f8b4` | CTaskSimpleHoldEntity::SetPedPosition | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76015c` | CTaskComplexGoPickUpEntity::CreateFirstSubTask | CTaskComplexGoPickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x760238` | CTaskComplexGoPickUpEntity::CreateFirstSubTask | CTaskComplexGoPickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x760274` | CTaskComplexGoPickUpEntity::CreateFirstSubTask | CTaskComplexGoPickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76033c` | CTaskComplexGoPickUpEntity::CreateFirstSubTask | CTaskComplexGoPickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c794` | CAutomobile::ProcessEntityCollision | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x786e54` | CBike::ProcessEntityCollision | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x786f80` | CBike::ProcessEntityCollision | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x798d10` | CMonsterTruck::ProcessEntityCollision | CMonsterTruck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79fa9c` | CTrailer::ProcessEntityCollision | CTrailer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c5e7c` | CCoronas::Render | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c65a8` | CCoronas::RenderReflections | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c726c` | CCoronas::RegisterCorona | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d1648` | CGlass::WindowRespondsToCollision | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d16a4` | CGlass::WindowRespondsToCollision | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d4e2c` | CEntity::IsEntityOccluded | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d4f90` | CEntity::IsEntityOccluded | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d50fc` | CEntity::IsEntityOccluded | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d5278` | CEntity::IsEntityOccluded | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d5440` | CEntity::IsEntityOccluded | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d55b4` | CEntity::IsEntityOccluded | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dfab0` | CShadows::CastShadowSectorList | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e066c` | CShadows::CastShadowEntityXY | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e0700` | CShadows::CastShadowEntityXY | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e13d0` | CShadows::CastShadowEntityXY | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e1414` | CShadows::CastShadowEntityXY | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e1474` | CShadows::CastShadowEntityXY | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e14a4` | CShadows::CastShadowEntityXY | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e1958` | CShadows::CastShadowEntityXY | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e1988` | CShadows::CastShadowEntityXY | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e19b0` | CShadows::CastShadowEntityXY | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e19e0` | CShadows::CastShadowEntityXY | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e1a08` | CShadows::CastShadowEntityXY | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e1a38` | CShadows::CastShadowEntityXY | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e1a60` | CShadows::CastShadowEntityXY | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e1a88` | CShadows::CastShadowEntityXY | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e1ab8` | CShadows::CastShadowEntityXY | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e1ae4` | CShadows::CastShadowEntityXY | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dec88` | CShadows::StoreShadowForPole | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7decec` | CShadows::StoreShadowForPole | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ded10` | CShadows::StoreShadowForPole | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ded54` | CShadows::StoreShadowForPole | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ded78` | CShadows::StoreShadowForPole | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7df8ac` | CShadows::CastPlayerShadowSectorList | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x800d18` | CWeapon::Fire | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x801774` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8018a8` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8018f0` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x801ff8` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x805468` | CWeapon::DoDoomAiming | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x805368` | CWeapon::DoDoomAiming | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80538c` | CWeapon::DoDoomAiming | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8053a8` | CWeapon::DoDoomAiming | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8053cc` | CWeapon::DoDoomAiming | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8053e8` | CWeapon::DoDoomAiming | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80540c` | CWeapon::DoDoomAiming | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8054d8` | CWeapon::DoDoomAiming | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x805504` | CWeapon::DoDoomAiming | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x805538` | CWeapon::DoDoomAiming | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x805560` | CWeapon::DoDoomAiming | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x805590` | CWeapon::DoDoomAiming | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x805b78` | CWeapon::SetUpPelletCol | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x803390` | CWeapon::FireProjectile | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8033e8` | CWeapon::FireProjectile | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x803494` | CWeapon::FireProjectile | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x803568` | CWeapon::FireProjectile | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8035d8` | CWeapon::FireProjectile | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x803658` | CWeapon::FireProjectile | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x803688` | CWeapon::FireProjectile | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80382c` | CWeapon::FireProjectile | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x807454` | CWeapon::DoTankDoomAiming | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x807390` | CWeapon::DoTankDoomAiming | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8073b4` | CWeapon::DoTankDoomAiming | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8073d0` | CWeapon::DoTankDoomAiming | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8073f4` | CWeapon::DoTankDoomAiming | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8074ac` | CWeapon::DoTankDoomAiming | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8074d8` | CWeapon::DoTankDoomAiming | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x807508` | CWeapon::DoTankDoomAiming | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x807534` | CWeapon::DoTankDoomAiming | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x807560` | CWeapon::DoTankDoomAiming | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80758c` | CWeapon::DoTankDoomAiming | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8075b8` | CWeapon::DoTankDoomAiming | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748ec0` | CTaskSimpleClimb::GetCameraTargetPos | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c8178` | CEntity::ProcessLightsForEntity | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fe658` | CProjectileInfo::AddProjectile | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fe94c` | CProjectileInfo::AddProjectile | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7feaa0` | CProjectileInfo::AddProjectile | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fe7b0` | CProjectileInfo::AddProjectile | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x801db4` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CSimpleTransform::UpdateMatrix | CSimpleTransform | DATA | Yes | Yes |

## Class Context: `CSimpleTransform`

```mermaid
classDiagram
    class CSimpleTransform {
        CVector m_translate
        float m_heading
        UpdateMatrix()
        Invert()
        UpdateRwMatrix()
        UpdateRwMatrix()
        UpdateMatrix()
    }
    note "No inheritance relations found"
```

