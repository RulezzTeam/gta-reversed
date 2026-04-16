# Function: `GetIsLineOfSightClear`

> **Qualified Name:** `CWorld::GetIsLineOfSightClear`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f9a0` |
| **Signature** | `bool GetIsLineOfSightClear(CVector * vecStart, CVector * vecEnd, bool bCheckBuildings, bool bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies, bool bSeeThroughStuff, bool bIgnoreSomeObjectsForCamera)` |
| **Return Type** | `bool` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f9a0` .. `0x31f9af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f9a0
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: bool GetIsLineOfSightClear(CVector * vecStart, CVector * vecEnd, bool bCheckBuildings, bool bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies, bool bSeeThroughStuff, bool bIgnoreSomeObjectsForCamera)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetIsLineOfSightClear @ 0x6075a4 | CWorld
 * TYPE: bool | bool
 * TYPE: CVector * | CVector
 */

bool CWorld::GetIsLineOfSightClear
               (CVector *vecStart,CVector *vecEnd,bool bCheckBuildings,bool bCheckVehicles,
               bool bCheckPeds,bool bCheckObjects,bool bCheckDummies,bool bSeeThroughStuff,
               bool bIgnoreSomeObjectsForCamera)

{
  bool bVar1;
  
  bVar1 = GetIsLineOfSightClear
                    (vecStart,vecEnd,bCheckBuildings,bCheckVehicles,bCheckPeds,bCheckObjects,
                     bCheckDummies,bSeeThroughStuff,bIgnoreSomeObjectsForCamera);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f9ac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6075a4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31f9ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31f9ac` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bCheckVehicles | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| bCheckBuildings | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| bCheckObjects | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| bCheckPeds | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| bSeeThroughStuff | (register, 0x4038, 1) | ? | — | 11 | 11 | 0 |
| bCheckDummies | (register, 0x4030, 1) | ? | — | 11 | 11 | 0 |
| bIgnoreSomeObjectsForCamera | (stack, 0x0, 1) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 27 | 16 |
| vecEnd | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| vecStart | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bCheckVehicles | bool | 1 |
| bCheckBuildings | bool | 1 |
| bCheckObjects | bool | 1 |
| bCheckPeds | bool | 1 |
| bSeeThroughStuff | bool | 1 |
| bCheckDummies | bool | 1 |
| bIgnoreSomeObjectsForCamera | bool | 1 |
| vecEnd | CVector * | 1 |
| vecStart | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 10 | Edges: 11

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f9a0 | — |
| stmt_0 | StmtNode | call | 0x31f9ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x6075a4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31f9ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31f9ac | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f9ac | (register, 0x4000, 1) = (ram, 0x6075a4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 1), (register, 0x4018, 1), (register, 0x4020, 1), (register, 0x4028, 1), (register, 0x4030, 1), (register, 0x4038, 1), (stack, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x6075a4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31f9ac | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31f9ac | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | bIgnoreSomeObjectsForCamera | bool | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f9a0\n0x31f9ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f9a0 | 0x31f9ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f9a0\n0x31f9af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f9a0 | 0x31f9af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bCheckVehicles | bool |
| parameter | bCheckBuildings | bool |
| parameter | bCheckObjects | bool |
| parameter | bCheckPeds | bool |
| parameter | bSeeThroughStuff | bool |
| parameter | bCheckDummies | bool |
| parameter | bIgnoreSomeObjectsForCamera | bool |
| parameter | vecEnd | CVector * |
| parameter | vecStart | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6075a4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetIsLineOfSightClear["GetIsLineOfSightClear"]
    CanPedJumpObstacle_caller["CanPedJumpObstacle"]
    CanPedJumpObstacle_caller --> GetIsLineOfSightClear
    Update_caller["Update"]
    Update_caller --> GetIsLineOfSightClear
    Add_caller["Add"]
    Add_caller --> GetIsLineOfSightClear
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> GetIsLineOfSightClear
    Process_AimWeapon_caller["Process_AimWeapon"]
    Process_AimWeapon_caller --> GetIsLineOfSightClear
    PlaceRandomGroup_caller["PlaceRandomGroup"]
    PlaceRandomGroup_caller --> GetIsLineOfSightClear
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetIsLineOfSightClear
    ProcessFOVZoom_caller["ProcessFOVZoom"]
    ProcessFOVZoom_caller --> GetIsLineOfSightClear
    Process_1stPerson_caller["Process_1stPerson"]
    Process_1stPerson_caller --> GetIsLineOfSightClear
    CanPedJumpObstacle_caller["CanPedJumpObstacle"]
    CanPedJumpObstacle_caller --> GetIsLineOfSightClear
    FindValidTeleportPoint_caller["FindValidTeleportPoint"]
    FindValidTeleportPoint_caller --> GetIsLineOfSightClear
    LookForCriminals_caller["LookForCriminals"]
    LookForCriminals_caller --> GetIsLineOfSightClear
    Process_DW_BirdyCam_caller["Process_DW_BirdyCam"]
    Process_DW_BirdyCam_caller --> GetIsLineOfSightClear
    Process_M16_1stPerson_caller["Process_M16_1stPerson"]
    Process_M16_1stPerson_caller --> GetIsLineOfSightClear
    IsItTimeForNewcam_caller["IsItTimeForNewcam"]
    IsItTimeForNewcam_caller --> GetIsLineOfSightClear
    LineOfSightClearForAttack_caller["LineOfSightClearForAttack"]
    LineOfSightClearForAttack_caller --> GetIsLineOfSightClear
    ScanAndMarkTargetForHeatSeekingMissile_caller["ScanAndMarkTargetForHeatSeekingMissile"]
    ScanAndMarkTargetForHeatSeekingMissile_caller --> GetIsLineOfSightClear
    FireProjectile_caller["FireProjectile"]
    FireProjectile_caller --> GetIsLineOfSightClear
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> GetIsLineOfSightClear
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> GetIsLineOfSightClear
    CalcFall_caller["CalcFall"]
    CalcFall_caller --> GetIsLineOfSightClear
    Process_Rocket_caller["Process_Rocket"]
    Process_Rocket_caller --> GetIsLineOfSightClear
    Process_DW_CamManCam_caller["Process_DW_CamManCam"]
    Process_DW_CamManCam_caller --> GetIsLineOfSightClear
    LookForSexyCars_caller["LookForSexyCars"]
    LookForSexyCars_caller --> GetIsLineOfSightClear
    PositionPedOutOfCollision_caller["PositionPedOutOfCollision"]
    PositionPedOutOfCollision_caller --> GetIsLineOfSightClear
    CreateWaitingCoppers_caller["CreateWaitingCoppers"]
    CreateWaitingCoppers_caller --> GetIsLineOfSightClear
    IsTeleportPointValid_caller["IsTeleportPointValid"]
    IsTeleportPointValid_caller --> GetIsLineOfSightClear
    CamControl_caller["CamControl"]
    CamControl_caller --> GetIsLineOfSightClear
    SetPedSafePosition_caller["SetPedSafePosition"]
    SetPedSafePosition_caller --> GetIsLineOfSightClear
    IsRoomForPedToLeaveCar_caller["IsRoomForPedToLeaveCar"]
    IsRoomForPedToLeaveCar_caller --> GetIsLineOfSightClear
    CreateNumberOfBirds_caller["CreateNumberOfBirds"]
    CreateNumberOfBirds_caller --> GetIsLineOfSightClear
    ComputeRoute_caller["ComputeRoute"]
    ComputeRoute_caller --> GetIsLineOfSightClear
    IsTargetValid_caller["IsTargetValid"]
    IsTargetValid_caller --> GetIsLineOfSightClear
    ScanForSexyPedEvents_caller["ScanForSexyPedEvents"]
    ScanForSexyPedEvents_caller --> GetIsLineOfSightClear
    PositionPedOutOfCollision_caller["PositionPedOutOfCollision"]
    PositionPedOutOfCollision_caller --> GetIsLineOfSightClear
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetIsLineOfSightClear
    ProcessCommands1700To1799_caller["ProcessCommands1700To1799"]
    ProcessCommands1700To1799_caller --> GetIsLineOfSightClear
    Update_caller["Update"]
    Update_caller --> GetIsLineOfSightClear
    WarpGangWithPlayer_caller["WarpGangWithPlayer"]
    WarpGangWithPlayer_caller --> GetIsLineOfSightClear
    IsPlayerAllowedToGoInThisDirection_caller["IsPlayerAllowedToGoInThisDirection"]
    IsPlayerAllowedToGoInThisDirection_caller --> GetIsLineOfSightClear
    TestPedStuck_caller["TestPedStuck"]
    TestPedStuck_caller --> GetIsLineOfSightClear
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> GetIsLineOfSightClear
    ProcessDWBustedCam1_caller["ProcessDWBustedCam1"]
    ProcessDWBustedCam1_caller --> GetIsLineOfSightClear
    InvalidateNonVisibleEvents_caller["InvalidateNonVisibleEvents"]
    InvalidateNonVisibleEvents_caller --> GetIsLineOfSightClear
    GetLookFromLampPostPos_caller["GetLookFromLampPostPos"]
    GetLookFromLampPostPos_caller --> GetIsLineOfSightClear
    IsApproachable_caller["IsApproachable"]
    IsApproachable_caller --> GetIsLineOfSightClear
    CanPedTargetPed_caller["CanPedTargetPed"]
    CanPedTargetPed_caller --> GetIsLineOfSightClear
    IsWanderPathClear_caller["IsWanderPathClear"]
    IsWanderPathClear_caller --> GetIsLineOfSightClear
    PlaceChatGroup_caller["PlaceChatGroup"]
    PlaceChatGroup_caller --> GetIsLineOfSightClear
    CreatePickupCoorsCloseToCoors_caller["CreatePickupCoorsCloseToCoors"]
    CreatePickupCoorsCloseToCoors_caller --> GetIsLineOfSightClear
    LineOfSightClearForAttack_caller["LineOfSightClearForAttack"]
    LineOfSightClearForAttack_caller --> GetIsLineOfSightClear
    CanPedTargetPoint_caller["CanPedTargetPoint"]
    CanPedTargetPoint_caller --> GetIsLineOfSightClear
    LookForChatPartners_caller["LookForChatPartners"]
    LookForChatPartners_caller --> GetIsLineOfSightClear
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> GetIsLineOfSightClear
    TryToStartNewCamMode_caller["TryToStartNewCamMode"]
    TryToStartNewCamMode_caller --> GetIsLineOfSightClear
    FindPlaneCreationCoors_caller["FindPlaneCreationCoors"]
    FindPlaneCreationCoors_caller --> GetIsLineOfSightClear
    PlaceFormationGroup_caller["PlaceFormationGroup"]
    PlaceFormationGroup_caller --> GetIsLineOfSightClear
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    GetIsLineOfSightClear -->|"call"| GetIsLineOfSightClear_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CanPedJumpObstacle` | `CPedGeometryAnalyser` | `0x6a9ef8` |
| `Update` | `CRegisteredCorona` | `0x7c59ac` |
| `Add` | `CInterestingEvents` | `0x6b8ef4` |
| `AffectsPed` | `CEventGunShot` | `0x542a38` |
| `Process_AimWeapon` | `CCam` | `0x5a5b04` |
| `PlaceRandomGroup` | `CPedGroupPlacer` | `0x6b39c8` |
| `ControlSubTask` | `CTaskComplexFollowPedFootsteps` | `0x7643a4` |
| `ProcessFOVZoom` | `CIdleCam` | `0x5b21e0` |
| `Process_1stPerson` | `CCam` | `0x5a8118` |
| `CanPedJumpObstacle` | `CPedGeometryAnalyser` | `0x6aa128` |
| `FindValidTeleportPoint` | `CEntryExit` | `0x4cc6e8` |
| `LookForCriminals` | `CTaskComplexWanderCop` | `0x73a8b0` |
| `Process_DW_BirdyCam` | `CCam` | `0x5ad3cc` |
| `Process_M16_1stPerson` | `CCam` | `0x5a3ea8` |
| `IsItTimeForNewcam` | `CCamera` | `0x5b9e60` |
| `LineOfSightClearForAttack` | `CTaskSimpleGangDriveBy` | `0x6e9a54` |
| `ScanAndMarkTargetForHeatSeekingMissile` | `CVehicle` | `0x7b3928` |
| `FireProjectile` | `CWeapon` | `0x803274` |
| `ProcessControl` | `CHeli` | `0x793978` |
| `CreateFirstSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e5c0c` |
| `CalcFall` | `CTaskComplexFallToDeath` | `0x746744` |
| `Process_Rocket` | `CCam` | `0x5a5484` |
| `Process_DW_CamManCam` | `CCam` | `0x5acc74` |
| `LookForSexyCars` | `CTaskComplexWanderStandard` | `0x739e68` |
| `PositionPedOutOfCollision` | `CPed` | `0x695ca4` |
| `CreateWaitingCoppers` | `CPopulation` | `0x6cfb14` |
| `IsTeleportPointValid` | `—` | `0x4ccd20` |
| `CamControl` | `CCamera` | `0x5b4c48` |
| `SetPedSafePosition` | `CEventKnockOffBike` | `0x549058` |
| `IsRoomForPedToLeaveCar` | `CCarEnterExit` | `0x7179d4` |
| `CreateNumberOfBirds` | `CBirds` | `0x7c1844` |
| `ComputeRoute` | `CTaskComplexWalkRoundBuildingAttempt` | `0x71e604` |
| `IsTargetValid` | `CIdleCam` | `0x5b1b1c` |
| `ScanForSexyPedEvents` | `CSexyPedScanner` | `0x6b8c70` |
| `PositionPedOutOfCollision` | `CTaskSimpleCarSetPedOut` | `0x7126bc` |
| `ControlSubTask` | `CTaskComplexProstituteSolicit` | `0x730424` |
| `ProcessCommands1700To1799` | `CRunningScript` | `0x52878c` |
| `Update` | `CProjectileInfo` | `0x7ff218` |
| `WarpGangWithPlayer` | `CEntryExit` | `0x4cc900` |
| `IsPlayerAllowedToGoInThisDirection` | `CGameLogic` | `0x4cef9c` |
| `TestPedStuck` | `CPedStuckChecker` | `0x6b53ec` |
| `CreateSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e618c` |
| `ProcessDWBustedCam1` | `CCam` | `0x5b3074` |
| `InvalidateNonVisibleEvents` | `CInterestingEvents` | `0x6bf088` |
| `GetLookFromLampPostPos` | `CCam` | `0x5b36b4` |
| `IsApproachable` | `CPedAttractorManager` | `0x6a4ac4` |
| `CanPedTargetPed` | `CPedGeometryAnalyser` | `0x6aa2a0` |
| `IsWanderPathClear` | `CPedGeometryAnalyser` | `0x6a9b68` |
| `PlaceChatGroup` | `CPedGroupPlacer` | `0x6b32b8` |
| `CreatePickupCoorsCloseToCoors` | `CPickups` | `0x4e8e4c` |
| `LineOfSightClearForAttack` | `CTaskComplexKillPedOnFootArmed` | `0x6e5e84` |
| `CanPedTargetPoint` | `CPedGeometryAnalyser` | `0x6aa1c0` |
| `LookForChatPartners` | `CTaskComplexWanderStandard` | `0x7399ec` |
| `CreateNextSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e6818` |
| `TryToStartNewCamMode` | `CCamera` | `0x5bd64c` |
| `FindPlaneCreationCoors` | `CPlane` | `0x79c41c` |
| `PlaceFormationGroup` | `CPedGroupPlacer` | `0x6b2d64` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetIsLineOfSightClear` | `CWorld` | `0x6075a4` | `0x31f9ac` | No | No |  |

## Reference Graph

**Incoming:** 112 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x717c2c` | CCarEnterExit::IsRoomForPedToLeaveCar | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c5a74` | CRegisteredCorona::Update | CRegisteredCorona | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cc80c` | CEntryExit::FindValidTeleportPoint | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cc8c0` | CEntryExit::FindValidTeleportPoint | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cca38` | CEntryExit::WarpGangWithPlayer | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ccacc` | CEntryExit::WarpGangWithPlayer | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ccb5c` | CEntryExit::WarpGangWithPlayer | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ccd98` | IsTeleportPointValid | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cf078` | CGameLogic::IsPlayerAllowedToGoInThisDirection | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8f08` | CPickups::CreatePickupCoorsCloseToCoors | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x542c30` | CEventGunShot::AffectsPed | CEventGunShot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x549240` | CEventKnockOffBike::SetPedSafePosition | CEventKnockOffBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5492c4` | CEventKnockOffBike::SetPedSafePosition | CEventKnockOffBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x549360` | CEventKnockOffBike::SetPedSafePosition | CEventKnockOffBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5493f4` | CEventKnockOffBike::SetPedSafePosition | CEventKnockOffBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a521c` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a52b8` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5350` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a59c8` | CCam::Process_Rocket | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5ec4` | CCam::Process_AimWeapon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a84c4` | CCam::Process_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3334` | CCam::ProcessDWBustedCam1 | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b338c` | CCam::ProcessDWBustedCam1 | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad074` | CCam::Process_DW_CamManCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ada14` | CCam::Process_DW_BirdyCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ada40` | CCam::Process_DW_BirdyCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1c48` | CIdleCam::IsTargetValid | CIdleCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b23c0` | CIdleCam::ProcessFOVZoom | CIdleCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b38a8` | CCam::GetLookFromLampPostPos | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6c68` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6cd0` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6e90` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6ef8` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x695e58` | CPed::PositionPedOutOfCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x695ef8` | CPed::PositionPedOutOfCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x695f44` | CPed::PositionPedOutOfCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69603c` | CPed::PositionPedOutOfCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6960fc` | CPed::PositionPedOutOfCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x696198` | CPed::PositionPedOutOfCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x696228` | CPed::PositionPedOutOfCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6962c8` | CPed::PositionPedOutOfCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x696368` | CPed::PositionPedOutOfCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x696584` | CPed::PositionPedOutOfCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a4b3c` | CPedAttractorManager::IsApproachable | CPedAttractorManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a9bfc` | CPedGeometryAnalyser::IsWanderPathClear | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aa0c4` | CPedGeometryAnalyser::CanPedJumpObstacle | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aa1a0` | CPedGeometryAnalyser::CanPedJumpObstacle | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aa28c` | CPedGeometryAnalyser::CanPedTargetPoint | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aa3c0` | CPedGeometryAnalyser::CanPedTargetPed | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b311c` | CPedGroupPlacer::PlaceFormationGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b378c` | CPedGroupPlacer::PlaceChatGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3e98` | CPedGroupPlacer::PlaceRandomGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b5780` | CPedStuckChecker::TestPedStuck | CPedStuckChecker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b59fc` | CPedStuckChecker::TestPedStuck | CPedStuckChecker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b8e70` | CSexyPedScanner::ScanForSexyPedEvents | CSexyPedScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b90b0` | CInterestingEvents::Add | CInterestingEvents | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bf110` | CInterestingEvents::InvalidateNonVisibleEvents | CInterestingEvents | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cfe80` | CPopulation::CreateWaitingCoppers | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e5da0` | CTaskComplexKillPedOnFootArmed::CreateFirstSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e60d4` | CTaskComplexKillPedOnFootArmed::LineOfSightClearForAttack | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e6474` | CTaskComplexKillPedOnFootArmed::CreateSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e673c` | CTaskComplexKillPedOnFootArmed::CreateSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e70b8` | CTaskComplexKillPedOnFootArmed::CreateNextSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e7300` | CTaskComplexKillPedOnFootArmed::CreateNextSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e7350` | CTaskComplexKillPedOnFootArmed::CreateNextSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e9b00` | CTaskSimpleGangDriveBy::LineOfSightClearForAttack | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x712994` | CTaskSimpleCarSetPedOut::PositionPedOutOfCollision | CTaskSimpleCarSetPedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71e868` | CTaskComplexWalkRoundBuildingAttempt::ComputeRoute | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71e894` | CTaskComplexWalkRoundBuildingAttempt::ComputeRoute | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71e900` | CTaskComplexWalkRoundBuildingAttempt::ComputeRoute | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71e92c` | CTaskComplexWalkRoundBuildingAttempt::ComputeRoute | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71e9dc` | CTaskComplexWalkRoundBuildingAttempt::ComputeRoute | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x730920` | CTaskComplexProstituteSolicit::ControlSubTask | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x739f74` | CTaskComplexWanderStandard::LookForSexyCars | CTaskComplexWanderStandard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x739cac` | CTaskComplexWanderStandard::LookForChatPartners | CTaskComplexWanderStandard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a9f4` | CTaskComplexWanderCop::LookForCriminals | CTaskComplexWanderCop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x746a24` | CTaskComplexFallToDeath::CalcFall | CTaskComplexFallToDeath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x746aa8` | CTaskComplexFallToDeath::CalcFall | CTaskComplexFallToDeath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x746b78` | CTaskComplexFallToDeath::CalcFall | CTaskComplexFallToDeath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764504` | CTaskComplexFollowPedFootsteps::ControlSubTask | CTaskComplexFollowPedFootsteps | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794108` | CHeli::ProcessControl | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79c63c` | CPlane::FindPlaneCreationCoors | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b3a2c` | CVehicle::ScanAndMarkTargetForHeatSeekingMissile | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c1a38` | CBirds::CreateNumberOfBirds | CBirds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x803758` | CWeapon::FireProjectile | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8037b0` | CWeapon::FireProjectile | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba000` | CCamera::IsItTimeForNewcam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba0a0` | CCamera::IsItTimeForNewcam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba174` | CCamera::IsItTimeForNewcam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba260` | CCamera::IsItTimeForNewcam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba34c` | CCamera::IsItTimeForNewcam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba470` | CCamera::IsItTimeForNewcam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba4f8` | CCamera::IsItTimeForNewcam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba5a4` | CCamera::IsItTimeForNewcam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba64c` | CCamera::IsItTimeForNewcam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba710` | CCamera::IsItTimeForNewcam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba7ac` | CCamera::IsItTimeForNewcam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd7b8` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd904` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdaa4` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdbc8` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdd5c` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bec24` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be15c` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bed28` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bee2c` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be894` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be998` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ff798` | CProjectileInfo::Update | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ffe34` | CProjectileInfo::Update | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ffb28` | CProjectileInfo::Update | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x528f9c` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CWorld::GetIsLineOfSightClear | CWorld | DATA | Yes | Yes |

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

