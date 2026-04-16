# Function: `GetATanOfXY`

> **Qualified Name:** `CGeneral::GetATanOfXY`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e0f0` |
| **Signature** | `float GetATanOfXY(float X, float Y)` |
| **Return Type** | `float` |
| **Namespace** | `CGeneral` |
| **Class** | `CGeneral` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e0f0` .. `0x32e0ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e0f0
 * Qualified namespace: CGeneral
 * Class / struct (namespace): CGeneral
 * Signature: float GetATanOfXY(float X, float Y)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetATanOfXY @ 0x5d6eb0 | CGeneral
 * TYPE: float | float
 */

float CGeneral::GetATanOfXY(float X,float Y)

{
  float fVar1;
  
  fVar1 = GetATanOfXY(X,Y);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e0fc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x5d6eb0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 1 | `0x32e0fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| X | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| Y | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| X | float | 1 |
| Y | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| X | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e0f0 | — |
| stmt_0 | StmtNode | call | 0x32e0fc | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x5d6eb0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32e0fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e0fc | (register, 0x5000, 4) = (ram, 0x5d6eb0, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x5d6eb0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 1 | 0x32e0fc | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e0f0\n0x32e0fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e0f0 | 0x32e0fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e0f0\n0x32e0ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e0f0 | 0x32e0ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | X | float |
| parameter | Y | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d6eb0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetATanOfXY["GetATanOfXY"]
    PlaceOnRoadProperly_caller["PlaceOnRoadProperly"]
    PlaceOnRoadProperly_caller --> GetATanOfXY
    SteerPlayerWhilstCruising_caller["SteerPlayerWhilstCruising"]
    SteerPlayerWhilstCruising_caller --> GetATanOfXY
    SteerAIPlaneTowardsTargetCoors_caller["SteerAIPlaneTowardsTargetCoors"]
    SteerAIPlaneTowardsTargetCoors_caller --> GetATanOfXY
    SteerAIHeliToKeepEntityInView_caller["SteerAIHeliToKeepEntityInView"]
    SteerAIHeliToKeepEntityInView_caller --> GetATanOfXY
    SteerAIHeliToFollowEntity_caller["SteerAIHeliToFollowEntity"]
    SteerAIHeliToFollowEntity_caller --> GetATanOfXY
    SteerAICarWithPhysicsFollowPath_caller["SteerAICarWithPhysicsFollowPath"]
    SteerAICarWithPhysicsFollowPath_caller --> GetATanOfXY
    DealWithBend_Racing_caller["DealWithBend_Racing"]
    DealWithBend_Racing_caller --> GetATanOfXY
    SteerAIBoatWithPhysicsHeadingForTarget_caller["SteerAIBoatWithPhysicsHeadingForTarget"]
    SteerAIBoatWithPhysicsHeadingForTarget_caller --> GetATanOfXY
    VectorToAnglesRotXRotZ_caller["VectorToAnglesRotXRotZ"]
    VectorToAnglesRotXRotZ_caller --> GetATanOfXY
    SteerAICarWithPhysicsHeadingForTarget_caller["SteerAICarWithPhysicsHeadingForTarget"]
    SteerAICarWithPhysicsHeadingForTarget_caller --> GetATanOfXY
    SetCameraDirectlyInFrontForFollowPed_CamOnAString_caller["SetCameraDirectlyInFrontForFollowPed_CamOnAString"]
    SetCameraDirectlyInFrontForFollowPed_CamOnAString_caller --> GetATanOfXY
    EvaluateCarPosition_caller["EvaluateCarPosition"]
    EvaluateCarPosition_caller --> GetATanOfXY
    TellPlaneToGoToCoors_caller["TellPlaneToGoToCoors"]
    TellPlaneToGoToCoors_caller --> GetATanOfXY
    FlyAIHeliInCertainDirection_caller["FlyAIHeliInCertainDirection"]
    FlyAIHeliInCertainDirection_caller --> GetATanOfXY
    FindTrafficLightType_caller["FindTrafficLightType"]
    FindTrafficLightType_caller --> GetATanOfXY
    Process_caller["Process"]
    Process_caller --> GetATanOfXY
    EvaluateNeighbouringTarget_caller["EvaluateNeighbouringTarget"]
    EvaluateNeighbouringTarget_caller --> GetATanOfXY
    ProcessSamSiteBehaviour_caller["ProcessSamSiteBehaviour"]
    ProcessSamSiteBehaviour_caller --> GetATanOfXY
    FindNextWeaponLockOnTarget_caller["FindNextWeaponLockOnTarget"]
    FindNextWeaponLockOnTarget_caller --> GetATanOfXY
    FlyAIHeliToTarget_FixedOrientation_caller["FlyAIHeliToTarget_FixedOrientation"]
    FlyAIHeliToTarget_FixedOrientation_caller --> GetATanOfXY
    GetAIHeliToAttackPlayer_caller["GetAIHeliToAttackPlayer"]
    GetAIHeliToAttackPlayer_caller --> GetATanOfXY
    StoreValuesDuringInterPol_caller["StoreValuesDuringInterPol"]
    StoreValuesDuringInterPol_caller --> GetATanOfXY
    WeaveForObject_caller["WeaveForObject"]
    WeaveForObject_caller --> GetATanOfXY
    UpdateCarAI_caller["UpdateCarAI"]
    UpdateCarAI_caller --> GetATanOfXY
    SteerAICarWithPhysics_OnlyMission_caller["SteerAICarWithPhysics_OnlyMission"]
    SteerAICarWithPhysics_OnlyMission_caller --> GetATanOfXY
    Process_Rocket_caller["Process_Rocket"]
    Process_Rocket_caller --> GetATanOfXY
    TellHeliToGoToCoors_caller["TellHeliToGoToCoors"]
    TellHeliToGoToCoors_caller --> GetATanOfXY
    ProcessCommands900To999_caller["ProcessCommands900To999"]
    ProcessCommands900To999_caller --> GetATanOfXY
    SteerAIBoatWithPhysicsAttackingPlayer_caller["SteerAIBoatWithPhysicsAttackingPlayer"]
    SteerAIBoatWithPhysicsAttackingPlayer_caller --> GetATanOfXY
    WeaveForPed_caller["WeaveForPed"]
    WeaveForPed_caller --> GetATanOfXY
    SteerAICarWithPhysicsFollowPreRecordedPath_caller["SteerAICarWithPhysicsFollowPreRecordedPath"]
    SteerAICarWithPhysicsFollowPreRecordedPath_caller --> GetATanOfXY
    CamControl_caller["CamControl"]
    CamControl_caller --> GetATanOfXY
    ProcessSlerp_caller["ProcessSlerp"]
    ProcessSlerp_caller --> GetATanOfXY
    EvaluateTarget_caller["EvaluateTarget"]
    EvaluateTarget_caller --> GetATanOfXY
    SetCameraDirectlyBehindForFollowPed_ForAPed_CamOnAString_caller["SetCameraDirectlyBehindForFollowPed_ForAPed_CamOnAString"]
    SetCameraDirectlyBehindForFollowPed_ForAPed_CamOnAString_caller --> GetATanOfXY
    PickNextNodeToChaseCar_caller["PickNextNodeToChaseCar"]
    PickNextNodeToChaseCar_caller --> GetATanOfXY
    SteerAIHeliAsPoliceHeli_caller["SteerAIHeliAsPoliceHeli"]
    SteerAIHeliAsPoliceHeli_caller --> GetATanOfXY
    SteerAIHeliFlyingAwayFromPlayer_caller["SteerAIHeliFlyingAwayFromPlayer"]
    SteerAIHeliFlyingAwayFromPlayer_caller --> GetATanOfXY
    ProcessCommands1500To1599_caller["ProcessCommands1500To1599"]
    ProcessCommands1500To1599_caller --> GetATanOfXY
    SteerAIPlaneToFollowEntity_caller["SteerAIPlaneToFollowEntity"]
    SteerAIPlaneToFollowEntity_caller --> GetATanOfXY
    AvoidTheGeometry_caller["AvoidTheGeometry"]
    AvoidTheGeometry_caller --> GetATanOfXY
    FlyAIPlaneInCertainDirection_caller["FlyAIPlaneInCertainDirection"]
    FlyAIPlaneInCertainDirection_caller --> GetATanOfXY
    SteerAIHeliTowardsTargetCoors_caller["SteerAIHeliTowardsTargetCoors"]
    SteerAIHeliTowardsTargetCoors_caller --> GetATanOfXY
    FindWeaponLockOnTarget_caller["FindWeaponLockOnTarget"]
    FindWeaponLockOnTarget_caller --> GetATanOfXY
    StartTransition_caller["StartTransition"]
    StartTransition_caller --> GetATanOfXY
    LookRight_caller["LookRight"]
    LookRight_caller --> GetATanOfXY
    GetAIPlaneToAttackPlayer_caller["GetAIPlaneToAttackPlayer"]
    GetAIPlaneToAttackPlayer_caller --> GetATanOfXY
    SteerAICarWithPhysicsFollowPath_Racing_caller["SteerAICarWithPhysicsFollowPath_Racing"]
    SteerAICarWithPhysicsFollowPath_Racing_caller --> GetATanOfXY
    ClipTargetOrientationToLink_caller["ClipTargetOrientationToLink"]
    ClipTargetOrientationToLink_caller --> GetATanOfXY
    ScanWorld_caller["ScanWorld"]
    ScanWorld_caller --> GetATanOfXY
    FindOrientationForTrafficLightType_caller["FindOrientationForTrafficLightType"]
    FindOrientationForTrafficLightType_caller --> GetATanOfXY
    Update_caller["Update"]
    Update_caller --> GetATanOfXY
    SetCameraDirectlyInFrontForFollowPed_ForAPed_CamOnAString_caller["SetCameraDirectlyInFrontForFollowPed_ForAPed_CamOnAString"]
    SetCameraDirectlyInFrontForFollowPed_ForAPed_CamOnAString_caller --> GetATanOfXY
    SetCameraDirectlyBehindForFollowPed_CamOnAString_caller["SetCameraDirectlyBehindForFollowPed_CamOnAString"]
    SetCameraDirectlyBehindForFollowPed_CamOnAString_caller --> GetATanOfXY
    SteerAIBoatWithPhysicsCirclingPlayer_caller["SteerAIBoatWithPhysicsCirclingPlayer"]
    SteerAIBoatWithPhysicsCirclingPlayer_caller --> GetATanOfXY
    SteerAIHeliToLand_caller["SteerAIHeliToLand"]
    SteerAIHeliToLand_caller --> GetATanOfXY
    Process_caller["Process"]
    Process_caller --> GetATanOfXY
    TryToStartNewCamMode_caller["TryToStartNewCamMode"]
    TryToStartNewCamMode_caller --> GetATanOfXY
    SteerAICarTowardsPointInEscort_caller["SteerAICarTowardsPointInEscort"]
    SteerAICarTowardsPointInEscort_caller --> GetATanOfXY
    GetAIPlaneToDoDogFight_caller["GetAIPlaneToDoDogFight"]
    GetAIPlaneToDoDogFight_caller --> GetATanOfXY
    FindPlaneCreationCoors_caller["FindPlaneCreationCoors"]
    FindPlaneCreationCoors_caller --> GetATanOfXY
    Process_FollowCar_SA_caller["Process_FollowCar_SA"]
    Process_FollowCar_SA_caller --> GetATanOfXY
    DisplayTargettingDebug_caller["DisplayTargettingDebug"]
    DisplayTargettingDebug_caller --> GetATanOfXY
    GetATanOfXY_callee["GetATanOfXY"]
    GetATanOfXY -->|"call"| GetATanOfXY_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlaceOnRoadProperly` | `CAutomobile` | `0x77f698` |
| `SteerPlayerWhilstCruising` | `CCarCtrl` | `0x4bbb14` |
| `SteerAIPlaneTowardsTargetCoors` | `CCarCtrl` | `0x4b9b74` |
| `SteerAIHeliToKeepEntityInView` | `CCarCtrl` | `0x4bb63c` |
| `SteerAIHeliToFollowEntity` | `CCarCtrl` | `0x4baaf8` |
| `SteerAICarWithPhysicsFollowPath` | `CCarCtrl` | `0x4b7e90` |
| `DealWithBend_Racing` | `CCarCtrl` | `0x4bc674` |
| `SteerAIBoatWithPhysicsHeadingForTarget` | `CCarCtrl` | `0x4b9bc4` |
| `VectorToAnglesRotXRotZ` | `CIdleCam` | `0x5b2b6c` |
| `SteerAICarWithPhysicsHeadingForTarget` | `CCarCtrl` | `0x4b7884` |
| `SetCameraDirectlyInFrontForFollowPed_CamOnAString` | `CCamera` | `0x5bf0c4` |
| `EvaluateCarPosition` | `CPlayerInfo` | `0x5f01f4` |
| `TellPlaneToGoToCoors` | `CAutomobile` | `0x7728ec` |
| `FlyAIHeliInCertainDirection` | `CCarCtrl` | `0x4bde78` |
| `FindTrafficLightType` | `CTrafficLights` | `0x533784` |
| `Process` | `CCamera` | `0x5bab78` |
| `EvaluateNeighbouringTarget` | `CPlayerPed` | `0x6c602c` |
| `ProcessSamSiteBehaviour` | `CObject` | `0x63d640` |
| `FindNextWeaponLockOnTarget` | `CPlayerPed` | `0x6c5aac` |
| `FlyAIHeliToTarget_FixedOrientation` | `CCarCtrl` | `0x4be71c` |
| `GetAIHeliToAttackPlayer` | `CCarCtrl` | `0x4ba92c` |
| `StoreValuesDuringInterPol` | `CCamera` | `0x5bc898` |
| `WeaveForObject` | `CCarCtrl` | `0x4c0dd4` |
| `UpdateCarAI` | `CCarAI` | `0x4a6dd0` |
| `SteerAICarWithPhysics_OnlyMission` | `CCarCtrl` | `0x4b67d8` |
| `Process_Rocket` | `CCam` | `0x5a5484` |
| `TellHeliToGoToCoors` | `CAutomobile` | `0x772838` |
| `ProcessCommands900To999` | `CRunningScript` | `0x513ef8` |
| `SteerAIBoatWithPhysicsAttackingPlayer` | `CCarCtrl` | `0x4b9d48` |
| `WeaveForPed` | `CCarCtrl` | `0x4c0bdc` |
| `SteerAICarWithPhysicsFollowPreRecordedPath` | `CCarCtrl` | `0x4b972c` |
| `CamControl` | `CCamera` | `0x5b4c48` |
| `ProcessSlerp` | `CIdleCam` | `0x5b1fc8` |
| `EvaluateTarget` | `CPlayerPed` | `0x6c5020` |
| `SetCameraDirectlyBehindForFollowPed_ForAPed_CamOnAString` | `CCamera` | `0x5bf104` |
| `PickNextNodeToChaseCar` | `CCarCtrl` | `0x4b3a5c` |
| `SteerAIHeliAsPoliceHeli` | `CCarCtrl` | `0x4badcc` |
| `SteerAIHeliFlyingAwayFromPlayer` | `CCarCtrl` | `0x4baedc` |
| `ProcessCommands1500To1599` | `CRunningScript` | `0x521678` |
| `SteerAIPlaneToFollowEntity` | `CCarCtrl` | `0x4ba834` |
| `AvoidTheGeometry` | `CCamera` | `0x5b391c` |
| `FlyAIPlaneInCertainDirection` | `CCarCtrl` | `0x4bd3f8` |
| `SteerAIHeliTowardsTargetCoors` | `CCarCtrl` | `0x4b9acc` |
| `FindWeaponLockOnTarget` | `CPlayerPed` | `0x6c494c` |
| `StartTransition` | `CCamera` | `0x5b8d0c` |
| `LookRight` | `CCam` | `0x5afbf0` |
| `GetAIPlaneToAttackPlayer` | `CCarCtrl` | `0x4ba72c` |
| `SteerAICarWithPhysicsFollowPath_Racing` | `CCarCtrl` | `0x4b8a24` |
| `ClipTargetOrientationToLink` | `CCarCtrl` | `0x4bce0c` |
| `ScanWorld` | `CWorldScan` | `0x7f31f0` |
| `FindOrientationForTrafficLightType` | `CTrafficLights` | `0x53395c` |
| `Update` | `CPhoneInfo` | `0x4e38b8` |
| `SetCameraDirectlyInFrontForFollowPed_ForAPed_CamOnAString` | `CCamera` | `0x5bf194` |
| `SetCameraDirectlyBehindForFollowPed_CamOnAString` | `CCamera` | `0x5b822c` |
| `SteerAIBoatWithPhysicsCirclingPlayer` | `CCarCtrl` | `0x4b9fc4` |
| `SteerAIHeliToLand` | `CCarCtrl` | `0x4bb534` |
| `Process` | `CCam` | `0x59eebc` |
| `TryToStartNewCamMode` | `CCamera` | `0x5bd64c` |
| `SteerAICarTowardsPointInEscort` | `CCarCtrl` | `0x4ba3f0` |
| `GetAIPlaneToDoDogFight` | `CCarCtrl` | `0x4bb918` |
| `FindPlaneCreationCoors` | `CPlane` | `0x79c41c` |
| `Process_FollowCar_SA` | `CCam` | `0x59fd38` |
| `DisplayTargettingDebug` | `CPlayerPed` | `0x6c51b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetATanOfXY` | `CGeneral` | `0x5d6eb0` | `0x32e0fc` | No | No |  |

## Reference Graph

**Incoming:** 128 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c0c74` | CCarCtrl::WeaveForPed | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c0f88` | CCarCtrl::WeaveForObject | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8c80` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8c94` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b3c68` | CCarCtrl::PickNextNodeToChaseCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b3d8c` | CCarCtrl::PickNextNodeToChaseCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b7918` | CCarCtrl::SteerAICarWithPhysicsHeadingForTarget | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b7928` | CCarCtrl::SteerAICarWithPhysicsHeadingForTarget | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b7a5c` | CCarCtrl::SteerAICarWithPhysicsHeadingForTarget | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b8400` | CCarCtrl::SteerAICarWithPhysicsFollowPath | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b8410` | CCarCtrl::SteerAICarWithPhysicsFollowPath | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b864c` | CCarCtrl::SteerAICarWithPhysicsFollowPath | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b8704` | CCarCtrl::SteerAICarWithPhysicsFollowPath | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b8710` | CCarCtrl::SteerAICarWithPhysicsFollowPath | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b908c` | CCarCtrl::SteerAICarWithPhysicsFollowPath_Racing | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b9188` | CCarCtrl::SteerAICarWithPhysicsFollowPath_Racing | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bc8e0` | CCarCtrl::DealWithBend_Racing | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bc8f0` | CCarCtrl::DealWithBend_Racing | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bcdfc` | CCarCtrl::DealWithBend_Racing | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bceb8` | CCarCtrl::ClipTargetOrientationToLink | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bcf80` | CCarCtrl::ClipTargetOrientationToLink | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bcfa4` | CCarCtrl::ClipTargetOrientationToLink | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b98e4` | CCarCtrl::SteerAICarWithPhysicsFollowPreRecordedPath | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b990c` | CCarCtrl::SteerAICarWithPhysicsFollowPreRecordedPath | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b9b10` | CCarCtrl::SteerAIHeliTowardsTargetCoors | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be338` | CCarCtrl::FlyAIHeliInCertainDirection | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be894` | CCarCtrl::FlyAIHeliToTarget_FixedOrientation | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b9bac` | CCarCtrl::SteerAIPlaneTowardsTargetCoors | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd474` | CCarCtrl::FlyAIPlaneInCertainDirection | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd644` | CCarCtrl::FlyAIPlaneInCertainDirection | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b9c34` | CCarCtrl::SteerAIBoatWithPhysicsHeadingForTarget | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b9c44` | CCarCtrl::SteerAIBoatWithPhysicsHeadingForTarget | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b9e5c` | CCarCtrl::SteerAIBoatWithPhysicsAttackingPlayer | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b9e6c` | CCarCtrl::SteerAIBoatWithPhysicsAttackingPlayer | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba0b8` | CCarCtrl::SteerAIBoatWithPhysicsCirclingPlayer | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba0c8` | CCarCtrl::SteerAIBoatWithPhysicsCirclingPlayer | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba4b0` | CCarCtrl::SteerAICarTowardsPointInEscort | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba4c0` | CCarCtrl::SteerAICarTowardsPointInEscort | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba588` | CCarCtrl::SteerAICarTowardsPointInEscort | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba79c` | CCarCtrl::GetAIPlaneToAttackPlayer | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba880` | CCarCtrl::SteerAIPlaneToFollowEntity | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba98c` | CCarCtrl::GetAIHeliToAttackPlayer | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4babc8` | CCarCtrl::SteerAIHeliToFollowEntity | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bae18` | CCarCtrl::SteerAIHeliAsPoliceHeli | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4baf38` | CCarCtrl::SteerAIHeliFlyingAwayFromPlayer | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bb578` | CCarCtrl::SteerAIHeliToLand | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bb68c` | CCarCtrl::SteerAIHeliToKeepEntityInView | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bb70c` | CCarCtrl::SteerAIHeliToKeepEntityInView | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bb994` | CCarCtrl::GetAIPlaneToDoDogFight | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bba18` | CCarCtrl::GetAIPlaneToDoDogFight | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bc050` | CCarCtrl::SteerPlayerWhilstCruising | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bc060` | CCarCtrl::SteerPlayerWhilstCruising | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bc2a8` | CCarCtrl::SteerPlayerWhilstCruising | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bc358` | CCarCtrl::SteerPlayerWhilstCruising | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bc364` | CCarCtrl::SteerPlayerWhilstCruising | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e3b8c` | CPhoneInfo::Update | CPhoneInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5337ec` | CTrafficLights::FindTrafficLightType | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5339c4` | CTrafficLights::FindOrientationForTrafficLightType | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f308` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f4d4` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f9c8` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f9d8` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5afd90` | CCam::LookRight | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1054` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a58a4` | CCam::Process_Rocket | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b39a4` | CCamera::AvoidTheGeometry | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b39cc` | CCamera::AvoidTheGeometry | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b20a0` | CIdleCam::ProcessSlerp | CIdleCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b20c4` | CIdleCam::ProcessSlerp | CIdleCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b20d4` | CIdleCam::ProcessSlerp | CIdleCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b20ec` | CIdleCam::ProcessSlerp | CIdleCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b2b8c` | CIdleCam::VectorToAnglesRotXRotZ | CIdleCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b2bb4` | CIdleCam::VectorToAnglesRotXRotZ | CIdleCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5c10` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5fdc` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b61b4` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b70f8` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b7108` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b8da4` | CCamera::StartTransition | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b8260` | CCamera::SetCameraDirectlyBehindForFollowPed_CamOnAString | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bae3c` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bae80` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb33c` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb488` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb498` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb548` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb668` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb678` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb770` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb780` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bc914` | CCamera::StoreValuesDuringInterPol | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bc924` | CCamera::StoreValuesDuringInterPol | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf0f0` | CCamera::SetCameraDirectlyInFrontForFollowPed_CamOnAString | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf17c` | CCamera::SetCameraDirectlyBehindForFollowPed_ForAPed_CamOnAString | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf20c` | CCamera::SetCameraDirectlyInFrontForFollowPed_ForAPed_CamOnAString | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0228` | CPlayerInfo::EvaluateCarPosition | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0268` | CPlayerInfo::EvaluateCarPosition | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63d6b4` | CObject::ProcessSamSiteBehaviour | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63d904` | CObject::ProcessSamSiteBehaviour | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c4afc` | CPlayerPed::FindWeaponLockOnTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c4b10` | CPlayerPed::FindWeaponLockOnTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c5120` | CPlayerPed::EvaluateTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c5360` | CPlayerPed::DisplayTargettingDebug | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c5374` | CPlayerPed::DisplayTargettingDebug | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c5678` | CPlayerPed::DisplayTargettingDebug | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c5b18` | CPlayerPed::FindNextWeaponLockOnTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c5b74` | CPlayerPed::FindNextWeaponLockOnTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6108` | CPlayerPed::EvaluateNeighbouringTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x772890` | CAutomobile::TellHeliToGoToCoors | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x772944` | CAutomobile::TellPlaneToGoToCoors | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77fab0` | CAutomobile::PlaceOnRoadProperly | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79c5a4` | CPlane::FindPlaneCreationCoors | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f3404` | CWorldScan::ScanWorld | CWorldScan | UNCONDITIONAL_CALL | Yes | Yes |
| `0x521c20` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b9040` | CCamera::StartTransition | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b90a8` | CCamera::StartTransition | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b90fc` | CCamera::StartTransition | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be20c` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be310` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be684` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be74c` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5159ac` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b6dbc` | CCarCtrl::SteerAICarWithPhysics_OnlyMission | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b7018` | CCarCtrl::SteerAICarWithPhysics_OnlyMission | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b70f0` | CCarCtrl::SteerAICarWithPhysics_OnlyMission | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5d1c` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5dcc` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b625c` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CGeneral::GetATanOfXY | CGeneral | DATA | Yes | Yes |

## Class Context: `CGeneral`

```mermaid
classDiagram
    class CGeneral {
        undefined ?
        SolveQuadratic()
        LimitRadianAngle()
        GetRadianAngleBetweenPoints()
        GetAngleBetweenPoints()
        GetNodeHeadingFromVector()
    }
    note "No inheritance relations found"
```

