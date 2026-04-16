# Function: `atan2f`

> **Qualified Name:** `<EXTERNAL>::atan2f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c930` |
| **Signature** | `float atan2f(float __y, float __x)` |
| **Return Type** | `float` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c930` .. `0x31c93f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c930
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: float atan2f(float __y, float __x)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: atan2f @ 0xe3e150 | <EXTERNAL>
 * TYPE: float | float
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float atan2f(float __y,float __x)

{
  float fVar1;
  
  fVar1 = atan2f(__y,__x);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c93c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0xe3e150, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 1 | `0x31c93c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |
| __y | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| __x | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __y | float | 1 |
| __x | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |
| __y | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c930 | — |
| stmt_0 | StmtNode | call | 0x31c93c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0xe3e150, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31c93c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c93c | (register, 0x5000, 4) = (ram, 0xe3e150, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0xe3e150, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 1 | 0x31c93c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c930\n0x31c93c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c930 | 0x31c93c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c930\n0x31c93f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c930 | 0x31c93f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __y | float |
| parameter | __x | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e150, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    atan2f["atan2f"]
    Render_caller["Render"]
    Render_caller --> atan2f
    ComputePedShotSide_caller["ComputePedShotSide"]
    ComputePedShotSide_caller --> atan2f
    PreRender_caller["PreRender"]
    PreRender_caller --> atan2f
    GetFrameOffset_caller["GetFrameOffset"]
    GetFrameOffset_caller --> atan2f
    GetLocalDirection_caller["GetLocalDirection"]
    GetLocalDirection_caller --> atan2f
    ScanToGrabSectorList_caller["ScanToGrabSectorList"]
    ScanToGrabSectorList_caller --> atan2f
    GetCameraStickModifier_caller["GetCameraStickModifier"]
    GetCameraStickModifier_caller --> atan2f
    Update_caller["Update"]
    Update_caller --> atan2f
    Construct_caller["Construct"]
    Construct_caller --> atan2f
    ReverbUpdate_caller["ReverbUpdate"]
    ReverbUpdate_caller --> atan2f
    AimGun_caller["AimGun"]
    AimGun_caller --> atan2f
    Update_caller["Update"]
    Update_caller --> atan2f
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> atan2f
    SetTowLink_caller["SetTowLink"]
    SetTowLink_caller --> atan2f
    PreRender_caller["PreRender"]
    PreRender_caller --> atan2f
    CalculateCachedSinCos_caller["CalculateCachedSinCos"]
    CalculateCachedSinCos_caller --> atan2f
    SetPedPositionInCar_caller["SetPedPositionInCar"]
    SetPedPositionInCar_caller --> atan2f
    UpdateSkip_caller["UpdateSkip"]
    UpdateSkip_caller --> atan2f
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> atan2f
    HydraulicControl_caller["HydraulicControl"]
    HydraulicControl_caller --> atan2f
    TestForClimb_caller["TestForClimb"]
    TestForClimb_caller --> atan2f
    CalculateSearchPositionAndRanges_caller["CalculateSearchPositionAndRanges"]
    CalculateSearchPositionAndRanges_caller --> atan2f
    Process_1rstPersonPedOnPC_caller["Process_1rstPersonPedOnPC"]
    Process_1rstPersonPedOnPC_caller --> atan2f
    FireTruckControl_caller["FireTruckControl"]
    FireTruckControl_caller --> atan2f
    TankControl_caller["TankControl"]
    TankControl_caller --> atan2f
    GetCameraStickModifier_caller["GetCameraStickModifier"]
    GetCameraStickModifier_caller --> atan2f
    _CPlaceable_caller["~CPlaceable"]
    _CPlaceable_caller --> atan2f
    CreateEffects_caller["CreateEffects"]
    CreateEffects_caller --> atan2f
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> atan2f
    CalcSourceParams_caller["CalcSourceParams"]
    CalcSourceParams_caller --> atan2f
    FindTargetOnGround_caller["FindTargetOnGround"]
    FindTargetOnGround_caller --> atan2f
    PlayerTarget_caller["PlayerTarget"]
    PlayerTarget_caller --> atan2f
    PlayerControlDucked_caller["PlayerControlDucked"]
    PlayerControlDucked_caller --> atan2f
    CalculateDerivedValues_caller["CalculateDerivedValues"]
    CalculateDerivedValues_caller --> atan2f
    CreateNumberOfBirds_caller["CreateNumberOfBirds"]
    CreateNumberOfBirds_caller --> atan2f
    ProcessCommands800To899_caller["ProcessCommands800To899"]
    ProcessCommands800To899_caller --> atan2f
    FUN_005ec008_caller["FUN_005ec008"]
    FUN_005ec008_caller --> atan2f
    Update_caller["Update"]
    Update_caller --> atan2f
    ResetStuffUponResurrection_caller["ResetStuffUponResurrection"]
    ResetStuffUponResurrection_caller --> atan2f
    ProcessPlayerWeapon_caller["ProcessPlayerWeapon"]
    ProcessPlayerWeapon_caller --> atan2f
    PositionPedOutOfCollision_caller["PositionPedOutOfCollision"]
    PositionPedOutOfCollision_caller --> atan2f
    Render_caller["Render"]
    Render_caller --> atan2f
    Process_FollowPed_SA_caller["Process_FollowPed_SA"]
    Process_FollowPed_SA_caller --> atan2f
    GetCarPitch_caller["GetCarPitch"]
    GetCarPitch_caller --> atan2f
    CalcMoveCommand_caller["CalcMoveCommand"]
    CalcMoveCommand_caller --> atan2f
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> atan2f
    ConstructReflectionList_caller["ConstructReflectionList"]
    ConstructReflectionList_caller --> atan2f
    FlyAIPlaneInCertainDirection_caller["FlyAIPlaneInCertainDirection"]
    FlyAIPlaneInCertainDirection_caller --> atan2f
    IsPlayerToQuitCarEnter_caller["IsPlayerToQuitCarEnter"]
    IsPlayerToQuitCarEnter_caller --> atan2f
    StartTransition_caller["StartTransition"]
    StartTransition_caller --> atan2f
    AllocateStaticMatrix_caller["AllocateStaticMatrix"]
    AllocateStaticMatrix_caller --> atan2f
    ScanBigBuildingList_caller["ScanBigBuildingList"]
    ScanBigBuildingList_caller --> atan2f
    ProcessFlyingCarStuff_caller["ProcessFlyingCarStuff"]
    ProcessFlyingCarStuff_caller --> atan2f
    ScanSectorList_caller["ScanSectorList"]
    ScanSectorList_caller --> atan2f
    ScanForCollisionEvents_caller["ScanForCollisionEvents"]
    ScanForCollisionEvents_caller --> atan2f
    FindDirFromVector_caller["FindDirFromVector"]
    FindDirFromVector_caller --> atan2f
    Init_caller["Init"]
    Init_caller --> atan2f
    RtQuatSetupSlerpArgandCache_caller["RtQuatSetupSlerpArgandCache"]
    RtQuatSetupSlerpArgandCache_caller --> atan2f
    GetCarRoll_caller["GetCarRoll"]
    GetCarRoll_caller --> atan2f
    PitchForSlope_caller["PitchForSlope"]
    PitchForSlope_caller --> atan2f
    FindSprayableBuilding_caller["FindSprayableBuilding"]
    FindSprayableBuilding_caller --> atan2f
    FUN_005a700c_caller["FUN_005a700c"]
    FUN_005a700c_caller --> atan2f
    DrawRadar_caller["DrawRadar"]
    DrawRadar_caller --> atan2f
    ProcessControlInput_caller["ProcessControlInput"]
    ProcessControlInput_caller --> atan2f
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> atan2f
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> atan2f
    Update_caller["Update"]
    Update_caller --> atan2f
    atan2f_callee["atan2f"]
    atan2f -->|"call"| atan2f_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CWeaponEffects` | `0x808df0` |
| `ComputePedShotSide` | `CPedGeometryAnalyser` | `0x6a6f1c` |
| `PreRender` | `CAutomobile` | `0x77a600` |
| `GetFrameOffset` | `CBmx` | `0x78c200` |
| `GetLocalDirection` | `CPed` | `0x69a714` |
| `ScanToGrabSectorList` | `CTaskSimpleClimb` | `0x74a290` |
| `GetCameraStickModifier` | `CTaskSimpleClimb` | `0x748f54` |
| `Update` | `CWidgetRegionRhythmSelect` | `0x482c50` |
| `Construct` | `CPedSaveStructure` | `0x676758` |
| `ReverbUpdate` | `—` | `0x4043b4` |
| `AimGun` | `CTaskSimpleGangDriveBy` | `0x6e9674` |
| `Update` | `CWidgetButtonHydraulics` | `0x4749d0` |
| `ProcessPed` | `CTaskSimpleThrowControl` | `0x6e1658` |
| `SetTowLink` | `CTrailer` | `0x79f6bc` |
| `PreRender` | `CQuadBike` | `0x79e3a0` |
| `CalculateCachedSinCos` | `CRadar` | `0x6237ec` |
| `SetPedPositionInCar` | `CPed` | `0x69dfd8` |
| `UpdateSkip` | `CGameLogic` | `0x4ce948` |
| `ProcessPed` | `CTaskSimpleFight` | `0x6d9ebc` |
| `HydraulicControl` | `CAutomobile` | `0x76f384` |
| `TestForClimb` | `CTaskSimpleClimb` | `0x745c20` |
| `CalculateSearchPositionAndRanges` | `CTaskComplexDestroyCarMelee` | `0x6ea5c4` |
| `Process_1rstPersonPedOnPC` | `CCam` | `0x5aa960` |
| `FireTruckControl` | `CAutomobile` | `0x7f05a8` |
| `TankControl` | `CAutomobile` | `0x776588` |
| `GetCameraStickModifier` | `CTaskComplexEnterCar` | `0x6fd968` |
| `~CPlaceable` | `CPlaceable` | `0x5ebd70` |
| `CreateEffects` | `CEntity` | `0x5caaf0` |
| `ControlSubTask` | `CTaskGangHassleVehicle` | `0x72c67c` |
| `CalcSourceParams` | `—` | `0x40e584` |
| `FindTargetOnGround` | `CTaskSimpleFight` | `0x6dc954` |
| `PlayerTarget` | `CTaskSimpleGangDriveBy` | `0x6e8a60` |
| `PlayerControlDucked` | `CTaskSimplePlayerOnFoot` | `0x755570` |
| `CalculateDerivedValues` | `CCamera` | `0x5bc93c` |
| `CreateNumberOfBirds` | `CBirds` | `0x7c1844` |
| `ProcessCommands800To899` | `CRunningScript` | `0x511f20` |
| `FUN_005ec008` | `—` | `0x5ec008` |
| `Update` | `CWidgetThumbCircle` | `0x488d24` |
| `ResetStuffUponResurrection` | `CGameLogic` | `0x4ccfbc` |
| `ProcessPlayerWeapon` | `CTaskSimplePlayerOnFoot` | `0x75329c` |
| `PositionPedOutOfCollision` | `CTaskSimpleCarSetPedOut` | `0x7126bc` |
| `Render` | `CClouds` | `0x7c2af8` |
| `Process_FollowPed_SA` | `CCam` | `0x5a22b8` |
| `GetCarPitch` | `CAutomobile` | `0x780cbc` |
| `CalcMoveCommand` | `CTaskSimpleFightingControl` | `0x6dd5b4` |
| `CreateNextSubTask` | `CTaskComplexDestroyCarMelee` | `0x6ea87c` |
| `ConstructReflectionList` | `CRenderer` | `0x5f4220` |
| `FlyAIPlaneInCertainDirection` | `CCarCtrl` | `0x4bd3f8` |
| `IsPlayerToQuitCarEnter` | `CCarEnterExit` | `0x7191f8` |
| `StartTransition` | `CCamera` | `0x5b8d0c` |
| `AllocateStaticMatrix` | `CPlaceable` | `0x5ec354` |
| `ScanBigBuildingList` | `CRenderer` | `0x5f6248` |
| `ProcessFlyingCarStuff` | `CPlane` | `0x799f40` |
| `ScanSectorList` | `CRenderer` | `0x5f5e50` |
| `ScanForCollisionEvents` | `CCollisionEventScanner` | `0x6bb1f4` |
| `FindDirFromVector` | `CCover` | `0x6d603c` |
| `Init` | `WaterCreature_c` | `0x7b70e0` |
| `RtQuatSetupSlerpArgandCache` | `—` | `0x3b786c` |
| `GetCarRoll` | `CAutomobile` | `0x780c68` |
| `PitchForSlope` | `CPedIK` | `0x6b4c1c` |
| `FindSprayableBuilding` | `CPlayerPed` | `0x6c470c` |
| `FUN_005a700c` | `—` | `0x5a700c` |
| `DrawRadar` | `CHud` | `0x61cff0` |
| `ProcessControlInput` | `CTaskSimpleJetPack` | `0x74af7c` |
| `ProcessPed` | `CTaskUtilityLineUpPedWithCar` | `0x719b64` |
| `ProcessPed` | `CTaskSimpleStealthKill` | `0x6ecd50` |
| `Update` | `WaterCreature_c` | `0x7b74e8` |
| `StoreRealTimeShadow` | `CShadows` | `0x7de7e0` |
| `DrawRadarMap` | `CRadar` | `0x6239c8` |
| `SetTowLink` | `CAutomobile` | `0x77f474` |
| `Process_FollowCar_SA` | `CCam` | `0x59fd38` |
| `Process_Cam_TwoPlayer_InCarAndShooting` | `CCam` | `0x5a9330` |
| `ProcessPed` | `CTaskSimpleBeHit` | `0x6e2930` |
| `DrawEntityBlip` | `CRadar` | `0x6252c0` |
| `Update` | `FxManager_c` | `0x53df04` |
| `Update` | `CPickup` | `0x4e4ab4` |
| `ConvertToEulerAngles` | `CMatrix` | `0x636c7c` |
| `AddProjectile` | `CProjectileInfo` | `0x7fe51c` |
| `GetCameraTargetPos` | `CTaskSimpleClimb` | `0x748d44` |
| `Update` | `CWidgetRegionMove` | `0x481f08` |
| `FindNodeCoorsForScript` | `CPathFind` | `0x4dfc10` |
| `GetNearestCarDoor` | `CCarEnterExit` | `0x7181ec` |
| `SetEnterCarVehicleType` | `CWidgetButtonEnterCar` | `0x4757d8` |
| `Update` | `CGameLogic` | `0x4cd630` |
| `Process_AimWeapon` | `CCam` | `0x5a5b04` |
| `ProcessControl` | `CObject` | `0x63c790` |
| `RwMatrixQueryRotate` | `—` | `0x37ef00` |
| `CreateFirstSubTask` | `CTaskComplexDestroyCarMelee` | `0x6ea460` |
| `ProcessControlAI` | `CTaskSimpleSwim` | `0x756620` |
| `ProcessControl` | `CPlayerPed` | `0x6c2088` |
| `ProcessEntityCollision` | `CPed` | `0x6996dc` |
| `SetTransmissionRotation` | `CVehicle` | `0x7ac42c` |
| `FindNodeOrientationForCarPlacement` | `CPathFind` | `0x4dedd4` |
| `Get` | `CQuaternion` | `0x6389e8` |
| `Process_M16_1stPerson` | `CCam` | `0x5a3ea8` |
| `ProcessCommands1800To1899` | `CRunningScript` | `0x4f9f0c` |
| `CreateFirstSubTask` | `CTaskComplexGoPickUpEntity` | `0x760028` |
| `ProcessControl` | `CTrain` | `0x7a0a20` |
| `ProcessAI` | `CTrailer` | `0x79ec18` |
| `EchoUpdate` | `—` | `0x4034f8` |
| `SetIsStatic` | `CObject` | `0x63e8a8` |
| `PositionPedOutOfCollision` | `CPed` | `0x695ca4` |
| `LookForTarget` | `CTaskSimpleGangDriveBy` | `0x6e8c70` |
| `PlayerControlZelda` | `CTaskSimplePlayerOnFoot` | `0x75596c` |
| `PositionAttachedPed` | `CPed` | `0x69e844` |
| `ControlSubTask` | `CTaskComplexDestroyCarMelee` | `0x6eac1c` |
| `CreateWaitingCoppers` | `CPopulation` | `0x6cfb14` |
| `PreRender` | `CBmx` | `0x78c254` |
| `Update` | `CBirds` | `0x7c13f0` |
| `FindPlayerHeading` | `—` | `0x5f06c0` |
| `SetPedSafePosition` | `CEventKnockOffBike` | `0x549058` |
| `ProcessPed` | `CTaskSimpleClimb` | `0x747e84` |
| `ProcessPed` | `CTaskSimpleGunControl` | `0x6e0474` |
| `ProcessPed` | `CTaskSimpleChoking` | `0x6e2248` |
| `FlyingControl` | `CVehicle` | `0x7a96c4` |
| `ApplySpeed` | `CPhysical` | `0x5e1300` |
| `Process_FollowPedWithMouse` | `CCam` | `0x5a1894` |
| `RemoveMatrix` | `CPlaceable` | `0x5ebe28` |
| `ProcessPed` | `CTaskSimpleUseGun` | `0x6dde2c` |
| `Process_Cam_TwoPlayer` | `CCam` | `0x5a8b18` |
| `ScanToGrab` | `CTaskSimpleClimb` | `0x749244` |
| `SetupVehicleVariables` | `CVisibilityPlugins` | `0x7f9db0` |
| `ConstructRenderList` | `CRenderer` | `0x5f4a48` |
| `ChooseAttackPlayer` | `CTaskSimpleFight` | `0x6dae0c` |
| `FindCoverPointsForThisBuilding` | `CCover` | `0x6d5f04` |
| `ProcessPed` | `CTaskSimpleCarJumpOut` | `0x711e38` |
| `ControlSubTask` | `CTaskComplexGoPickUpEntity` | `0x760670` |
| `RotCamIfInFrontCar` | `CCam` | `0x5b42f8` |
| `Fire` | `CWeapon` | `0x800c64` |
| `ProcessControl` | `CBoat` | `0x78dce8` |
| `RpUVAnimParamKeyFrameDataInitFromMatrix` | `—` | `0x35e7b0` |
| `FireAreaEffect` | `CWeapon` | `0x803a2c` |
| `CalcFrustumInfo` | `FxManager_c` | `0x53ddd8` |
| `CreateNextSubTask` | `CTaskComplexGoPickUpEntity` | `0x76039c` |
| `PositionAttachedEntity` | `CPhysical` | `0x5ea028` |
| `RtQuatQueryRotate` | `—` | `0x3b6d20` |
| `QuatToEuler` | `BoneNode_c` | `0x6d1b6c` |
| `SetMatrix` | `CPlaceable` | `0x5ebf5c` |
| `PointGunInDirection` | `CPedIK` | `0x6b46d4` |
| `Process_SpecialFixedForSyphon` | `CCam` | `0x5a7edc` |
| `PlayerControlZeldaWeapon` | `CTaskSimplePlayerOnFoot` | `0x7552e4` |
| `ProcessControlInput` | `CTaskSimpleSwim` | `0x7569c4` |
| `RotateTorsoForArm` | `CPedIK` | `0x6b4ac0` |
| `ProcessCommands300To399` | `CRunningScript` | `0x50d7c0` |
| `UpdateWheelMatrix` | `CAutomobile` | `0x779e00` |
| `FindNodePairClosestToCoors` | `CPathFind` | `0x4deab0` |
| `ProcessPed` | `CTaskSimpleHoldEntity` | `0x75ee4c` |
| `ProcessPed` | `CTaskSimpleCarSetPedSlowDraggedOut` | `0x71392c` |
| `~CPlaceable` | `CPlaceable` | `0x5ebeac` |
| `ProcessAllSearchLights` | `CTheScripts` | `0x525b80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `atan2f` | `<EXTERNAL>` | `0xe3e150` | `0x31c93c` | No | Yes | atan2f |

## Reference Graph

**Incoming:** 239 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x475a94` | CWidgetButtonEnterCar::SetEnterCarVehicleType | CWidgetButtonEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7138` | FUN_005a700c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a718c` | FUN_005a700c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ec05c` | FUN_005ec008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x636d78` | CMatrix::ConvertToEulerAngles | CMatrix | UNCONDITIONAL_CALL | Yes | Yes |
| `0x636d8c` | CMatrix::ConvertToEulerAngles | CMatrix | UNCONDITIONAL_CALL | Yes | Yes |
| `0x636dc8` | CMatrix::ConvertToEulerAngles | CMatrix | UNCONDITIONAL_CALL | Yes | Yes |
| `0x636de8` | CMatrix::ConvertToEulerAngles | CMatrix | UNCONDITIONAL_CALL | Yes | Yes |
| `0x636e08` | CMatrix::ConvertToEulerAngles | CMatrix | UNCONDITIONAL_CALL | Yes | Yes |
| `0x636e2c` | CMatrix::ConvertToEulerAngles | CMatrix | UNCONDITIONAL_CALL | Yes | Yes |
| `0x636e60` | CMatrix::ConvertToEulerAngles | CMatrix | UNCONDITIONAL_CALL | Yes | Yes |
| `0x636e78` | CMatrix::ConvertToEulerAngles | CMatrix | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35e808` | RpUVAnimParamKeyFrameDataInitFromMatrix | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37efc8` | RwMatrixQueryRotate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b6d80` | RtQuatQueryRotate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b78dc` | RtQuatSetupSlerpArgandCache | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b7928` | RtQuatSetupSlerpArgandCache | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4035f8` | EchoUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x403624` | EchoUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4049c8` | ReverbUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x404a1c` | ReverbUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40f2e8` | CalcSourceParams | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40f5c0` | CalcSourceParams | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474b9c` | CWidgetButtonHydraulics::Update | CWidgetButtonHydraulics | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4820bc` | CWidgetRegionMove::Update | CWidgetRegionMove | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483258` | CWidgetRegionRhythmSelect::Update | CWidgetRegionRhythmSelect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x488ec0` | CWidgetThumbCircle::Update | CWidgetThumbCircle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd8cc` | CCarCtrl::FlyAIPlaneInCertainDirection | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd088` | CGameLogic::ResetStuffUponResurrection | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cdf5c` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce1fc` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce4cc` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ded7c` | CPathFind::FindNodePairClosestToCoors | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4def48` | CPathFind::FindNodeOrientationForCarPlacement | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dfcdc` | CPathFind::FindNodeCoorsForScript | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525e2c` | CTheScripts::ProcessAllSearchLights | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525e44` | CTheScripts::ProcessAllSearchLights | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53de20` | FxManager_c::CalcFrustumInfo | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53df54` | FxManager_c::Update | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5490c0` | CEventKnockOffBike::SetPedSafePosition | CEventKnockOffBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0374` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0504` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a056c` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a07ec` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0804` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0908` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0928` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a096c` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a09c0` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1880` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1a88` | CCam::Process_FollowPedWithMouse | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a21ec` | CCam::Process_FollowPedWithMouse | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a2644` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a29e4` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a2a28` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a49b0` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4b3c` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4d80` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4de8` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5440` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a65e0` | CCam::Process_AimWeapon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a65f8` | CCam::Process_AimWeapon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a80b4` | CCam::Process_SpecialFixedForSyphon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a8e48` | CCam::Process_Cam_TwoPlayer | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a93b8` | CCam::Process_Cam_TwoPlayer_InCarAndShooting | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a9930` | CCam::Process_Cam_TwoPlayer_InCarAndShooting | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a9990` | CCam::Process_Cam_TwoPlayer_InCarAndShooting | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a9c50` | CCam::Process_Cam_TwoPlayer_InCarAndShooting | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a9c68` | CCam::Process_Cam_TwoPlayer_InCarAndShooting | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b439c` | CCam::RotCamIfInFrontCar | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aaff8` | CCam::Process_1rstPersonPedOnPC | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bc9cc` | CCamera::CalculateDerivedValues | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e1378` | CPhysical::ApplySpeed | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e1808` | CPhysical::ApplySpeed | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ea800` | CPhysical::PositionAttachedEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ea818` | CPhysical::PositionAttachedEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ebdac` | CPlaceable::~CPlaceable | CPlaceable | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ebe50` | CPlaceable::RemoveMatrix | CPlaceable | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ebee8` | CPlaceable::~CPlaceable | CPlaceable | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ebfa8` | CPlaceable::SetMatrix | CPlaceable | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ec428` | CPlaceable::AllocateStaticMatrix | CPlaceable | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f431c` | CRenderer::ConstructReflectionList | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f4c58` | CRenderer::ConstructRenderList | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5ed8` | CRenderer::ScanSectorList | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f62f4` | CRenderer::ScanBigBuildingList | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d12c` | CHud::DrawRadar | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623c78` | CRadar::DrawRadarMap | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623850` | CRadar::CalculateCachedSinCos | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623958` | CRadar::CalculateCachedSinCos | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x625d44` | CRadar::DrawEntityBlip | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x638a74` | CQuaternion::Get | CQuaternion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x638ab4` | CQuaternion::Get | CQuaternion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x638ae0` | CQuaternion::Get | CQuaternion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63cc24` | CObject::ProcessControl | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e8f8` | CObject::SetIsStatic | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6767a0` | CPedSaveStructure::Construct | CPedSaveStructure | UNCONDITIONAL_CALL | Yes | Yes |
| `0x696698` | CPed::PositionPedOutOfCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6997d0` | CPed::ProcessEntityCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6997f8` | CPed::ProcessEntityCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69a174` | CPed::ProcessEntityCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69a72c` | CPed::GetLocalDirection | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69e278` | CPed::SetPedPositionInCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69e298` | CPed::SetPedPositionInCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69e2b0` | CPed::SetPedPositionInCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69e954` | CPed::PositionAttachedPed | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6f54` | CPedGeometryAnalyser::ComputePedShotSide | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4914` | CPedIK::PointGunInDirection | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4b00` | CPedIK::RotateTorsoForArm | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b52c0` | CPedIK::PitchForSlope | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b5348` | CPedIK::PitchForSlope | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c29bc` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c489c` | CPlayerPed::FindSprayableBuilding | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c48b0` | CPlayerPed::FindSprayableBuilding | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cff68` | CPopulation::CreateWaitingCoppers | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d1bc4` | BoneNode_c::QuatToEuler | BoneNode_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d1c38` | BoneNode_c::QuatToEuler | BoneNode_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d1c48` | BoneNode_c::QuatToEuler | BoneNode_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d1c88` | BoneNode_c::QuatToEuler | BoneNode_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d5fac` | CCover::FindCoverPointsForThisBuilding | CCover | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d6048` | CCover::FindDirFromVector | CCover | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da630` | CTaskSimpleFight::ProcessPed | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6daf60` | CTaskSimpleFight::ChooseAttackPlayer | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dccf8` | CTaskSimpleFight::FindTargetOnGround | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dd62c` | CTaskSimpleFightingControl::CalcMoveCommand | CTaskSimpleFightingControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6de324` | CTaskSimpleUseGun::ProcessPed | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6de9a8` | CTaskSimpleUseGun::ProcessPed | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e0ac8` | CTaskSimpleGunControl::ProcessPed | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e1828` | CTaskSimpleThrowControl::ProcessPed | CTaskSimpleThrowControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e22f8` | CTaskSimpleChoking::ProcessPed | CTaskSimpleChoking | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e2a4c` | CTaskSimpleBeHit::ProcessPed | CTaskSimpleBeHit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e8af4` | CTaskSimpleGangDriveBy::PlayerTarget | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e8b10` | CTaskSimpleGangDriveBy::PlayerTarget | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e8d1c` | CTaskSimpleGangDriveBy::LookForTarget | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e8d38` | CTaskSimpleGangDriveBy::LookForTarget | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e98d0` | CTaskSimpleGangDriveBy::AimGun | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e98fc` | CTaskSimpleGangDriveBy::AimGun | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ea518` | CTaskComplexDestroyCarMelee::CreateFirstSubTask | CTaskComplexDestroyCarMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ea650` | CTaskComplexDestroyCarMelee::CalculateSearchPositionAndRanges | CTaskComplexDestroyCarMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ea974` | CTaskComplexDestroyCarMelee::CreateNextSubTask | CTaskComplexDestroyCarMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eaa70` | CTaskComplexDestroyCarMelee::CreateNextSubTask | CTaskComplexDestroyCarMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ead24` | CTaskComplexDestroyCarMelee::ControlSubTask | CTaskComplexDestroyCarMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eaebc` | CTaskComplexDestroyCarMelee::ControlSubTask | CTaskComplexDestroyCarMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ece84` | CTaskSimpleStealthKill::ProcessPed | CTaskSimpleStealthKill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fdb38` | CTaskComplexEnterCar::GetCameraStickModifier | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fdc30` | CTaskComplexEnterCar::GetCameraStickModifier | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x712700` | CTaskSimpleCarSetPedOut::PositionPedOutOfCollision | CTaskSimpleCarSetPedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x712030` | CTaskSimpleCarJumpOut::ProcessPed | CTaskSimpleCarJumpOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x713ba8` | CTaskSimpleCarSetPedSlowDraggedOut::ProcessPed | CTaskSimpleCarSetPedSlowDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7182f0` | CCarEnterExit::GetNearestCarDoor | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x718304` | CCarEnterExit::GetNearestCarDoor | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7192d0` | CCarEnterExit::IsPlayerToQuitCarEnter | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x719be4` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x719c00` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x719c20` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72cc70` | CTaskGangHassleVehicle::ControlSubTask | CTaskGangHassleVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72cdcc` | CTaskGangHassleVehicle::ControlSubTask | CTaskGangHassleVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745ce0` | CTaskSimpleClimb::TestForClimb | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74946c` | CTaskSimpleClimb::ScanToGrab | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74a5f8` | CTaskSimpleClimb::ScanToGrabSectorList | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74a754` | CTaskSimpleClimb::ScanToGrabSectorList | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748064` | CTaskSimpleClimb::ProcessPed | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749030` | CTaskSimpleClimb::GetCameraStickModifier | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749048` | CTaskSimpleClimb::GetCameraStickModifier | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b0a4` | CTaskSimpleJetPack::ProcessControlInput | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753c08` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7554f0` | CTaskSimplePlayerOnFoot::PlayerControlZeldaWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75593c` | CTaskSimplePlayerOnFoot::PlayerControlDucked | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755cf8` | CTaskSimplePlayerOnFoot::PlayerControlZelda | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x756758` | CTaskSimpleSwim::ProcessControlAI | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x756b94` | CTaskSimpleSwim::ProcessControlInput | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x756d4c` | CTaskSimpleSwim::ProcessControlInput | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75703c` | CTaskSimpleSwim::ProcessControlInput | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75f008` | CTaskSimpleHoldEntity::ProcessPed | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75f1d8` | CTaskSimpleHoldEntity::ProcessPed | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7600fc` | CTaskComplexGoPickUpEntity::CreateFirstSubTask | CTaskComplexGoPickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x760124` | CTaskComplexGoPickUpEntity::CreateFirstSubTask | CTaskComplexGoPickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x760190` | CTaskComplexGoPickUpEntity::CreateFirstSubTask | CTaskComplexGoPickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x760438` | CTaskComplexGoPickUpEntity::CreateNextSubTask | CTaskComplexGoPickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x760808` | CTaskComplexGoPickUpEntity::ControlSubTask | CTaskComplexGoPickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76fa20` | CAutomobile::HydraulicControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776774` | CAutomobile::TankControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77678c` | CAutomobile::TankControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77f598` | CAutomobile::SetTowLink | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x780c98` | CAutomobile::GetCarRoll | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c240` | CBmx::GetFrameOffset | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c9e8` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78e48c` | CBoat::ProcessControl | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79a07c` | CPlane::ProcessFlyingCarStuff | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e454` | CQuadBike::PreRender | CQuadBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e4c0` | CQuadBike::PreRender | CQuadBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79eca4` | CTrailer::ProcessAI | CTrailer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79ecbc` | CTrailer::ProcessAI | CTrailer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79f780` | CTrailer::SetTowLink | CTrailer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a0ad4` | CTrain::ProcessControl | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a1d70` | CTrain::ProcessControl | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a9b94` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ac49c` | CVehicle::SetTransmissionRotation | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ac4b0` | CVehicle::SetTransmissionRotation | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b7368` | WaterCreature_c::Init | WaterCreature_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b78dc` | WaterCreature_c::Update | WaterCreature_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c15d0` | CBirds::Update | CBirds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c180c` | CBirds::Update | CBirds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c1a90` | CBirds::CreateNumberOfBirds | CBirds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c3284` | CClouds::Render | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7de9b4` | CShadows::StoreRealTimeShadow | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7de9d8` | CShadows::StoreRealTimeShadow | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f0624` | CAutomobile::FireTruckControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f0638` | CAutomobile::FireTruckControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f06a0` | CAutomobile::FireTruckControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f06b8` | CAutomobile::FireTruckControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9e38` | CVisibilityPlugins::SetupVehicleVariables | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x800d50` | CWeapon::Fire | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x803c4c` | CWeapon::FireAreaEffect | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x809414` | CWeaponEffects::Render | CWeaponEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x809478` | CWeaponEffects::Render | CWeaponEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0728` | FindPlayerHeading | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x780ce4` | CAutomobile::GetCarPitch | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50e5f4` | CRunningScript::ProcessCommands300To399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cec4c` | CGameLogic::UpdateSkip | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748eec` | CTaskSimpleClimb::GetCameraTargetPos | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aae48` | CCam::Process_1rstPersonPedOnPC | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aae64` | CCam::Process_1rstPersonPedOnPC | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aae80` | CCam::Process_1rstPersonPedOnPC | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aae98` | CCam::Process_1rstPersonPedOnPC | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fb904` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb3b4` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bbac8` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bbae0` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b8ee0` | CCamera::StartTransition | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e5c78` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fe5ec` | CProjectileInfo::AddProjectile | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fe6d4` | CProjectileInfo::AddProjectile | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fe720` | CProjectileInfo::AddProjectile | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x513348` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cae80` | CEntity::CreateEffects | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5caf08` | CEntity::CreateEffects | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c028` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c040` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77a2d8` | CAutomobile::UpdateWheelMatrix | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | <EXTERNAL>::atan2f | <EXTERNAL> | DATA | Yes | Yes |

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

