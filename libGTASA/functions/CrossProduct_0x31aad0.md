# Function: `CrossProduct`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31aad0` |
| **Signature** | `CVector CrossProduct(CVector * v1, CVector * v2)` |
| **Return Type** | `/DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4 ` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31aad0` .. `0x31aadf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31aad0
 * Signature: CVector CrossProduct(CVector * v1, CVector * v2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CrossProduct @ 0x638ec4 | (global)
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: CVector * | CVector
 */

CVector CrossProduct(CVector *v1,CVector *v2)

{
  RwV3d RVar1;
  
  RVar1 = (RwV3d)CrossProduct(v1,v2);
  return (CVector)RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31aadc` | **CALL** | `(unique, 0x10000021, 12)` | `(ram, 0x638ec4, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31aadc` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000002d, 12)` | Return from current function |
| 2 | `0x31aadc` | **COPY** | `(VARIABLE, 0x0, 12)` | `(VARIABLE, 0x0, 12)` | Direct copy/assignment of a value |
| 3 | `0x31aadc` | **CAST** | `(VARIABLE, 0x0, 12)` | `(unique, 0x10000021, 12)` | Type cast without changing bit representation |
| 4 | `0x31aadc` | **CAST** | `(unique, 0x1000002d, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (VARIABLE, 0x0, 12) | ? | — | 19 | 37 | 18 |
| v2 | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| v1 | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| v2 | CVector * | 1 |
| v1 | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31aad0 | — |
| stmt_0 | StmtNode | call | 0x31aadc | 0 |
| expr_1 | ExprNode | (unique, 0x10000021, 12) (ram, 0x638ec4, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_2 | StmtNode | return | 0x31aadc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (unique, 0x1000002d, 12) | — | — |
| stmt_4 | StmtNode | assignment | 0x31aadc | 2 |
| expr_5 | ExprNode | (VARIABLE, 0x0, 12) (VARIABLE, 0x0, 12) | — | — |
| stmt_6 | StmtNode | assignment | 0x31aadc | 3 |
| expr_7 | ExprNode | (VARIABLE, 0x0, 12) (unique, 0x10000021, 12) | — | — |
| stmt_8 | StmtNode | assignment | 0x31aadc | 4 |
| expr_9 | ExprNode | (unique, 0x1000002d, 12) (VARIABLE, 0x0, 12) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31aadc | (unique, 0x10000021, 12) = (ram, 0x638ec4, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (unique, 0x10000021, 12) | (ram, 0x638ec4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31aadc | return (unique, 0x1000002d, 12) |  | (const, 0x0, 8), (unique, 0x1000002d, 12) | inferred |
| 2 | 0x31aadc | (VARIABLE, 0x0, 12) = copy((VARIABLE, 0x0, 12)) | (VARIABLE, 0x0, 12) | (VARIABLE, 0x0, 12) | inferred |
| 3 | 0x31aadc | (VARIABLE, 0x0, 12) = cast((unique, 0x10000021, 12)) | (VARIABLE, 0x0, 12) | (unique, 0x10000021, 12) | inferred |
| 4 | 0x31aadc | (unique, 0x1000002d, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x1000002d, 12) | (VARIABLE, 0x0, 12) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31aad0\n0x31aadc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31aad0 | 0x31aadc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31aad0\n0x31aadf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31aad0 | 0x31aadf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | v2 | CVector * |
| parameter | v1 | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x638ec4, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000002d |

## Call Graph

```mermaid
flowchart LR
    CrossProduct["CrossProduct"]
    SetLightsWithTimeOfDayColour_caller["SetLightsWithTimeOfDayColour"]
    SetLightsWithTimeOfDayColour_caller --> CrossProduct
    PlaceOnRoadProperly_caller["PlaceOnRoadProperly"]
    PlaceOnRoadProperly_caller --> CrossProduct
    GetLookAlongGroundPos_caller["GetLookAlongGroundPos"]
    GetLookAlongGroundPos_caller --> CrossProduct
    ApplyCollision_caller["ApplyCollision"]
    ApplyCollision_caller --> CrossProduct
    AddMovingCollisionSpeed_caller["AddMovingCollisionSpeed"]
    AddMovingCollisionSpeed_caller --> CrossProduct
    Process_AttachedCam_caller["Process_AttachedCam"]
    Process_AttachedCam_caller --> CrossProduct
    ComputeCrapRoute_caller["ComputeCrapRoute"]
    ComputeCrapRoute_caller --> CrossProduct
    ApplyCollision_caller["ApplyCollision"]
    ApplyCollision_caller --> CrossProduct
    Render_caller["Render"]
    Render_caller --> CrossProduct
    ProcessWheel_caller["ProcessWheel"]
    ProcessWheel_caller --> CrossProduct
    BuildRotatedDoorMatrix_caller["BuildRotatedDoorMatrix"]
    BuildRotatedDoorMatrix_caller --> CrossProduct
    ApplyFriction_caller["ApplyFriction"]
    ApplyFriction_caller --> CrossProduct
    ProcessPanel_caller["ProcessPanel"]
    ProcessPanel_caller --> CrossProduct
    Process_FlyBy_caller["Process_FlyBy"]
    Process_FlyBy_caller --> CrossProduct
    ApplyFriction_caller["ApplyFriction"]
    ApplyFriction_caller --> CrossProduct
    Render_caller["Render"]
    Render_caller --> CrossProduct
    ProcessTrainCrossingBehaviour_caller["ProcessTrainCrossingBehaviour"]
    ProcessTrainCrossingBehaviour_caller --> CrossProduct
    Find3rdPersonCamTargetVector_caller["Find3rdPersonCamTargetVector"]
    Find3rdPersonCamTargetVector_caller --> CrossProduct
    AddToPopulation_caller["AddToPopulation"]
    AddToPopulation_caller --> CrossProduct
    ProcessSuspension_caller["ProcessSuspension"]
    ProcessSuspension_caller --> CrossProduct
    GeneratePanesForWindow_caller["GeneratePanesForWindow"]
    GeneratePanesForWindow_caller --> CrossProduct
    Add_caller["Add"]
    Add_caller --> CrossProduct
    DecompressIntoFullMatrix_caller["DecompressIntoFullMatrix"]
    DecompressIntoFullMatrix_caller --> CrossProduct
    Update_caller["Update"]
    Update_caller --> CrossProduct
    CacheLastSettingsDWCineyCam_caller["CacheLastSettingsDWCineyCam"]
    CacheLastSettingsDWCineyCam_caller --> CrossProduct
    IsStoredPolyStillValidVerticalLine_caller["IsStoredPolyStillValidVerticalLine"]
    IsStoredPolyStillValidVerticalLine_caller --> CrossProduct
    RestoreInfoForMatrix_caller["RestoreInfoForMatrix"]
    RestoreInfoForMatrix_caller --> CrossProduct
    ProcessBoatControl_caller["ProcessBoatControl"]
    ProcessBoatControl_caller --> CrossProduct
    SetUpPelletCol_caller["SetUpPelletCol"]
    SetUpPelletCol_caller --> CrossProduct
    AvoidTheGeometry_caller["AvoidTheGeometry"]
    AvoidTheGeometry_caller --> CrossProduct
    GetLookOverShoulderPos_caller["GetLookOverShoulderPos"]
    GetLookOverShoulderPos_caller --> CrossProduct
    ProcessControlInputs_caller["ProcessControlInputs"]
    ProcessControlInputs_caller --> CrossProduct
    Render_caller["Render"]
    Render_caller --> CrossProduct
    UpdateTrailerLink_caller["UpdateTrailerLink"]
    UpdateTrailerLink_caller --> CrossProduct
    TestSphereTriangle_caller["TestSphereTriangle"]
    TestSphereTriangle_caller --> CrossProduct
    Process_Fixed_caller["Process_Fixed"]
    Process_Fixed_caller --> CrossProduct
    ApplyCollisionAlt_caller["ApplyCollisionAlt"]
    ApplyCollisionAlt_caller --> CrossProduct
    ProcessOneOccluder_caller["ProcessOneOccluder"]
    ProcessOneOccluder_caller --> CrossProduct
    SetMatrixForTrainCrossing_caller["SetMatrixForTrainCrossing"]
    SetMatrixForTrainCrossing_caller --> CrossProduct
    BuildCameraMatrixForScreens_caller["BuildCameraMatrixForScreens"]
    BuildCameraMatrixForScreens_caller --> CrossProduct
    Process_WheelCam_caller["Process_WheelCam"]
    Process_WheelCam_caller --> CrossProduct
    FinaliseIdleCamera_caller["FinaliseIdleCamera"]
    FinaliseIdleCamera_caller --> CrossProduct
    UpdatePosition_caller["UpdatePosition"]
    UpdatePosition_caller --> CrossProduct
    IsThisAnAppropriateNode_caller["IsThisAnAppropriateNode"]
    IsThisAnAppropriateNode_caller --> CrossProduct
    DirectionArrowsDraw_caller["DirectionArrowsDraw"]
    DirectionArrowsDraw_caller --> CrossProduct
    CarWindscreenShatters_caller["CarWindscreenShatters"]
    CarWindscreenShatters_caller --> CrossProduct
    ApplyFrictionTurnForce_caller["ApplyFrictionTurnForce"]
    ApplyFrictionTurnForce_caller --> CrossProduct
    ProcessCarWheelPair_caller["ProcessCarWheelPair"]
    ProcessCarWheelPair_caller --> CrossProduct
    InterpolateInfoForCar_caller["InterpolateInfoForCar"]
    InterpolateInfoForCar_caller --> CrossProduct
    ApplySoftCollision_caller["ApplySoftCollision"]
    ApplySoftCollision_caller --> CrossProduct
    ProcessBikeWheel_caller["ProcessBikeWheel"]
    ProcessBikeWheel_caller --> CrossProduct
    GetCorrectedWorldDoorPosition_caller["GetCorrectedWorldDoorPosition"]
    GetCorrectedWorldDoorPosition_caller --> CrossProduct
    Process_FollowCar_SA_caller["Process_FollowCar_SA"]
    Process_FollowCar_SA_caller --> CrossProduct
    Process_Cam_TwoPlayer_InCarAndShooting_caller["Process_Cam_TwoPlayer_InCarAndShooting"]
    Process_Cam_TwoPlayer_InCarAndShooting_caller --> CrossProduct
    ApplySoftCollision_caller["ApplySoftCollision"]
    ApplySoftCollision_caller --> CrossProduct
    AddProjectile_caller["AddProjectile"]
    AddProjectile_caller --> CrossProduct
    UpdateTractorLink_caller["UpdateTractorLink"]
    UpdateTractorLink_caller --> CrossProduct
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> CrossProduct
    RestoreInfoForCar_caller["RestoreInfoForCar"]
    RestoreInfoForCar_caller --> CrossProduct
    FireInstantHit_caller["FireInstantHit"]
    FireInstantHit_caller --> CrossProduct
    Process_AimWeapon_caller["Process_AimWeapon"]
    Process_AimWeapon_caller --> CrossProduct
    BuildCamMatrix_caller["BuildCamMatrix"]
    BuildCamMatrix_caller --> CrossProduct
    ProcessPedsDeadBaby_caller["ProcessPedsDeadBaby"]
    ProcessPedsDeadBaby_caller --> CrossProduct
    ProcessArrestCamOne_caller["ProcessArrestCamOne"]
    ProcessArrestCamOne_caller --> CrossProduct
    ModifyMatrixForBannerInWind_caller["ModifyMatrixForBannerInWind"]
    ModifyMatrixForBannerInWind_caller --> CrossProduct
    Process_1stPerson_caller["Process_1stPerson"]
    Process_1stPerson_caller --> CrossProduct
    Process_caller["Process"]
    Process_caller --> CrossProduct
    CrossProduct_callee["CrossProduct"]
    CrossProduct -->|"call"| CrossProduct_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetLightsWithTimeOfDayColour` | `—` | `0x7f5ddc` |
| `PlaceOnRoadProperly` | `CAutomobile` | `0x77f698` |
| `GetLookAlongGroundPos` | `CCam` | `0x5b3594` |
| `ApplyCollision` | `CPhysical` | `0x5e583c` |
| `AddMovingCollisionSpeed` | `CAutomobile` | `0x7707f4` |
| `Process_AttachedCam` | `CCam` | `0x5abd34` |
| `ComputeCrapRoute` | `CTaskComplexWalkRoundBuildingAttempt` | `0x71eb58` |
| `ApplyCollision` | `CPhysical` | `0x5e5598` |
| `Render` | `CBulletTraces` | `0x7e5274` |
| `ProcessWheel` | `CVehicle` | `0x7a69dc` |
| `BuildRotatedDoorMatrix` | `CGarage` | `0x4d955c` |
| `ApplyFriction` | `CPhysical` | `0x5e9248` |
| `ProcessPanel` | `CBouncingPanel` | `0x791938` |
| `Process_FlyBy` | `CCam` | `0x64e18c` |
| `ApplyFriction` | `CPhysical` | `0x5e1a50` |
| `Render` | `C3dMarker` | `0x7e74a4` |
| `ProcessTrainCrossingBehaviour` | `CObject` | `0x63d998` |
| `Find3rdPersonCamTargetVector` | `CCamera` | `0x5b9ad8` |
| `AddToPopulation` | `CPopulation` | `0x6cbe9c` |
| `ProcessSuspension` | `CAutomobile` | `0x78036c` |
| `GeneratePanesForWindow` | `CGlass` | `0x7d0fb0` |
| `Add` | `CPlantLocTri` | `0x490994` |
| `DecompressIntoFullMatrix` | `CCompressedMatrixNotAligned` | `0x638494` |
| `Update` | `CProjectileInfo` | `0x7ff218` |
| `CacheLastSettingsDWCineyCam` | `CCam` | `0x5c04cc` |
| `IsStoredPolyStillValidVerticalLine` | `CCollision` | `0x49f5c0` |
| `RestoreInfoForMatrix` | `CVehicleRecording` | `0x4ec2f4` |
| `ProcessBoatControl` | `CVehicle` | `0x7ac53c` |
| `SetUpPelletCol` | `CWeapon` | `0x8058d4` |
| `AvoidTheGeometry` | `CCamera` | `0x5b391c` |
| `GetLookOverShoulderPos` | `CCam` | `0x5b33bc` |
| `ProcessControlInputs` | `CHeli` | `0x794624` |
| `Render` | `CWaterCannon` | `0x7efad8` |
| `UpdateTrailerLink` | `CVehicle` | `0x7b161c` |
| `TestSphereTriangle` | `CCollision` | `0x49ce4c` |
| `Process_Fixed` | `CCam` | `0x5a7c58` |
| `ApplyCollisionAlt` | `CPhysical` | `0x5e7108` |
| `ProcessOneOccluder` | `COccluder` | `0x7d37fc` |
| `SetMatrixForTrainCrossing` | `CObject` | `0x63e91c` |
| `BuildCameraMatrixForScreens` | `CMirrors` | `0x7e9010` |
| `Process_WheelCam` | `CCam` | `0x5a73e0` |
| `FinaliseIdleCamera` | `CIdleCam` | `0x5b25d0` |
| `UpdatePosition` | `CPed` | `0x697b04` |
| `IsThisAnAppropriateNode` | `CCarCtrl` | `0x4b47e0` |
| `DirectionArrowsDraw` | `C3dMarkers` | `0x7e3b84` |
| `CarWindscreenShatters` | `CGlass` | `0x7d1a00` |
| `ApplyFrictionTurnForce` | `CPhysical` | `0x5e2260` |
| `ProcessCarWheelPair` | `CAutomobile` | `0x777260` |
| `InterpolateInfoForCar` | `CVehicleRecording` | `0x4ec078` |
| `ApplySoftCollision` | `CPhysical` | `0x5e7a5c` |
| `ProcessBikeWheel` | `CVehicle` | `0x7a6fa4` |
| `GetCorrectedWorldDoorPosition` | `CBike` | `0x7884d0` |
| `Process_FollowCar_SA` | `CCam` | `0x59fd38` |
| `Process_Cam_TwoPlayer_InCarAndShooting` | `CCam` | `0x5a9330` |
| `ApplySoftCollision` | `CPhysical` | `0x5e76fc` |
| `AddProjectile` | `CProjectileInfo` | `0x7fe51c` |
| `UpdateTractorLink` | `CVehicle` | `0x7b1978` |
| `ProcessControl` | `CBike` | `0x782bc8` |
| `RestoreInfoForCar` | `CVehicleRecording` | `0x4ebb78` |
| `FireInstantHit` | `CWeapon` | `0x801494` |
| `Process_AimWeapon` | `CCam` | `0x5a5b04` |
| `BuildCamMatrix` | `CMirrors` | `0x7e9ce8` |
| `ProcessPedsDeadBaby` | `CCam` | `0x5a86e0` |
| `ProcessArrestCamOne` | `CCam` | `0x5ab160` |
| `ModifyMatrixForBannerInWind` | `CEntity` | `0x5cdd60` |
| `Process_1stPerson` | `CCam` | `0x5a8118` |
| `Process` | `CCamera` | `0x5bab78` |
| `Process` | `CDoor` | `0x7910fc` |
| `AddObjects` | `ProcSurfaceInfo_c` | `0x63ff24` |
| `ApplyTurnForce` | `CPhysical` | `0x5e0e28` |
| `ProcessImpact` | `CDoor` | `0x791578` |
| `AddWaveToResult` | `CWaterLevel` | `0x7b9a34` |
| `ProcessCommands2000To2099` | `CRunningScript` | `0x4ffdfc` |
| `ProcessControl` | `CTrain` | `0x7a0a20` |
| `PlaceOnRoadProperly` | `CBike` | `0x7881f0` |
| `GetVectorsReadyForRW` | `CCam` | `0x5b02b4` |
| `Get_TwoPlayer_AimVector` | `CCam` | `0x5b4864` |
| `GetSpeed` | `CPhysical` | `0x5e1038` |
| `ApplyForce` | `CPhysical` | `0x5e0f00` |
| `StoreShadowForVehicle` | `CShadows` | `0x7dde2c` |
| `FlyingControl` | `CVehicle` | `0x7a96c4` |
| `Finalise_DW_CineyCams` | `CCam` | `0x5c06ec` |
| `ApplySpringDampening` | `CPhysical` | `0x5e8f4c` |
| `SearchLightCone` | `CHeli` | `0x795e04` |
| `Process_Cam_TwoPlayer` | `CCam` | `0x5a8b18` |
| `Update` | `CFallingGlassPane` | `0x7d036c` |
| `DoLineCheckWithinObject` | `CCover` | `0x6d61c4` |
| `DragCarToPoint` | `CCarCtrl` | `0x4b12c8` |
| `ApplyFrictionForce` | `CPhysical` | `0x5e2358` |
| `BladeColSectorList` | `CVehicle` | `0x7ab998` |
| `LookRight` | `CCam` | `0x5afbf0` |
| `ProcessDWBustedCam1` | `CCam` | `0x5b3074` |
| `ApplyTurnSpeed` | `CPhysical` | `0x5e116c` |
| `ProcessCommands1400To1499` | `CRunningScript` | `0x51f598` |
| `ProcessSphereTriangle` | `CCollision` | `0x49d164` |
| `BuildWindSockMatrix` | `CEntity` | `0x5ccc44` |
| `Process_SpecialFixedForSyphon` | `CCam` | `0x5a7edc` |
| `Process_Cam_TwoPlayer_Separate_Cars` | `CCam` | `0x5a9de0` |
| `Set` | `CColTrianglePlane` | `0x4a6674` |
| `DoHeadLightBeam` | `CVehicle` | `0x7b4744` |
| `ProcessShake` | `CCamera` | `0x5bfdfc` |
| `AddObject` | `ProcSurfaceInfo_c` | `0x63f8d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CrossProduct` | `—` | `0x638ec4` | `0x31aadc` | No | No |  |

## Reference Graph

**Incoming:** 209 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a66f0` | CColTrianglePlane::Set | CColTrianglePlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b031c` | CCam::GetVectorsReadyForRW | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0338` | CCam::GetVectorsReadyForRW | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x791158` | CDoor::Process | CDoor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7912c8` | CDoor::Process | CDoor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79133c` | CDoor::Process | CDoor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7abdc4` | CVehicle::BladeColSectorList | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5fc8` | SetLightsWithTimeOfDayColour | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5fe4` | SetLightsWithTimeOfDayColour | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x490af4` | CPlantLocTri::Add | CPlantLocTri | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49cefc` | CCollision::TestSphereTriangle | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49d2a4` | CCollision::ProcessSphereTriangle | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49f63c` | CCollision::IsStoredPolyStillValidVerticalLine | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b16e0` | CCarCtrl::DragCarToPoint | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b1764` | CCarCtrl::DragCarToPoint | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d9624` | CGarage::BuildRotatedDoorMatrix | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ebc08` | CVehicleRecording::RestoreInfoForCar | CVehicleRecording | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ec128` | CVehicleRecording::InterpolateInfoForCar | CVehicleRecording | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ec374` | CVehicleRecording::RestoreInfoForMatrix | CVehicleRecording | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b022c` | CCam::LookRight | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0738` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0758` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5e58` | CCam::Process_AimWeapon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a62bc` | CCam::Process_AimWeapon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7634` | CCam::Process_WheelCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7650` | CCam::Process_WheelCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7824` | CCam::Process_WheelCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a799c` | CCam::Process_WheelCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a79b8` | CCam::Process_WheelCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7d30` | CCam::Process_Fixed | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7d4c` | CCam::Process_Fixed | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7fdc` | CCam::Process_SpecialFixedForSyphon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7ff8` | CCam::Process_SpecialFixedForSyphon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3f28` | CCamera::AvoidTheGeometry | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a8468` | CCam::Process_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a8594` | CCam::Process_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a85b0` | CCam::Process_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a87f0` | CCam::ProcessPedsDeadBaby | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a8838` | CCam::ProcessPedsDeadBaby | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a894c` | CCam::ProcessPedsDeadBaby | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a8aa0` | CCam::ProcessPedsDeadBaby | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a92c0` | CCam::Process_Cam_TwoPlayer | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a92dc` | CCam::Process_Cam_TwoPlayer | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a9bbc` | CCam::Process_Cam_TwoPlayer_InCarAndShooting | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aa120` | CCam::Process_Cam_TwoPlayer_Separate_Cars | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aa13c` | CCam::Process_Cam_TwoPlayer_Separate_Cars | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab83c` | CCam::ProcessArrestCamOne | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab858` | CCam::ProcessArrestCamOne | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab97c` | CCam::ProcessArrestCamOne | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aba20` | CCam::ProcessArrestCamOne | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5abcd0` | CCam::ProcessArrestCamOne | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5abcec` | CCam::ProcessArrestCamOne | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b32dc` | CCam::ProcessDWBustedCam1 | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b32f8` | CCam::ProcessDWBustedCam1 | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3438` | CCam::GetLookOverShoulderPos | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5abef0` | CCam::Process_AttachedCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5abf0c` | CCam::Process_AttachedCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0794` | CCam::Finalise_DW_CineyCams | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c07b0` | CCam::Finalise_DW_CineyCams | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c07f4` | CCam::Finalise_DW_CineyCams | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0810` | CCam::Finalise_DW_CineyCams | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c085c` | CCam::Finalise_DW_CineyCams | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0950` | CCam::Finalise_DW_CineyCams | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c096c` | CCam::Finalise_DW_CineyCams | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c09b0` | CCam::Finalise_DW_CineyCams | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c09cc` | CCam::Finalise_DW_CineyCams | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b26f0` | CIdleCam::FinaliseIdleCamera | CIdleCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b2710` | CIdleCam::FinaliseIdleCamera | CIdleCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b2760` | CIdleCam::FinaliseIdleCamera | CIdleCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b2780` | CIdleCam::FinaliseIdleCamera | CIdleCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b27ec` | CIdleCam::FinaliseIdleCamera | CIdleCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b280c` | CIdleCam::FinaliseIdleCamera | CIdleCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3640` | CCam::GetLookAlongGroundPos | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4944` | CCam::Get_TwoPlayer_AimVector | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b9c50` | CCamera::Find3rdPersonCamTargetVector | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb038` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb054` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb710` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb72c` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb8c4` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb8e0` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb934` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0004` | CCamera::ProcessShake | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0020` | CCamera::ProcessShake | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0064` | CCamera::ProcessShake | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0080` | CCamera::ProcessShake | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c04fc` | CCam::CacheLastSettingsDWCineyCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cccb8` | CEntity::BuildWindSockMatrix | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cccd4` | CEntity::BuildWindSockMatrix | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cdec4` | CEntity::ModifyMatrixForBannerInWind | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cdf14` | CEntity::ModifyMatrixForBannerInWind | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0ea8` | CPhysical::ApplyTurnForce | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0fe4` | CPhysical::ApplyForce | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e10c0` | CPhysical::GetSpeed | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e11b8` | CPhysical::ApplyTurnSpeed | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e11f8` | CPhysical::ApplyTurnSpeed | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e1238` | CPhysical::ApplyTurnSpeed | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e12b0` | CPhysical::ApplyTurnSpeed | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e1b48` | CPhysical::ApplyFriction | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e1ca8` | CPhysical::ApplyFriction | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e2440` | CPhysical::ApplyFrictionForce | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e2304` | CPhysical::ApplyFrictionTurnForce | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e5bf4` | CPhysical::ApplyCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e5d20` | CPhysical::ApplyCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e606c` | CPhysical::ApplyCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6158` | CPhysical::ApplyCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e61ac` | CPhysical::ApplyCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6224` | CPhysical::ApplyCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6278` | CPhysical::ApplyCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6484` | CPhysical::ApplyCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e66b8` | CPhysical::ApplyCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e566c` | CPhysical::ApplyCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7290` | CPhysical::ApplyCollisionAlt | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7658` | CPhysical::ApplyCollisionAlt | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e788c` | CPhysical::ApplySoftCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7cbc` | CPhysical::ApplySoftCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e83f8` | CPhysical::ApplySoftCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e845c` | CPhysical::ApplySoftCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e8824` | CPhysical::ApplySoftCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e8a2c` | CPhysical::ApplySoftCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e93dc` | CPhysical::ApplyFriction | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e9434` | CPhysical::ApplyFriction | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e95e4` | CPhysical::ApplyFriction | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e97cc` | CPhysical::ApplyFriction | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e909c` | CPhysical::ApplySpringDampening | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x638518` | CCompressedMatrixNotAligned::DecompressIntoFullMatrix | CCompressedMatrixNotAligned | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63db58` | CObject::ProcessTrainCrossingBehaviour | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63dba0` | CObject::ProcessTrainCrossingBehaviour | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e954` | CObject::SetMatrixForTrainCrossing | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e99c` | CObject::SetMatrixForTrainCrossing | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63fb54` | ProcSurfaceInfo_c::AddObject | ProcSurfaceInfo_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63fb70` | ProcSurfaceInfo_c::AddObject | ProcSurfaceInfo_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640020` | ProcSurfaceInfo_c::AddObjects | ProcSurfaceInfo_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64e62c` | CCam::Process_FlyBy | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64e640` | CCam::Process_FlyBy | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x697c18` | CPed::UpdatePosition | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cce08` | CPopulation::AddToPopulation | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cce20` | CPopulation::AddToPopulation | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d62fc` | CCover::DoLineCheckWithinObject | CCover | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d6368` | CCover::DoLineCheckWithinObject | CCover | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d63f4` | CCover::DoLineCheckWithinObject | CCover | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71ebbc` | CTaskComplexWalkRoundBuildingAttempt::ComputeCrapRoute | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7709f8` | CAutomobile::AddMovingCollisionSpeed | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x777538` | CAutomobile::ProcessCarWheelPair | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x777804` | CAutomobile::ProcessCarWheelPair | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77fa1c` | CAutomobile::PlaceOnRoadProperly | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x780b88` | CAutomobile::ProcessSuspension | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x780c20` | CAutomobile::ProcessSuspension | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x784174` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7843ec` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x784880` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x784aac` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x784b24` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x784acc` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78563c` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x788430` | CBike::PlaceOnRoadProperly | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x788524` | CBike::GetCorrectedWorldDoorPosition | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78853c` | CBike::GetCorrectedWorldDoorPosition | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7915d0` | CDoor::ProcessImpact | CDoor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7916e0` | CDoor::ProcessImpact | CDoor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79167c` | CDoor::ProcessImpact | CDoor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7919c4` | CBouncingPanel::ProcessPanel | CBouncingPanel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7948d8` | CHeli::ProcessControlInputs | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794964` | CHeli::ProcessControlInputs | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7960e4` | CHeli::SearchLightCone | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796104` | CHeli::SearchLightCone | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a1aa0` | CTrain::ProcessControl | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a1abc` | CTrain::ProcessControl | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a6f04` | CVehicle::ProcessWheel | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a7460` | CVehicle::ProcessBikeWheel | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aa718` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ad010` | CVehicle::ProcessBoatControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b1934` | CVehicle::UpdateTrailerLink | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b1c10` | CVehicle::UpdateTractorLink | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4944` | CVehicle::DoHeadLightBeam | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ba358` | CWaterLevel::AddWaveToResult | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0414` | CFallingGlassPane::Update | CFallingGlassPane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d043c` | CFallingGlassPane::Update | CFallingGlassPane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0464` | CFallingGlassPane::Update | CFallingGlassPane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d1258` | CGlass::GeneratePanesForWindow | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d1af4` | CGlass::CarWindscreenShatters | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d1b14` | CGlass::CarWindscreenShatters | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d3dc8` | COccluder::ProcessOneOccluder | COccluder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7de198` | CShadows::StoreShadowForVehicle | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3d10` | C3dMarkers::DirectionArrowsDraw | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3d2c` | C3dMarkers::DirectionArrowsDraw | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e535c` | CBulletTraces::Render | CBulletTraces | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e7564` | C3dMarker::Render | C3dMarker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e7580` | C3dMarker::Render | C3dMarker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e91bc` | CMirrors::BuildCameraMatrixForScreens | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e91d8` | CMirrors::BuildCameraMatrixForScreens | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e9d5c` | CMirrors::BuildCamMatrix | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e9d78` | CMirrors::BuildCamMatrix | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7efd0c` | CWaterCannon::Render | CWaterCannon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ff5cc` | CProjectileInfo::Update | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80230c` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80232c` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8023b0` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x802890` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8029a4` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8029c0` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x805bc0` | CWeapon::SetUpPelletCol | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x805bdc` | CWeapon::SetUpPelletCol | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b4a38` | CCarCtrl::IsThisAnAppropriateNode | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fe908` | CProjectileInfo::AddProjectile | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fe96c` | CProjectileInfo::AddProjectile | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fff94` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x520d14` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x520d30` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CrossProduct | — | DATA | Yes | Yes |
