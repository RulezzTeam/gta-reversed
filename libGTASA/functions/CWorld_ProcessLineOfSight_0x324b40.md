# Function: `ProcessLineOfSight`

> **Qualified Name:** `CWorld::ProcessLineOfSight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324b40` |
| **Signature** | `bool ProcessLineOfSight(CVector * vecStart, CVector * vecEnd, CColPoint * colPoint, CEntity * * refEntityPtr, bool bCheckBuildings, bool bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies, bool bSeeThroughStuff, bool bIgnoreSomeObjectsForCamera, bool bShootThroughStuff)` |
| **Return Type** | `bool` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324b40` .. `0x324b4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324b40
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: bool ProcessLineOfSight(CVector * vecStart, CVector * vecEnd, CColPoint * colPoint, CEntity * * refEntityPtr, bool bCheckBuildings, bool bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies, bool bSeeThroughStuff, bool bIgnoreSomeObjectsForCamera, bool bShootThroughStuff)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessLineOfSight @ 0x608c7c | CWorld
 * TYPE: CVector * | CVector
 * TYPE: CColPoint * | CColPoint
 * TYPE: bool | bool
 * TYPE: CEntity * * | CEntity
 */

bool CWorld::ProcessLineOfSight
               (CVector *vecStart,CVector *vecEnd,CColPoint *colPoint,CEntity **refEntityPtr,
               bool bCheckBuildings,bool bCheckVehicles,bool bCheckPeds,bool bCheckObjects,
               bool bCheckDummies,bool bSeeThroughStuff,bool bIgnoreSomeObjectsForCamera,
               bool bShootThroughStuff)

{
  bool bVar1;
  
  bVar1 = ProcessLineOfSight(vecStart,vecEnd,colPoint,refEntityPtr,bCheckBuildings,bCheckVehicles,
                             bCheckPeds,bCheckObjects,bCheckDummies,bSeeThroughStuff,
                             bIgnoreSomeObjectsForCamera,bShootThroughStuff);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x324b4c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x608c7c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x324b4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x324b4c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vecStart | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| colPoint | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| vecEnd | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| bCheckBuildings | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| refEntityPtr | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| bCheckPeds | (register, 0x4030, 1) | ? | — | 11 | 11 | 0 |
| bCheckVehicles | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| bCheckDummies | (stack, 0x0, 1) | ? | — | 11 | 11 | 0 |
| bCheckObjects | (register, 0x4038, 1) | ? | — | 11 | 11 | 0 |
| bIgnoreSomeObjectsForCamera | (stack, 0x10, 1) | ? | — | 11 | 11 | 0 |
| bSeeThroughStuff | (stack, 0x8, 1) | ? | — | 11 | 11 | 0 |
| bShootThroughStuff | (stack, 0x18, 1) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 31 | 20 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vecStart | CVector * | 1 |
| colPoint | CColPoint * | 1 |
| vecEnd | CVector * | 1 |
| bCheckBuildings | bool | 1 |
| refEntityPtr | CEntity * * | 1 |
| bCheckPeds | bool | 1 |
| bCheckVehicles | bool | 1 |
| bCheckDummies | bool | 1 |
| bCheckObjects | bool | 1 |
| bIgnoreSomeObjectsForCamera | bool | 1 |
| bSeeThroughStuff | bool | 1 |
| bShootThroughStuff | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 13 | Edges: 14

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324b40 | — |
| stmt_0 | StmtNode | call | 0x324b4c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x608c7c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x324b4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x324b4c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x324b4c | (register, 0x4000, 1) = (ram, 0x608c7c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 1), (register, 0x4028, 1), (register, 0x4030, 1), (register, 0x4038, 1), (stack, 0x0, 1), (stack, 0x8, 1), (stack, 0x10, 1), (stack, 0x18, 1)) | (register, 0x4000, 1) | (ram, 0x608c7c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x324b4c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x324b4c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | bCheckDummies | bool | parameter | 0 | 0 | 0 |
| 8 | bSeeThroughStuff | bool | parameter | 0 | 0 | 0 |
| 16 | bIgnoreSomeObjectsForCamera | bool | parameter | 0 | 0 | 0 |
| 24 | bShootThroughStuff | bool | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324b40\n0x324b4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324b40 | 0x324b4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324b40\n0x324b4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324b40 | 0x324b4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vecStart | CVector * |
| parameter | colPoint | CColPoint * |
| parameter | vecEnd | CVector * |
| parameter | bCheckBuildings | bool |
| parameter | refEntityPtr | CEntity * * |
| parameter | bCheckPeds | bool |
| parameter | bCheckVehicles | bool |
| parameter | bCheckDummies | bool |
| parameter | bCheckObjects | bool |
| parameter | bIgnoreSomeObjectsForCamera | bool |
| parameter | bSeeThroughStuff | bool |
| parameter | bShootThroughStuff | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x608c7c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessLineOfSight["ProcessLineOfSight"]
    TankControl_caller["TankControl"]
    TankControl_caller --> ProcessLineOfSight
    PlaceMarker_caller["PlaceMarker"]
    PlaceMarker_caller --> ProcessLineOfSight
    OurPedCanSeeThisEntity_caller["OurPedCanSeeThisEntity"]
    OurPedCanSeeThisEntity_caller --> ProcessLineOfSight
    CamControl_caller["CamControl"]
    CamControl_caller --> ProcessLineOfSight
    ComputeRouteRoundEntityBoundingBox_caller["ComputeRouteRoundEntityBoundingBox"]
    ComputeRouteRoundEntityBoundingBox_caller --> ProcessLineOfSight
    LaserScopeDot_caller["LaserScopeDot"]
    LaserScopeDot_caller --> ProcessLineOfSight
    FireInstantHitFromCar2_caller["FireInstantHitFromCar2"]
    FireInstantHitFromCar2_caller --> ProcessLineOfSight
    Process_DW_PlaneSpotterCam_caller["Process_DW_PlaneSpotterCam"]
    Process_DW_PlaneSpotterCam_caller --> ProcessLineOfSight
    Process_DW_PlaneCam3_caller["Process_DW_PlaneCam3"]
    Process_DW_PlaneCam3_caller --> ProcessLineOfSight
    ComputeBuildingHitPoints_caller["ComputeBuildingHitPoints"]
    ComputeBuildingHitPoints_caller --> ProcessLineOfSight
    Process_FollowPedWithMouse_caller["Process_FollowPedWithMouse"]
    Process_FollowPedWithMouse_caller --> ProcessLineOfSight
    SearchLightCone_caller["SearchLightCone"]
    SearchLightCone_caller --> ProcessLineOfSight
    Process_DW_PlaneCam2_caller["Process_DW_PlaneCam2"]
    Process_DW_PlaneCam2_caller --> ProcessLineOfSight
    ComputeClearTarget_caller["ComputeClearTarget"]
    ComputeClearTarget_caller --> ProcessLineOfSight
    FireInstantHit_caller["FireInstantHit"]
    FireInstantHit_caller --> ProcessLineOfSight
    Process_Cam_TwoPlayer_caller["Process_Cam_TwoPlayer"]
    Process_Cam_TwoPlayer_caller --> ProcessLineOfSight
    ComputeCrapRoute_caller["ComputeCrapRoute"]
    ComputeCrapRoute_caller --> ProcessLineOfSight
    Update_caller["Update"]
    Update_caller --> ProcessLineOfSight
    Compute3rdPersonMouseTarget_caller["Compute3rdPersonMouseTarget"]
    Compute3rdPersonMouseTarget_caller --> ProcessLineOfSight
    FireM16_1stPerson_caller["FireM16_1stPerson"]
    FireM16_1stPerson_caller --> ProcessLineOfSight
    AvoidTheGeometry_caller["AvoidTheGeometry"]
    AvoidTheGeometry_caller --> ProcessLineOfSight
    UpdateParameters_caller["UpdateParameters"]
    UpdateParameters_caller --> ProcessLineOfSight
    FlyAIHeliInCertainDirection_caller["FlyAIHeliInCertainDirection"]
    FlyAIHeliInCertainDirection_caller --> ProcessLineOfSight
    Process_Cam_TwoPlayer_TestLOSs_caller["Process_Cam_TwoPlayer_TestLOSs"]
    Process_Cam_TwoPlayer_TestLOSs_caller --> ProcessLineOfSight
    Process_caller["Process"]
    Process_caller --> ProcessLineOfSight
    Render_caller["Render"]
    Render_caller --> ProcessLineOfSight
    Process_DW_PlaneCam1_caller["Process_DW_PlaneCam1"]
    Process_DW_PlaneCam1_caller --> ProcessLineOfSight
    IsTimeToExitThisDWCineyCamMode_caller["IsTimeToExitThisDWCineyCamMode"]
    IsTimeToExitThisDWCineyCamMode_caller --> ProcessLineOfSight
    Process_DW_BirdyCam_caller["Process_DW_BirdyCam"]
    Process_DW_BirdyCam_caller --> ProcessLineOfSight
    FindHeightForVerticalAngle_caller["FindHeightForVerticalAngle"]
    FindHeightForVerticalAngle_caller --> ProcessLineOfSight
    FlyAIHeliToTarget_FixedOrientation_caller["FlyAIHeliToTarget_FixedOrientation"]
    FlyAIHeliToTarget_FixedOrientation_caller --> ProcessLineOfSight
    Process_WheelCam_caller["Process_WheelCam"]
    Process_WheelCam_caller --> ProcessLineOfSight
    WillBulletHitSomething_caller["WillBulletHitSomething"]
    WillBulletHitSomething_caller --> ProcessLineOfSight
    GenerateRoadBlocks_caller["GenerateRoadBlocks"]
    GenerateRoadBlocks_caller --> ProcessLineOfSight
    IsClearToDriveAway_caller["IsClearToDriveAway"]
    IsClearToDriveAway_caller --> ProcessLineOfSight
    ProcessLineOfSight_caller["ProcessLineOfSight"]
    ProcessLineOfSight_caller --> ProcessLineOfSight
    Process_DW_HeliChaseCam_caller["Process_DW_HeliChaseCam"]
    Process_DW_HeliChaseCam_caller --> ProcessLineOfSight
    Process_DW_CamManCam_caller["Process_DW_CamManCam"]
    Process_DW_CamManCam_caller --> ProcessLineOfSight
    Update_caller["Update"]
    Update_caller --> ProcessLineOfSight
    FireOneInstantHitRound_caller["FireOneInstantHitRound"]
    FireOneInstantHitRound_caller --> ProcessLineOfSight
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> ProcessLineOfSight
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> ProcessLineOfSight
    DoDoomAiming_caller["DoDoomAiming"]
    DoDoomAiming_caller --> ProcessLineOfSight
    LOSBlockedBetweenPeds_caller["LOSBlockedBetweenPeds"]
    LOSBlockedBetweenPeds_caller --> ProcessLineOfSight
    IsVehicleStealable_caller["IsVehicleStealable"]
    IsVehicleStealable_caller --> ProcessLineOfSight
    TakePhotograph_caller["TakePhotograph"]
    TakePhotograph_caller --> ProcessLineOfSight
    Render_caller["Render"]
    Render_caller --> ProcessLineOfSight
    ProcessLineOfSight_callee["ProcessLineOfSight"]
    ProcessLineOfSight -->|"call"| ProcessLineOfSight_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TankControl` | `CAutomobile` | `0x776588` |
| `PlaceMarker` | `C3dMarkers` | `0x7e7a50` |
| `OurPedCanSeeThisEntity` | `CPed` | `0x69699c` |
| `CamControl` | `CCamera` | `0x5b4c48` |
| `ComputeRouteRoundEntityBoundingBox` | `CPedGeometryAnalyser` | `0x6a80dc` |
| `LaserScopeDot` | `CWeapon` | `0x806ebc` |
| `FireInstantHitFromCar2` | `CWeapon` | `0x807098` |
| `Process_DW_PlaneSpotterCam` | `CCam` | `0x5add24` |
| `Process_DW_PlaneCam3` | `CCam` | `0x5aecb4` |
| `ComputeBuildingHitPoints` | `CPedGeometryAnalyser` | `0x6aab3c` |
| `Process_FollowPedWithMouse` | `CCam` | `0x5a1894` |
| `SearchLightCone` | `CHeli` | `0x795e04` |
| `Process_DW_PlaneCam2` | `CCam` | `0x5ae7cc` |
| `ComputeClearTarget` | `CPedGeometryAnalyser` | `0x6aa608` |
| `FireInstantHit` | `CWeapon` | `0x801494` |
| `Process_Cam_TwoPlayer` | `CCam` | `0x5a8b18` |
| `ComputeCrapRoute` | `CTaskComplexWalkRoundBuildingAttempt` | `0x71eb58` |
| `Update` | `CBulletInfo` | `0x7fc638` |
| `Compute3rdPersonMouseTarget` | `CPlayerPed` | `0x6c6f1c` |
| `FireM16_1stPerson` | `CWeapon` | `0x802e54` |
| `AvoidTheGeometry` | `CCamera` | `0x5b391c` |
| `UpdateParameters` | `CAEWeatherAudioEntity` | `0x599c20` |
| `FlyAIHeliInCertainDirection` | `CCarCtrl` | `0x4bde78` |
| `Process_Cam_TwoPlayer_TestLOSs` | `CCam` | `0x5b4210` |
| `Process` | `CCamera` | `0x5bab78` |
| `Render` | `CWaterCannon` | `0x7efad8` |
| `Process_DW_PlaneCam1` | `CCam` | `0x5ae2d0` |
| `IsTimeToExitThisDWCineyCamMode` | `CCam` | `0x5c0b74` |
| `Process_DW_BirdyCam` | `CCam` | `0x5ad3cc` |
| `FindHeightForVerticalAngle` | `—` | `0x4bd1a4` |
| `FlyAIHeliToTarget_FixedOrientation` | `CCarCtrl` | `0x4be71c` |
| `Process_WheelCam` | `CCam` | `0x5a73e0` |
| `WillBulletHitSomething` | `CPad` | `0x5de4e0` |
| `GenerateRoadBlocks` | `CRoadBlocks` | `0x4ed464` |
| `IsClearToDriveAway` | `CCarEnterExit` | `0x718fe0` |
| `ProcessLineOfSight` | `CWeapon` | `0x804988` |
| `Process_DW_HeliChaseCam` | `CCam` | `0x5ac06c` |
| `Process_DW_CamManCam` | `CCam` | `0x5acc74` |
| `Update` | `WaterCreature_c` | `0x7b74e8` |
| `FireOneInstantHitRound` | `—` | `0x807c9c` |
| `ProcessAI` | `CAutomobile` | `0x778274` |
| `ProcessControl` | `CCopPed` | `0x694464` |
| `DoDoomAiming` | `CWeapon` | `0x805290` |
| `LOSBlockedBetweenPeds` | `—` | `0x6c45d4` |
| `IsVehicleStealable` | `CCarEnterExit` | `0x718e04` |
| `TakePhotograph` | `CWeapon` | `0x803d80` |
| `Render` | `CCoronas` | `0x7c5cd4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessLineOfSight` | `CWorld` | `0x608c7c` | `0x324b4c` | No | No |  |

## Reference Graph

**Incoming:** 68 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4be024` | CCarCtrl::FlyAIHeliInCertainDirection | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be0e4` | CCarCtrl::FlyAIHeliInCertainDirection | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be188` | CCarCtrl::FlyAIHeliInCertainDirection | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be1c0` | CCarCtrl::FlyAIHeliInCertainDirection | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be288` | CCarCtrl::FlyAIHeliInCertainDirection | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be2c8` | CCarCtrl::FlyAIHeliInCertainDirection | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be864` | CCarCtrl::FlyAIHeliToTarget_FixedOrientation | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd2b4` | FindHeightForVerticalAngle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed7a4` | CRoadBlocks::GenerateRoadBlocks | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59a0d4` | CAEWeatherAudioEntity::UpdateParameters | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59a1f4` | CAEWeatherAudioEntity::UpdateParameters | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1d7c` | CCam::Process_FollowPedWithMouse | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1e0c` | CCam::Process_FollowPedWithMouse | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7c28` | CCam::Process_WheelCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3a78` | CCamera::AvoidTheGeometry | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3adc` | CCamera::AvoidTheGeometry | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a920c` | CCam::Process_Cam_TwoPlayer | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b428c` | CCam::Process_Cam_TwoPlayer_TestLOSs | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b42dc` | CCam::Process_Cam_TwoPlayer_TestLOSs | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac550` | CCam::Process_DW_HeliChaseCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aca40` | CCam::Process_DW_HeliChaseCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad338` | CCam::Process_DW_CamManCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5adcbc` | CCam::Process_DW_BirdyCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5adf18` | CCam::Process_DW_PlaneSpotterCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ae168` | CCam::Process_DW_PlaneSpotterCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ae480` | CCam::Process_DW_PlaneCam1 | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ae6bc` | CCam::Process_DW_PlaneCam1 | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ae94c` | CCam::Process_DW_PlaneCam2 | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aeb70` | CCam::Process_DW_PlaneCam2 | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aee28` | CCam::Process_DW_PlaneCam3 | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aeef4` | CCam::Process_DW_PlaneCam3 | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b7b9c` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb1dc` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0c60` | CCam::IsTimeToExitThisDWCineyCamMode | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de584` | CPad::WillBulletHitSomething | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6945b0` | CCopPed::ProcessControl | CCopPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x696ad4` | CPed::OurPedCanSeeThisEntity | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a8cb0` | CPedGeometryAnalyser::ComputeRouteRoundEntityBoundingBox | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a8ce8` | CPedGeometryAnalyser::ComputeRouteRoundEntityBoundingBox | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a8ef4` | CPedGeometryAnalyser::ComputeRouteRoundEntityBoundingBox | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a8f2c` | CPedGeometryAnalyser::ComputeRouteRoundEntityBoundingBox | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aa968` | CPedGeometryAnalyser::ComputeClearTarget | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aab74` | CPedGeometryAnalyser::ComputeBuildingHitPoints | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c46e8` | LOSBlockedBetweenPeds | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7090` | CPlayerPed::Compute3rdPersonMouseTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x718fa4` | CCarEnterExit::IsVehicleStealable | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71908c` | CCarEnterExit::IsClearToDriveAway | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71ec74` | CTaskComplexWalkRoundBuildingAttempt::ComputeCrapRoute | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776c4c` | CAutomobile::TankControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x778c40` | CAutomobile::ProcessAI | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x795ee0` | CHeli::SearchLightCone | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b789c` | WaterCreature_c::Update | WaterCreature_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c62b4` | CCoronas::Render | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e7d04` | C3dMarkers::PlaceMarker | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7eff40` | CWaterCannon::Render | CWaterCannon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fc7f8` | CBulletInfo::Update | CBulletInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8019d4` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x801ba4` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8021cc` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x802538` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80565c` | CWeapon::DoDoomAiming | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x802fac` | CWeapon::FireM16_1stPerson | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804070` | CWeapon::TakePhotograph | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804264` | CWeapon::TakePhotograph | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x807230` | CWeapon::FireInstantHitFromCar2 | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x806fa4` | CWeapon::LaserScopeDot | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x807d38` | FireOneInstantHitRound | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804a30` | CWeapon::ProcessLineOfSight | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CWorld::ProcessLineOfSight | CWorld | DATA | Yes | Yes |

## Class Context: `CWorld`

```mermaid
classDiagram
    class CWorld {
        undefined ?
        FindRoofZFor3DCoord()
        FindGroundZForCoord()
        FindPlayerSlotWithRemoteVehiclePointer()
        ShutDown()
        TestSphereAgainstWorld()
    }
    note "No inheritance relations found"
```

