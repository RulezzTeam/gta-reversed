# Function: `sinf`

> **Qualified Name:** `<EXTERNAL>::sinf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ec10` |
| **Signature** | `float sinf(float __x)` |
| **Return Type** | `float` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ec10` .. `0x31ec1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ec10
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: float sinf(float __x)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sinf @ 0xe3e230 | <EXTERNAL>
 * TYPE: float | float
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float sinf(float __x)

{
  float fVar1;
  
  fVar1 = sinf(__x);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ec1c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0xe3e230, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x31ec1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |
| __x | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __x | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |
| __x | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ec10 | — |
| stmt_0 | StmtNode | call | 0x31ec1c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0xe3e230, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31ec1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ec1c | (register, 0x5000, 4) = (ram, 0xe3e230, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0xe3e230, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x31ec1c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ec10\n0x31ec1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ec10 | 0x31ec1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ec10\n0x31ec1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ec10 | 0x31ec1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __x | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e230, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    sinf["sinf"]
    ComputeTargetPoint_caller["ComputeTargetPoint"]
    ComputeTargetPoint_caller --> sinf
    InitMathsTables_caller["InitMathsTables"]
    InitMathsTables_caller --> sinf
    CreatePoliceChase_caller["CreatePoliceChase"]
    CreatePoliceChase_caller --> sinf
    Render_caller["Render"]
    Render_caller --> sinf
    NvBuildRotRadMatf_caller["NvBuildRotRadMatf"]
    NvBuildRotRadMatf_caller --> sinf
    ImproveNearClip_caller["ImproveNearClip"]
    ImproveNearClip_caller --> sinf
    ProcessCommands700To799_caller["ProcessCommands700To799"]
    ProcessCommands700To799_caller --> sinf
    NvMultRotXRadMatf_caller["NvMultRotXRadMatf"]
    NvMultRotXRadMatf_caller --> sinf
    Process_AttachedCam_caller["Process_AttachedCam"]
    Process_AttachedCam_caller --> sinf
    Set_caller["Set"]
    Set_caller --> sinf
    RenderWater_caller["RenderWater"]
    RenderWater_caller --> sinf
    ReverbUpdate_caller["ReverbUpdate"]
    ReverbUpdate_caller --> sinf
    ScriptDebugCircle2D_caller["ScriptDebugCircle2D"]
    ScriptDebugCircle2D_caller --> sinf
    UnderWaterRipple_caller["UnderWaterRipple"]
    UnderWaterRipple_caller --> sinf
    NvBuildRotXRadMatf_caller["NvBuildRotXRadMatf"]
    NvBuildRotXRadMatf_caller --> sinf
    SetHeading_caller["SetHeading"]
    SetHeading_caller --> sinf
    NvMultRotZRadMatf_caller["NvMultRotZRadMatf"]
    NvMultRotZRadMatf_caller --> sinf
    AimGun_caller["AimGun"]
    AimGun_caller --> sinf
    TestForStandUp_caller["TestForStandUp"]
    TestForStandUp_caller --> sinf
    Slerp_caller["Slerp"]
    Slerp_caller --> sinf
    BuildRotatedDoorMatrix_caller["BuildRotatedDoorMatrix"]
    BuildRotatedDoorMatrix_caller --> sinf
    DrawRotated_caller["DrawRotated"]
    DrawRotated_caller --> sinf
    RenderOneXLUSprite_Rotate_Dimension_caller["RenderOneXLUSprite_Rotate_Dimension"]
    RenderOneXLUSprite_Rotate_Dimension_caller --> sinf
    CalculateCachedSinCos_caller["CalculateCachedSinCos"]
    CalculateCachedSinCos_caller --> sinf
    EntitiesGoHeadOn_caller["EntitiesGoHeadOn"]
    EntitiesGoHeadOn_caller --> sinf
    CreateDefendingGroup_caller["CreateDefendingGroup"]
    CreateDefendingGroup_caller --> sinf
    NvBuildRotZRadMatf_caller["NvBuildRotZRadMatf"]
    NvBuildRotZRadMatf_caller --> sinf
    DoesCoverPointStillProvideCover_caller["DoesCoverPointStillProvideCover"]
    DoesCoverPointStillProvideCover_caller --> sinf
    Process_Rocket_caller["Process_Rocket"]
    Process_Rocket_caller --> sinf
    DoMineEffects_caller["DoMineEffects"]
    DoMineEffects_caller --> sinf
    HydraulicControl_caller["HydraulicControl"]
    HydraulicControl_caller --> sinf
    TestForClimb_caller["TestForClimb"]
    TestForClimb_caller --> sinf
    RenderBufferedOneXLUSprite_Rotate_Aspect_caller["RenderBufferedOneXLUSprite_Rotate_Aspect"]
    RenderBufferedOneXLUSprite_Rotate_Aspect_caller --> sinf
    ProcessVectorMoveLinear_caller["ProcessVectorMoveLinear"]
    ProcessVectorMoveLinear_caller --> sinf
    ProcessTrainCrossingBehaviour_caller["ProcessTrainCrossingBehaviour"]
    ProcessTrainCrossingBehaviour_caller --> sinf
    ProcessSlerp_caller["ProcessSlerp"]
    ProcessSlerp_caller --> sinf
    GetFreqForPlayerEngineSound_caller["GetFreqForPlayerEngineSound"]
    GetFreqForPlayerEngineSound_caller --> sinf
    Update_caller["Update"]
    Update_caller --> sinf
    RenderBufferedOneXLUSprite_Rotate_2Colours_caller["RenderBufferedOneXLUSprite_Rotate_2Colours"]
    RenderBufferedOneXLUSprite_Rotate_2Colours_caller --> sinf
    ProcessPlayerWeapon_caller["ProcessPlayerWeapon"]
    ProcessPlayerWeapon_caller --> sinf
    FlameInAngledAreaCheckCommand_caller["FlameInAngledAreaCheckCommand"]
    FlameInAngledAreaCheckCommand_caller --> sinf
    FixHeading_caller["FixHeading"]
    FixHeading_caller --> sinf
    DoMoneyEffects_caller["DoMoneyEffects"]
    DoMoneyEffects_caller --> sinf
    SetUpPelletCol_caller["SetUpPelletCol"]
    SetUpPelletCol_caller --> sinf
    AvoidTheGeometry_caller["AvoidTheGeometry"]
    AvoidTheGeometry_caller --> sinf
    NvMultRotZDegMatf_caller["NvMultRotZDegMatf"]
    NvMultRotZDegMatf_caller --> sinf
    FindKeyFrame_caller["FindKeyFrame"]
    FindKeyFrame_caller --> sinf
    ProcessFlyingCarStuff_caller["ProcessFlyingCarStuff"]
    ProcessFlyingCarStuff_caller --> sinf
    FinaliseIdleCamera_caller["FinaliseIdleCamera"]
    FinaliseIdleCamera_caller --> sinf
    DrawRadar_caller["DrawRadar"]
    DrawRadar_caller --> sinf
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> sinf
    IsVecIn2dAngledArea_caller["IsVecIn2dAngledArea"]
    IsVecIn2dAngledArea_caller --> sinf
    TransformPoint_caller["TransformPoint"]
    TransformPoint_caller --> sinf
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> sinf
    TryToStartNewCamMode_caller["TryToStartNewCamMode"]
    TryToStartNewCamMode_caller --> sinf
    CreateSomeMoney_caller["CreateSomeMoney"]
    CreateSomeMoney_caller --> sinf
    Process_Cam_TwoPlayer_InCarAndShooting_caller["Process_Cam_TwoPlayer_InCarAndShooting"]
    Process_Cam_TwoPlayer_InCarAndShooting_caller --> sinf
    SetRotateX_caller["SetRotateX"]
    SetRotateX_caller --> sinf
    CalculateFrustumPlanes_caller["CalculateFrustumPlanes"]
    CalculateFrustumPlanes_caller --> sinf
    Render_caller["Render"]
    Render_caller --> sinf
    ProcessThrust_caller["ProcessThrust"]
    ProcessThrust_caller --> sinf
    DrawEntityBlip_caller["DrawEntityBlip"]
    DrawEntityBlip_caller --> sinf
    Update_caller["Update"]
    Update_caller --> sinf
    NvQuatFromAngleAxis_caller["NvQuatFromAngleAxis"]
    NvQuatFromAngleAxis_caller --> sinf
    GetCoreDataForDWCineyCamMode_caller["GetCoreDataForDWCineyCamMode"]
    GetCoreDataForDWCineyCamMode_caller --> sinf
    DrawRotatingRadarSprite_caller["DrawRotatingRadarSprite"]
    DrawRotatingRadarSprite_caller --> sinf
    AddProjectile_caller["AddProjectile"]
    AddProjectile_caller --> sinf
    sinf_callee["sinf"]
    sinf -->|"call"| sinf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeTargetPoint` | `CTaskComplexFleePoint` | `0x7254ac` |
| `InitMathsTables` | `CMaths` | `0x637104` |
| `CreatePoliceChase` | `CCarCtrl` | `0x4aefb4` |
| `Render` | `CWeaponEffects` | `0x808df0` |
| `NvBuildRotRadMatf` | `—` | `0x4305fc` |
| `ImproveNearClip` | `CCamera` | `0x5b0e78` |
| `ProcessCommands700To799` | `CRunningScript` | `0x510a38` |
| `NvMultRotXRadMatf` | `—` | `0x4303b0` |
| `Process_AttachedCam` | `CCam` | `0x5abd34` |
| `Set` | `CQuaternion` | `0x6388f8` |
| `RenderWater` | `CWaterLevel` | `0x7bbca4` |
| `ReverbUpdate` | `—` | `0x4043b4` |
| `ScriptDebugCircle2D` | `CTheScripts` | `0x5199e4` |
| `UnderWaterRipple` | `CPostEffects` | `0x7d9d54` |
| `NvBuildRotXRadMatf` | `—` | `0x430278` |
| `SetHeading` | `CCheckpoints` | `0x7e8838` |
| `NvMultRotZRadMatf` | `—` | `0x430538` |
| `AimGun` | `CTaskSimpleGangDriveBy` | `0x6e9674` |
| `TestForStandUp` | `CTaskSimpleClimb` | `0x748c88` |
| `Slerp` | `CQuaternion` | `0x638d5c` |
| `BuildRotatedDoorMatrix` | `CGarage` | `0x4d955c` |
| `DrawRotated` | `CSprite2d` | `0x7ee198` |
| `RenderOneXLUSprite_Rotate_Dimension` | `CSprite` | `0x7eb540` |
| `CalculateCachedSinCos` | `CRadar` | `0x6237ec` |
| `EntitiesGoHeadOn` | `CCarAI` | `0x4a6bf8` |
| `CreateDefendingGroup` | `CGangWars` | `0x4d3078` |
| `NvBuildRotZRadMatf` | `—` | `0x430350` |
| `DoesCoverPointStillProvideCover` | `CCover` | `0x6d6a5c` |
| `Process_Rocket` | `CCam` | `0x5a5484` |
| `DoMineEffects` | `CPickups` | `0x4e843c` |
| `HydraulicControl` | `CAutomobile` | `0x76f384` |
| `TestForClimb` | `CTaskSimpleClimb` | `0x745c20` |
| `RenderBufferedOneXLUSprite_Rotate_Aspect` | `CSprite` | `0x7ea80c` |
| `ProcessVectorMoveLinear` | `CCamera` | `0x5bfc2c` |
| `ProcessTrainCrossingBehaviour` | `CObject` | `0x63d998` |
| `ProcessSlerp` | `CIdleCam` | `0x5b1fc8` |
| `GetFreqForPlayerEngineSound` | `CAEVehicleAudioEntity` | `0x590cf8` |
| `Update` | `CPedToPlayerConversations` | `0x4c6c88` |
| `RenderBufferedOneXLUSprite_Rotate_2Colours` | `CSprite` | `0x7eb7c8` |
| `ProcessPlayerWeapon` | `CTaskSimplePlayerOnFoot` | `0x75329c` |
| `FlameInAngledAreaCheckCommand` | `CRunningScript` | `0x5189c8` |
| `FixHeading` | `CTaskSimpleCarAlign` | `0x70df4c` |
| `DoMoneyEffects` | `CPickups` | `0x4e8294` |
| `SetUpPelletCol` | `CWeapon` | `0x8058d4` |
| `AvoidTheGeometry` | `CCamera` | `0x5b391c` |
| `NvMultRotZDegMatf` | `—` | `0x430ccc` |
| `FindKeyFrame` | `CAnimBlendNode` | `0x563480` |
| `ProcessFlyingCarStuff` | `CPlane` | `0x799f40` |
| `FinaliseIdleCamera` | `CIdleCam` | `0x5b25d0` |
| `DrawRadar` | `CHud` | `0x61cff0` |
| `ProcessPed` | `CTaskUtilityLineUpPedWithCar` | `0x719b64` |
| `IsVecIn2dAngledArea` | `—` | `0x509dd8` |
| `TransformPoint` | `—` | `0x5eb7e0` |
| `CreateFirstSubTask` | `CTaskComplexFleePoint` | `0x725224` |
| `TryToStartNewCamMode` | `CCamera` | `0x5bd64c` |
| `CreateSomeMoney` | `CPickups` | `0x4e8aa8` |
| `Process_Cam_TwoPlayer_InCarAndShooting` | `CCam` | `0x5a9330` |
| `SetRotateX` | `CMatrix` | `0x6379b0` |
| `CalculateFrustumPlanes` | `CCamera` | `0x5bd420` |
| `Render` | `FlowScreen` | `0x458794` |
| `ProcessThrust` | `CTaskSimpleJetPack` | `0x74b6f0` |
| `DrawEntityBlip` | `CRadar` | `0x6252c0` |
| `Update` | `FxManager_c` | `0x53df04` |
| `NvQuatFromAngleAxis` | `—` | `0x431098` |
| `GetCoreDataForDWCineyCamMode` | `CCam` | `0x5c02e4` |
| `DrawRotatingRadarSprite` | `CRadar` | `0x6263b8` |
| `AddProjectile` | `CProjectileInfo` | `0x7fe51c` |
| `FindAndReserveCoverPoint` | `CCover` | `0x6d6474` |
| `RenderJetPack` | `CTaskSimpleJetPack` | `0x74be10` |
| `FireInstantHit` | `CWeapon` | `0x801494` |
| `SetEnterCarVehicleType` | `CWidgetButtonEnterCar` | `0x4757d8` |
| `NvBuildRotYDegMatf` | `—` | `0x430a40` |
| `DoPickUpEffects` | `CPickups` | `0x4e75f4` |
| `CharInAngledAreaCheckCommand` | `CRunningScript` | `0x517eac` |
| `LookBehind` | `CCam` | `0x5af3ec` |
| `ProcessFOVZoom` | `CIdleCam` | `0x5b21e0` |
| `ProcessPedsDeadBaby` | `CCam` | `0x5a86e0` |
| `ProcessVectorTrackLinear` | `CCamera` | `0x5bfb64` |
| `ProcessControl` | `CBmx` | `0x78a9ac` |
| `FUN_00706004` | `—` | `0x706004` |
| `Process` | `CDoor` | `0x7910fc` |
| `RenderSunReflection` | `CCoronas` | `0x7c6958` |
| `Process_DW_BirdyCam` | `CCam` | `0x5ad3cc` |
| `RotateX` | `CMatrix` | `0x637c38` |
| `Process_M16_1stPerson` | `CCam` | `0x5a3ea8` |
| `TransformVectors` | `—` | `0x5ebacc` |
| `Invert` | `CSimpleTransform` | `0x5ebce0` |
| `RotateY` | `CMatrix` | `0x637cd0` |
| `NvBuildRotZDegMatf` | `—` | `0x430ac0` |
| `ProcessControl` | `CTrain` | `0x7a0a20` |
| `ServiceAmbientGunFire` | `CAEGlobalWeaponAudioEntity` | `0x572904` |
| `ProcessBuoyancy` | `cBuoyancy` | `0x791c98` |
| `CreateNextSubTask` | `CTaskComplexPartner` | `0x74f1b4` |
| `UpdateCarAI` | `CCarAI` | `0x4a6dd0` |
| `CreateNextSubTask` | `CTaskComplexFleePoint` | `0x7255cc` |
| `emu_glRotated` | `—` | `0x34db60` |
| `Slerp` | `CQuaternion` | `0x638c44` |
| `NextKeyFrame` | `CAnimBlendNode` | `0x563114` |
| `PlaceOnRoadProperly` | `CBike` | `0x7881f0` |
| `ProcessVectorMoveLinear` | `CCamera` | `0x5bfd34` |
| `PlayerControlZelda` | `CTaskSimplePlayerOnFoot` | `0x75596c` |
| `DoHeadLightEffect` | `CVehicle` | `0x7b4368` |
| `RwMatrixRotate` | `—` | `0x37e710` |
| `CreateWaitingCoppers` | `CPopulation` | `0x6cfb14` |
| `CalcCorrectedDist` | `CCurves` | `0x4c8538` |
| `ProcessPed` | `CTaskSimpleClimb` | `0x747e84` |
| `ConvertFromEulerAngles` | `CMatrix` | `0x636ee8` |
| `RotatePoint` | `—` | `0x7ee024` |
| `Finalise_DW_CineyCams` | `CCam` | `0x5c06ec` |
| `NvMultRotRadMatf` | `—` | `0x430744` |
| `TestForVault` | `CTaskSimpleClimb` | `0x748bb4` |
| `Process_DW_PlaneCam2` | `CCam` | `0x5ae7cc` |
| `CalcCurvePoint` | `CCurves` | `0x4c817c` |
| `ObjectInAngledAreaCheckCommand` | `CRunningScript` | `0x518614` |
| `CalcDeltas` | `CAnimBlendNode` | `0x56329c` |
| `PreRenderAfterTest` | `CPed` | `0x69c254` |
| `DragCarToPoint` | `CCarCtrl` | `0x4b12c8` |
| `ProcessVectorTrackLinear` | `CCamera` | `0x5bfa5c` |
| `RotCamIfInFrontCar` | `CCam` | `0x5b42f8` |
| `Fire` | `CWeapon` | `0x800c64` |
| `LookRight` | `CCam` | `0x5afbf0` |
| `NvBuildRotYRadMatf` | `—` | `0x4302dc` |
| `TransformVector` | `—` | `0x5eba64` |
| `FireAreaEffect` | `CWeapon` | `0x803a2c` |
| `User3dMarkersDraw` | `C3dMarkers` | `0x7e38ac` |
| `CalcFrustumInfo` | `FxManager_c` | `0x53ddd8` |
| `WaveFunc` | `—` | `0x5c0cb4` |
| `FindHeightForVerticalAngle` | `—` | `0x4bd1a4` |
| `Draw` | `CHoldEffect` | `0x452164` |
| `SetRotateZOnly` | `CMatrix` | `0x637958` |
| `RenderOneXLUSprite_Rotate_2Colours` | `CSprite` | `0x7ebd64` |
| `SetRotate` | `CMatrix` | `0x637ad8` |
| `Process_Cam_TwoPlayer_Separate_Cars` | `CCam` | `0x5a9de0` |
| `SetRotateY` | `CMatrix` | `0x637a10` |
| `ProcessEffects` | `CTaskSimpleSwim` | `0x75816c` |
| `FindPlaneCreationCoors` | `CPlane` | `0x79c41c` |
| `AddObject` | `ProcSurfaceInfo_c` | `0x63f8d4` |
| `PlaceMarker` | `C3dMarkers` | `0x7e7a50` |
| `TestForThisAngle` | `—` | `0x4b36d4` |
| `ProcessPlayerBicycle` | `CAEVehicleAudioEntity` | `0x58ed1c` |
| `PreRender` | `CAutomobile` | `0x77a600` |
| `ProcessDummyBicycle` | `CAEVehicleAudioEntity` | `0x58eff8` |
| `GetCameraStickModifier` | `CTaskSimpleClimb` | `0x748f54` |
| `Update` | `CPlaneTrails` | `0x7ca174` |
| `Limit` | `BoneNode_c` | `0x6d1d54` |
| `PlaceRandomGroup` | `CPedGroupPlacer` | `0x6b39c8` |
| `FlyAIHeliInCertainDirection` | `CCarCtrl` | `0x4bde78` |
| `Update` | `CClouds` | `0x7c2a5c` |
| `ProcessFOVLerp` | `CCamera` | `0x5c0164` |
| `FlyAIHeliToTarget_FixedOrientation` | `CCarCtrl` | `0x4be71c` |
| `Process_FlyBy` | `CCam` | `0x64e18c` |
| `Process_DW_HeliChaseCam` | `CCam` | `0x5ac06c` |
| `Process_DW_CamManCam` | `CCam` | `0x5acc74` |
| `UpdateJetPack` | `CAEPedAudioEntity` | `0x57559c` |
| `CalcColoursForPoint` | `CTimeCycle` | `0x602b0c` |
| `Render` | `CBrightLights` | `0x7e6940` |
| `Process_1rstPersonPedOnPC` | `CCam` | `0x5aa960` |
| `Render` | `SelectScreen` | `0x45bf40` |
| `FireTruckControl` | `CAutomobile` | `0x7f05a8` |
| `Render` | `CBirds` | `0x7c1d6c` |
| `ProcessSwingingDoor` | `CAutomobile` | `0x779928` |
| `TankControl` | `CAutomobile` | `0x776588` |
| `DrawRadarMask` | `CRadar` | `0x6293f8` |
| `CamControl` | `CCamera` | `0x5b4c48` |
| `DoPlaneGenerationAndRemoval` | `CPlane` | `0x79c8f4` |
| `CalculateWindBending` | `CPlantMgr` | `0x48f860` |
| `PlayerControlDucked` | `CTaskSimplePlayerOnFoot` | `0x755570` |
| `emu_glRotatef` | `—` | `0x34dca0` |
| `GenerateOneRandomCar` | `CCarCtrl` | `0x4abc94` |
| `TransformVector` | `—` | `0x5eba0c` |
| `NvMultRotYDegMatf` | `—` | `0x430bf4` |
| `Process_Cam_TwoPlayer_CalcSource` | `CCam` | `0x5b4040` |
| `PlayerControlFighter` | `CTaskSimplePlayerOnFoot` | `0x754d38` |
| `Process_FollowPed_SA` | `CCam` | `0x5a22b8` |
| `Get` | `CQuaternion` | `0x638b14` |
| `ProcessBoatControl` | `CVehicle` | `0x7ac53c` |
| `SetRotateYOnly` | `CMatrix` | `0x6378f8` |
| `Fog` | `CPostEffects` | `0x7d7edc` |
| `UpdateParameters` | `CAEWeatherAudioEntity` | `0x599c20` |
| `GenerateGatherDestinations` | `CFormation` | `0x767a00` |
| `FindNextNodeWandering` | `CPathFind` | `0x4dcba8` |
| `ProcessFOVLerp` | `CCamera` | `0x5c00ac` |
| `NvQuatY` | `—` | `0x43114c` |
| `SetMatrixForTrainCrossing` | `CObject` | `0x63e91c` |
| `NvQuatFromEulerReverse` | `—` | `0x431350` |
| `PitchForSlope` | `CPedIK` | `0x6b4c1c` |
| `ComputeEntitySeekPos` | `CEntitySeekPosCalculatorVehicleId` | `0x7627d0` |
| `Process_WheelCam` | `CCam` | `0x5a73e0` |
| `ComputeEntitySeekPos` | `CEntitySeekPosCalculatorRadiusAngleOffset` | `0x7626b4` |
| `ProcessScriptedCommands` | `CCamera` | `0x5bc360` |
| `IsThisAnAppropriateNode` | `CCarCtrl` | `0x4b47e0` |
| `PlaceChatGroup` | `CPedGroupPlacer` | `0x6b32b8` |
| `CreatePickupCoorsCloseToCoors` | `CPickups` | `0x4e8e4c` |
| `Update` | `WaterCreature_c` | `0x7b74e8` |
| `ProcessCarWheelPair` | `CAutomobile` | `0x777260` |
| `Set` | `CQuaternion` | `0x638830` |
| `GetDisplacement` | `CPedShelterAttractor` | `0x6a09b4` |
| `CreateConvoy` | `CCarCtrl` | `0x4af450` |
| `Process_FollowCar_SA` | `CCam` | `0x59fd38` |
| `CalcTargetPos` | `CTaskGoToVehicleAndLean` | `0x72ea10` |
| `SteerAICarWithPhysics` | `CCarCtrl` | `0x4b5f68` |
| `Process_DW_PlaneSpotterCam` | `CCam` | `0x5add24` |
| `GetCameraTargetPos` | `CTaskSimpleClimb` | `0x748d44` |
| `MovingFogRender` | `CClouds` | `0x7c552c` |
| `ProcessControl` | `CBike` | `0x782bc8` |
| `Update` | `CFireManager` | `0x5d361c` |
| `ProcessSwimmingResistance` | `CTaskSimpleSwim` | `0x757b88` |
| `NvQuatFromEuler` | `—` | `0x4311e4` |
| `RotateZ` | `CMatrix` | `0x637d88` |
| `Process_AimWeapon` | `CCam` | `0x5a5b04` |
| `Rotate` | `CMatrix` | `0x637e20` |
| `SetRotateXOnly` | `CMatrix` | `0x6378a0` |
| `Launch` | `CTaskSimpleJump` | `0x747078` |
| `RenderBufferedOneXLUSprite_Rotate_Dimension` | `CSprite` | `0x7eb0bc` |
| `AddRain` | `CWeather` | `0x7f1d1c` |
| `UpdateInTunnelness` | `CWeather` | `0x7f2308` |
| `Process` | `CCamera` | `0x5bab78` |
| `AddSplashParticles` | `cBuoyancy` | `0x7922ac` |
| `FindValidTeleportPoint` | `CEntryExit` | `0x4cc6e8` |
| `ProcessPed` | `CTaskSimpleJetPack` | `0x74aca4` |
| `Get` | `CQuaternion` | `0x6389e8` |
| `NvMultRotXDegMatf` | `—` | `0x430b2c` |
| `FindVectorFromDir` | `CCover` | `0x6d67b4` |
| `NvMultRotYRadMatf` | `—` | `0x43046c` |
| `DrawYouAreHereSprite` | `CRadar` | `0x6262a0` |
| `ProcessControl` | `CHeli` | `0x793978` |
| `SetUpIK` | `CTaskSimpleAchieveHeading` | `0x7321a4` |
| `NvQuatZ` | `—` | `0x43119c` |
| `Render` | `CPlayerCrossHair` | `0x5f0cbc` |
| `RenderOneXLUSprite_Rotate_Aspect` | `CSprite` | `0x7eadc8` |
| `ComputePedHitSide` | `CPedGeometryAnalyser` | `0x6a6fa4` |
| `ConvertBikeDataToGameUnits` | `cHandlingDataMgr` | `0x79368c` |
| `DrawScriptSpritesAndRectangles` | `CTheScripts` | `0x4f2898` |
| `PreRender` | `CBmx` | `0x78c254` |
| `SetRotateZ` | `CMatrix` | `0x637a78` |
| `GenerateHeli` | `CHeli` | `0x7959cc` |
| `Update` | `CBirds` | `0x7c13f0` |
| `CalcDeltasCompressed` | `CAnimBlendNode` | `0x563a58` |
| `EulerToQuat` | `BoneNode_c` | `0x6d1f70` |
| `DoFootLanded` | `CPed` | `0x69a79c` |
| `DrawTriangleForMouseRecruitPed` | `CPlayerPed` | `0x6c7284` |
| `FlyingControl` | `CVehicle` | `0x7a96c4` |
| `Process_FollowPedWithMouse` | `CCam` | `0x5a1894` |
| `SearchLightCone` | `CHeli` | `0x795e04` |
| `RenderSkyPolys` | `CClouds` | `0x7c37fc` |
| `RenderWakeSegment` | `CWaterLevel` | `0x7bfacc` |
| `ProcessCommands1500To1599` | `CRunningScript` | `0x521678` |
| `NvQuatX` | `—` | `0x431100` |
| `ComputeEntityDirs` | `CPedGeometryAnalyser` | `0x6a70a8` |
| `DoCollectableEffects` | `CPickups` | `0x4e7f60` |
| `UpdateRwMatrix` | `CSimpleTransform` | `0x5ebc2c` |
| `TransformPoint` | `—` | `0x5eb774` |
| `RtQuatRotate` | `—` | `0x3b6af8` |
| `NvBuildRotXDegMatf` | `—` | `0x4309d0` |
| `DrawRadarGangOverlay` | `CRadar` | `0x6291bc` |
| `Process_DW_PlaneCam1` | `CCam` | `0x5ae2d0` |
| `ModulatorProcess` | `—` | `0x4038f8` |
| `PointGunInDirection` | `CPedIK` | `0x6b46d4` |
| `ProcessPed` | `CTaskSimpleSitIdle` | `0x6f1b0c` |
| `TransformPoints` | `—` | `0x5eb86c` |
| `PlayerControlZeldaWeapon` | `CTaskSimplePlayerOnFoot` | `0x7552e4` |
| `PreRender` | `CBike` | `0x7860c8` |
| `ProcessControlInput` | `CTaskSimpleSwim` | `0x7569c4` |
| `ModifyMatrixForTreeInWind` | `CEntity` | `0x5cc980` |
| `ProcessCommands300To399` | `CRunningScript` | `0x50d7c0` |
| `UpdateWheelMatrix` | `CAutomobile` | `0x779e00` |
| `RenderOneXLUSprite2D_Rotate_Dimension` | `CSprite` | `0x7ecac4` |
| `ProcessShake` | `CCamera` | `0x5bfdfc` |
| `RenderBufferedOneXLUSprite2D_Rotate_Dimension` | `CSprite` | `0x7ec658` |
| `DrawRotated` | `CSprite2d` | `0x7ee074` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sinf` | `<EXTERNAL>` | `0xe3e230` | `0x31ec1c` | No | Yes | sinf |

## Reference Graph

**Incoming:** 434 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x458e14` | FlowScreen::Render | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458e34` | FlowScreen::Render | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458e4c` | FlowScreen::Render | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458e64` | FlowScreen::Render | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45c168` | SelectScreen::Render | SelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475a70` | CWidgetButtonEnterCar::SetEnterCarVehicleType | CWidgetButtonEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475b00` | CWidgetButtonEnterCar::SetEnterCarVehicleType | CWidgetButtonEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b10c0` | CCamera::ImproveNearClip | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x637150` | CMaths::InitMathsTables | CMaths | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63715c` | CMaths::InitMathsTables | CMaths | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706008` | FUN_00706004 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x791284` | CDoor::Process | CDoor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x791e14` | cBuoyancy::ProcessBuoyancy | cBuoyancy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x792638` | cBuoyancy::AddSplashParticles | cBuoyancy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34dbd4` | emu_glRotated | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34dd04` | emu_glRotatef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37e780` | RwMatrixRotate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b6b48` | RtQuatRotate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b6bb4` | RtQuatRotate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b6c50` | RtQuatRotate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4039d0` | ModulatorProcess | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x404644` | ReverbUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x430290` | NvBuildRotXRadMatf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4302f4` | NvBuildRotYRadMatf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x430368` | NvBuildRotZRadMatf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4303cc` | NvMultRotXRadMatf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x430488` | NvMultRotYRadMatf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x430554` | NvMultRotZRadMatf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x430668` | NvBuildRotRadMatf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4307b4` | NvMultRotRadMatf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4309f4` | NvBuildRotXDegMatf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x430a64` | NvBuildRotYDegMatf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x430ae4` | NvBuildRotZDegMatf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x430b54` | NvMultRotXDegMatf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x430c1c` | NvMultRotYDegMatf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x430cf4` | NvMultRotZDegMatf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4310c8` | NvQuatFromAngleAxis | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43112c` | NvQuatX | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431178` | NvQuatY | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4311c8` | NvQuatZ | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431220` | NvQuatFromEuler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43123c` | NvQuatFromEuler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431258` | NvQuatFromEuler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43138c` | NvQuatFromEulerReverse | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4313a8` | NvQuatFromEulerReverse | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4313c4` | NvQuatFromEulerReverse | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x452288` | CHoldEffect::Draw | CHoldEffect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4522d0` | CHoldEffect::Draw | CHoldEffect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f8dc` | CPlantMgr::CalculateWindBending | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a6c8c` | CCarAI::EntitiesGoHeadOn | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a6ce8` | CCarAI::EntitiesGoHeadOn | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8960` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8dfc` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ad930` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af264` | CCarCtrl::CreatePoliceChase | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af6f4` | CCarCtrl::CreateConvoy | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b1678` | CCarCtrl::DragCarToPoint | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b3744` | TestForThisAngle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bdfa8` | CCarCtrl::FlyAIHeliInCertainDirection | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be7f4` | CCarCtrl::FlyAIHeliToTarget_FixedOrientation | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd220` | FindHeightForVerticalAngle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd24c` | FindHeightForVerticalAngle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c82f8` | CCurves::CalcCurvePoint | CCurves | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c85a4` | CCurves::CalcCorrectedDist | CCurves | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cc794` | CEntryExit::FindValidTeleportPoint | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cc848` | CEntryExit::FindValidTeleportPoint | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d3388` | CGangWars::CreateDefendingGroup | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d9588` | CGarage::BuildRotatedDoorMatrix | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dccec` | CPathFind::FindNextNodeWandering | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e7740` | CPickups::DoPickUpEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e7d14` | CPickups::DoPickUpEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8018` | CPickups::DoCollectableEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e812c` | CPickups::DoCollectableEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e82d8` | CPickups::DoMoneyEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e84f4` | CPickups::DoMineEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e85fc` | CPickups::DoMineEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8b34` | CPickups::CreateSomeMoney | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8f74` | CPickups::CreatePickupCoorsCloseToCoors | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x509e60` | IsVecIn2dAngledArea | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x518020` | CRunningScript::CharInAngledAreaCheckCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51874c` | CRunningScript::ObjectInAngledAreaCheckCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x518af4` | CRunningScript::FlameInAngledAreaCheckCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x519aec` | CTheScripts::ScriptDebugCircle2D | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x519b14` | CTheScripts::ScriptDebugCircle2D | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53de4c` | FxManager_c::CalcFrustumInfo | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53de58` | FxManager_c::CalcFrustumInfo | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53df80` | FxManager_c::Update | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53df8c` | FxManager_c::Update | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x563264` | CAnimBlendNode::NextKeyFrame | CAnimBlendNode | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56332c` | CAnimBlendNode::CalcDeltas | CAnimBlendNode | UNCONDITIONAL_CALL | Yes | Yes |
| `0x563618` | CAnimBlendNode::FindKeyFrame | CAnimBlendNode | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5636b0` | CAnimBlendNode::FindKeyFrame | CAnimBlendNode | UNCONDITIONAL_CALL | Yes | Yes |
| `0x563bc0` | CAnimBlendNode::CalcDeltasCompressed | CAnimBlendNode | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5756e4` | CAEPedAudioEntity::UpdateJetPack | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ee48` | CAEVehicleAudioEntity::ProcessPlayerBicycle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58f0dc` | CAEVehicleAudioEntity::ProcessDummyBicycle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590d9c` | CAEVehicleAudioEntity::GetFreqForPlayerEngineSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59a008` | CAEWeatherAudioEntity::UpdateParameters | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59a2c4` | CAEWeatherAudioEntity::UpdateParameters | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59a470` | CAEWeatherAudioEntity::UpdateParameters | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5af524` | CCam::LookBehind | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5afdb0` | CCam::LookRight | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a03dc` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a03ec` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a08a8` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a13a0` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a13ac` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1504` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1518` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1ce0` | CCam::Process_FollowPedWithMouse | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1cf0` | CCam::Process_FollowPedWithMouse | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a288c` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a289c` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a2fdc` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a3850` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a385c` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a3974` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a3980` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5174` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5184` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5264` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5270` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a52f8` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5304` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5878` | CCam::Process_Rocket | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5884` | CCam::Process_Rocket | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a6dcc` | CCam::Process_AimWeapon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a6ddc` | CCam::Process_AimWeapon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7b94` | CCam::Process_WheelCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b39f4` | CCamera::AvoidTheGeometry | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3a00` | CCamera::AvoidTheGeometry | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a8998` | CCam::ProcessPedsDeadBaby | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4090` | CCam::Process_Cam_TwoPlayer_CalcSource | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b409c` | CCam::Process_Cam_TwoPlayer_CalcSource | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a9a44` | CCam::Process_Cam_TwoPlayer_InCarAndShooting | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a9ac4` | CCam::Process_Cam_TwoPlayer_InCarAndShooting | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4778` | CCam::RotCamIfInFrontCar | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a9fb0` | CCam::Process_Cam_TwoPlayer_Separate_Cars | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aaf58` | CCam::Process_1rstPersonPedOnPC | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aaf64` | CCam::Process_1rstPersonPedOnPC | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac010` | CCam::Process_AttachedCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac7cc` | CCam::Process_DW_HeliChaseCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac878` | CCam::Process_DW_HeliChaseCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5acbb4` | CCam::Process_DW_HeliChaseCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c03bc` | CCam::GetCoreDataForDWCineyCamMode | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c03ec` | CCam::GetCoreDataForDWCineyCamMode | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c076c` | CCam::Finalise_DW_CineyCams | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c092c` | CCam::Finalise_DW_CineyCams | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad214` | CCam::Process_DW_CamManCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad27c` | CCam::Process_DW_CamManCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5adbf8` | CCam::Process_DW_BirdyCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ae070` | CCam::Process_DW_PlaneSpotterCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ae10c` | CCam::Process_DW_PlaneSpotterCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ae654` | CCam::Process_DW_PlaneCam1 | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aeb08` | CCam::Process_DW_PlaneCam2 | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b2198` | CIdleCam::ProcessSlerp | CIdleCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b2528` | CIdleCam::ProcessFOVZoom | CIdleCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b261c` | CIdleCam::FinaliseIdleCamera | CIdleCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b2628` | CIdleCam::FinaliseIdleCamera | CIdleCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b26c4` | CIdleCam::FinaliseIdleCamera | CIdleCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b7b44` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb354` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb560` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb810` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bbd98` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bc3ec` | CCamera::ProcessScriptedCommands | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bc4c0` | CCamera::ProcessScriptedCommands | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bc594` | CCamera::ProcessScriptedCommands | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd468` | CCamera::CalculateFrustumPlanes | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bffd4` | CCamera::ProcessShake | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bfae8` | CCamera::ProcessVectorTrackLinear | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bfbb0` | CCamera::ProcessVectorTrackLinear | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bfcb8` | CCamera::ProcessVectorMoveLinear | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bfd80` | CCamera::ProcessVectorMoveLinear | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0138` | CCamera::ProcessFOVLerp | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c01b0` | CCamera::ProcessFOVLerp | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cca28` | CEntity::ModifyMatrixForTreeInWind | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3700` | CFireManager::Update | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3840` | CFireManager::Update | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eb7a0` | TransformPoint | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eb814` | TransformPoint | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eb8a8` | TransformPoints | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eba34` | TransformVector | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eba90` | TransformVector | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ebb00` | TransformVectors | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ebc58` | CSimpleTransform::UpdateRwMatrix | CSimpleTransform | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ebd0c` | CSimpleTransform::Invert | CSimpleTransform | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0e80` | CPlayerCrossHair::Render | CPlayerCrossHair | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60310c` | CTimeCycle::CalcColoursForPoint | CTimeCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d15c` | CHud::DrawRadar | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d188` | CHud::DrawRadar | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d1bc` | CHud::DrawRadar | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d1e4` | CHud::DrawRadar | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623960` | CRadar::CalculateCachedSinCos | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623998` | CRadar::CalculateCachedSinCos | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x629388` | CRadar::DrawRadarGangOverlay | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x629660` | CRadar::DrawRadarMask | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62633c` | CRadar::DrawYouAreHereSprite | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x626508` | CRadar::DrawRotatingRadarSprite | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x626544` | CRadar::DrawRotatingRadarSprite | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x626580` | CRadar::DrawRotatingRadarSprite | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6265b4` | CRadar::DrawRotatingRadarSprite | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x636f90` | CMatrix::ConvertFromEulerAngles | CMatrix | UNCONDITIONAL_CALL | Yes | Yes |
| `0x636f9c` | CMatrix::ConvertFromEulerAngles | CMatrix | UNCONDITIONAL_CALL | Yes | Yes |
| `0x636fa8` | CMatrix::ConvertFromEulerAngles | CMatrix | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6378c4` | CMatrix::SetRotateXOnly | CMatrix | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63791c` | CMatrix::SetRotateYOnly | CMatrix | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63797c` | CMatrix::SetRotateZOnly | CMatrix | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6379d4` | CMatrix::SetRotateX | CMatrix | UNCONDITIONAL_CALL | Yes | Yes |
| `0x637a34` | CMatrix::SetRotateY | CMatrix | UNCONDITIONAL_CALL | Yes | Yes |
| `0x637a9c` | CMatrix::SetRotateZ | CMatrix | UNCONDITIONAL_CALL | Yes | Yes |
| `0x637b0c` | CMatrix::SetRotate | CMatrix | UNCONDITIONAL_CALL | Yes | Yes |
| `0x637b24` | CMatrix::SetRotate | CMatrix | UNCONDITIONAL_CALL | Yes | Yes |
| `0x637b3c` | CMatrix::SetRotate | CMatrix | UNCONDITIONAL_CALL | Yes | Yes |
| `0x637c5c` | CMatrix::RotateX | CMatrix | UNCONDITIONAL_CALL | Yes | Yes |
| `0x637cf4` | CMatrix::RotateY | CMatrix | UNCONDITIONAL_CALL | Yes | Yes |
| `0x637dac` | CMatrix::RotateZ | CMatrix | UNCONDITIONAL_CALL | Yes | Yes |
| `0x637e54` | CMatrix::Rotate | CMatrix | UNCONDITIONAL_CALL | Yes | Yes |
| `0x637e6c` | CMatrix::Rotate | CMatrix | UNCONDITIONAL_CALL | Yes | Yes |
| `0x637e84` | CMatrix::Rotate | CMatrix | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63888c` | CQuaternion::Set | CQuaternion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x638898` | CQuaternion::Set | CQuaternion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6388a4` | CQuaternion::Set | CQuaternion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x638928` | CQuaternion::Set | CQuaternion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x638a94` | CQuaternion::Get | CQuaternion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x638b40` | CQuaternion::Get | CQuaternion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x638cc0` | CQuaternion::Slerp | CQuaternion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x638ccc` | CQuaternion::Slerp | CQuaternion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x638cdc` | CQuaternion::Slerp | CQuaternion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x638ce8` | CQuaternion::Slerp | CQuaternion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x638dc8` | CQuaternion::Slerp | CQuaternion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x638e28` | CQuaternion::Slerp | CQuaternion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x638e34` | CQuaternion::Slerp | CQuaternion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x638e44` | CQuaternion::Slerp | CQuaternion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x638e50` | CQuaternion::Slerp | CQuaternion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63db6c` | CObject::ProcessTrainCrossingBehaviour | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e968` | CObject::SetMatrixForTrainCrossing | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63fb40` | ProcSurfaceInfo_c::AddObject | ProcSurfaceInfo_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64e400` | CCam::Process_FlyBy | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64e5a4` | CCam::Process_FlyBy | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ae54` | CPed::DoFootLanded | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69cb74` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a0a40` | CPedShelterAttractor::GetDisplacement | CPedShelterAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a7010` | CPedGeometryAnalyser::ComputePedHitSide | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a70e4` | CPedGeometryAnalyser::ComputeEntityDirs | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b351c` | CPedGroupPlacer::PlaceChatGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3c20` | CPedGroupPlacer::PlaceRandomGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4948` | CPedIK::PointGunInDirection | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4954` | CPedIK::PointGunInDirection | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b51f8` | CPedIK::PitchForSlope | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b52e8` | CPedIK::PitchForSlope | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b536c` | CPedIK::PitchForSlope | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7424` | CPlayerPed::DrawTriangleForMouseRecruitPed | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cfe38` | CPopulation::CreateWaitingCoppers | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d1ee0` | BoneNode_c::Limit | BoneNode_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d1eec` | BoneNode_c::Limit | BoneNode_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d1ef8` | BoneNode_c::Limit | BoneNode_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d1ff4` | BoneNode_c::EulerToQuat | BoneNode_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2000` | BoneNode_c::EulerToQuat | BoneNode_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d200c` | BoneNode_c::EulerToQuat | BoneNode_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d657c` | CCover::FindAndReserveCoverPoint | CCover | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d67d8` | CCover::FindVectorFromDir | CCover | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d6ac8` | CCover::DoesCoverPointStillProvideCover | CCover | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e98e0` | CTaskSimpleGangDriveBy::AimGun | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f1cb8` | CTaskSimpleSitIdle::ProcessPed | CTaskSimpleSitIdle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f1d8c` | CTaskSimpleSitIdle::ProcessPed | CTaskSimpleSitIdle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f1e0c` | CTaskSimpleSitIdle::ProcessPed | CTaskSimpleSitIdle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70dfbc` | CTaskSimpleCarAlign::FixHeading | CTaskSimpleCarAlign | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70e00c` | CTaskSimpleCarAlign::FixHeading | CTaskSimpleCarAlign | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70e048` | CTaskSimpleCarAlign::FixHeading | CTaskSimpleCarAlign | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71a110` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7252d8` | CTaskComplexFleePoint::CreateFirstSubTask | CTaskComplexFleePoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x725548` | CTaskComplexFleePoint::ComputeTargetPoint | CTaskComplexFleePoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7256a0` | CTaskComplexFleePoint::CreateNextSubTask | CTaskComplexFleePoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x725814` | CTaskComplexFleePoint::CreateNextSubTask | CTaskComplexFleePoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72eabc` | CTaskGoToVehicleAndLean::CalcTargetPos | CTaskGoToVehicleAndLean | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73227c` | CTaskSimpleAchieveHeading::SetUpIK | CTaskSimpleAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745d00` | CTaskSimpleClimb::TestForClimb | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7471b4` | CTaskSimpleJump::Launch | CTaskSimpleJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7480f0` | CTaskSimpleClimb::ProcessPed | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748778` | CTaskSimpleClimb::ProcessPed | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74881c` | CTaskSimpleClimb::ProcessPed | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748be4` | CTaskSimpleClimb::TestForVault | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748cb4` | CTaskSimpleClimb::TestForStandUp | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74913c` | CTaskSimpleClimb::GetCameraStickModifier | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74add0` | CTaskSimpleJetPack::ProcessPed | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b870` | CTaskSimpleJetPack::ProcessThrust | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74bad8` | CTaskSimpleJetPack::ProcessThrust | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74bb68` | CTaskSimpleJetPack::ProcessThrust | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74bfc0` | CTaskSimpleJetPack::RenderJetPack | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74c0a8` | CTaskSimpleJetPack::RenderJetPack | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753d88` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x754990` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x754e34` | CTaskSimplePlayerOnFoot::PlayerControlFighter | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x754ef8` | CTaskSimplePlayerOnFoot::PlayerControlFighter | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7553cc` | CTaskSimplePlayerOnFoot::PlayerControlZeldaWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7556ec` | CTaskSimplePlayerOnFoot::PlayerControlDucked | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755898` | CTaskSimplePlayerOnFoot::PlayerControlDucked | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755a3c` | CTaskSimplePlayerOnFoot::PlayerControlZelda | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x756adc` | CTaskSimpleSwim::ProcessControlInput | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758050` | CTaskSimpleSwim::ProcessSwimmingResistance | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7581c8` | CTaskSimpleSwim::ProcessEffects | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7626f8` | CEntitySeekPosCalculatorRadiusAngleOffset::ComputeEntitySeekPos | CEntitySeekPosCalculatorRadiusAngleOffset | UNCONDITIONAL_CALL | Yes | Yes |
| `0x762734` | CEntitySeekPosCalculatorRadiusAngleOffset::ComputeEntitySeekPos | CEntitySeekPosCalculatorRadiusAngleOffset | UNCONDITIONAL_CALL | Yes | Yes |
| `0x762834` | CEntitySeekPosCalculatorVehicleId::ComputeEntitySeekPos | CEntitySeekPosCalculatorVehicleId | UNCONDITIONAL_CALL | Yes | Yes |
| `0x767af4` | CFormation::GenerateGatherDestinations | CFormation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76fa44` | CAutomobile::HydraulicControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7769e8` | CAutomobile::TankControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776a04` | CAutomobile::TankControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776b00` | CAutomobile::TankControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x777400` | CAutomobile::ProcessCarWheelPair | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x779a60` | CAutomobile::ProcessSwingingDoor | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77b32c` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77b38c` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77b3b0` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c17c` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x784100` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78480c` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x786288` | CBike::PreRender | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78660c` | CBike::PreRender | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7867ec` | CBike::PreRender | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x786a40` | CBike::PreRender | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x786afc` | CBike::PreRender | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7883d4` | CBike::PlaceOnRoadProperly | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78aaac` | CBmx::ProcessControl | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78ab30` | CBmx::ProcessControl | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c410` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c4f4` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c6c8` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c8c8` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c958` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7936bc` | cHandlingDataMgr::ConvertBikeDataToGameUnits | cHandlingDataMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7936e0` | cHandlingDataMgr::ConvertBikeDataToGameUnits | cHandlingDataMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7936f4` | cHandlingDataMgr::ConvertBikeDataToGameUnits | cHandlingDataMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x793d38` | CHeli::ProcessControl | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x795b44` | CHeli::GenerateHeli | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x795bb4` | CHeli::GenerateHeli | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x795cf4` | CHeli::GenerateHeli | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796128` | CHeli::SearchLightCone | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79c528` | CPlane::FindPlaneCreationCoors | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79cd84` | CPlane::DoPlaneGenerationAndRemoval | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79cfb4` | CPlane::DoPlaneGenerationAndRemoval | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a12a8` | CTrain::ProcessControl | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a9b38` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a9c10` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a9c24` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aa4c8` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aaf64` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7acc04` | CVehicle::ProcessBoatControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4434` | CVehicle::DoHeadLightEffect | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b77f4` | WaterCreature_c::Update | WaterCreature_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b783c` | WaterCreature_c::Update | WaterCreature_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b7b90` | WaterCreature_c::Update | WaterCreature_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bc16c` | CWaterLevel::RenderWater | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bc238` | CWaterLevel::RenderWater | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bfde4` | CWaterLevel::RenderWakeSegment | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bfe24` | CWaterLevel::RenderWakeSegment | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bfe64` | CWaterLevel::RenderWakeSegment | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bfea4` | CWaterLevel::RenderWakeSegment | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c1614` | CBirds::Update | CBirds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c17a4` | CBirds::Update | CBirds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c1ea4` | CBirds::Render | CBirds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c1f00` | CBirds::Render | CBirds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c1fd0` | CBirds::Render | CBirds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c1fe8` | CBirds::Render | CBirds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c2010` | CBirds::Render | CBirds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c2028` | CBirds::Render | CBirds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c2a7c` | CClouds::Update | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c3844` | CClouds::RenderSkyPolys | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c56b8` | CClouds::MovingFogRender | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c6e30` | CCoronas::RenderSunReflection | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ca1c8` | CPlaneTrails::Update | CPlaneTrails | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ca2c4` | CPlaneTrails::Update | CPlaneTrails | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ca3bc` | CPlaneTrails::Update | CPlaneTrails | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d80a4` | CPostEffects::Fog | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d81d0` | CPostEffects::Fog | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d9e44` | CPostEffects::UnderWaterRipple | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d9f84` | CPostEffects::UnderWaterRipple | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e39a0` | C3dMarkers::User3dMarkersDraw | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e6c14` | CBrightLights::Render | CBrightLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e7da4` | C3dMarkers::PlaceMarker | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e7e90` | C3dMarkers::PlaceMarker | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e88ac` | CCheckpoints::SetHeading | CCheckpoints | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ea874` | CSprite::RenderBufferedOneXLUSprite_Rotate_Aspect | CSprite | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7eae88` | CSprite::RenderOneXLUSprite_Rotate_Aspect | CSprite | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7eb124` | CSprite::RenderBufferedOneXLUSprite_Rotate_Dimension | CSprite | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7eb598` | CSprite::RenderOneXLUSprite_Rotate_Dimension | CSprite | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7eb844` | CSprite::RenderBufferedOneXLUSprite_Rotate_2Colours | CSprite | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ebdcc` | CSprite::RenderOneXLUSprite_Rotate_2Colours | CSprite | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ec6ac` | CSprite::RenderBufferedOneXLUSprite2D_Rotate_Dimension | CSprite | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ecb08` | CSprite::RenderOneXLUSprite2D_Rotate_Dimension | CSprite | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ee050` | RotatePoint | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ee104` | CSprite2d::DrawRotated | CSprite2d | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ee1f0` | CSprite2d::DrawRotated | CSprite2d | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f07f0` | CAutomobile::FireTruckControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f09ac` | CAutomobile::FireTruckControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f09d8` | CAutomobile::FireTruckControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f2028` | CWeather::AddRain | CWeather | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f2368` | CWeather::UpdateInTunnelness | CWeather | UNCONDITIONAL_CALL | Yes | Yes |
| `0x800d98` | CWeapon::Fire | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x802404` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x802a10` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x805a64` | CWeapon::SetUpPelletCol | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x803d10` | CWeapon::FireAreaEffect | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x809150` | CWeaponEffects::Render | CWeaponEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80941c` | CWeaponEffects::Render | CWeaponEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x809480` | CWeaponEffects::Render | CWeaponEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x809624` | CWeaponEffects::Render | CWeaponEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x809654` | CWeaponEffects::Render | CWeaponEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x809680` | CWeaponEffects::Render | CWeaponEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0ce8` | WaveFunc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50e6a0` | CRunningScript::ProcessCommands300To399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74f64c` | CTaskComplexPartner::CreateNextSubTask | CTaskComplexPartner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b4b40` | CCarCtrl::IsThisAnAppropriateNode | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c6f1c` | CPedToPlayerConversations::Update | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c6fb8` | CPedToPlayerConversations::Update | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573270` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x511698` | CRunningScript::ProcessCommands700To799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748f10` | CTaskSimpleClimb::GetCameraTargetPos | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52226c` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5222a0` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b6754` | CCarCtrl::SteerAICarWithPhysics | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be22c` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be330` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be6a4` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be76c` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fe848` | CProjectileInfo::AddProjectile | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fe9d4` | CProjectileInfo::AddProjectile | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fea54` | CProjectileInfo::AddProjectile | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x625698` | CRadar::DrawEntityBlip | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79a2c0` | CPlane::ProcessFlyingCarStuff | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f2a08` | CTheScripts::DrawScriptSpritesAndRectangles | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77a244` | CAutomobile::UpdateWheelMatrix | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x757ddc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | <EXTERNAL>::sinf | <EXTERNAL> | DATA | Yes | Yes |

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

