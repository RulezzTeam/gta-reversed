# Function: `RwV3dTransformPoints`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331990` |
| **Signature** | `RwV3d * RwV3dTransformPoints(RwV3d * pointsOut, RwV3d * pointsIn, RwInt32 numPoints, RwMatrix * matrix)` |
| **Return Type** | `RwV3d *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331990` .. `0x33199f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331990
 * Signature: RwV3d * RwV3dTransformPoints(RwV3d * pointsOut, RwV3d * pointsIn, RwInt32 numPoints, RwMatrix * matrix)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwV3dTransformPoints @ 0x38235c | (global)
 * TYPE: RwV3d * | RwV3d
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwMatrix * | RwMatrix
 */

RwV3d * RwV3dTransformPoints(RwV3d *pointsOut,RwV3d *pointsIn,RwInt32 numPoints,RwMatrix *matrix)

{
  RwV3d *pRVar1;
  
  pRVar1 = RwV3dTransformPoints(pointsOut,pointsIn,numPoints,matrix);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33199c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x38235c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x33199c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pointsOut | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pointsIn | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| numPoints | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| matrix | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pointsOut | RwV3d * | 1 |
| pointsIn | RwV3d * | 1 |
| numPoints | typedef RwInt32 sdword | 1 |
| matrix | RwMatrix * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pointsOut | RwV3d * | (register, 0x4000, 8) |
| pRVar1 | RwV3d * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x331990 | — |
| stmt_0 | StmtNode | call | 0x33199c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x38235c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x33199c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33199c | (register, 0x4000, 8) = (ram, 0x38235c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 8)) | (register, 0x4000, 8) | (ram, 0x38235c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x33199c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331990\n0x33199c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331990 | 0x33199c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331990\n0x33199f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331990 | 0x33199f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pointsOut | RwV3d * |
| parameter | pointsIn | RwV3d * |
| parameter | numPoints | typedef RwInt32 sdword |
| parameter | matrix | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x38235c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwV3dTransformPoints["RwV3dTransformPoints"]
    GeneratePedCreationCoors_caller["GeneratePedCreationCoors"]
    GeneratePedCreationCoors_caller --> RwV3dTransformPoints
    CalcExitPts_caller["CalcExitPts"]
    CalcExitPts_caller --> RwV3dTransformPoints
    AnimatePedColModelSkinned_caller["AnimatePedColModelSkinned"]
    AnimatePedColModelSkinned_caller --> RwV3dTransformPoints
    GetObjectsInFrustum_caller["GetObjectsInFrustum"]
    GetObjectsInFrustum_caller --> RwV3dTransformPoints
    Render_caller["Render"]
    Render_caller --> RwV3dTransformPoints
    IsAtomicVisible_caller["IsAtomicVisible"]
    IsAtomicVisible_caller --> RwV3dTransformPoints
    IsSphereVisible_caller["IsSphereVisible"]
    IsSphereVisible_caller --> RwV3dTransformPoints
    Render_caller["Render"]
    Render_caller --> RwV3dTransformPoints
    FireInstantHit_caller["FireInstantHit"]
    FireInstantHit_caller --> RwV3dTransformPoints
    RenderHeatHaze_caller["RenderHeatHaze"]
    RenderHeatHaze_caller --> RwV3dTransformPoints
    DoesLOSBulletHitPed_caller["DoesLOSBulletHitPed"]
    DoesLOSBulletHitPed_caller --> RwV3dTransformPoints
    ScanThroughBlocks_caller["ScanThroughBlocks"]
    ScanThroughBlocks_caller --> RwV3dTransformPoints
    Launch_caller["Launch"]
    Launch_caller --> RwV3dTransformPoints
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> RwV3dTransformPoints
    SkinSetBonePositions_caller["SkinSetBonePositions"]
    SkinSetBonePositions_caller --> RwV3dTransformPoints
    SetPedPosition_caller["SetPedPosition"]
    SetPedPosition_caller --> RwV3dTransformPoints
    FireGun_caller["FireGun"]
    FireGun_caller --> RwV3dTransformPoints
    SkinGetBonePositionsToTable_caller["SkinGetBonePositionsToTable"]
    SkinGetBonePositionsToTable_caller --> RwV3dTransformPoints
    FrustumSphereCB_caller["FrustumSphereCB"]
    FrustumSphereCB_caller --> RwV3dTransformPoints
    AddInteriorInfo_caller["AddInteriorInfo"]
    AddInteriorInfo_caller --> RwV3dTransformPoints
    CreateHitColModelSkinned_caller["CreateHitColModelSkinned"]
    CreateHitColModelSkinned_caller --> RwV3dTransformPoints
    Render_caller["Render"]
    Render_caller --> RwV3dTransformPoints
    SetShadowedObject_caller["SetShadowedObject"]
    SetShadowedObject_caller --> RwV3dTransformPoints
    Update_caller["Update"]
    Update_caller --> RwV3dTransformPoints
    Render_caller["Render"]
    Render_caller --> RwV3dTransformPoints
    FireInstantHitFromCar_caller["FireInstantHitFromCar"]
    FireInstantHitFromCar_caller --> RwV3dTransformPoints
    PreprocessHierarchy_caller["PreprocessHierarchy"]
    PreprocessHierarchy_caller --> RwV3dTransformPoints
    VehicleVisibilityCB_BigVehicle_caller["VehicleVisibilityCB_BigVehicle"]
    VehicleVisibilityCB_BigVehicle_caller --> RwV3dTransformPoints
    Process_1rstPersonPedOnPC_caller["Process_1rstPersonPedOnPC"]
    Process_1rstPersonPedOnPC_caller --> RwV3dTransformPoints
    GetBoundingSphereWld_caller["GetBoundingSphereWld"]
    GetBoundingSphereWld_caller --> RwV3dTransformPoints
    ProcessBuoyancy_caller["ProcessBuoyancy"]
    ProcessBuoyancy_caller --> RwV3dTransformPoints
    AddGotoPt_caller["AddGotoPt"]
    AddGotoPt_caller --> RwV3dTransformPoints
    AnimatePedColModelSkinnedWorld_caller["AnimatePedColModelSkinnedWorld"]
    AnimatePedColModelSkinnedWorld_caller --> RwV3dTransformPoints
    CalculateBoundingSphereRadiusCB_caller["CalculateBoundingSphereRadiusCB"]
    CalculateBoundingSphereRadiusCB_caller --> RwV3dTransformPoints
    AddPickups_caller["AddPickups"]
    AddPickups_caller --> RwV3dTransformPoints
    CheckForShootingVehicleOccupant_caller["CheckForShootingVehicleOccupant"]
    CheckForShootingVehicleOccupant_caller --> RwV3dTransformPoints
    GetTransformedBonePosition_caller["GetTransformedBonePosition"]
    GetTransformedBonePosition_caller --> RwV3dTransformPoints
    RpAtomicGetWorldBoundingSphere_caller["RpAtomicGetWorldBoundingSphere"]
    RpAtomicGetWorldBoundingSphere_caller --> RwV3dTransformPoints
    RpGeometryTransform_caller["RpGeometryTransform"]
    RpGeometryTransform_caller --> RwV3dTransformPoints
    RequestObjectsInFrustum_caller["RequestObjectsInFrustum"]
    RequestObjectsInFrustum_caller --> RwV3dTransformPoints
    cbsCalcMeanBSphereCenterCB_caller["cbsCalcMeanBSphereCenterCB"]
    cbsCalcMeanBSphereCenterCB_caller --> RwV3dTransformPoints
    GetBoundingBox_caller["GetBoundingBox"]
    GetBoundingBox_caller --> RwV3dTransformPoints
    GetTileCentre_caller["GetTileCentre"]
    GetTileCentre_caller --> RwV3dTransformPoints
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> RwV3dTransformPoints
    IsPedHeadAbovePos_caller["IsPedHeadAbovePos"]
    IsPedHeadAbovePos_caller --> RwV3dTransformPoints
    ScanWorld_caller["ScanWorld"]
    ScanWorld_caller --> RwV3dTransformPoints
    cbsCalcMeanBSphereRadiusCB_caller["cbsCalcMeanBSphereRadiusCB"]
    cbsCalcMeanBSphereRadiusCB_caller --> RwV3dTransformPoints
    SkinGetBonePositions_caller["SkinGetBonePositions"]
    SkinGetBonePositions_caller --> RwV3dTransformPoints
    CameraSync_caller["CameraSync"]
    CameraSync_caller --> RwV3dTransformPoints
    ShouldCreate_caller["ShouldCreate"]
    ShouldCreate_caller --> RwV3dTransformPoints
    RpClumpGetBoundingSphere_caller["RpClumpGetBoundingSphere"]
    RpClumpGetBoundingSphere_caller --> RwV3dTransformPoints
    CastShadowEntityXYZ_caller["CastShadowEntityXYZ"]
    CastShadowEntityXYZ_caller --> RwV3dTransformPoints
    VehicleVisibilityCB_caller["VehicleVisibilityCB"]
    VehicleVisibilityCB_caller --> RwV3dTransformPoints
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    RwV3dTransformPoints -->|"call"| RwV3dTransformPoints_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GeneratePedCreationCoors` | `CPathFind` | `0x4dcfcc` |
| `CalcExitPts` | `Interior_c` | `0x62bbc8` |
| `AnimatePedColModelSkinned` | `CPedModelInfo` | `0x55d8d0` |
| `GetObjectsInFrustum` | `CRenderer` | `0x5f76ac` |
| `Render` | `CPed` | `0x69d3b8` |
| `IsAtomicVisible` | `CVisibilityPlugins` | `0x7fb6ec` |
| `IsSphereVisible` | `CCamera` | `0x4c0430` |
| `Render` | `BreakObject_c` | `0x63adc0` |
| `FireInstantHit` | `CWeapon` | `0x801494` |
| `RenderHeatHaze` | `FxEmitterBP_c` | `0x5383ec` |
| `DoesLOSBulletHitPed` | `CPed` | `0x6a6038` |
| `ScanThroughBlocks` | `CWaterLevel` | `0x7bb4cc` |
| `Launch` | `CTaskSimpleJump` | `0x747078` |
| `ProcessPed` | `CTaskSimpleThrowProjectile` | `0x6e104c` |
| `SkinSetBonePositions` | `—` | `0x7f57e8` |
| `SetPedPosition` | `CTaskSimpleHoldEntity` | `0x75f618` |
| `FireGun` | `CTaskSimpleGangDriveBy` | `0x6e9174` |
| `SkinGetBonePositionsToTable` | `—` | `0x7f58ac` |
| `FrustumSphereCB` | `CVisibilityPlugins` | `0x7fb784` |
| `AddInteriorInfo` | `Interior_c` | `0x62eb3c` |
| `CreateHitColModelSkinned` | `CPedModelInfo` | `0x55d578` |
| `Render` | `C3dMarkers` | `0x7e5844` |
| `SetShadowedObject` | `CRealTimeShadow` | `0x7dc400` |
| `Update` | `CRealTimeShadow` | `0x7dc6f0` |
| `Render` | `FxEmitterBP_c` | `0x537530` |
| `FireInstantHitFromCar` | `CWeapon` | `0x804418` |
| `PreprocessHierarchy` | `CVehicleModelInfo` | `0x55e3b0` |
| `VehicleVisibilityCB_BigVehicle` | `CVisibilityPlugins` | `0x7fb8c0` |
| `Process_1rstPersonPedOnPC` | `CCam` | `0x5aa960` |
| `GetBoundingSphereWld` | `FxSystem_c` | `0x53f94c` |
| `ProcessBuoyancy` | `CPed` | `0x698078` |
| `AddGotoPt` | `Interior_c` | `0x62e9b0` |
| `AnimatePedColModelSkinnedWorld` | `CPedModelInfo` | `0x55dad8` |
| `CalculateBoundingSphereRadiusCB` | `—` | `0x6500d8` |
| `AddPickups` | `Interior_c` | `0x62c2cc` |
| `CheckForShootingVehicleOccupant` | `CWeapon` | `0x804b18` |
| `GetTransformedBonePosition` | `CPed` | `0x698670` |
| `RpAtomicGetWorldBoundingSphere` | `—` | `0x3b9c80` |
| `RpGeometryTransform` | `—` | `0x3bc2d4` |
| `RequestObjectsInFrustum` | `CRenderer` | `0x5f7014` |
| `cbsCalcMeanBSphereCenterCB` | `—` | `0x7f5328` |
| `GetBoundingBox` | `Interior_c` | `0x62c724` |
| `GetTileCentre` | `Interior_c` | `0x62cd4c` |
| `StartAnim` | `CTaskSimpleBeKickedOnGround` | `0x6e19dc` |
| `IsPedHeadAbovePos` | `CPed` | `0x6a60f0` |
| `ScanWorld` | `CRenderer` | `0x5f43bc` |
| `cbsCalcMeanBSphereRadiusCB` | `—` | `0x7f53ec` |
| `SkinGetBonePositions` | `—` | `0x7f563c` |
| `CameraSync` | `—` | `0x36d57c` |
| `ShouldCreate` | `FxManager_c` | `0x53e75c` |
| `RpClumpGetBoundingSphere` | `—` | `0x7f51f8` |
| `CastShadowEntityXYZ` | `CShadows` | `0x7e26e4` |
| `VehicleVisibilityCB` | `CVisibilityPlugins` | `0x7fb7f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwV3dTransformPoints` | `—` | `0x38235c` | `0x33199c` | No | No |  |

## Reference Graph

**Incoming:** 70 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c04cc` | CCamera::IsSphereVisible | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c059c` | CCamera::IsSphereVisible | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55d68c` | CPedModelInfo::CreateHitColModelSkinned | CPedModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e28fc` | CShadows::CastShadowEntityXYZ | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2a58` | CShadows::CastShadowEntityXYZ | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2ae0` | CShadows::CastShadowEntityXYZ | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36ddd4` | CameraSync | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b9cd4` | RpAtomicGetWorldBoundingSphere | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bc330` | RpGeometryTransform | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dd3b8` | CPathFind::GeneratePedCreationCoors | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x537828` | FxEmitterBP_c::Render | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5385e4` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e80c` | FxManager_c::ShouldCreate | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53f9ec` | FxSystem_c::GetBoundingSphereWld | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55d9b0` | CPedModelInfo::AnimatePedColModelSkinned | CPedModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55da40` | CPedModelInfo::AnimatePedColModelSkinned | CPedModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55db6c` | CPedModelInfo::AnimatePedColModelSkinnedWorld | CPedModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55dbcc` | CPedModelInfo::AnimatePedColModelSkinnedWorld | CPedModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55e52c` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aaa50` | CCam::Process_1rstPersonPedOnPC | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f46b4` | CRenderer::ScanWorld | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f71b8` | CRenderer::RequestObjectsInFrustum | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f77d4` | CRenderer::GetObjectsInFrustum | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62bd0c` | Interior_c::CalcExitPts | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62bd88` | Interior_c::CalcExitPts | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62bea0` | Interior_c::CalcExitPts | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62bf18` | Interior_c::CalcExitPts | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62c054` | Interior_c::CalcExitPts | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62c0dc` | Interior_c::CalcExitPts | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62c214` | Interior_c::CalcExitPts | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62c298` | Interior_c::CalcExitPts | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62c458` | Interior_c::AddPickups | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62c864` | Interior_c::GetBoundingBox | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62c8e8` | Interior_c::GetBoundingBox | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62c96c` | Interior_c::GetBoundingBox | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62c9f0` | Interior_c::GetBoundingBox | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62eaa0` | Interior_c::AddGotoPt | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ebd0` | Interior_c::AddInteriorInfo | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63aec4` | BreakObject_c::Render | BreakObject_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650144` | CalculateBoundingSphereRadiusCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x698648` | CPed::ProcessBuoyancy | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d5ec` | CPed::Render | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6098` | CPed::DoesLOSBulletHitPed | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6150` | CPed::IsPedHeadAbovePos | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e121c` | CTaskSimpleThrowProjectile::ProcessPed | CTaskSimpleThrowProjectile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e1aac` | CTaskSimpleBeKickedOnGround::StartAnim | CTaskSimpleBeKickedOnGround | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e91dc` | CTaskSimpleGangDriveBy::FireGun | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x747278` | CTaskSimpleJump::Launch | CTaskSimpleJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x747370` | CTaskSimpleJump::Launch | CTaskSimpleJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75f894` | CTaskSimpleHoldEntity::SetPedPosition | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bb564` | CWaterLevel::ScanThroughBlocks | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc50c` | CRealTimeShadow::SetShadowedObject | CRealTimeShadow | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc73c` | CRealTimeShadow::Update | CRealTimeShadow | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5924` | C3dMarkers::Render | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f52f0` | RpClumpGetBoundingSphere | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f53a4` | cbsCalcMeanBSphereCenterCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f546c` | cbsCalcMeanBSphereRadiusCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5778` | SkinGetBonePositions | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5884` | SkinSetBonePositions | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f59d0` | SkinGetBonePositionsToTable | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fb72c` | CVisibilityPlugins::IsAtomicVisible | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fb7c4` | CVisibilityPlugins::FrustumSphereCB | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fb890` | CVisibilityPlugins::VehicleVisibilityCB | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fb900` | CVisibilityPlugins::VehicleVisibilityCB_BigVehicle | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x801668` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804c10` | CWeapon::CheckForShootingVehicleOccupant | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804dfc` | CWeapon::CheckForShootingVehicleOccupant | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80451c` | CWeapon::FireInstantHitFromCar | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62cdac` | Interior_c::GetTileCentre | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6986fc` | CPed::GetTransformedBonePosition | CPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | RwV3dTransformPoints | — | DATA | Yes | Yes |
