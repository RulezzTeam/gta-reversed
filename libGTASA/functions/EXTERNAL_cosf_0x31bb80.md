# Function: `cosf`

> **Qualified Name:** `<EXTERNAL>::cosf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31bb80` |
| **Signature** | `float cosf(float __x)` |
| **Return Type** | `float` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31bb80` .. `0x31bb8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31bb80
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: float cosf(float __x)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: cosf @ 0xe3e0f0 | <EXTERNAL>
 * TYPE: float | float
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float cosf(float __x)

{
  float fVar1;
  
  fVar1 = cosf(__x);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31bb8c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0xe3e0f0, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x31bb8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __x | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __x | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| __x | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31bb80 | — |
| stmt_0 | StmtNode | call | 0x31bb8c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0xe3e0f0, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31bb8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31bb8c | (register, 0x5000, 4) = (ram, 0xe3e0f0, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0xe3e0f0, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x31bb8c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bb80\n0x31bb8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31bb80 | 0x31bb8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bb80\n0x31bb8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31bb80 | 0x31bb8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __x | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e0f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    cosf["cosf"]
    ComputeTargetPoint_caller["ComputeTargetPoint"]
    ComputeTargetPoint_caller --> cosf
    CreatePoliceChase_caller["CreatePoliceChase"]
    CreatePoliceChase_caller --> cosf
    Render_caller["Render"]
    Render_caller --> cosf
    NvBuildRotRadMatf_caller["NvBuildRotRadMatf"]
    NvBuildRotRadMatf_caller --> cosf
    ProcessCommands700To799_caller["ProcessCommands700To799"]
    ProcessCommands700To799_caller --> cosf
    NvMultRotXRadMatf_caller["NvMultRotXRadMatf"]
    NvMultRotXRadMatf_caller --> cosf
    CalcBlendRatio_caller["CalcBlendRatio"]
    CalcBlendRatio_caller --> cosf
    Process_AttachedCam_caller["Process_AttachedCam"]
    Process_AttachedCam_caller --> cosf
    Set_caller["Set"]
    Set_caller --> cosf
    RenderWater_caller["RenderWater"]
    RenderWater_caller --> cosf
    ReverbUpdate_caller["ReverbUpdate"]
    ReverbUpdate_caller --> cosf
    ScriptDebugCircle2D_caller["ScriptDebugCircle2D"]
    ScriptDebugCircle2D_caller --> cosf
    NvBuildRotXRadMatf_caller["NvBuildRotXRadMatf"]
    NvBuildRotXRadMatf_caller --> cosf
    SetHeading_caller["SetHeading"]
    SetHeading_caller --> cosf
    NvMultRotZRadMatf_caller["NvMultRotZRadMatf"]
    NvMultRotZRadMatf_caller --> cosf
    AimGun_caller["AimGun"]
    AimGun_caller --> cosf
    TestForStandUp_caller["TestForStandUp"]
    TestForStandUp_caller --> cosf
    BuildRotatedDoorMatrix_caller["BuildRotatedDoorMatrix"]
    BuildRotatedDoorMatrix_caller --> cosf
    DrawRotated_caller["DrawRotated"]
    DrawRotated_caller --> cosf
    RenderOneXLUSprite_Rotate_Dimension_caller["RenderOneXLUSprite_Rotate_Dimension"]
    RenderOneXLUSprite_Rotate_Dimension_caller --> cosf
    CalculateCachedSinCos_caller["CalculateCachedSinCos"]
    CalculateCachedSinCos_caller --> cosf
    EntitiesGoHeadOn_caller["EntitiesGoHeadOn"]
    EntitiesGoHeadOn_caller --> cosf
    CreateDefendingGroup_caller["CreateDefendingGroup"]
    CreateDefendingGroup_caller --> cosf
    NvBuildRotZRadMatf_caller["NvBuildRotZRadMatf"]
    NvBuildRotZRadMatf_caller --> cosf
    DoesCoverPointStillProvideCover_caller["DoesCoverPointStillProvideCover"]
    DoesCoverPointStillProvideCover_caller --> cosf
    Process_Rocket_caller["Process_Rocket"]
    Process_Rocket_caller --> cosf
    DoMineEffects_caller["DoMineEffects"]
    DoMineEffects_caller --> cosf
    HydraulicControl_caller["HydraulicControl"]
    HydraulicControl_caller --> cosf
    TestForClimb_caller["TestForClimb"]
    TestForClimb_caller --> cosf
    RenderBufferedOneXLUSprite_Rotate_Aspect_caller["RenderBufferedOneXLUSprite_Rotate_Aspect"]
    RenderBufferedOneXLUSprite_Rotate_Aspect_caller --> cosf
    Update_caller["Update"]
    Update_caller --> cosf
    ProcessTrainCrossingBehaviour_caller["ProcessTrainCrossingBehaviour"]
    ProcessTrainCrossingBehaviour_caller --> cosf
    Update_caller["Update"]
    Update_caller --> cosf
    RenderBufferedOneXLUSprite_Rotate_2Colours_caller["RenderBufferedOneXLUSprite_Rotate_2Colours"]
    RenderBufferedOneXLUSprite_Rotate_2Colours_caller --> cosf
    ProcessPlayerWeapon_caller["ProcessPlayerWeapon"]
    ProcessPlayerWeapon_caller --> cosf
    FlameInAngledAreaCheckCommand_caller["FlameInAngledAreaCheckCommand"]
    FlameInAngledAreaCheckCommand_caller --> cosf
    FixHeading_caller["FixHeading"]
    FixHeading_caller --> cosf
    DoMoneyEffects_caller["DoMoneyEffects"]
    DoMoneyEffects_caller --> cosf
    SetUpPelletCol_caller["SetUpPelletCol"]
    SetUpPelletCol_caller --> cosf
    AvoidTheGeometry_caller["AvoidTheGeometry"]
    AvoidTheGeometry_caller --> cosf
    NvMultRotZDegMatf_caller["NvMultRotZDegMatf"]
    NvMultRotZDegMatf_caller --> cosf
    FinaliseIdleCamera_caller["FinaliseIdleCamera"]
    FinaliseIdleCamera_caller --> cosf
    DrawRadar_caller["DrawRadar"]
    DrawRadar_caller --> cosf
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> cosf
    IsVecIn2dAngledArea_caller["IsVecIn2dAngledArea"]
    IsVecIn2dAngledArea_caller --> cosf
    TransformPoint_caller["TransformPoint"]
    TransformPoint_caller --> cosf
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> cosf
    TryToStartNewCamMode_caller["TryToStartNewCamMode"]
    TryToStartNewCamMode_caller --> cosf
    CreateSomeMoney_caller["CreateSomeMoney"]
    CreateSomeMoney_caller --> cosf
    Process_Cam_TwoPlayer_InCarAndShooting_caller["Process_Cam_TwoPlayer_InCarAndShooting"]
    Process_Cam_TwoPlayer_InCarAndShooting_caller --> cosf
    SetRotateX_caller["SetRotateX"]
    SetRotateX_caller --> cosf
    CalculateFrustumPlanes_caller["CalculateFrustumPlanes"]
    CalculateFrustumPlanes_caller --> cosf
    Render_caller["Render"]
    Render_caller --> cosf
    ProcessThrust_caller["ProcessThrust"]
    ProcessThrust_caller --> cosf
    DrawEntityBlip_caller["DrawEntityBlip"]
    DrawEntityBlip_caller --> cosf
    NvQuatFromAngleAxis_caller["NvQuatFromAngleAxis"]
    NvQuatFromAngleAxis_caller --> cosf
    GetCoreDataForDWCineyCamMode_caller["GetCoreDataForDWCineyCamMode"]
    GetCoreDataForDWCineyCamMode_caller --> cosf
    DrawRotatingRadarSprite_caller["DrawRotatingRadarSprite"]
    DrawRotatingRadarSprite_caller --> cosf
    AddProjectile_caller["AddProjectile"]
    AddProjectile_caller --> cosf
    FindAndReserveCoverPoint_caller["FindAndReserveCoverPoint"]
    FindAndReserveCoverPoint_caller --> cosf
    RenderJetPack_caller["RenderJetPack"]
    RenderJetPack_caller --> cosf
    FireInstantHit_caller["FireInstantHit"]
    FireInstantHit_caller --> cosf
    SetEnterCarVehicleType_caller["SetEnterCarVehicleType"]
    SetEnterCarVehicleType_caller --> cosf
    NvBuildRotYDegMatf_caller["NvBuildRotYDegMatf"]
    NvBuildRotYDegMatf_caller --> cosf
    DoPickUpEffects_caller["DoPickUpEffects"]
    DoPickUpEffects_caller --> cosf
    CharInAngledAreaCheckCommand_caller["CharInAngledAreaCheckCommand"]
    CharInAngledAreaCheckCommand_caller --> cosf
    CalcNonAttnSourceParams_caller["CalcNonAttnSourceParams"]
    CalcNonAttnSourceParams_caller --> cosf
    cosf_callee["cosf"]
    cosf -->|"call"| cosf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeTargetPoint` | `CTaskComplexFleePoint` | `0x7254ac` |
| `CreatePoliceChase` | `CCarCtrl` | `0x4aefb4` |
| `Render` | `CWeaponEffects` | `0x808df0` |
| `NvBuildRotRadMatf` | `—` | `0x4305fc` |
| `ProcessCommands700To799` | `CRunningScript` | `0x510a38` |
| `NvMultRotXRadMatf` | `—` | `0x4303b0` |
| `CalcBlendRatio` | `CTaskComplexFollowNodeRoute` | `0x7364ac` |
| `Process_AttachedCam` | `CCam` | `0x5abd34` |
| `Set` | `CQuaternion` | `0x6388f8` |
| `RenderWater` | `CWaterLevel` | `0x7bbca4` |
| `ReverbUpdate` | `—` | `0x4043b4` |
| `ScriptDebugCircle2D` | `CTheScripts` | `0x5199e4` |
| `NvBuildRotXRadMatf` | `—` | `0x430278` |
| `SetHeading` | `CCheckpoints` | `0x7e8838` |
| `NvMultRotZRadMatf` | `—` | `0x430538` |
| `AimGun` | `CTaskSimpleGangDriveBy` | `0x6e9674` |
| `TestForStandUp` | `CTaskSimpleClimb` | `0x748c88` |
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
| `Update` | `CWeather` | `0x7f0bd8` |
| `ProcessTrainCrossingBehaviour` | `CObject` | `0x63d998` |
| `Update` | `CPedToPlayerConversations` | `0x4c6c88` |
| `RenderBufferedOneXLUSprite_Rotate_2Colours` | `CSprite` | `0x7eb7c8` |
| `ProcessPlayerWeapon` | `CTaskSimplePlayerOnFoot` | `0x75329c` |
| `FlameInAngledAreaCheckCommand` | `CRunningScript` | `0x5189c8` |
| `FixHeading` | `CTaskSimpleCarAlign` | `0x70df4c` |
| `DoMoneyEffects` | `CPickups` | `0x4e8294` |
| `SetUpPelletCol` | `CWeapon` | `0x8058d4` |
| `AvoidTheGeometry` | `CCamera` | `0x5b391c` |
| `NvMultRotZDegMatf` | `—` | `0x430ccc` |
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
| `CalcNonAttnSourceParams` | `—` | `0x40f884` |
| `LookBehind` | `CCam` | `0x5af3ec` |
| `ProcessPedsDeadBaby` | `CCam` | `0x5a86e0` |
| `Process` | `CDoor` | `0x7910fc` |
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
| `PlaceOnRoadProperly` | `CBike` | `0x7881f0` |
| `PlayerControlZelda` | `CTaskSimplePlayerOnFoot` | `0x75596c` |
| `DoHeadLightEffect` | `CVehicle` | `0x7b4368` |
| `RwMatrixRotate` | `—` | `0x37e710` |
| `CreateWaitingCoppers` | `CPopulation` | `0x6cfb14` |
| `CalcCorrectedDist` | `CCurves` | `0x4c8538` |
| `RpLightSetConeAngle` | `—` | `0x3bdbe8` |
| `ProcessPed` | `CTaskSimpleClimb` | `0x747e84` |
| `EAXVerbProcess` | `—` | `0x416434` |
| `ConvertFromEulerAngles` | `CMatrix` | `0x636ee8` |
| `RotatePoint` | `—` | `0x7ee024` |
| `Finalise_DW_CineyCams` | `CCam` | `0x5c06ec` |
| `NvMultRotRadMatf` | `—` | `0x430744` |
| `TestForVault` | `CTaskSimpleClimb` | `0x748bb4` |
| `CalcCurvePoint` | `CCurves` | `0x4c817c` |
| `ObjectInAngledAreaCheckCommand` | `CRunningScript` | `0x518614` |
| `DragCarToPoint` | `CCarCtrl` | `0x4b12c8` |
| `RotCamIfInFrontCar` | `CCam` | `0x5b42f8` |
| `Fire` | `CWeapon` | `0x800c64` |
| `LookRight` | `CCam` | `0x5afbf0` |
| `NvBuildRotYRadMatf` | `—` | `0x4302dc` |
| `TransformVector` | `—` | `0x5eba64` |
| `FireAreaEffect` | `CWeapon` | `0x803a2c` |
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
| `TestForThisAngle` | `—` | `0x4b36d4` |
| `PreRender` | `CAutomobile` | `0x77a600` |
| `GetCameraStickModifier` | `CTaskSimpleClimb` | `0x748f54` |
| `Update` | `CPlaneTrails` | `0x7ca174` |
| `Limit` | `BoneNode_c` | `0x6d1d54` |
| `PlaceRandomGroup` | `CPedGroupPlacer` | `0x6b39c8` |
| `FlyAIHeliInCertainDirection` | `CCarCtrl` | `0x4bde78` |
| `FlyAIHeliToTarget_FixedOrientation` | `CCarCtrl` | `0x4be71c` |
| `Process_FlyBy` | `CCam` | `0x64e18c` |
| `CalcColoursForPoint` | `CTimeCycle` | `0x602b0c` |
| `Render` | `CBrightLights` | `0x7e6940` |
| `Process_1rstPersonPedOnPC` | `CCam` | `0x5aa960` |
| `FireTruckControl` | `CAutomobile` | `0x7f05a8` |
| `Render` | `CBirds` | `0x7c1d6c` |
| `TankControl` | `CAutomobile` | `0x776588` |
| `DrawRadarMask` | `CRadar` | `0x6293f8` |
| `CamControl` | `CCamera` | `0x5b4c48` |
| `DoPlaneGenerationAndRemoval` | `CPlane` | `0x79c8f4` |
| `CalcSourceParams` | `—` | `0x40e584` |
| `PlayerControlDucked` | `CTaskSimplePlayerOnFoot` | `0x755570` |
| `emu_glRotatef` | `—` | `0x34dca0` |
| `GenerateOneRandomCar` | `CCarCtrl` | `0x4abc94` |
| `TransformVector` | `—` | `0x5eba0c` |
| `NvMultRotYDegMatf` | `—` | `0x430bf4` |
| `Process_Cam_TwoPlayer_CalcSource` | `CCam` | `0x5b4040` |
| `PlayerControlFighter` | `CTaskSimplePlayerOnFoot` | `0x754d38` |
| `Process_FollowPed_SA` | `CCam` | `0x5a22b8` |
| `ProcessBoatControl` | `CVehicle` | `0x7ac53c` |
| `SetRotateYOnly` | `CMatrix` | `0x6378f8` |
| `Fog` | `CPostEffects` | `0x7d7edc` |
| `UpdateParameters` | `CAEWeatherAudioEntity` | `0x599c20` |
| `GenerateGatherDestinations` | `CFormation` | `0x767a00` |
| `FindNextNodeWandering` | `CPathFind` | `0x4dcba8` |
| `NvQuatY` | `—` | `0x43114c` |
| `SetMatrixForTrainCrossing` | `CObject` | `0x63e91c` |
| `NvQuatFromEulerReverse` | `—` | `0x431350` |
| `PitchForSlope` | `CPedIK` | `0x6b4c1c` |
| `ComputeEntitySeekPos` | `CEntitySeekPosCalculatorVehicleId` | `0x7627d0` |
| `Process_WheelCam` | `CCam` | `0x5a73e0` |
| `ComputeEntitySeekPos` | `CEntitySeekPosCalculatorRadiusAngleOffset` | `0x7626b4` |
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
| `GetCameraTargetPos` | `CTaskSimpleClimb` | `0x748d44` |
| `MovingFogRender` | `CClouds` | `0x7c552c` |
| `ProcessControl` | `CBike` | `0x782bc8` |
| `Update` | `CFireManager` | `0x5d361c` |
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
| `Get` | `CQuaternion` | `0x6389e8` |
| `NvMultRotXDegMatf` | `—` | `0x430b2c` |
| `FindVectorFromDir` | `CCover` | `0x6d67b4` |
| `NvMultRotYRadMatf` | `—` | `0x43046c` |
| `DrawYouAreHereSprite` | `CRadar` | `0x6262a0` |
| `CalculateLeanMatrix` | `CBike` | `0x786c20` |
| `ProcessControl` | `CHeli` | `0x793978` |
| `SetUpIK` | `CTaskSimpleAchieveHeading` | `0x7321a4` |
| `NvQuatZ` | `—` | `0x43119c` |
| `EchoUpdate` | `—` | `0x4034f8` |
| `RenderOneXLUSprite_Rotate_Aspect` | `CSprite` | `0x7eadc8` |
| `ComputePedHitSide` | `CPedGeometryAnalyser` | `0x6a6fa4` |
| `DrawScriptSpritesAndRectangles` | `CTheScripts` | `0x4f2898` |
| `PreRender` | `CBmx` | `0x78c254` |
| `SetRotateZ` | `CMatrix` | `0x637a78` |
| `GenerateHeli` | `CHeli` | `0x7959cc` |
| `Update` | `CBirds` | `0x7c13f0` |
| `ModulatorUpdate` | `—` | `0x4037fc` |
| `EulerToQuat` | `BoneNode_c` | `0x6d1f70` |
| `DoFootLanded` | `CPed` | `0x69a79c` |
| `DrawTriangleForMouseRecruitPed` | `CPlayerPed` | `0x6c7284` |
| `FlyingControl` | `CVehicle` | `0x7a96c4` |
| `Process_FollowPedWithMouse` | `CCam` | `0x5a1894` |
| `SearchLightCone` | `CHeli` | `0x795e04` |
| `RenderSkyPolys` | `CClouds` | `0x7c37fc` |
| `ProcessCommands1500To1599` | `CRunningScript` | `0x521678` |
| `CalcBlendRatio` | `CTaskComplexFollowPointRoute` | `0x734938` |
| `NvQuatX` | `—` | `0x431100` |
| `ComputeEntityDirs` | `CPedGeometryAnalyser` | `0x6a70a8` |
| `DoCollectableEffects` | `CPickups` | `0x4e7f60` |
| `UpdateRwMatrix` | `CSimpleTransform` | `0x5ebc2c` |
| `TransformPoint` | `—` | `0x5eb774` |
| `RtQuatRotate` | `—` | `0x3b6af8` |
| `NvBuildRotXDegMatf` | `—` | `0x4309d0` |
| `PointGunInDirection` | `CPedIK` | `0x6b46d4` |
| `ProcessPed` | `CTaskSimpleSitIdle` | `0x6f1b0c` |
| `TransformPoints` | `—` | `0x5eb86c` |
| `PlayerControlZeldaWeapon` | `CTaskSimplePlayerOnFoot` | `0x7552e4` |
| `PreRender` | `CBike` | `0x7860c8` |
| `ProcessControlInput` | `CTaskSimpleSwim` | `0x7569c4` |
| `ProcessCommands300To399` | `CRunningScript` | `0x50d7c0` |
| `RenderOneXLUSprite2D_Rotate_Dimension` | `CSprite` | `0x7ecac4` |
| `ProcessShake` | `CCamera` | `0x5bfdfc` |
| `RenderBufferedOneXLUSprite2D_Rotate_Dimension` | `CSprite` | `0x7ec658` |
| `DrawRotated` | `CSprite2d` | `0x7ee074` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `cosf` | `<EXTERNAL>` | `0xe3e0f0` | `0x31bb8c` | No | Yes | cosf |

## Reference Graph

**Incoming:** 366 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x458e20` | FlowScreen::Render | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458e40` | FlowScreen::Render | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458e58` | FlowScreen::Render | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458e70` | FlowScreen::Render | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475a64` | CWidgetButtonEnterCar::SetEnterCarVehicleType | CWidgetButtonEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475ae8` | CWidgetButtonEnterCar::SetEnterCarVehicleType | CWidgetButtonEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x791290` | CDoor::Process | CDoor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x791e20` | cBuoyancy::ProcessBuoyancy | cBuoyancy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x792644` | cBuoyancy::AddSplashParticles | cBuoyancy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34dbc8` | emu_glRotated | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34dcf8` | emu_glRotatef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37e78c` | RwMatrixRotate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b6b54` | RtQuatRotate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b6bc0` | RtQuatRotate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b6c5c` | RtQuatRotate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bdc14` | RpLightSetConeAngle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x403564` | EchoUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x403870` | ModulatorUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x404468` | ReverbUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x404638` | ReverbUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40f6c0` | CalcSourceParams | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40fdc8` | CalcNonAttnSourceParams | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4164e4` | EAXVerbProcess | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43029c` | NvBuildRotXRadMatf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x430300` | NvBuildRotYRadMatf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x430374` | NvBuildRotZRadMatf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4303d8` | NvMultRotXRadMatf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x430494` | NvMultRotYRadMatf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x430560` | NvMultRotZRadMatf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x430680` | NvBuildRotRadMatf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4307cc` | NvMultRotRadMatf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x430a00` | NvBuildRotXDegMatf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x430a70` | NvBuildRotYDegMatf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x430af0` | NvBuildRotZDegMatf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x430b60` | NvMultRotXDegMatf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x430c28` | NvMultRotYDegMatf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x430d00` | NvMultRotZDegMatf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4310bc` | NvQuatFromAngleAxis | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431120` | NvQuatX | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43116c` | NvQuatY | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4311bc` | NvQuatZ | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431214` | NvQuatFromEuler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431230` | NvQuatFromEuler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43124c` | NvQuatFromEuler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431380` | NvQuatFromEulerReverse | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43139c` | NvQuatFromEulerReverse | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4313b8` | NvQuatFromEulerReverse | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x452278` | CHoldEffect::Draw | CHoldEffect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4522c0` | CHoldEffect::Draw | CHoldEffect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a6c98` | CCarAI::EntitiesGoHeadOn | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a6cf4` | CCarAI::EntitiesGoHeadOn | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a896c` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8df0` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ad93c` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af270` | CCarCtrl::CreatePoliceChase | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af700` | CCarCtrl::CreateConvoy | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b166c` | CCarCtrl::DragCarToPoint | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b3738` | TestForThisAngle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bdf9c` | CCarCtrl::FlyAIHeliInCertainDirection | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be7e8` | CCarCtrl::FlyAIHeliToTarget_FixedOrientation | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd214` | FindHeightForVerticalAngle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd238` | FindHeightForVerticalAngle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8318` | CCurves::CalcCurvePoint | CCurves | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c85c0` | CCurves::CalcCorrectedDist | CCurves | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cc788` | CEntryExit::FindValidTeleportPoint | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cc83c` | CEntryExit::FindValidTeleportPoint | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d33a4` | CGangWars::CreateDefendingGroup | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d9594` | CGarage::BuildRotatedDoorMatrix | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dccf8` | CPathFind::FindNextNodeWandering | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e7d08` | CPickups::DoPickUpEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8120` | CPickups::DoCollectableEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e82cc` | CPickups::DoMoneyEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e85f0` | CPickups::DoMineEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8b4c` | CPickups::CreateSomeMoney | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8f88` | CPickups::CreatePickupCoorsCloseToCoors | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x509e6c` | IsVecIn2dAngledArea | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51802c` | CRunningScript::CharInAngledAreaCheckCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x518758` | CRunningScript::ObjectInAngledAreaCheckCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x518b00` | CRunningScript::FlameInAngledAreaCheckCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x519afc` | CTheScripts::ScriptDebugCircle2D | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x519b20` | CTheScripts::ScriptDebugCircle2D | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599ffc` | CAEWeatherAudioEntity::UpdateParameters | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59a2d8` | CAEWeatherAudioEntity::UpdateParameters | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59a480` | CAEWeatherAudioEntity::UpdateParameters | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5af514` | CCam::LookBehind | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5afd9c` | CCam::LookRight | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a03bc` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a03c8` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a08f0` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0950` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1384` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1390` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a14e8` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a14f4` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1864` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1c1c` | CCam::Process_FollowPedWithMouse | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1cbc` | CCam::Process_FollowPedWithMouse | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1ccc` | CCam::Process_FollowPedWithMouse | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a286c` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a2878` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a2fe8` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a3834` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a3840` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a3958` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a3964` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4740` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5154` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5160` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5238` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5254` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a52d4` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a52e8` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a585c` | CCam::Process_Rocket | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5868` | CCam::Process_Rocket | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a6664` | CCam::Process_AimWeapon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a6da0` | CCam::Process_AimWeapon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a6dac` | CCam::Process_AimWeapon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a6db8` | CCam::Process_AimWeapon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7b6c` | CCam::Process_WheelCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7b80` | CCam::Process_WheelCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b39d8` | CCamera::AvoidTheGeometry | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b39e4` | CCamera::AvoidTheGeometry | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a8a6c` | CCam::ProcessPedsDeadBaby | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4070` | CCam::Process_Cam_TwoPlayer_CalcSource | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4080` | CCam::Process_Cam_TwoPlayer_CalcSource | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a9ab8` | CCam::Process_Cam_TwoPlayer_InCarAndShooting | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b476c` | CCam::RotCamIfInFrontCar | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a9fbc` | CCam::Process_Cam_TwoPlayer_Separate_Cars | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aaf38` | CCam::Process_1rstPersonPedOnPC | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aaf48` | CCam::Process_1rstPersonPedOnPC | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5abffc` | CCam::Process_AttachedCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c03b0` | CCam::GetCoreDataForDWCineyCamMode | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c03f8` | CCam::GetCoreDataForDWCineyCamMode | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0778` | CCam::Finalise_DW_CineyCams | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0938` | CCam::Finalise_DW_CineyCams | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b2600` | CIdleCam::FinaliseIdleCamera | CIdleCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b260c` | CIdleCam::FinaliseIdleCamera | CIdleCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b26d0` | CIdleCam::FinaliseIdleCamera | CIdleCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b7b30` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb0e0` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb214` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb2b4` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb344` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb4d8` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb550` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb7f8` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bbda4` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd45c` | CCamera::CalculateFrustumPlanes | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bffe0` | CCamera::ProcessShake | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d370c` | CFireManager::Update | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d384c` | CFireManager::Update | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eb794` | TransformPoint | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eb808` | TransformPoint | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eb89c` | TransformPoints | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eba28` | TransformVector | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eba84` | TransformVector | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ebaf4` | TransformVectors | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ebc4c` | CSimpleTransform::UpdateRwMatrix | CSimpleTransform | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ebd00` | CSimpleTransform::Invert | CSimpleTransform | UNCONDITIONAL_CALL | Yes | Yes |
| `0x603120` | CTimeCycle::CalcColoursForPoint | CTimeCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d16c` | CHud::DrawRadar | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d19c` | CHud::DrawRadar | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d1cc` | CHud::DrawRadar | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d1f0` | CHud::DrawRadar | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623970` | CRadar::CalculateCachedSinCos | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6239a8` | CRadar::CalculateCachedSinCos | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x629654` | CRadar::DrawRadarMask | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62632c` | CRadar::DrawYouAreHereSprite | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6264fc` | CRadar::DrawRotatingRadarSprite | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x626534` | CRadar::DrawRotatingRadarSprite | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x626574` | CRadar::DrawRotatingRadarSprite | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6265a8` | CRadar::DrawRotatingRadarSprite | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x636f6c` | CMatrix::ConvertFromEulerAngles | CMatrix | UNCONDITIONAL_CALL | Yes | Yes |
| `0x636f78` | CMatrix::ConvertFromEulerAngles | CMatrix | UNCONDITIONAL_CALL | Yes | Yes |
| `0x636f84` | CMatrix::ConvertFromEulerAngles | CMatrix | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6378b8` | CMatrix::SetRotateXOnly | CMatrix | UNCONDITIONAL_CALL | Yes | Yes |
| `0x637910` | CMatrix::SetRotateYOnly | CMatrix | UNCONDITIONAL_CALL | Yes | Yes |
| `0x637970` | CMatrix::SetRotateZOnly | CMatrix | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6379c8` | CMatrix::SetRotateX | CMatrix | UNCONDITIONAL_CALL | Yes | Yes |
| `0x637a28` | CMatrix::SetRotateY | CMatrix | UNCONDITIONAL_CALL | Yes | Yes |
| `0x637a90` | CMatrix::SetRotateZ | CMatrix | UNCONDITIONAL_CALL | Yes | Yes |
| `0x637b00` | CMatrix::SetRotate | CMatrix | UNCONDITIONAL_CALL | Yes | Yes |
| `0x637b18` | CMatrix::SetRotate | CMatrix | UNCONDITIONAL_CALL | Yes | Yes |
| `0x637b30` | CMatrix::SetRotate | CMatrix | UNCONDITIONAL_CALL | Yes | Yes |
| `0x637c50` | CMatrix::RotateX | CMatrix | UNCONDITIONAL_CALL | Yes | Yes |
| `0x637ce8` | CMatrix::RotateY | CMatrix | UNCONDITIONAL_CALL | Yes | Yes |
| `0x637da0` | CMatrix::RotateZ | CMatrix | UNCONDITIONAL_CALL | Yes | Yes |
| `0x637e48` | CMatrix::Rotate | CMatrix | UNCONDITIONAL_CALL | Yes | Yes |
| `0x637e60` | CMatrix::Rotate | CMatrix | UNCONDITIONAL_CALL | Yes | Yes |
| `0x637e78` | CMatrix::Rotate | CMatrix | UNCONDITIONAL_CALL | Yes | Yes |
| `0x638860` | CQuaternion::Set | CQuaternion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x638870` | CQuaternion::Set | CQuaternion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x638880` | CQuaternion::Set | CQuaternion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63891c` | CQuaternion::Set | CQuaternion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x638aa0` | CQuaternion::Get | CQuaternion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63db80` | CObject::ProcessTrainCrossingBehaviour | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e97c` | CObject::SetMatrixForTrainCrossing | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63fb34` | ProcSurfaceInfo_c::AddObject | ProcSurfaceInfo_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64e3f4` | CCam::Process_FlyBy | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64e598` | CCam::Process_FlyBy | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ae60` | CPed::DoFootLanded | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a0a34` | CPedShelterAttractor::GetDisplacement | CPedShelterAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a7020` | CPedGeometryAnalyser::ComputePedHitSide | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a70f4` | CPedGeometryAnalyser::ComputeEntityDirs | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3400` | CPedGroupPlacer::PlaceChatGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3510` | CPedGroupPlacer::PlaceChatGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3b10` | CPedGroupPlacer::PlaceRandomGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3c14` | CPedGroupPlacer::PlaceRandomGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b493c` | CPedIK::PointGunInDirection | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4960` | CPedIK::PointGunInDirection | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b5228` | CPedIK::PitchForSlope | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b52dc` | CPedIK::PitchForSlope | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b5360` | CPedIK::PitchForSlope | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7418` | CPlayerPed::DrawTriangleForMouseRecruitPed | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cfe4c` | CPopulation::CreateWaitingCoppers | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d1ebc` | BoneNode_c::Limit | BoneNode_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d1ec8` | BoneNode_c::Limit | BoneNode_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d1ed4` | BoneNode_c::Limit | BoneNode_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d1fd0` | BoneNode_c::EulerToQuat | BoneNode_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d1fdc` | BoneNode_c::EulerToQuat | BoneNode_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d1fe8` | BoneNode_c::EulerToQuat | BoneNode_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d6588` | CCover::FindAndReserveCoverPoint | CCover | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d67e4` | CCover::FindVectorFromDir | CCover | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d6ad4` | CCover::DoesCoverPointStillProvideCover | CCover | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e9910` | CTaskSimpleGangDriveBy::AimGun | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f1cc4` | CTaskSimpleSitIdle::ProcessPed | CTaskSimpleSitIdle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f1d98` | CTaskSimpleSitIdle::ProcessPed | CTaskSimpleSitIdle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f1e00` | CTaskSimpleSitIdle::ProcessPed | CTaskSimpleSitIdle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70dfc8` | CTaskSimpleCarAlign::FixHeading | CTaskSimpleCarAlign | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70e018` | CTaskSimpleCarAlign::FixHeading | CTaskSimpleCarAlign | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70e054` | CTaskSimpleCarAlign::FixHeading | CTaskSimpleCarAlign | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71a100` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7252cc` | CTaskComplexFleePoint::CreateFirstSubTask | CTaskComplexFleePoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72553c` | CTaskComplexFleePoint::ComputeTargetPoint | CTaskComplexFleePoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x725694` | CTaskComplexFleePoint::CreateNextSubTask | CTaskComplexFleePoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x725808` | CTaskComplexFleePoint::CreateNextSubTask | CTaskComplexFleePoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72eab0` | CTaskGoToVehicleAndLean::CalcTargetPos | CTaskGoToVehicleAndLean | UNCONDITIONAL_CALL | Yes | Yes |
| `0x732290` | CTaskSimpleAchieveHeading::SetUpIK | CTaskSimpleAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x734a94` | CTaskComplexFollowPointRoute::CalcBlendRatio | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7365e0` | CTaskComplexFollowNodeRoute::CalcBlendRatio | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745d1c` | CTaskSimpleClimb::TestForClimb | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7471cc` | CTaskSimpleJump::Launch | CTaskSimpleJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7471f8` | CTaskSimpleJump::Launch | CTaskSimpleJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748100` | CTaskSimpleClimb::ProcessPed | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748798` | CTaskSimpleClimb::ProcessPed | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74883c` | CTaskSimpleClimb::ProcessPed | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748c04` | CTaskSimpleClimb::TestForVault | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748cd4` | CTaskSimpleClimb::TestForStandUp | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749158` | CTaskSimpleClimb::GetCameraStickModifier | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b890` | CTaskSimpleJetPack::ProcessThrust | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74bfd4` | CTaskSimpleJetPack::RenderJetPack | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74c0bc` | CTaskSimpleJetPack::RenderJetPack | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753d94` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x754e40` | CTaskSimplePlayerOnFoot::PlayerControlFighter | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x754f04` | CTaskSimplePlayerOnFoot::PlayerControlFighter | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7553d8` | CTaskSimplePlayerOnFoot::PlayerControlZeldaWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7556f8` | CTaskSimplePlayerOnFoot::PlayerControlDucked | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7558a8` | CTaskSimplePlayerOnFoot::PlayerControlDucked | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755a48` | CTaskSimplePlayerOnFoot::PlayerControlZelda | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x756ae8` | CTaskSimpleSwim::ProcessControlInput | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7581d4` | CTaskSimpleSwim::ProcessEffects | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x762704` | CEntitySeekPosCalculatorRadiusAngleOffset::ComputeEntitySeekPos | CEntitySeekPosCalculatorRadiusAngleOffset | UNCONDITIONAL_CALL | Yes | Yes |
| `0x762740` | CEntitySeekPosCalculatorRadiusAngleOffset::ComputeEntitySeekPos | CEntitySeekPosCalculatorRadiusAngleOffset | UNCONDITIONAL_CALL | Yes | Yes |
| `0x762844` | CEntitySeekPosCalculatorVehicleId::ComputeEntitySeekPos | CEntitySeekPosCalculatorVehicleId | UNCONDITIONAL_CALL | Yes | Yes |
| `0x767b04` | CFormation::GenerateGatherDestinations | CFormation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76fa34` | CAutomobile::HydraulicControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7769f4` | CAutomobile::TankControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776abc` | CAutomobile::TankControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776b0c` | CAutomobile::TankControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77740c` | CAutomobile::ProcessCarWheelPair | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77b338` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77b3bc` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c188` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78410c` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x784818` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x786618` | CBike::PreRender | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7867f8` | CBike::PreRender | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x786b90` | CBike::PreRender | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x786cd0` | CBike::CalculateLeanMatrix | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7883c8` | CBike::PlaceOnRoadProperly | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c500` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c6d4` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78ca20` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x793d44` | CHeli::ProcessControl | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x795b30` | CHeli::GenerateHeli | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x795ba8` | CHeli::GenerateHeli | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x795d04` | CHeli::GenerateHeli | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796134` | CHeli::SearchLightCone | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79c514` | CPlane::FindPlaneCreationCoors | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79cd94` | CPlane::DoPlaneGenerationAndRemoval | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79cfc4` | CPlane::DoPlaneGenerationAndRemoval | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a12b4` | CTrain::ProcessControl | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a9b20` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a9c38` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aa1dc` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aa4bc` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7acc10` | CVehicle::ProcessBoatControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4440` | CVehicle::DoHeadLightEffect | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b7800` | WaterCreature_c::Update | WaterCreature_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b7848` | WaterCreature_c::Update | WaterCreature_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b7b9c` | WaterCreature_c::Update | WaterCreature_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bc194` | CWaterLevel::RenderWater | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bc1d0` | CWaterLevel::RenderWater | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c1620` | CBirds::Update | CBirds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c1798` | CBirds::Update | CBirds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c1ef0` | CBirds::Render | CBirds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c2000` | CBirds::Render | CBirds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c201c` | CBirds::Render | CBirds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c3850` | CClouds::RenderSkyPolys | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c56ac` | CClouds::MovingFogRender | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ca1dc` | CPlaneTrails::Update | CPlaneTrails | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ca2d8` | CPlaneTrails::Update | CPlaneTrails | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ca3a8` | CPlaneTrails::Update | CPlaneTrails | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d8094` | CPostEffects::Fog | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d81c0` | CPostEffects::Fog | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e6c24` | CBrightLights::Render | CBrightLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e88a0` | CCheckpoints::SetHeading | CCheckpoints | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ea880` | CSprite::RenderBufferedOneXLUSprite_Rotate_Aspect | CSprite | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7eae94` | CSprite::RenderOneXLUSprite_Rotate_Aspect | CSprite | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7eb130` | CSprite::RenderBufferedOneXLUSprite_Rotate_Dimension | CSprite | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7eb5a4` | CSprite::RenderOneXLUSprite_Rotate_Dimension | CSprite | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7eb850` | CSprite::RenderBufferedOneXLUSprite_Rotate_2Colours | CSprite | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ebdd8` | CSprite::RenderOneXLUSprite_Rotate_2Colours | CSprite | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ec6b8` | CSprite::RenderBufferedOneXLUSprite2D_Rotate_Dimension | CSprite | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ecb14` | CSprite::RenderOneXLUSprite2D_Rotate_Dimension | CSprite | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ee044` | RotatePoint | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ee0f4` | CSprite2d::DrawRotated | CSprite2d | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ee1e4` | CSprite2d::DrawRotated | CSprite2d | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f09bc` | CAutomobile::FireTruckControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f09cc` | CAutomobile::FireTruckControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f1708` | CWeather::Update | CWeather | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f1870` | CWeather::Update | CWeather | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f203c` | CWeather::AddRain | CWeather | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f2374` | CWeather::UpdateInTunnelness | CWeather | UNCONDITIONAL_CALL | Yes | Yes |
| `0x800db4` | CWeapon::Fire | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x802434` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x802a44` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x805a58` | CWeapon::SetUpPelletCol | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x803d20` | CWeapon::FireAreaEffect | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x809164` | CWeaponEffects::Render | CWeaponEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x809428` | CWeaponEffects::Render | CWeaponEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80948c` | CWeaponEffects::Render | CWeaponEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x809630` | CWeaponEffects::Render | CWeaponEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x809660` | CWeaponEffects::Render | CWeaponEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80968c` | CWeaponEffects::Render | CWeaponEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50e694` | CRunningScript::ProcessCommands300To399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74f658` | CTaskComplexPartner::CreateNextSubTask | CTaskComplexPartner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b4b34` | CCarCtrl::IsThisAnAppropriateNode | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c6f2c` | CPedToPlayerConversations::Update | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c6fc8` | CPedToPlayerConversations::Update | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573244` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5116d0` | CRunningScript::ProcessCommands700To799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748f24` | CTaskSimpleClimb::GetCameraTargetPos | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52227c` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5222b0` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b6760` | CCarCtrl::SteerAICarWithPhysics | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be220` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be324` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be698` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be760` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fe854` | CProjectileInfo::AddProjectile | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fe9e0` | CProjectileInfo::AddProjectile | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fea60` | CProjectileInfo::AddProjectile | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x625678` | CRadar::DrawEntityBlip | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f29fc` | CTheScripts::DrawScriptSpritesAndRectangles | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x757da4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | <EXTERNAL>::cosf | <EXTERNAL> | DATA | Yes | Yes |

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

