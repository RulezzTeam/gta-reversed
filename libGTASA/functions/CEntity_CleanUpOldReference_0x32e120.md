# Function: `CleanUpOldReference`

> **Qualified Name:** `CEntity::CleanUpOldReference`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e120` |
| **Signature** | `void CleanUpOldReference(CEntity * this, CEntity * * ppAddress)` |
| **Return Type** | `void` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e120` .. `0x32e12f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e120
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: void CleanUpOldReference(CEntity * this, CEntity * * ppAddress)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x5f3e0c | CEntity
 * TYPE: CEntity * | CEntity
 */

void __thiscall CEntity::CleanUpOldReference(CEntity *this,CEntity **ppAddress)

{
  CleanUpOldReference(this,ppAddress);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e12c` | **CALL** | `` | `(ram, 0x5f3e0c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32e12c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| ppAddress | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntity * | 1 |
| ppAddress | CEntity * * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e120 | — |
| stmt_0 | StmtNode | call | 0x32e12c | 0 |
| expr_1 | ExprNode | None (ram, 0x5f3e0c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32e12c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e12c | (ram, 0x5f3e0c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x5f3e0c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32e12c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e120\n0x32e12c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e120 | 0x32e12c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e120\n0x32e12f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e120 | 0x32e12f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntity * |
| parameter | ppAddress | CEntity * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f3e0c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CleanUpOldReference["CleanUpOldReference"]
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> CleanUpOldReference
    _CEventKnockOffBike_caller["~CEventKnockOffBike"]
    _CEventKnockOffBike_caller --> CleanUpOldReference
    Teleport_caller["Teleport"]
    Teleport_caller --> CleanUpOldReference
    _CTaskComplexWaitForPed_caller["~CTaskComplexWaitForPed"]
    _CTaskComplexWaitForPed_caller --> CleanUpOldReference
    _CEventSexyVehicle_caller["~CEventSexyVehicle"]
    _CEventSexyVehicle_caller --> CleanUpOldReference
    _CPed_caller["~CPed"]
    _CPed_caller --> CleanUpOldReference
    FightStrike_caller["FightStrike"]
    FightStrike_caller --> CleanUpOldReference
    _CTaskSimpleCarFallOut_caller["~CTaskSimpleCarFallOut"]
    _CTaskSimpleCarFallOut_caller --> CleanUpOldReference
    _CTaskSimpleCarSlowBeDraggedOut_caller["~CTaskSimpleCarSlowBeDraggedOut"]
    _CTaskSimpleCarSlowBeDraggedOut_caller --> CleanUpOldReference
    _CTaskComplexGoToPointAnyMeans_caller["~CTaskComplexGoToPointAnyMeans"]
    _CTaskComplexGoToPointAnyMeans_caller --> CleanUpOldReference
    _CTaskComplexCarDrive_caller["~CTaskComplexCarDrive"]
    _CTaskComplexCarDrive_caller --> CleanUpOldReference
    _CTaskSimpleCarJumpOut_caller["~CTaskSimpleCarJumpOut"]
    _CTaskSimpleCarJumpOut_caller --> CleanUpOldReference
    Flush_caller["Flush"]
    Flush_caller --> CleanUpOldReference
    RemoveRandomPassenger_caller["RemoveRandomPassenger"]
    RemoveRandomPassenger_caller --> CleanUpOldReference
    _CTaskComplexPartner_caller["~CTaskComplexPartner"]
    _CTaskComplexPartner_caller --> CleanUpOldReference
    _CTaskComplexChat_caller["~CTaskComplexChat"]
    _CTaskComplexChat_caller --> CleanUpOldReference
    _CTaskSimpleWaitUntilAreaCodesMatch_caller["~CTaskSimpleWaitUntilAreaCodesMatch"]
    _CTaskSimpleWaitUntilAreaCodesMatch_caller --> CleanUpOldReference
    _CEventVehicleThreat_caller["~CEventVehicleThreat"]
    _CEventVehicleThreat_caller --> CleanUpOldReference
    _CTaskSimpleGangDriveBy_caller["~CTaskSimpleGangDriveBy"]
    _CTaskSimpleGangDriveBy_caller --> CleanUpOldReference
    _CTaskComplexSignalAtPed_caller["~CTaskComplexSignalAtPed"]
    _CTaskComplexSignalAtPed_caller --> CleanUpOldReference
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> CleanUpOldReference
    _CTaskComplexFleeAnyMeans_caller["~CTaskComplexFleeAnyMeans"]
    _CTaskComplexFleeAnyMeans_caller --> CleanUpOldReference
    _CTaskComplexLeaveCarAndFlee_caller["~CTaskComplexLeaveCarAndFlee"]
    _CTaskComplexLeaveCarAndFlee_caller --> CleanUpOldReference
    SetLastTargetVehicle_caller["SetLastTargetVehicle"]
    SetLastTargetVehicle_caller --> CleanUpOldReference
    _CTaskComplexUseEffect_caller["~CTaskComplexUseEffect"]
    _CTaskComplexUseEffect_caller --> CleanUpOldReference
    _CTaskComplexTurnToFaceEntityOrCoord_caller["~CTaskComplexTurnToFaceEntityOrCoord"]
    _CTaskComplexTurnToFaceEntityOrCoord_caller --> CleanUpOldReference
    _CTaskSimpleCarJumpOut_caller["~CTaskSimpleCarJumpOut"]
    _CTaskSimpleCarJumpOut_caller --> CleanUpOldReference
    _CTaskComplexEvasiveDiveAndGetUp_caller["~CTaskComplexEvasiveDiveAndGetUp"]
    _CTaskComplexEvasiveDiveAndGetUp_caller --> CleanUpOldReference
    _CTaskComplexPartnerDeal_caller["~CTaskComplexPartnerDeal"]
    _CTaskComplexPartnerDeal_caller --> CleanUpOldReference
    PlayLoadedSound_caller["PlayLoadedSound"]
    PlayLoadedSound_caller --> CleanUpOldReference
    _CPedLookAtAttractor_caller["~CPedLookAtAttractor"]
    _CPedLookAtAttractor_caller --> CleanUpOldReference
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CleanUpOldReference
    _CTaskComplexDestroyCar_caller["~CTaskComplexDestroyCar"]
    _CTaskComplexDestroyCar_caller --> CleanUpOldReference
    _CTaskComplexChat_caller["~CTaskComplexChat"]
    _CTaskComplexChat_caller --> CleanUpOldReference
    _CTaskLeanOnVehicle_caller["~CTaskLeanOnVehicle"]
    _CTaskLeanOnVehicle_caller --> CleanUpOldReference
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> CleanUpOldReference
    _CTaskSimpleCarForcePedOut_caller["~CTaskSimpleCarForcePedOut"]
    _CTaskSimpleCarForcePedOut_caller --> CleanUpOldReference
    SetDriver_caller["SetDriver"]
    SetDriver_caller --> CleanUpOldReference
    _CTaskComplexEnterCarAsDriverTimed_caller["~CTaskComplexEnterCarAsDriverTimed"]
    _CTaskComplexEnterCarAsDriverTimed_caller --> CleanUpOldReference
    _CTaskSimpleCarOpenDoorFromOutside_caller["~CTaskSimpleCarOpenDoorFromOutside"]
    _CTaskSimpleCarOpenDoorFromOutside_caller --> CleanUpOldReference
    _CTaskSimpleCarForcePedOut_caller["~CTaskSimpleCarForcePedOut"]
    _CTaskSimpleCarForcePedOut_caller --> CleanUpOldReference
    SetCameraDirectlyBehindForFollowPed_ForAPed_CamOnAString_caller["SetCameraDirectlyBehindForFollowPed_ForAPed_CamOnAString"]
    SetCameraDirectlyBehindForFollowPed_ForAPed_CamOnAString_caller --> CleanUpOldReference
    _CTaskSimpleCarSetPedInAsPassenger_caller["~CTaskSimpleCarSetPedInAsPassenger"]
    _CTaskSimpleCarSetPedInAsPassenger_caller --> CleanUpOldReference
    _CTaskComplexPartnerGreet_caller["~CTaskComplexPartnerGreet"]
    _CTaskComplexPartnerGreet_caller --> CleanUpOldReference
    _CTaskComplexFleeShooting_caller["~CTaskComplexFleeShooting"]
    _CTaskComplexFleeShooting_caller --> CleanUpOldReference
    _CTaskComplexCopInCar_caller["~CTaskComplexCopInCar"]
    _CTaskComplexCopInCar_caller --> CleanUpOldReference
    _CTaskComplexGoToPointAiming_caller["~CTaskComplexGoToPointAiming"]
    _CTaskComplexGoToPointAiming_caller --> CleanUpOldReference
    ComputeGreetResponse_caller["ComputeGreetResponse"]
    ComputeGreetResponse_caller --> CleanUpOldReference
    ClearCarsFromArea_caller["ClearCarsFromArea"]
    ClearCarsFromArea_caller --> CleanUpOldReference
    _CTaskSimplePickUpBike_caller["~CTaskSimplePickUpBike"]
    _CTaskSimplePickUpBike_caller --> CleanUpOldReference
    _CTaskComplexSunbathe_caller["~CTaskComplexSunbathe"]
    _CTaskComplexSunbathe_caller --> CleanUpOldReference
    _CTaskComplexLeaveCarAndWander_caller["~CTaskComplexLeaveCarAndWander"]
    _CTaskComplexLeaveCarAndWander_caller --> CleanUpOldReference
    _CEventPotentialWalkIntoObject_caller["~CEventPotentialWalkIntoObject"]
    _CEventPotentialWalkIntoObject_caller --> CleanUpOldReference
    StartTransition_caller["StartTransition"]
    StartTransition_caller --> CleanUpOldReference
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CleanUpOldReference
    _CTaskComplexEvasiveDiveAndGetUp_caller["~CTaskComplexEvasiveDiveAndGetUp"]
    _CTaskComplexEvasiveDiveAndGetUp_caller --> CleanUpOldReference
    _CTaskComplexHitPedWithCar_caller["~CTaskComplexHitPedWithCar"]
    _CTaskComplexHitPedWithCar_caller --> CleanUpOldReference
    _CEventPotentialWalkIntoVehicle_caller["~CEventPotentialWalkIntoVehicle"]
    _CEventPotentialWalkIntoVehicle_caller --> CleanUpOldReference
    _CEventGunShot_caller["~CEventGunShot"]
    _CEventGunShot_caller --> CleanUpOldReference
    _CTaskSimpleCarCloseDoorFromInside_caller["~CTaskSimpleCarCloseDoorFromInside"]
    _CTaskSimpleCarCloseDoorFromInside_caller --> CleanUpOldReference
    ScanForCollisionEvents_caller["ScanForCollisionEvents"]
    ScanForCollisionEvents_caller --> CleanUpOldReference
    _CEventChatPartner_caller["~CEventChatPartner"]
    _CEventChatPartner_caller --> CleanUpOldReference
    _CEventCreatePartnerTask_caller["~CEventCreatePartnerTask"]
    _CEventCreatePartnerTask_caller --> CleanUpOldReference
    _CEventDeadPed_caller["~CEventDeadPed"]
    _CEventDeadPed_caller --> CleanUpOldReference
    SetCameraDirectlyInFrontForFollowPed_ForAPed_CamOnAString_caller["SetCameraDirectlyInFrontForFollowPed_ForAPed_CamOnAString"]
    SetCameraDirectlyInFrontForFollowPed_ForAPed_CamOnAString_caller --> CleanUpOldReference
    _CTaskComplexGangFollower_caller["~CTaskComplexGangFollower"]
    _CTaskComplexGangFollower_caller --> CleanUpOldReference
    _CTaskComplexSeekEntity_caller["~CTaskComplexSeekEntity"]
    _CTaskComplexSeekEntity_caller --> CleanUpOldReference
    CleanUpOldReference_callee["CleanUpOldReference"]
    CleanUpOldReference -->|"call"| CleanUpOldReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MakeAbortable` | `CTaskComplexCarSlowBeDraggedOut` | `0x713d64` |
| `~CEventKnockOffBike` | `CEventKnockOffBike` | `0x548998` |
| `Teleport` | `CPed` | `0x69dd90` |
| `~CTaskComplexWaitForPed` | `CTaskComplexWaitForPed` | `0x7519ac` |
| `~CEventSexyVehicle` | `CEventSexyVehicle` | `0x54784c` |
| `~CPed` | `CPed` | `0x69541c` |
| `FightStrike` | `CTaskSimpleFight` | `0x6db274` |
| `~CTaskSimpleCarFallOut` | `CTaskSimpleCarFallOut` | `0x714e58` |
| `~CTaskSimpleCarSlowBeDraggedOut` | `CTaskSimpleCarSlowBeDraggedOut` | `0x713380` |
| `~CTaskComplexGoToPointAnyMeans` | `CTaskComplexGoToPointAnyMeans` | `0x73b578` |
| `~CTaskComplexCarDrive` | `CTaskComplexCarDrive` | `0x7066bc` |
| `~CTaskSimpleCarJumpOut` | `CTaskSimpleCarJumpOut` | `0x711cc4` |
| `Flush` | `CInformFriendsEvent` | `0x541668` |
| `RemoveRandomPassenger` | `CTrain` | `0x7a208c` |
| `~CTaskComplexPartner` | `CTaskComplexPartner` | `0x74f160` |
| `~CTaskComplexChat` | `CTaskComplexChat` | `0x750bfc` |
| `~CTaskSimpleWaitUntilAreaCodesMatch` | `CTaskSimpleWaitUntilAreaCodesMatch` | `0x6f9a7c` |
| `~CEventVehicleThreat` | `CEventVehicleThreat` | `0x548548` |
| `~CTaskSimpleGangDriveBy` | `CTaskSimpleGangDriveBy` | `0x6e7de0` |
| `~CTaskComplexSignalAtPed` | `CTaskComplexSignalAtPed` | `0x72e160` |
| `ProcessControl` | `CPhysical` | `0x5e2494` |
| `~CTaskComplexFleeAnyMeans` | `CTaskComplexFleeAnyMeans` | `0x727548` |
| `~CTaskComplexLeaveCarAndFlee` | `CTaskComplexLeaveCarAndFlee` | `0x70417c` |
| `SetLastTargetVehicle` | `CPlayerInfo` | `0x5ed860` |
| `~CTaskComplexUseEffect` | `CTaskComplexUseEffect` | `0x6f9abc` |
| `~CTaskComplexTurnToFaceEntityOrCoord` | `CTaskComplexTurnToFaceEntityOrCoord` | `0x73bc70` |
| `~CTaskSimpleCarJumpOut` | `CTaskSimpleCarJumpOut` | `0x711d1c` |
| `~CTaskComplexEvasiveDiveAndGetUp` | `CTaskComplexEvasiveDiveAndGetUp` | `0x720268` |
| `~CTaskComplexPartnerDeal` | `CTaskComplexPartnerDeal` | `0x74fc94` |
| `PlayLoadedSound` | `CAEPedlessSpeechAudioEntity` | `0x57967c` |
| `~CPedLookAtAttractor` | `CPedLookAtAttractor` | `0x6a5410` |
| `CreateFirstSubTask` | `CTaskComplexUsePairedAttractor` | `0x6f5ed4` |
| `~CTaskComplexDestroyCar` | `CTaskComplexDestroyCar` | `0x6e9c20` |
| `~CTaskComplexChat` | `CTaskComplexChat` | `0x750bbc` |
| `~CTaskLeanOnVehicle` | `CTaskLeanOnVehicle` | `0x72ee14` |
| `ProcessPed` | `CTaskSimpleCarDrive` | `0x704dd0` |
| `~CTaskSimpleCarForcePedOut` | `CTaskSimpleCarForcePedOut` | `0x712470` |
| `SetDriver` | `CVehicle` | `0x7a8250` |
| `~CTaskComplexEnterCarAsDriverTimed` | `CTaskComplexEnterCarAsDriverTimed` | `0x700e38` |
| `~CTaskSimpleCarOpenDoorFromOutside` | `CTaskSimpleCarOpenDoorFromOutside` | `0x70e2d4` |
| `~CTaskSimpleCarForcePedOut` | `CTaskSimpleCarForcePedOut` | `0x7124b0` |
| `SetCameraDirectlyBehindForFollowPed_ForAPed_CamOnAString` | `CCamera` | `0x5bf104` |
| `~CTaskSimpleCarSetPedInAsPassenger` | `CTaskSimpleCarSetPedInAsPassenger` | `0x710998` |
| `~CTaskComplexPartnerGreet` | `CTaskComplexPartnerGreet` | `0x74ff9c` |
| `~CTaskComplexFleeShooting` | `CTaskComplexFleeShooting` | `0x72704c` |
| `~CTaskComplexCopInCar` | `CTaskComplexCopInCar` | `0x75cc14` |
| `~CTaskComplexGoToPointAiming` | `CTaskComplexGoToPointAiming` | `0x73e110` |
| `ComputeGreetResponse` | `CGroupEventHandler` | `0x6b125c` |
| `ClearCarsFromArea` | `CWorld` | `0x611348` |
| `~CTaskSimplePickUpBike` | `CTaskSimplePickUpBike` | `0x70ebec` |
| `~CTaskComplexSunbathe` | `CTaskComplexSunbathe` | `0x6f315c` |
| `~CTaskComplexLeaveCarAndWander` | `CTaskComplexLeaveCarAndWander` | `0x703ee4` |
| `~CEventPotentialWalkIntoObject` | `CEventPotentialWalkIntoObject` | `0x546c9c` |
| `StartTransition` | `CCamera` | `0x5b8d0c` |
| `CreateFirstSubTask` | `CTaskComplexSeekCoverUntilTargetDead` | `0x6ed600` |
| `~CTaskComplexEvasiveDiveAndGetUp` | `CTaskComplexEvasiveDiveAndGetUp` | `0x71bd04` |
| `~CTaskComplexHitPedWithCar` | `CTaskComplexHitPedWithCar` | `0x71c034` |
| `~CEventPotentialWalkIntoVehicle` | `CEventPotentialWalkIntoVehicle` | `0x5469cc` |
| `~CEventGunShot` | `CEventGunShot` | `0x5428cc` |
| `~CTaskSimpleCarCloseDoorFromInside` | `CTaskSimpleCarCloseDoorFromInside` | `0x70ef1c` |
| `ScanForCollisionEvents` | `CCollisionEventScanner` | `0x6bb1f4` |
| `~CEventChatPartner` | `CEventChatPartner` | `0x5474f4` |
| `~CEventCreatePartnerTask` | `CEventCreatePartnerTask` | `0x6b4138` |
| `~CEventDeadPed` | `CEventDeadPed` | `0x546450` |
| `SetCameraDirectlyInFrontForFollowPed_ForAPed_CamOnAString` | `CCamera` | `0x5bf194` |
| `~CTaskComplexGangFollower` | `CTaskComplexGangFollower` | `0x729bb4` |
| `~CTaskComplexSeekEntity` | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` | `0x68d010` |
| `~CTaskComplexCarDriveWander` | `CTaskComplexCarDriveWander` | `0x707170` |
| `~CTaskSimpleJetPack` | `CTaskSimpleJetPack` | `0x74aaa0` |
| `~CEventPedToFlee` | `CEventPedToFlee` | `0x547a80` |
| `~CTaskComplexCopInCar` | `CTaskComplexCopInCar` | `0x75cbb4` |
| `~CTaskComplexEvasiveCower` | `CTaskComplexEvasiveCower` | `0x71fb78` |
| `~CTaskComplexFollowLeaderInFormation` | `CTaskComplexFollowLeaderInFormation` | `0x762b9c` |
| `RemoveDriver` | `CVehicle` | `0x7a842c` |
| `ClearSpaceForMissionEntity` | `CTheScripts` | `0x519be0` |
| `~CPedStopAttractor` | `CPedStopAttractor` | `0x6a517c` |
| `SetTappedGasTankVehicle` | `CVehicle` | `0x7b5ec8` |
| `~CTaskComplexEvasiveStep` | `CTaskComplexEvasiveStep` | `0x71b7dc` |
| `TakeControlAttachToEntity` | `CCamera` | `0x5bf5e8` |
| `~CTaskAllocatorPlayerCommandAttack` | `CTaskAllocatorPlayerCommandAttack` | `0x76ad7c` |
| `~CTaskSimpleBeHit` | `CTaskSimpleBeHit` | `0x6e26c8` |
| `~CTaskComplexMedicTreatInjuredPed` | `CTaskComplexMedicTreatInjuredPed` | `0x7227a8` |
| `ScanForEntitiesInRange` | `CEntityScanner` | `0x6b5dd4` |
| `~CEventCreatePartnerTask` | `CEventCreatePartnerTask` | `0x6b40f8` |
| `~CTaskComplexGotoDoorAndOpen` | `CTaskComplexGotoDoorAndOpen` | `0x73cd40` |
| `~CEventPotentialGetRunOver` | `CEventPotentialGetRunOver` | `0x546884` |
| `~CTaskComplexKillPedFromBoat` | `CTaskComplexKillPedFromBoat` | `0x6ed14c` |
| `~CTaskComplexInvestigateDisturbance` | `CTaskComplexInvestigateDisturbance` | `0x73d988` |
| `PlayFootSteps` | `CPed` | `0x699078` |
| `~CTaskComplexDestroyCarArmed` | `CTaskComplexDestroyCarArmed` | `0x6eb05c` |
| `~CTaskComplexEnterBoatAsDriver` | `CTaskComplexEnterBoatAsDriver` | `0x7023a8` |
| `~CTaskComplexSmartFleeEntity` | `CTaskComplexSmartFleeEntity` | `0x726918` |
| `~CEventDontJoinPlayerGroup` | `CEventDontJoinPlayerGroup` | `0x6c99b4` |
| `~CTaskComplexFollowLeaderAnyMeans` | `CTaskComplexFollowLeaderAnyMeans` | `0x76362c` |
| `~CInformFriendsEvent` | `CInformFriendsEvent` | `0x541618` |
| `~CTaskComplexWalkRoundObject` | `CTaskComplexWalkRoundObject` | `0x71f03c` |
| `CreateNextSubTask` | `CTaskComplexKillPedGroupOnFoot` | `0x6ec6e8` |
| `~CEventVehicleDied` | `CEventVehicleDied` | `0x549e98` |
| `~CEventPassObject` | `CEventPassObject` | `0x731008` |
| `Init` | `CInformGroupEventQueue` | `0x541d40` |
| `~CTaskComplexSeekCoverUntilTargetDead` | `CTaskComplexSeekCoverUntilTargetDead` | `0x6ed500` |
| `~CTaskSimpleIKPointArm` | `CTaskSimpleIKPointArm` | `0x6f7a74` |
| `~CTaskComplexSeekEntity` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>` | `0x690734` |
| `RegisterWithPhysicalEntity` | `CAESound` | `0x583994` |
| `~CTaskComplexSeekEntity` | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` | `0x68d050` |
| `~CTaskAllocatorKillThreatsBasic` | `CTaskAllocatorKillThreatsBasic` | `0x76acf4` |
| `~CTaskSimpleCarCloseDoorFromInside` | `CTaskSimpleCarCloseDoorFromInside` | `0x70ef74` |
| `ProcessPed` | `CTaskSimpleClimb` | `0x747e84` |
| `~CTaskSimpleStealthKill` | `CTaskSimpleStealthKill` | `0x6ecbb4` |
| `ProcessPed` | `CTaskSimpleGunControl` | `0x6e0474` |
| `~CTaskComplexDragPedFromCar` | `CTaskComplexDragPedFromCar` | `0x700bc4` |
| `~CTaskComplexKillPedOnFoot` | `CTaskComplexKillPedOnFoot` | `0x6e3080` |
| `AddCriminalToKill` | `CCopPed` | `0x694648` |
| `~CTaskComplexEnterCarAsPassengerWait` | `CTaskComplexEnterCarAsPassengerWait` | `0x7015f8` |
| `Clear` | `CScriptedBrainTaskStore` | `0x6f9598` |
| `~CEventSeenPanickedPed` | `CEventSeenPanickedPed` | `0x54b9a8` |
| `~CTaskComplexCarDriveMission` | `CTaskComplexCarDriveMission` | `0x7087d8` |
| `~CTaskComplexEvasiveCower` | `CTaskComplexEvasiveCower` | `0x71fb38` |
| `MoveSearchLightBetweenTwoPoints` | `CTheScripts` | `0x52587c` |
| `~CInterestingEvents` | `CInterestingEvents` | `0x6bea5c` |
| `~CTaskSimpleWaitUntilLeaderAreaCodesMatch` | `CTaskSimpleWaitUntilLeaderAreaCodesMatch` | `0x6fa150` |
| `~CTaskComplexPresentIDToCop` | `CTaskComplexPresentIDToCop` | `0x723608` |
| `~CTaskSimpleThrowControl` | `CTaskSimpleThrowControl` | `0x6e15a0` |
| `~CTaskComplexKillPedOnFootArmed` | `CTaskComplexKillPedOnFootArmed` | `0x6e5aec` |
| `~CTaskComplexSeekEntityAiming` | `CTaskComplexSeekEntityAiming` | `0x763ab0` |
| `~CEventAttractor` | `CEventAttractor` | `0x547b78` |
| `~CTaskSimpleUseGun` | `CTaskSimpleUseGun` | `0x6dd954` |
| `~CEventDanger` | `CEventDanger` | `0x54c0fc` |
| `~CTaskComplexGetOnBoatSeat` | `CTaskComplexGetOnBoatSeat` | `0x7159f4` |
| `RemoveAllInterestingEntities` | `CPedIntelligence` | `0x6be664` |
| `StartScriptFire` | `CFireManager` | `0x5d5268` |
| `~CTaskAllocatorKillOnFoot` | `CTaskAllocatorKillOnFoot` | `0x768d2c` |
| `~CTaskComplexTrackEntity` | `CTaskComplexTrackEntity` | `0x72b894` |
| `AddInterestingEntity` | `CPedIntelligence` | `0x6be500` |
| `~CTaskComplexPassObject` | `CTaskComplexPassObject` | `0x72f25c` |
| `CancelSoundsOwnedByAudioEntity` | `CAESoundManager` | `0x584e18` |
| `SetLook` | `CPed` | `0x69db98` |
| `~CTaskSimpleCarWaitToSlowDown` | `CTaskSimpleCarWaitToSlowDown` | `0x710164` |
| `~CTaskComplexWalkAlongsidePed` | `CTaskComplexWalkAlongsidePed` | `0x7511dc` |
| `~CTaskComplexSeekCoverUntilTargetDead` | `CTaskComplexSeekCoverUntilTargetDead` | `0x6ed550` |
| `~CTaskComplexSeekEntity` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>` | `0x692c84` |
| `~CTaskComplexReactToGunAimedAt` | `CTaskComplexReactToGunAimedAt` | `0x76592c` |
| `Extinguish` | `CFire` | `0x5d31fc` |
| `FlagToDestroyWhenNextProcessed` | `CPed` | `0x69e484` |
| `__cxx_global_array_dtor` | `—` | `0x333cd4` |
| `RestorePlayerStuffDuringResurrection` | `CGameLogic` | `0x4cd21c` |
| `~CEventDanger` | `CEventDanger` | `0x54c0d4` |
| `~CTaskSimpleCarSetPedOut` | `CTaskSimpleCarSetPedOut` | `0x712674` |
| `~CEventSexyPed` | `CEventSexyPed` | `0x54761c` |
| `~CEventPassObject` | `CEventPassObject` | `0x730ec0` |
| `~CEventVehicleCollision` | `CEventVehicleCollision` | `0x542d2c` |
| `~CTaskAllocatorKillThreatsDriveby` | `CTaskAllocatorKillThreatsDriveby` | `0x76a774` |
| `~CTaskComplexSeekEntity` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>` | `0x6906f4` |
| `~CTaskComplexGoToBoatSteeringWheel` | `CTaskComplexGoToBoatSteeringWheel` | `0x7153ec` |
| `ReleaseCoverPointForPed` | `CCoverPoint` | `0x6d6b48` |
| `~CEventGunAimedAt` | `CEventGunAimedAt` | `0x549588` |
| `ClearPartnership` | `CTaskComplexUsePairedAttractor` | `0x6f5b40` |
| `~CTaskSimpleEvasiveDive` | `CTaskSimpleEvasiveDive` | `0x71ba0c` |
| `~CTaskSimpleCarSetPedInAsDriver` | `CTaskSimpleCarSetPedInAsDriver` | `0x711110` |
| `~CEventDamage` | `CEventDamage` | `0x5446f0` |
| `~CTaskSimpleJump` | `CTaskSimpleJump` | `0x746c30` |
| `~CTaskComplexPassObject` | `CTaskComplexPassObject` | `0x72f29c` |
| `ProcessPed` | `CTaskSimpleCreateCarAndGetIn` | `0x715c74` |
| `~CTaskComplexSeekEntity` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>` | `0x52bb78` |
| `ProcessPed` | `CTaskSimpleJump` | `0x746cbc` |
| `~CTaskComplexFollowPedFootsteps` | `CTaskComplexFollowPedFootsteps` | `0x763fb0` |
| `~CEventGotKnockedOverByCar` | `CEventGotKnockedOverByCar` | `0x54b060` |
| `~CTaskSimpleCarOpenDoorFromOutside` | `CTaskSimpleCarOpenDoorFromOutside` | `0x70e258` |
| `~CTaskComplexSeekEntity` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>` | `0x68e1b0` |
| `RemoveFromWaitingForScriptBrainArray` | `CTheScripts` | `0x4f98b8` |
| `~CTaskSimpleJump` | `CTaskSimpleJump` | `0x746bd8` |
| `~CTaskComplexWaitForPed` | `CTaskComplexWaitForPed` | `0x7519ec` |
| `CamControl` | `CCamera` | `0x5b4c48` |
| `~CTaskComplexDriveFireTruck` | `CTaskComplexDriveFireTruck` | `0x723980` |
| `~CTaskSimpleThrowProjectile` | `CTaskSimpleThrowProjectile` | `0x6e0ed0` |
| `~CEventSexyVehicle` | `CEventSexyVehicle` | `0x547874` |
| `~CTaskSimpleInAir` | `CTaskSimpleInAir` | `0x7453b4` |
| `~CTaskSimpleEvasiveDive` | `CTaskSimpleEvasiveDive` | `0x71ba64` |
| `~CEventGroupEvent` | `CEventGroupEvent` | `0x546694` |
| `OpenDoor` | `CAutomobile` | `0x770b10` |
| `~CEventLeaderEntryExit` | `CEventLeaderEntryExit` | `0x54c568` |
| `~CTaskComplexInvestigateDeadPed` | `CTaskComplexInvestigateDeadPed` | `0x76511c` |
| `Compute3rdPersonMouseTarget` | `CPlayerPed` | `0x6c6f1c` |
| `SetPursuit` | `CTaskComplexPolicePursuit` | `0x759fb8` |
| `~CTaskSimpleCarGetIn` | `CTaskSimpleCarGetIn` | `0x70fa74` |
| `~CTaskComplexAvoidEntity` | `CTaskComplexAvoidEntity` | `0x738f40` |
| `~CTaskComplexLeaveBoat` | `CTaskComplexLeaveBoat` | `0x703c38` |
| `~CTaskComplexFleeAnyMeans` | `CTaskComplexFleeAnyMeans` | `0x7274d0` |
| `SkipPhysics` | `CPhysical` | `0x5e25e0` |
| `~CTaskSimpleCarDrive` | `CTaskSimpleCarDrive` | `0x708750` |
| `ControlSubTask` | `CTaskComplexGangLeader` | `0x7288bc` |
| `~CTaskComplexKillPedOnFootStealth` | `CTaskComplexKillPedOnFootStealth` | `0x6e4664` |
| `~CEventPedEnteredMyVehicle` | `CEventPedEnteredMyVehicle` | `0x5472cc` |
| `~CTaskComplexReactToAttack` | `CTaskComplexReactToAttack` | `0x6e2af4` |
| `~CTaskComplexKillPedGroupOnFoot` | `CTaskComplexKillPedGroupOnFoot` | `0x6ec6a0` |
| `~CTaskComplexReactToAttack` | `CTaskComplexReactToAttack` | `0x6e2b34` |
| `~CTaskSimpleWaitUntilPedIsOutCar` | `CTaskSimpleWaitUntilPedIsOutCar` | `0x716034` |
| `~CTaskSimpleClimb` | `CTaskSimpleClimb` | `0x747ce0` |
| `~CEventBuildingCollision` | `CEventBuildingCollision` | `0x543650` |
| `~CTaskComplexAvoidEntity` | `CTaskComplexAvoidEntity` | `0x738f00` |
| `~CTaskSimpleCarCloseDoorFromOutside` | `CTaskSimpleCarCloseDoorFromOutside` | `0x70f468` |
| `SetPartner` | `CCopPed` | `0x6945f8` |
| `~CPedParkAttractor` | `CPedParkAttractor` | `0x6a55c0` |
| `~CEventVehicleToSteal` | `CEventVehicleToSteal` | `0x547fbc` |
| `~CTaskSimpleCarCloseDoorFromOutside` | `CTaskSimpleCarCloseDoorFromOutside` | `0x70f4c0` |
| `~CTaskGangHassleVehicle` | `CTaskGangHassleVehicle` | `0x72c0cc` |
| `StartFire` | `CFireManager` | `0x5d45b0` |
| `CreateFirstSubTask` | `CTaskComplexDragPedFromCar` | `0x700c0c` |
| `~CTaskComplexSeekEntityAnyMeans` | `CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>` | `0x764d80` |
| `CancelSoundsInBankSlot` | `CAESoundManager` | `0x584d8c` |
| `~CTaskSimpleInAir` | `CTaskSimpleInAir` | `0x74540c` |
| `~CTaskComplexLeaveCarAndWander` | `CTaskComplexLeaveCarAndWander` | `0x703f24` |
| `Update` | `CGameLogic` | `0x4cd630` |
| `~CCopPed` | `CCopPed` | `0x6943f8` |
| `~CTaskAllocatorKillOnFoot` | `CTaskAllocatorKillOnFoot` | `0x768d04` |
| `~CTaskComplexGoToPointShooting` | `CTaskComplexGoToPointShooting` | `0x740584` |
| `ChangeFiringTask` | `CTaskSimpleGunControl` | `0x6e0da4` |
| `SetAsAttractorScriptTask` | `CPedScriptedTaskRecordData` | `0x6bfeb4` |
| `~CTaskComplexKillPedOnFootArmed` | `CTaskComplexKillPedOnFootArmed` | `0x6e5b2c` |
| `~CTaskComplexStealCar` | `CTaskComplexStealCar` | `0x702588` |
| `~CEventLeanOnVehicle` | `CEventLeanOnVehicle` | `0x730f40` |
| `~CTaskAllocatorAttack` | `CTaskAllocatorAttack` | `0x7692e8` |
| `TakeRemoteControlOfCar` | `CRemote` | `0x4ecbb0` |
| `ProcessControl` | `CPlayerPed` | `0x6c2088` |
| `Set` | `CPedScriptedTaskRecordData` | `0x6bfdb8` |
| `~CTaskComplexGangFollower` | `CTaskComplexGangFollower` | `0x729c18` |
| `ProcessCommands1800To1899` | `CRunningScript` | `0x4f9f0c` |
| `UpdateLookAtInfo` | `CTaskSimpleIKLookAt` | `0x6f7854` |
| `~CTaskComplexGetOnBoatSeat` | `CTaskComplexGetOnBoatSeat` | `0x715a34` |
| `~CEventGunShotWhizzedBy` | `CEventGunShotWhizzedBy` | `0x54b5c0` |
| `~CTaskSimpleCarFallOut` | `CTaskSimpleCarFallOut` | `0x714e18` |
| `CreateFirstSubTask` | `CTaskComplexUseEffect` | `0x6f40c8` |
| `ResetMadeInvisibleObjects` | `—` | `0x4a27e8` |
| `Clear` | `CScriptedBrainTaskStore` | `0x6f4870` |
| `~CTaskComplexAvoidOtherPedWhileWandering` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x737ef8` |
| `~CTaskComplexCarSlowBeDraggedOut` | `CTaskComplexCarSlowBeDraggedOut` | `0x713d04` |
| `BreakTowLink` | `CTrailer` | `0x79f8c4` |
| `~CEventPedToChase` | `CEventPedToChase` | `0x547994` |
| `SetPedSafePosition` | `CEventKnockOffBike` | `0x549058` |
| `RemoveScriptFire` | `CFireManager` | `0x5d5604` |
| `ClearCriminalsToKill` | `CCopPed` | `0x69424c` |
| `~CTaskComplexUseEffect` | `CTaskComplexUseEffect` | `0x6f3ed8` |
| `~CEventChatPartner` | `CEventChatPartner` | `0x54751c` |
| `~CTaskComplexWalkAlongsidePed` | `CTaskComplexWalkAlongsidePed` | `0x75121c` |
| `Process` | `CInformFriendsEvent` | `0x541710` |
| `SetLookFlag` | `CPed` | `0x697310` |
| `~CTaskAllocatorKillThreatsDriveby` | `CTaskAllocatorKillThreatsDriveby` | `0x76a79c` |
| `~CTaskSimpleThrowControl` | `CTaskSimpleThrowControl` | `0x6e1560` |
| `Terminate` | `CAEPedlessSpeechAudioEntity` | `0x579504` |
| `~CTaskSimpleSwim` | `CTaskSimpleSwim` | `0x755ff0` |
| `~CTaskComplexSeekEntityAnyMeans` | `CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>` | `0x764dc0` |
| `Clear3rdPersonMouseTarget` | `CPlayerPed` | `0x6c310c` |
| `Update` | `CCover` | `0x6d5610` |
| `~CTaskComplexEnterCarAsPassengerTimed` | `CTaskComplexEnterCarAsPassengerTimed` | `0x7011e8` |
| `~CEventLeaderEnteredCarAsDriver` | `CEventLeaderEnteredCarAsDriver` | `0x52479c` |
| `~CEventVehicleOnFire` | `CEventVehicleOnFire` | `0x54a39c` |
| `~CTaskComplexSeekEntity` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>` | `0x68f480` |
| `Flush` | `CPedScriptedTaskRecordData` | `0x6bfd74` |
| `~CTaskComplexLeaveCarAsPassengerWait` | `CTaskComplexLeaveCarAsPassengerWait` | `0x701ddc` |
| `FinishAnimHoldEntityCB` | `CTaskSimpleHoldEntity` | `0x75f940` |
| `CreateNextSubTask` | `CTaskComplexUsePairedAttractor` | `0x6f5b7c` |
| `~CEventPotentialGetRunOver` | `CEventPotentialGetRunOver` | `0x54685c` |
| `CreateNextSubTask` | `CTaskComplexUseScriptedBrain` | `0x6f9804` |
| `CreateNextSubTask` | `CTaskComplexCarDrive` | `0x7067a4` |
| `~CEventDontJoinPlayerGroup` | `CEventDontJoinPlayerGroup` | `0x6c9aec` |
| `RestoreWithJumpCut` | `CCamera` | `0x5b94b4` |
| `~CEventNewGangMember` | `CEventNewGangMember` | `0x6c99f4` |
| `Process` | `CInformFriendsEventQueue` | `0x5419dc` |
| `~CEventPedToFlee` | `CEventPedToFlee` | `0x547a58` |
| `~CTaskSimpleSetPedAsAutoDriver` | `CTaskSimpleSetPedAsAutoDriver` | `0x7152dc` |
| `~CEventVehicleDamage` | `CEventVehicleDamage` | `0x54adb4` |
| `~CTaskComplexDestroyCar` | `CTaskComplexDestroyCar` | `0x6e9c60` |
| `~CTaskComplexDriveToPoint` | `CTaskComplexDriveToPoint` | `0x7075b0` |
| `~CTaskSimpleThrowProjectile` | `CTaskSimpleThrowProjectile` | `0x6e0f2c` |
| `~CTaskComplexShuffleSeats` | `CTaskComplexShuffleSeats` | `0x707fac` |
| `~CTaskComplexGoPickUpEntity` | `CTaskComplexGoPickUpEntity` | `0x75ffa8` |
| `~CEventVehicleToSteal` | `CEventVehicleToSteal` | `0x547f94` |
| `RemoveMember` | `CPedGroupMembership` | `0x6aafac` |
| `OpenDoor` | `CTrain` | `0x7a2aa0` |
| `ClearExcitingStuffFromArea` | `CWorld` | `0x610e34` |
| `~CTaskComplexSmartFleeEntity` | `CTaskComplexSmartFleeEntity` | `0x726958` |
| `ControlGun` | `CTaskSimpleUseGun` | `0x6dfb64` |
| `~CTaskComplexPolicePursuit` | `CTaskComplexPolicePursuit` | `0x759ee4` |
| `RemoveAllScriptFires` | `CFireManager` | `0x5d56c4` |
| `~CTaskComplexGoToPointAnyMeans` | `CTaskComplexGoToPointAnyMeans` | `0x73b5b8` |
| `~CTaskAllocatorKillThreatsBasic` | `CTaskAllocatorKillThreatsBasic` | `0x769aac` |
| `~CTaskComplexSignalAtPed` | `CTaskComplexSignalAtPed` | `0x72e104` |
| `~CAESoundManager` | `CAESoundManager` | `0x584ef4` |
| `~CTaskComplexEnterCarAsDriverTimed` | `CTaskComplexEnterCarAsDriverTimed` | `0x700e78` |
| `~CTaskComplexGoToCarDoorAndStandStill` | `CTaskComplexGoToCarDoorAndStandStill` | `0x70cd78` |
| `~CEventAcquaintancePed` | `CEventAcquaintancePed` | `0x54c2e0` |
| `FUN_00529008` | `—` | `0x529008` |
| `~CEventPedCollisionWithPed` | `CEventPedCollisionWithPed` | `0x543140` |
| `~CEventPotentialWalkIntoPed` | `CEventPotentialWalkIntoPed` | `0x546ecc` |
| `~CEventVehicleCollision` | `CEventVehicleCollision` | `0x542d04` |
| `~CTaskComplexReactToGunAimedAt` | `CTaskComplexReactToGunAimedAt` | `0x76596c` |
| `~CTaskComplexCarSlowBeDraggedOutAndStandUp` | `CTaskComplexCarSlowBeDraggedOutAndStandUp` | `0x71440c` |
| `AddExplosion` | `CExplosion` | `0x7fcfac` |
| `~CInformGroupEvent` | `CInformGroupEvent` | `0x541aec` |
| `~CEventVehicleHitAndRun` | `CEventVehicleHitAndRun` | `0x5471d4` |
| `BreakTowLink` | `CAutomobile` | `0x77fad8` |
| `~CTaskComplexPartnerChat` | `CTaskComplexPartnerChat` | `0x750684` |
| `~CTaskSimpleTriggerLookAt` | `CTaskSimpleTriggerLookAt` | `0x6f7e8c` |
| `~CTaskComplexUseEffectRunning` | `CTaskComplexUseEffectRunning` | `0x6fd5b0` |
| `TakeControl` | `CCamera` | `0x5bf474` |
| `~CTaskComplexBeInCouple` | `CTaskComplexBeInCouple` | `0x751d80` |
| `SetWeaponLockOnTarget` | `CPed` | `0x69f3ec` |
| `~CTaskSimpleArrestPed` | `CTaskSimpleArrestPed` | `0x758c64` |
| `ControlSubTask` | `CTaskComplexGangFollower` | `0x72a4c8` |
| `DeleteCutsceneData_overlay` | `CCutsceneMgr` | `0x64fcf8` |
| `~CTaskSimpleCarSetPedSlowDraggedOut` | `CTaskSimpleCarSetPedSlowDraggedOut` | `0x7138a4` |
| `~CTaskComplexUseScriptedBrain` | `CTaskComplexUseScriptedBrain` | `0x6f96d4` |
| `operator=` | `CAESound` | `0x583584` |
| `RemovePassenger` | `CVehicle` | `0x7a813c` |
| `~CTaskSimpleCarSlowDragPedOut` | `CTaskSimpleCarSlowDragPedOut` | `0x712acc` |
| `Clear` | `CEntityScanner` | `0x6b5d70` |
| `~CEventGunShot` | `CEventGunShot` | `0x5428a4` |
| `~CTaskComplexLeaveCarAsPassengerWait` | `CTaskComplexLeaveCarAsPassengerWait` | `0x701d9c` |
| `~CTaskComplexFleeEntity` | `CTaskComplexFleeEntity` | `0x725c34` |
| `~CPedSeatAttractor` | `CPedSeatAttractor` | `0x6a50a4` |
| `~CTaskComplexEnterBoatAsDriver` | `CTaskComplexEnterBoatAsDriver` | `0x702368` |
| `~CTaskComplexKillPedOnFootMelee` | `CTaskComplexKillPedOnFootMelee` | `0x6e4bf0` |
| `~CTaskComplexTrackEntity` | `CTaskComplexTrackEntity` | `0x72b854` |
| `RemoveScriptSearchLight` | `CTheScripts` | `0x525464` |
| `~CEventGunAimedAt` | `CEventGunAimedAt` | `0x549560` |
| `~CPedShelterAttractor` | `CPedShelterAttractor` | `0x6a4e70` |
| `~CPedScriptedAttractor` | `CPedScriptedAttractor` | `0x6a54e8` |
| `~CTaskComplexAvoidOtherPedWhileWandering` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x737f38` |
| `ControlSubTask` | `CTaskComplexSeekCoverUntilTargetDead` | `0x6eda54` |
| `~CTaskComplexEvasiveStep` | `CTaskComplexEvasiveStep` | `0x71b79c` |
| `~CTaskComplexFleeEntity` | `CTaskComplexFleeEntity` | `0x725c74` |
| `~CTaskSimpleCarWaitForDoorNotToBeInUse` | `CTaskSimpleCarWaitForDoorNotToBeInUse` | `0x7103f4` |
| `~CTaskComplexInvestigateDisturbance` | `CTaskComplexInvestigateDisturbance` | `0x73d948` |
| `~CTaskSimpleWaitUntilPedIsInCar` | `CTaskSimpleWaitUntilPedIsInCar` | `0x7161a8` |
| `~CTaskSimpleHurtPedWithCar` | `CTaskSimpleHurtPedWithCar` | `0x71cd90` |
| `~CPedStepAttractor` | `CPedStepAttractor` | `0x6a5698` |
| `~CEventStuckInAir` | `CEventStuckInAir` | `0x54a8bc` |
| `StartFire` | `CFireManager` | `0x5d48e0` |
| `~CTaskSimpleCarSlowBeDraggedOut` | `CTaskSimpleCarSlowBeDraggedOut` | `0x713328` |
| `~CTaskSimplePickUpBike` | `CTaskSimplePickUpBike` | `0x70eb94` |
| `~CTaskComplexEnterCar` | `CTaskComplexEnterCar` | `0x6fd860` |
| `ProcessControl` | `CAutomobile` | `0x77459c` |
| `~CTaskComplexStealCar` | `CTaskComplexStealCar` | `0x7025d8` |
| `SetDamagedPieceRecord` | `CPhysical` | `0x5e0c94` |
| `~CTaskComplexWalkRoundCar` | `CTaskComplexWalkRoundCar` | `0x71d0a8` |
| `SetNewVehicle` | `CTaskComplexWalkRoundCar` | `0x71d238` |
| `~CEventSoundQuiet` | `CEventSoundQuiet` | `0x69f6c0` |
| `FlushIntelligence` | `CPedIntelligence` | `0x6be0e0` |
| `~CEventBuildingCollision` | `CEventBuildingCollision` | `0x54c308` |
| `DropEntity` | `CTaskSimpleHoldEntity` | `0x75ea94` |
| `~CEventVehicleOnFire` | `CEventVehicleOnFire` | `0x54a374` |
| `~CTaskComplexKillPedOnFootMelee` | `CTaskComplexKillPedOnFootMelee` | `0x6e4c30` |
| `~CTaskComplexSeekEntityAiming` | `CTaskComplexSeekEntityAiming` | `0x763af0` |
| `~CTaskComplexSeekEntity` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>` | `0x6919b4` |
| `~CTaskComplexFollowNodeRouteShooting` | `CTaskComplexFollowNodeRouteShooting` | `0x73e8d4` |
| `~CTaskSimpleWaitUntilAreaCodesMatch` | `CTaskSimpleWaitUntilAreaCodesMatch` | `0x6f9318` |
| `~CTaskComplexUseEffectSprinting` | `CTaskComplexUseEffectSprinting` | `0x6fd6a8` |
| `~CEventVehicleThreat` | `CEventVehicleThreat` | `0x548570` |
| `~CEntityScanner` | `CEntityScanner` | `0x6bc800` |
| `ScanForObjectPotentialCollisionEvents` | `CObjectPotentialCollisionScanner` | `0x6b7a8c` |
| `ControlSubTask` | `CTaskComplexUsePairedAttractor` | `0x6f5f3c` |
| `~CTaskComplexGoToBoatSteeringWheel` | `CTaskComplexGoToBoatSteeringWheel` | `0x71542c` |
| `~CTaskSimpleIKChain` | `CTaskSimpleIKChain` | `0x6f70e4` |
| `Set` | `CPedScriptedTaskRecordData` | `0x6bfe34` |
| `~CTaskSimpleCarAlign` | `CTaskSimpleCarAlign` | `0x70dd60` |
| `InvalidateEvent` | `CInterestingEvents` | `0x6bef7c` |
| `~CEventObjectCollision` | `CEventObjectCollision` | `0x5434a8` |
| `~CEventAreaCodes` | `CEventAreaCodes` | `0x54bb30` |
| `Init` | `CInformFriendsEventQueue` | `0x5417c0` |
| `~CEventVehicleHitAndRun` | `CEventVehicleHitAndRun` | `0x547180` |
| `~CTaskComplexStareAtPed` | `CTaskComplexStareAtPed` | `0x72d914` |
| `~CEventCopCarBeingStolen` | `CEventCopCarBeingStolen` | `0x54abe0` |
| `ComputeResponseGather` | `CGroupEventHandler` | `0x6b188c` |
| `~CTaskComplexSeekEntity` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>` | `0x6919f4` |
| `RemoveCriminalToKill` | `CCopPed` | `0x6948e8` |
| `FightHitPed` | `CTaskSimpleFight` | `0x6dbc40` |
| `AddNearbyPedAsRandomPassenger` | `CTrain` | `0x7a2250` |
| `~CTaskComplexWalkRoundBuildingAttempt` | `CTaskComplexWalkRoundBuildingAttempt` | `0x71df40` |
| `~CTaskComplexPartnerChat` | `CTaskComplexPartnerChat` | `0x7506f8` |
| `StartNewStreamedScriptBrain` | `CScriptsForBrains` | `0x4f9718` |
| `~CTaskSimpleTriggerLookAt` | `CTaskSimpleTriggerLookAt` | `0x6f7e4c` |
| `~CPedPizzaAttractor` | `CPedPizzaAttractor` | `0x6a5254` |
| `~CTaskSimpleIKLookAt` | `CTaskSimpleIKLookAt` | `0x6f7648` |
| `~CTaskComplexCarDrive` | `CTaskComplexCarDrive` | `0x70672c` |
| `~CTaskSimpleCarSetPedOut` | `CTaskSimpleCarSetPedOut` | `0x712634` |
| `ChangeTarget` | `CTaskComplexKillCriminal` | `0x75ab28` |
| `~CTaskSimpleBikeJacked` | `CTaskSimpleBikeJacked` | `0x7148dc` |
| `~CTaskComplexRoadRage` | `CTaskComplexRoadRage` | `0x6ebb34` |
| `CancelSoundsOfThisEventPlayingForThisEntity` | `CAESoundManager` | `0x584c48` |
| `~CEventNewGangMember` | `CEventNewGangMember` | `0x6c9a34` |
| `~CTaskComplexGoToCarDoorAndStandStill` | `CTaskComplexGoToCarDoorAndStandStill` | `0x70cd2c` |
| `~CTaskComplexGoToPointAiming` | `CTaskComplexGoToPointAiming` | `0x732f54` |
| `RemoveCoverPointsForThisEntity` | `CCover` | `0x6d5e7c` |
| `ProcessPed` | `CTaskSimpleCarSetPedInAsPassenger` | `0x7109e0` |
| `~CEventSeenPanickedPed` | `CEventSeenPanickedPed` | `0x54b980` |
| `~CTaskSimpleWaitUntilPedIsOutCar` | `CTaskSimpleWaitUntilPedIsOutCar` | `0x715ff4` |
| `~CEventGotKnockedOverByCar` | `CEventGotKnockedOverByCar` | `0x54b088` |
| `Process_Editor` | `CCam` | `0x5aa410` |
| `~CTaskComplexUseScriptedBrain` | `CTaskComplexUseScriptedBrain` | `0x6f9648` |
| `Process` | `CInformGroupEvent` | `0x541be8` |
| `ProcessPed` | `CTaskSimpleCarJumpOut` | `0x711e38` |
| `~CTaskComplexWalkRoundObject` | `CTaskComplexWalkRoundObject` | `0x71eff0` |
| `~CTaskComplexEnterCarAsPassengerWait` | `CTaskComplexEnterCarAsPassengerWait` | `0x701648` |
| `~CTaskComplexGotoDoorAndOpen` | `CTaskComplexGotoDoorAndOpen` | `0x73cd00` |
| `~CTaskSimpleKillPedWithCar` | `CTaskSimpleKillPedWithCar` | `0x71c5b8` |
| `~CTaskComplexPartnerShove` | `CTaskComplexPartnerShove` | `0x751078` |
| `~CTaskSimpleCarSetPedSlowDraggedOut` | `CTaskSimpleCarSetPedSlowDraggedOut` | `0x7138e4` |
| `ExtinguishPointWithWater` | `CFireManager` | `0x5d4e80` |
| `~CTaskComplexBeInCouple` | `CTaskComplexBeInCouple` | `0x751d40` |
| `~CEventPlayerCommandToGroup` | `CEventPlayerCommandToGroup` | `0x54c358` |
| `InvalidateNonVisibleEvents` | `CInterestingEvents` | `0x6bf088` |
| `~CTaskSimpleFightingControl` | `CTaskSimpleFightingControl` | `0x6dcf80` |
| `~CTaskSimpleEvasiveStep` | `CTaskSimpleEvasiveStep` | `0x71b4d8` |
| `~CPedIntelligence` | `CPedIntelligence` | `0x6bc714` |
| `~CTaskSimpleGunControl` | `CTaskSimpleGunControl` | `0x6e02f4` |
| `~CTaskGangHasslePed` | `CTaskGangHasslePed` | `0x72d2c4` |
| `~CTaskComplexSeekEntity` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` | `0x4fdef4` |
| `~CTaskSimpleCarGetOut` | `CTaskSimpleCarGetOut` | `0x711704` |
| `~CTaskComplexHitPedWithCar` | `CTaskComplexHitPedWithCar` | `0x71bff4` |
| `Reset` | `CAESoundManager` | `0x583db0` |
| `~CTaskComplexKillPedOnFoot` | `CTaskComplexKillPedOnFoot` | `0x6e30c0` |
| `ProcessPed` | `CTaskSimpleHoldEntity` | `0x75ee4c` |
| `~CTaskComplexRoadRage` | `CTaskComplexRoadRage` | `0x6ebb74` |
| `SoundHasFinished` | `CAESound` | `0x583ad0` |
| `~CTaskComplexArrestPed` | `CTaskComplexArrestPed` | `0x759068` |
| `ControlFight` | `CTaskSimpleFight` | `0x6db9a0` |
| `~CTaskComplexShuffleSeats` | `CTaskComplexShuffleSeats` | `0x708004` |
| `UpdateTargetEntity` | `CCamera` | `0x5bbec0` |
| `~CTaskComplexLeaveBoat` | `CTaskComplexLeaveBoat` | `0x703c78` |
| `~CTaskSimpleChoking` | `CTaskSimpleChoking` | `0x6e20ac` |
| `AllocateTasks` | `CTaskAllocatorPlayerCommandAttack` | `0x7697e0` |
| `~CTaskSimpleSwim` | `CTaskSimpleSwim` | `0x75606c` |
| `~CTaskAllocatorKillThreatsBasicRandomGroup` | `CTaskAllocatorKillThreatsBasicRandomGroup` | `0x76ae68` |
| `~CEventKnockOffBike` | `CEventKnockOffBike` | `0x548944` |
| `~CTaskAllocatorAttack` | `CTaskAllocatorAttack` | `0x76aca0` |
| `~CAESound` | `CAESound` | `0x583524` |
| `~CEventVehicleDied` | `CEventVehicleDied` | `0x549ec0` |
| `~CTaskSimpleCarSlowDragPedOut` | `CTaskSimpleCarSlowDragPedOut` | `0x712b24` |
| `~CTaskComplexWaitForBackup` | `CTaskComplexWaitForBackup` | `0x76604c` |
| `AllocateTasks` | `CTaskAllocatorAttack` | `0x769654` |
| `~CEventObjectCollision` | `CEventObjectCollision` | `0x543480` |
| `RequestNewSound` | `CAESoundManager` | `0x584a2c` |
| `AddGunAimedAtEventToVehicleOccupants` | `CEventGunAimedAt` | `0x5497bc` |
| `~CEventLeaderEnteredCarAsDriver` | `CEventLeaderEnteredCarAsDriver` | `0x524754` |
| `~CTaskSimpleKillPedWithCar` | `CTaskSimpleKillPedWithCar` | `0x71c5f8` |
| `~CEventSeenCop` | `CEventSeenCop` | `0x54c3c8` |
| `~CTaskComplexFleeShooting` | `CTaskComplexFleeShooting` | `0x726fd4` |
| `StopSound` | `CAESound` | `0x583938` |
| `ProcessFire` | `CFire` | `0x5d3ad4` |
| `~CTaskComplexSunbathe` | `CTaskComplexSunbathe` | `0x6f30e4` |
| `GetNextFreeFire` | `CFireManager` | `0x5d3288` |
| `SetAimFlag` | `CPed` | `0x6973c4` |
| `SetTarget` | `CIdleCam` | `0x5b1efc` |
| `~CTaskComplexGoPickUpEntity` | `CTaskComplexGoPickUpEntity` | `0x75ff30` |
| `StopSoundAndForget` | `CAESound` | `0x5839e4` |
| `CancelSoundsOfThisEventPlayingForThisEntityAndPhysical` | `CAESoundManager` | `0x584cdc` |
| `CreateFirstSubTask` | `CTaskComplexProstituteSolicit` | `0x72fddc` |
| `~CEventSexyPed` | `CEventSexyPed` | `0x547644` |
| `CreateSubTask` | `CTaskComplexStealCar` | `0x7027dc` |
| `~CTaskComplexFollowLeaderAnyMeans` | `CTaskComplexFollowLeaderAnyMeans` | `0x76366c` |
| `~CEventDraggedOutCar` | `CEventDraggedOutCar` | `0x5439fc` |
| `UpdateChoke` | `CTaskSimpleChoking` | `0x6e24a8` |
| `~CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x7086d4` |
| `~CTaskSimpleFight` | `CTaskSimpleFight` | `0x6d9ad4` |
| `~CTaskSimpleHurtPedWithCar` | `CTaskSimpleHurtPedWithCar` | `0x71cdd0` |
| `~CTaskComplexFollowLeaderInFormation` | `CTaskComplexFollowLeaderInFormation` | `0x762b5c` |
| `ScanForStuff` | `CTaskComplexGangLeader` | `0x72935c` |
| `~CTaskComplexDestroyCarArmed` | `CTaskComplexDestroyCarArmed` | `0x6eb01c` |
| `~CEventCopCarBeingStolen` | `CEventCopCarBeingStolen` | `0x54ac34` |
| `~CTaskComplexPresentIDToCop` | `CTaskComplexPresentIDToCop` | `0x723648` |
| `ControlThrow` | `CTaskSimpleThrowProjectile` | `0x6e1408` |
| `ReleaseEntry` | `CPlantColEntEntry` | `0x48f5e0` |
| `~CTaskComplexLeaveCarAndFlee` | `CTaskComplexLeaveCarAndFlee` | `0x7041bc` |
| `~CTaskComplexArrestPed` | `CTaskComplexArrestPed` | `0x7590a8` |
| `~CTaskSimpleIKChain` | `CTaskSimpleIKChain` | `0x6f7138` |
| `~CEventPedToChase` | `CEventPedToChase` | `0x54796c` |
| `ProcessCommands1700To1799` | `CRunningScript` | `0x52878c` |
| `~CTaskSimpleCarGetOut` | `CTaskSimpleCarGetOut` | `0x7116ac` |
| `~CTaskComplexEnterCarAsPassengerTimed` | `CTaskComplexEnterCarAsPassengerTimed` | `0x701228` |
| `CreateSubTask` | `CTaskComplexUsePairedAttractor` | `0x6f5d8c` |
| `~CTaskSimpleSetPedAsAutoDriver` | `CTaskSimpleSetPedAsAutoDriver` | `0x71529c` |
| `~CEventStuckInAir` | `CEventStuckInAir` | `0x54a894` |
| `~CTaskComplexWalkRoundBuildingAttempt` | `CTaskComplexWalkRoundBuildingAttempt` | `0x71dee8` |
| `~CTaskLeanOnVehicle` | `CTaskLeanOnVehicle` | `0x72ee6c` |
| `UnregisterWithPhysicalEntity` | `CAESound` | `0x583554` |
| `~CTaskSimpleCarGetIn` | `CTaskSimpleCarGetIn` | `0x70facc` |
| `~CTaskComplexCarSlowBeDraggedOutAndStandUp` | `CTaskComplexCarSlowBeDraggedOutAndStandUp` | `0x71444c` |
| `ComputeDoDealResponse` | `CGroupEventHandler` | `0x6b0f8c` |
| `ExtinguishPoint` | `CFireManager` | `0x5d4d8c` |
| `~CTaskComplexStareAtPed` | `CTaskComplexStareAtPed` | `0x72d8b8` |
| `CreateFirstSubTask` | `CTaskComplexUseAttractor` | `0x6f443c` |
| `~CTaskSimpleUseGun` | `CTaskSimpleUseGun` | `0x6dd8fc` |
| `~CEventPedCollisionWithPed` | `CEventPedCollisionWithPed` | `0x543118` |
| `~CTaskComplexDriveFireTruck` | `CTaskComplexDriveFireTruck` | `0x7239d0` |
| `SetAimFlag` | `CPed` | `0x697474` |
| `~CEventPedEnteredMyVehicle` | `CEventPedEnteredMyVehicle` | `0x547320` |
| `~CTaskSimpleStealthKill` | `CTaskSimpleStealthKill` | `0x6ecc0c` |
| `Initialise` | `CAESound` | `0x5836d4` |
| `~CTaskComplexScreamInCarThenLeave` | `CTaskComplexScreamInCarThenLeave` | `0x7045cc` |
| `~CTaskSimpleCarSetPedInAsPassenger` | `CTaskSimpleCarSetPedInAsPassenger` | `0x710958` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x5f3e0c` | `0x32e12c` | No | No |  |

## Reference Graph

**Incoming:** 735 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x333cf4` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333d28` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333d5c` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333d90` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333dc4` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333df8` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333e2c` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333e60` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fdee0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::~CTaskComplexSeekEntity | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fdf20` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::~CTaskComplexSeekEntity | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x524780` | CEventLeaderEnteredCarAsDriver::~CEventLeaderEnteredCarAsDriver | CEventLeaderEnteredCarAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5247c8` | CEventLeaderEnteredCarAsDriver::~CEventLeaderEnteredCarAsDriver | CEventLeaderEnteredCarAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52bba4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::~CTaskComplexSeekEntity | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x529084` | FUN_00529008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52bbe4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::~CTaskComplexSeekEntity | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54c3f4` | CEventSeenCop::~CEventSeenCop | CEventSeenCop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54c594` | CEventLeaderEntryExit::~CEventLeaderEntryExit | CEventLeaderEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x584f14` | CAESoundManager::~CAESoundManager | CAESoundManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d03c` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::~CTaskComplexSeekEntity | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d07c` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::~CTaskComplexSeekEntity | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e19c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::~CTaskComplexSeekEntity | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e1dc` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::~CTaskComplexSeekEntity | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f46c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::~CTaskComplexSeekEntity | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f4ac` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::~CTaskComplexSeekEntity | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690720` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::~CTaskComplexSeekEntity | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690760` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::~CTaskComplexSeekEntity | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6919e0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::~CTaskComplexSeekEntity | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691a20` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::~CTaskComplexSeekEntity | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692cb0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::~CTaskComplexSeekEntity | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692cf0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::~CTaskComplexSeekEntity | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f6ec` | CEventSoundQuiet::~CEventSoundQuiet | CEventSoundQuiet | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f72c` | CEventSoundQuiet::~CEventSoundQuiet | CEventSoundQuiet | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a4e9c` | CPedShelterAttractor::~CPedShelterAttractor | CPedShelterAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a4f74` | CPedAtmAttractor::~CPedAtmAttractor | CPedAtmAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a504c` | CPedAttractor::~CPedAttractor | CPedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a50d0` | CPedSeatAttractor::~CPedSeatAttractor | CPedSeatAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a51a8` | CPedStopAttractor::~CPedStopAttractor | CPedStopAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5280` | CPedPizzaAttractor::~CPedPizzaAttractor | CPedPizzaAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5364` | CPedTriggerScriptAttractor::~CPedTriggerScriptAttractor | CPedTriggerScriptAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a543c` | CPedLookAtAttractor::~CPedLookAtAttractor | CPedLookAtAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5514` | CPedScriptedAttractor::~CPedScriptedAttractor | CPedScriptedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a55ec` | CPedParkAttractor::~CPedParkAttractor | CPedParkAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a56c4` | CPedStepAttractor::~CPedStepAttractor | CPedStepAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4124` | CEventCreatePartnerTask::~CEventCreatePartnerTask | CEventCreatePartnerTask | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4164` | CEventCreatePartnerTask::~CEventCreatePartnerTask | CEventCreatePartnerTask | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c99e0` | CEventDontJoinPlayerGroup::~CEventDontJoinPlayerGroup | CEventDontJoinPlayerGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c9a20` | CEventNewGangMember::~CEventNewGangMember | CEventNewGangMember | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c9a60` | CEventNewGangMember::~CEventNewGangMember | CEventNewGangMember | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c9b18` | CEventDontJoinPlayerGroup::~CEventDontJoinPlayerGroup | CEventDontJoinPlayerGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa17c` | CTaskSimpleWaitUntilLeaderAreaCodesMatch::~CTaskSimpleWaitUntilLeaderAreaCodesMatch | CTaskSimpleWaitUntilLeaderAreaCodesMatch | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd5f8` | CTaskComplexUseEffectRunning::~CTaskComplexUseEffectRunning | CTaskComplexUseEffectRunning | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd6f0` | CTaskComplexUseEffectSprinting::~CTaskComplexUseEffectSprinting | CTaskComplexUseEffectSprinting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7202d4` | CTaskComplexDiveFromAttachedEntityAndGetUp::~CTaskComplexDiveFromAttachedEntityAndGetUp | CTaskComplexDiveFromAttachedEntityAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x730eec` | CEventPassObject::~CEventPassObject | CEventPassObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x730f2c` | CEventLeanOnVehicle::~CEventLeanOnVehicle | CEventLeanOnVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x730f6c` | CEventLeanOnVehicle::~CEventLeanOnVehicle | CEventLeanOnVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731034` | CEventPassObject::~CEventPassObject | CEventPassObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e900` | CTaskComplexFollowNodeRouteShooting::~CTaskComplexFollowNodeRouteShooting | CTaskComplexFollowNodeRouteShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e968` | CTaskComplexFollowNodeRouteShooting::~CTaskComplexFollowNodeRouteShooting | CTaskComplexFollowNodeRouteShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7405b0` | CTaskComplexGoToPointShooting::~CTaskComplexGoToPointShooting | CTaskComplexGoToPointShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764dac` | CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>::~CTaskComplexSeekEntityAnyMeans | CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764dec` | CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>::~CTaskComplexSeekEntityAnyMeans | CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ada8` | CTaskAllocatorPlayerCommandAttack::~CTaskAllocatorPlayerCommandAttack | CTaskAllocatorPlayerCommandAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76adb8` | CTaskAllocatorPlayerCommandAttack::~CTaskAllocatorPlayerCommandAttack | CTaskAllocatorPlayerCommandAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ae94` | CTaskAllocatorKillThreatsBasicRandomGroup::~CTaskAllocatorKillThreatsBasicRandomGroup | CTaskAllocatorKillThreatsBasicRandomGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333eb4` | __cxx_global_array_dtor.2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333ee8` | __cxx_global_array_dtor.2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333f1c` | __cxx_global_array_dtor.2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333f50` | __cxx_global_array_dtor.2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333f84` | __cxx_global_array_dtor.2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333fb8` | __cxx_global_array_dtor.2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333fec` | __cxx_global_array_dtor.2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x334020` | __cxx_global_array_dtor.2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f650` | CPlantColEntEntry::ReleaseEntry | CPlantColEntEntry | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a2838` | ResetMadeInvisibleObjects | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd374` | CGameLogic::RestorePlayerStuffDuringResurrection | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cddc0` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce02c` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce2e0` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ecc9c` | CRemote::TakeRemoteControlOfCar | CRemote | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f9834` | CScriptsForBrains::StartNewStreamedScriptBrain | CScriptsForBrains | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f991c` | CTheScripts::RemoveFromWaitingForScriptBrainArray | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x519db8` | CTheScripts::ClearSpaceForMissionEntity | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5253cc` | CTheScripts::AddScriptSearchLight | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5253e4` | CTheScripts::AddScriptSearchLight | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525408` | CTheScripts::AddScriptSearchLight | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52541c` | CTheScripts::AddScriptSearchLight | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525430` | CTheScripts::AddScriptSearchLight | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5254c8` | CTheScripts::RemoveScriptSearchLight | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5254e8` | CTheScripts::RemoveScriptSearchLight | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525508` | CTheScripts::RemoveScriptSearchLight | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525528` | CTheScripts::RemoveScriptSearchLight | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525548` | CTheScripts::RemoveScriptSearchLight | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525924` | CTheScripts::MoveSearchLightBetweenTwoPoints | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52599c` | CTheScripts::MoveSearchLightToEntity | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525a34` | CTheScripts::MoveSearchLightToPointAndStop | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525abc` | CTheScripts::AttachSearchlightToSearchlightObject | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525adc` | CTheScripts::AttachSearchlightToSearchlightObject | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525b08` | CTheScripts::AttachSearchlightToSearchlightObject | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525b34` | CTheScripts::AttachSearchlightToSearchlightObject | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x541634` | CInformFriendsEvent::~CInformFriendsEvent | CInformFriendsEvent | UNCONDITIONAL_CALL | Yes | Yes |
| `0x541684` | CInformFriendsEvent::Flush | CInformFriendsEvent | UNCONDITIONAL_CALL | Yes | Yes |
| `0x541764` | CInformFriendsEvent::Process | CInformFriendsEvent | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5417f0` | CInformFriendsEventQueue::Init | CInformFriendsEventQueue | UNCONDITIONAL_CALL | Yes | Yes |
| `0x541864` | CInformFriendsEventQueue::Flush | CInformFriendsEventQueue | UNCONDITIONAL_CALL | Yes | Yes |
| `0x541a5c` | CInformFriendsEventQueue::Process | CInformFriendsEventQueue | UNCONDITIONAL_CALL | Yes | Yes |
| `0x541b08` | CInformGroupEvent::~CInformGroupEvent | CInformGroupEvent | UNCONDITIONAL_CALL | Yes | Yes |
| `0x541b58` | CInformGroupEvent::Flush | CInformGroupEvent | UNCONDITIONAL_CALL | Yes | Yes |
| `0x541cb4` | CInformGroupEvent::Process | CInformGroupEvent | UNCONDITIONAL_CALL | Yes | Yes |
| `0x541cd8` | CInformGroupEvent::Process | CInformGroupEvent | UNCONDITIONAL_CALL | Yes | Yes |
| `0x541d70` | CInformGroupEventQueue::Init | CInformGroupEventQueue | UNCONDITIONAL_CALL | Yes | Yes |
| `0x541de4` | CInformGroupEventQueue::Flush | CInformGroupEventQueue | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5428f8` | CEventGunShot::~CEventGunShot | CEventGunShot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x542d58` | CEventVehicleCollision::~CEventVehicleCollision | CEventVehicleCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54316c` | CEventPedCollisionWithPed::~CEventPedCollisionWithPed | CEventPedCollisionWithPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5434d4` | CEventObjectCollision::~CEventObjectCollision | CEventObjectCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54367c` | CEventBuildingCollision::~CEventBuildingCollision | CEventBuildingCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x543a28` | CEventDraggedOutCar::~CEventDraggedOutCar | CEventDraggedOutCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x543a7c` | CEventDraggedOutCar::~CEventDraggedOutCar | CEventDraggedOutCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x543a8c` | CEventDraggedOutCar::~CEventDraggedOutCar | CEventDraggedOutCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x543de4` | CPedDamageResponseCalculator::ComputeDamageResponse | CPedDamageResponseCalculator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54471c` | CEventDamage::~CEventDamage | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54647c` | CEventDeadPed::~CEventDeadPed | CEventDeadPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x546668` | CEventGroupEvent::~CEventGroupEvent | CEventGroupEvent | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5466c0` | CEventGroupEvent::~CEventGroupEvent | CEventGroupEvent | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5468b0` | CEventPotentialGetRunOver::~CEventPotentialGetRunOver | CEventPotentialGetRunOver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5469f8` | CEventPotentialWalkIntoVehicle::~CEventPotentialWalkIntoVehicle | CEventPotentialWalkIntoVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x546cc8` | CEventPotentialWalkIntoObject::~CEventPotentialWalkIntoObject | CEventPotentialWalkIntoObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x546ef8` | CEventPotentialWalkIntoPed::~CEventPotentialWalkIntoPed | CEventPotentialWalkIntoPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5471ac` | CEventVehicleHitAndRun::~CEventVehicleHitAndRun | CEventVehicleHitAndRun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x547200` | CEventVehicleHitAndRun::~CEventVehicleHitAndRun | CEventVehicleHitAndRun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x547210` | CEventVehicleHitAndRun::~CEventVehicleHitAndRun | CEventVehicleHitAndRun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5472f8` | CEventPedEnteredMyVehicle::~CEventPedEnteredMyVehicle | CEventPedEnteredMyVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54734c` | CEventPedEnteredMyVehicle::~CEventPedEnteredMyVehicle | CEventPedEnteredMyVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54735c` | CEventPedEnteredMyVehicle::~CEventPedEnteredMyVehicle | CEventPedEnteredMyVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x547548` | CEventChatPartner::~CEventChatPartner | CEventChatPartner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x547670` | CEventSexyPed::~CEventSexyPed | CEventSexyPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5478a0` | CEventSexyVehicle::~CEventSexyVehicle | CEventSexyVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5479c0` | CEventPedToChase::~CEventPedToChase | CEventPedToChase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x547aac` | CEventPedToFlee::~CEventPedToFlee | CEventPedToFlee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x547ba4` | CEventAttractor::~CEventAttractor | CEventAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x547fe8` | CEventVehicleToSteal::~CEventVehicleToSteal | CEventVehicleToSteal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54859c` | CEventVehicleThreat::~CEventVehicleThreat | CEventVehicleThreat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x548970` | CEventKnockOffBike::~CEventKnockOffBike | CEventKnockOffBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5489c4` | CEventKnockOffBike::~CEventKnockOffBike | CEventKnockOffBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5489d4` | CEventKnockOffBike::~CEventKnockOffBike | CEventKnockOffBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x549444` | CEventKnockOffBike::SetPedSafePosition | CEventKnockOffBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5495b4` | CEventGunAimedAt::~CEventGunAimedAt | CEventGunAimedAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x549864` | CEventGunAimedAt::AddGunAimedAtEventToVehicleOccupants | CEventGunAimedAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5498e8` | CEventGunAimedAt::AddGunAimedAtEventToVehicleOccupants | CEventGunAimedAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x549eec` | CEventVehicleDied::~CEventVehicleDied | CEventVehicleDied | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a3c8` | CEventVehicleOnFire::~CEventVehicleOnFire | CEventVehicleOnFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a8e8` | CEventStuckInAir::~CEventStuckInAir | CEventStuckInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54ac0c` | CEventCopCarBeingStolen::~CEventCopCarBeingStolen | CEventCopCarBeingStolen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54ac60` | CEventCopCarBeingStolen::~CEventCopCarBeingStolen | CEventCopCarBeingStolen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54ac70` | CEventCopCarBeingStolen::~CEventCopCarBeingStolen | CEventCopCarBeingStolen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54ade0` | CEventVehicleDamage::~CEventVehicleDamage | CEventVehicleDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54b0b4` | CEventGotKnockedOverByCar::~CEventGotKnockedOverByCar | CEventGotKnockedOverByCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54b5ec` | CEventGunShotWhizzedBy::~CEventGunShotWhizzedBy | CEventGunShotWhizzedBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54b9d4` | CEventSeenPanickedPed::~CEventSeenPanickedPed | CEventSeenPanickedPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54bb5c` | CEventAreaCodes::~CEventAreaCodes | CEventAreaCodes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54c128` | CEventDanger::~CEventDanger | CEventDanger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5792a0` | CAEPedlessSpeechAudioEntity::AddSayEvent | CAEPedlessSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5795d0` | CAEPedlessSpeechAudioEntity::Terminate | CAEPedlessSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5797f4` | CAEPedlessSpeechAudioEntity::PlayLoadedSound | CAEPedlessSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x583540` | CAESound::~CAESound | CAESound | UNCONDITIONAL_CALL | Yes | Yes |
| `0x583570` | CAESound::UnregisterWithPhysicalEntity | CAESound | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5835b4` | CAESound::operator= | CAESound | UNCONDITIONAL_CALL | Yes | Yes |
| `0x583744` | CAESound::Initialise | CAESound | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58395c` | CAESound::StopSound | CAESound | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5839b4` | CAESound::RegisterWithPhysicalEntity | CAESound | UNCONDITIONAL_CALL | Yes | Yes |
| `0x583a1c` | CAESound::StopSoundAndForget | CAESound | UNCONDITIONAL_CALL | Yes | Yes |
| `0x583b70` | CAESound::SoundHasFinished | CAESound | UNCONDITIONAL_CALL | Yes | Yes |
| `0x583de8` | CAESoundManager::Reset | CAESoundManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x584a94` | CAESoundManager::RequestNewSound | CAESoundManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x584cb4` | CAESoundManager::CancelSoundsOfThisEventPlayingForThisEntity | CAESoundManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x584d60` | CAESoundManager::CancelSoundsOfThisEventPlayingForThisEntityAndPhysical | CAESoundManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x584df0` | CAESoundManager::CancelSoundsInBankSlot | CAESoundManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x584e7c` | CAESoundManager::CancelSoundsOwnedByAudioEntity | CAESoundManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aa474` | CCam::Process_Editor | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1f48` | CIdleCam::SetTarget | CIdleCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1fa0` | CIdleCam::SetTarget | CIdleCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4fc0` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b57ec` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5b54` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b7fa4` | CCamera::Restore | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b7fd0` | CCamera::Restore | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b8080` | CCamera::Restore | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b80b0` | CCamera::Restore | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b8df4` | CCamera::StartTransition | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b92b8` | CCamera::StartTransition | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b9530` | CCamera::RestoreWithJumpCut | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b955c` | CCamera::RestoreWithJumpCut | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b960c` | CCamera::RestoreWithJumpCut | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b9658` | CCamera::RestoreWithJumpCut | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf55c` | CCamera::TakeControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bbf74` | CCamera::UpdateTargetEntity | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bc020` | CCamera::UpdateTargetEntity | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bc088` | CCamera::UpdateTargetEntity | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bc128` | CCamera::UpdateTargetEntity | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bc1a4` | CCamera::UpdateTargetEntity | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bc1ec` | CCamera::UpdateTargetEntity | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bc23c` | CCamera::UpdateTargetEntity | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bc27c` | CCamera::UpdateTargetEntity | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bc2d0` | CCamera::UpdateTargetEntity | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bc340` | CCamera::UpdateTargetEntity | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf154` | CCamera::SetCameraDirectlyBehindForFollowPed_ForAPed_CamOnAString | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf1dc` | CCamera::SetCameraDirectlyInFrontForFollowPed_ForAPed_CamOnAString | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf664` | CCamera::TakeControlAttachToEntity | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf738` | CCamera::TakeControlAttachToEntity | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d31d4` | CFireManager::Shutdown | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3274` | CFire::Extinguish | CFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3374` | CFireManager::GetNextFreeFire | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d438c` | CFire::ProcessFire | CFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d43ac` | CFire::ProcessFire | CFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d46ac` | CFireManager::StartFire | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d46d4` | CFireManager::StartFire | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4b5c` | CFireManager::StartFire | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4b80` | CFireManager::StartFire | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4e54` | CFireManager::ExtinguishPoint | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5218` | CFireManager::ExtinguishPointWithWater | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d53a4` | CFireManager::StartScriptFire | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d53c4` | CFireManager::StartScriptFire | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5460` | CFireManager::StartScriptFire | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5484` | CFireManager::StartScriptFire | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d56ac` | CFireManager::RemoveScriptFire | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d575c` | CFireManager::RemoveAllScriptFires | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0ce0` | CPhysical::SetDamagedPieceRecord | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e250c` | CPhysical::ProcessControl | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e264c` | CPhysical::SkipPhysics | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ed884` | CPlayerInfo::SetLastTargetVehicle | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x611094` | CWorld::ClearExcitingStuffFromArea | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x611478` | CWorld::ClearCarsFromArea | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64fdb0` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x694230` | CCopPed::~CCopPed | CCopPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6942a4` | CCopPed::ClearCriminalsToKill | CCopPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6942f4` | CCopPed::ClearCriminalsToKill | CCopPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x694344` | CCopPed::ClearCriminalsToKill | CCopPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x694394` | CCopPed::ClearCriminalsToKill | CCopPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6943e4` | CCopPed::ClearCriminalsToKill | CCopPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x694440` | CCopPed::~CCopPed | CCopPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69461c` | CCopPed::SetPartner | CCopPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6946ec` | CCopPed::AddCriminalToKill | CCopPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x694710` | CCopPed::AddCriminalToKill | CCopPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x694734` | CCopPed::AddCriminalToKill | CCopPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x694758` | CCopPed::AddCriminalToKill | CCopPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69477c` | CCopPed::AddCriminalToKill | CCopPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x694908` | CCopPed::RemoveCriminalToKill | CCopPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6954e4` | CPed::~CPed | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x695578` | CPed::~CPed | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6972d4` | CPed::SetLookFlag | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x697368` | CPed::SetLookFlag | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6973fc` | CPed::SetAimFlag | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6974b0` | CPed::SetAimFlag | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x699564` | CPed::PlayFootSteps | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69db58` | CPed::SetLook | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69dc34` | CPed::SetLook | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69de30` | CPed::Teleport | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69e4dc` | CPed::FlagToDestroyWhenNextProcessed | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69e538` | CPed::FlagToDestroyWhenNextProcessed | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f458` | CPed::SetWeaponLockOnTarget | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f480` | CPed::SetWeaponLockOnTarget | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aafcc` | CPedGroupMembership::RemoveMember | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1208` | CGroupEventHandler::ComputeDoDealResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b14fc` | CGroupEventHandler::ComputeGreetResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b19ac` | CGroupEventHandler::ComputeResponseGather | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b5d9c` | CEntityScanner::Clear | CEntityScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b5dbc` | CEntityScanner::Clear | CEntityScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b5e34` | CEntityScanner::ScanForEntitiesInRange | CEntityScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b5e5c` | CEntityScanner::ScanForEntitiesInRange | CEntityScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b65d4` | CVehicleScanner::ScanForVehiclesInRange | CVehicleScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b7d9c` | CObjectPotentialCollisionScanner::ScanForObjectPotentialCollisionEvents | CObjectPotentialCollisionScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b7dbc` | CObjectPotentialCollisionScanner::ScanForObjectPotentialCollisionEvents | CObjectPotentialCollisionScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b9150` | CInterestingEvents::Add | CInterestingEvents | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bbe1c` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bc760` | CPedIntelligence::~CPedIntelligence | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bc784` | CPedIntelligence::~CPedIntelligence | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bc7ac` | CPedIntelligence::~CPedIntelligence | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bc7d0` | CPedIntelligence::~CPedIntelligence | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bc83c` | CEntityScanner::~CEntityScanner | CEntityScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bc85c` | CEntityScanner::~CEntityScanner | CEntityScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be134` | CPedIntelligence::FlushIntelligence | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be158` | CPedIntelligence::FlushIntelligence | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be178` | CPedIntelligence::FlushIntelligence | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be19c` | CPedIntelligence::FlushIntelligence | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be528` | CPedIntelligence::AddInterestingEntity | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be550` | CPedIntelligence::AddInterestingEntity | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be578` | CPedIntelligence::AddInterestingEntity | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be610` | CPedIntelligence::RemoveInterestingEntity | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be648` | CPedIntelligence::RemoveInterestingEntity | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be680` | CPedIntelligence::RemoveAllInterestingEntities | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be694` | CPedIntelligence::RemoveAllInterestingEntities | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be6ac` | CPedIntelligence::RemoveAllInterestingEntities | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bea7c` | CInterestingEvents::~CInterestingEvents | CInterestingEvents | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bea94` | CInterestingEvents::~CInterestingEvents | CInterestingEvents | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6beaac` | CInterestingEvents::~CInterestingEvents | CInterestingEvents | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6beac4` | CInterestingEvents::~CInterestingEvents | CInterestingEvents | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6beadc` | CInterestingEvents::~CInterestingEvents | CInterestingEvents | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6beaf4` | CInterestingEvents::~CInterestingEvents | CInterestingEvents | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6beb0c` | CInterestingEvents::~CInterestingEvents | CInterestingEvents | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6beb20` | CInterestingEvents::~CInterestingEvents | CInterestingEvents | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bf05c` | CInterestingEvents::InvalidateEvent | CInterestingEvents | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bf128` | CInterestingEvents::InvalidateNonVisibleEvents | CInterestingEvents | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bfd90` | CPedScriptedTaskRecordData::Flush | CPedScriptedTaskRecordData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bfdec` | CPedScriptedTaskRecordData::Set | CPedScriptedTaskRecordData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bfe68` | CPedScriptedTaskRecordData::Set | CPedScriptedTaskRecordData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bfee8` | CPedScriptedTaskRecordData::SetAsAttractorScriptTask | CPedScriptedTaskRecordData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bff68` | CPedScriptedTaskRecordData::SetAsGroupTask | CPedScriptedTaskRecordData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c01c8` | CPedScriptedTaskRecord::Process | CPedScriptedTaskRecord | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c2344` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c82ac` | CPlayerPed::MakeThisPedJoinOurGroup | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c312c` | CPlayerPed::Clear3rdPersonMouseTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c70dc` | CPlayerPed::Compute3rdPersonMouseTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d59a8` | CCover::Update | CCover | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d5ecc` | CCover::RemoveCoverPointsForThisEntity | CCover | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d6b7c` | CCoverPoint::ReleaseCoverPointForPed | CCoverPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d6b9c` | CCoverPoint::ReleaseCoverPointForPed | CCoverPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9b00` | CTaskSimpleFight::~CTaskSimpleFight | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6db8e4` | CTaskSimpleFight::FightStrike | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc2b4` | CTaskSimpleFight::FightHitPed | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6db9dc` | CTaskSimpleFight::ControlFight | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dcf6c` | CTaskSimpleFightingControl::~CTaskSimpleFightingControl | CTaskSimpleFightingControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dcfac` | CTaskSimpleFightingControl::~CTaskSimpleFightingControl | CTaskSimpleFightingControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dd57c` | CTaskSimpleFightingControl::ProcessPed | CTaskSimpleFightingControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dd928` | CTaskSimpleUseGun::~CTaskSimpleUseGun | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dd980` | CTaskSimpleUseGun::~CTaskSimpleUseGun | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dda00` | CTaskSimpleUseGun::Reset | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dfba8` | CTaskSimpleUseGun::ControlGun | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e0320` | CTaskSimpleGunControl::~CTaskSimpleGunControl | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e0360` | CTaskSimpleGunControl::~CTaskSimpleGunControl | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e0598` | CTaskSimpleGunControl::ProcessPed | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e087c` | CTaskSimpleGunControl::ProcessPed | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e0a1c` | CTaskSimpleGunControl::ProcessPed | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e0df8` | CTaskSimpleGunControl::ChangeFiringTask | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e0f18` | CTaskSimpleThrowProjectile::~CTaskSimpleThrowProjectile | CTaskSimpleThrowProjectile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e0f74` | CTaskSimpleThrowProjectile::~CTaskSimpleThrowProjectile | CTaskSimpleThrowProjectile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e147c` | CTaskSimpleThrowProjectile::ControlThrow | CTaskSimpleThrowProjectile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e158c` | CTaskSimpleThrowControl::~CTaskSimpleThrowControl | CTaskSimpleThrowControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e15cc` | CTaskSimpleThrowControl::~CTaskSimpleThrowControl | CTaskSimpleThrowControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e20fc` | CTaskSimpleChoking::~CTaskSimpleChoking | CTaskSimpleChoking | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e2160` | CTaskSimpleChoking::~CTaskSimpleChoking | CTaskSimpleChoking | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e24e0` | CTaskSimpleChoking::UpdateChoke | CTaskSimpleChoking | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e26b4` | CTaskSimpleBeHit::~CTaskSimpleBeHit | CTaskSimpleBeHit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e2718` | CTaskSimpleBeHit::~CTaskSimpleBeHit | CTaskSimpleBeHit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e2b20` | CTaskComplexReactToAttack::~CTaskComplexReactToAttack | CTaskComplexReactToAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e2b60` | CTaskComplexReactToAttack::~CTaskComplexReactToAttack | CTaskComplexReactToAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e30ac` | CTaskComplexKillPedOnFoot::~CTaskComplexKillPedOnFoot | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e30ec` | CTaskComplexKillPedOnFoot::~CTaskComplexKillPedOnFoot | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e4690` | CTaskComplexKillPedOnFootStealth::~CTaskComplexKillPedOnFootStealth | CTaskComplexKillPedOnFootStealth | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e4c1c` | CTaskComplexKillPedOnFootMelee::~CTaskComplexKillPedOnFootMelee | CTaskComplexKillPedOnFootMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e4c5c` | CTaskComplexKillPedOnFootMelee::~CTaskComplexKillPedOnFootMelee | CTaskComplexKillPedOnFootMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e5b18` | CTaskComplexKillPedOnFootArmed::~CTaskComplexKillPedOnFootArmed | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e5b58` | CTaskComplexKillPedOnFootArmed::~CTaskComplexKillPedOnFootArmed | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e7e58` | CTaskSimpleGangDriveBy::~CTaskSimpleGangDriveBy | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e7ee4` | CTaskSimpleGangDriveBy::~CTaskSimpleGangDriveBy | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e9c4c` | CTaskComplexDestroyCar::~CTaskComplexDestroyCar | CTaskComplexDestroyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e9c8c` | CTaskComplexDestroyCar::~CTaskComplexDestroyCar | CTaskComplexDestroyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ea258` | CTaskComplexDestroyCarMelee::~CTaskComplexDestroyCarMelee | CTaskComplexDestroyCarMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ea298` | CTaskComplexDestroyCarMelee::~CTaskComplexDestroyCarMelee | CTaskComplexDestroyCarMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eb048` | CTaskComplexDestroyCarArmed::~CTaskComplexDestroyCarArmed | CTaskComplexDestroyCarArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eb088` | CTaskComplexDestroyCarArmed::~CTaskComplexDestroyCarArmed | CTaskComplexDestroyCarArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ebb60` | CTaskComplexRoadRage::~CTaskComplexRoadRage | CTaskComplexRoadRage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ebba0` | CTaskComplexRoadRage::~CTaskComplexRoadRage | CTaskComplexRoadRage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ec68c` | CTaskComplexKillPedGroupOnFoot::~CTaskComplexKillPedGroupOnFoot | CTaskComplexKillPedGroupOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ec6cc` | CTaskComplexKillPedGroupOnFoot::~CTaskComplexKillPedGroupOnFoot | CTaskComplexKillPedGroupOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ec710` | CTaskComplexKillPedGroupOnFoot::CreateNextSubTask | CTaskComplexKillPedGroupOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ecbe0` | CTaskSimpleStealthKill::~CTaskSimpleStealthKill | CTaskSimpleStealthKill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ecc38` | CTaskSimpleStealthKill::~CTaskSimpleStealthKill | CTaskSimpleStealthKill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ed138` | CTaskComplexKillPedFromBoat::~CTaskComplexKillPedFromBoat | CTaskComplexKillPedFromBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ed178` | CTaskComplexKillPedFromBoat::~CTaskComplexKillPedFromBoat | CTaskComplexKillPedFromBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ed52c` | CTaskComplexSeekCoverUntilTargetDead::~CTaskComplexSeekCoverUntilTargetDead | CTaskComplexSeekCoverUntilTargetDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ed53c` | CTaskComplexSeekCoverUntilTargetDead::~CTaskComplexSeekCoverUntilTargetDead | CTaskComplexSeekCoverUntilTargetDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ed57c` | CTaskComplexSeekCoverUntilTargetDead::~CTaskComplexSeekCoverUntilTargetDead | CTaskComplexSeekCoverUntilTargetDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ed58c` | CTaskComplexSeekCoverUntilTargetDead::~CTaskComplexSeekCoverUntilTargetDead | CTaskComplexSeekCoverUntilTargetDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ed628` | CTaskComplexSeekCoverUntilTargetDead::CreateFirstSubTask | CTaskComplexSeekCoverUntilTargetDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ed63c` | CTaskComplexSeekCoverUntilTargetDead::CreateFirstSubTask | CTaskComplexSeekCoverUntilTargetDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eda90` | CTaskComplexSeekCoverUntilTargetDead::ControlSubTask | CTaskComplexSeekCoverUntilTargetDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6edafc` | CTaskComplexSeekCoverUntilTargetDead::ControlSubTask | CTaskComplexSeekCoverUntilTargetDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f3114` | CTaskComplexSunbathe::~CTaskComplexSunbathe | CTaskComplexSunbathe | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f318c` | CTaskComplexSunbathe::~CTaskComplexSunbathe | CTaskComplexSunbathe | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f3f20` | CTaskComplexUseEffect::~CTaskComplexUseEffect | CTaskComplexUseEffect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f40f0` | CTaskComplexUseEffect::CreateFirstSubTask | CTaskComplexUseEffect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f48d0` | CScriptedBrainTaskStore::Clear | CScriptedBrainTaskStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f5b60` | CTaskComplexUsePairedAttractor::ClearPartnership | CTaskComplexUsePairedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f5ce8` | CTaskComplexUsePairedAttractor::CreateNextSubTask | CTaskComplexUsePairedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f5d50` | CTaskComplexUsePairedAttractor::CreateNextSubTask | CTaskComplexUsePairedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f5e20` | CTaskComplexUsePairedAttractor::CreateSubTask | CTaskComplexUsePairedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f5ef4` | CTaskComplexUsePairedAttractor::CreateFirstSubTask | CTaskComplexUsePairedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f6044` | CTaskComplexUsePairedAttractor::ControlSubTask | CTaskComplexUsePairedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f7124` | CTaskSimpleIKChain::~CTaskSimpleIKChain | CTaskSimpleIKChain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f7178` | CTaskSimpleIKChain::~CTaskSimpleIKChain | CTaskSimpleIKChain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f7688` | CTaskSimpleIKLookAt::~CTaskSimpleIKLookAt | CTaskSimpleIKLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f78ac` | CTaskSimpleIKLookAt::UpdateLookAtInfo | CTaskSimpleIKLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f7ab4` | CTaskSimpleIKPointArm::~CTaskSimpleIKPointArm | CTaskSimpleIKPointArm | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f7cc0` | CTaskSimpleIKPointArm::UpdatePointArmInfo | CTaskSimpleIKPointArm | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f7e78` | CTaskSimpleTriggerLookAt::~CTaskSimpleTriggerLookAt | CTaskSimpleTriggerLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f7eb8` | CTaskSimpleTriggerLookAt::~CTaskSimpleTriggerLookAt | CTaskSimpleTriggerLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9344` | CTaskSimpleWaitUntilAreaCodesMatch::~CTaskSimpleWaitUntilAreaCodesMatch | CTaskSimpleWaitUntilAreaCodesMatch | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f95f0` | CScriptedBrainTaskStore::Clear | CScriptedBrainTaskStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f96b8` | CTaskComplexUseScriptedBrain::~CTaskComplexUseScriptedBrain | CTaskComplexUseScriptedBrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9744` | CTaskComplexUseScriptedBrain::~CTaskComplexUseScriptedBrain | CTaskComplexUseScriptedBrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f986c` | CTaskComplexUseScriptedBrain::CreateNextSubTask | CTaskComplexUseScriptedBrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9aa8` | CTaskSimpleWaitUntilAreaCodesMatch::~CTaskSimpleWaitUntilAreaCodesMatch | CTaskSimpleWaitUntilAreaCodesMatch | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9b04` | CTaskComplexUseEffect::~CTaskComplexUseEffect | CTaskComplexUseEffect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd894` | CTaskComplexEnterCar::~CTaskComplexEnterCar | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x700bb0` | CTaskComplexDragPedFromCar::~CTaskComplexDragPedFromCar | CTaskComplexDragPedFromCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x700bf0` | CTaskComplexDragPedFromCar::~CTaskComplexDragPedFromCar | CTaskComplexDragPedFromCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x700c68` | CTaskComplexDragPedFromCar::CreateFirstSubTask | CTaskComplexDragPedFromCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x700e64` | CTaskComplexEnterCarAsDriverTimed::~CTaskComplexEnterCarAsDriverTimed | CTaskComplexEnterCarAsDriverTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x700ea4` | CTaskComplexEnterCarAsDriverTimed::~CTaskComplexEnterCarAsDriverTimed | CTaskComplexEnterCarAsDriverTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x701214` | CTaskComplexEnterCarAsPassengerTimed::~CTaskComplexEnterCarAsPassengerTimed | CTaskComplexEnterCarAsPassengerTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x701254` | CTaskComplexEnterCarAsPassengerTimed::~CTaskComplexEnterCarAsPassengerTimed | CTaskComplexEnterCarAsPassengerTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x701624` | CTaskComplexEnterCarAsPassengerWait::~CTaskComplexEnterCarAsPassengerWait | CTaskComplexEnterCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x701634` | CTaskComplexEnterCarAsPassengerWait::~CTaskComplexEnterCarAsPassengerWait | CTaskComplexEnterCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x701674` | CTaskComplexEnterCarAsPassengerWait::~CTaskComplexEnterCarAsPassengerWait | CTaskComplexEnterCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x701684` | CTaskComplexEnterCarAsPassengerWait::~CTaskComplexEnterCarAsPassengerWait | CTaskComplexEnterCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x701dc8` | CTaskComplexLeaveCarAsPassengerWait::~CTaskComplexLeaveCarAsPassengerWait | CTaskComplexLeaveCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x701e08` | CTaskComplexLeaveCarAsPassengerWait::~CTaskComplexLeaveCarAsPassengerWait | CTaskComplexLeaveCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x702394` | CTaskComplexEnterBoatAsDriver::~CTaskComplexEnterBoatAsDriver | CTaskComplexEnterBoatAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7023d4` | CTaskComplexEnterBoatAsDriver::~CTaskComplexEnterBoatAsDriver | CTaskComplexEnterBoatAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7025b4` | CTaskComplexStealCar::~CTaskComplexStealCar | CTaskComplexStealCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7025c4` | CTaskComplexStealCar::~CTaskComplexStealCar | CTaskComplexStealCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x702604` | CTaskComplexStealCar::~CTaskComplexStealCar | CTaskComplexStealCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x702614` | CTaskComplexStealCar::~CTaskComplexStealCar | CTaskComplexStealCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x702854` | CTaskComplexStealCar::CreateSubTask | CTaskComplexStealCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x708724` | CTaskComplexLeaveCar::~CTaskComplexLeaveCar | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x703c64` | CTaskComplexLeaveBoat::~CTaskComplexLeaveBoat | CTaskComplexLeaveBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x703ca4` | CTaskComplexLeaveBoat::~CTaskComplexLeaveBoat | CTaskComplexLeaveBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x703f10` | CTaskComplexLeaveCarAndWander::~CTaskComplexLeaveCarAndWander | CTaskComplexLeaveCarAndWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x703f50` | CTaskComplexLeaveCarAndWander::~CTaskComplexLeaveCarAndWander | CTaskComplexLeaveCarAndWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7041a8` | CTaskComplexLeaveCarAndFlee::~CTaskComplexLeaveCarAndFlee | CTaskComplexLeaveCarAndFlee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7041e8` | CTaskComplexLeaveCarAndFlee::~CTaskComplexLeaveCarAndFlee | CTaskComplexLeaveCarAndFlee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7045b8` | CTaskComplexScreamInCarThenLeave::~CTaskComplexScreamInCarThenLeave | CTaskComplexScreamInCarThenLeave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7045f8` | CTaskComplexScreamInCarThenLeave::~CTaskComplexScreamInCarThenLeave | CTaskComplexScreamInCarThenLeave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70877c` | CTaskSimpleCarDrive::~CTaskSimpleCarDrive | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x704e34` | CTaskSimpleCarDrive::ProcessPed | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706718` | CTaskComplexCarDrive::~CTaskComplexCarDrive | CTaskComplexCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706788` | CTaskComplexCarDrive::~CTaskComplexCarDrive | CTaskComplexCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7071cc` | CTaskComplexCarDriveWander::~CTaskComplexCarDriveWander | CTaskComplexCarDriveWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7073ac` | CTaskComplexCarDriveMission::~CTaskComplexCarDriveMission | CTaskComplexCarDriveMission | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7073fc` | CTaskComplexCarDriveMission::~CTaskComplexCarDriveMission | CTaskComplexCarDriveMission | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70760c` | CTaskComplexDriveToPoint::~CTaskComplexDriveToPoint | CTaskComplexDriveToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x707fd8` | CTaskComplexShuffleSeats::~CTaskComplexShuffleSeats | CTaskComplexShuffleSeats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x708030` | CTaskComplexShuffleSeats::~CTaskComplexShuffleSeats | CTaskComplexShuffleSeats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x708804` | CTaskComplexCarDriveMission::~CTaskComplexCarDriveMission | CTaskComplexCarDriveMission | UNCONDITIONAL_CALL | Yes | Yes |
| `0x708854` | CTaskComplexCarDriveMission::~CTaskComplexCarDriveMission | CTaskComplexCarDriveMission | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70cd58` | CTaskComplexGoToCarDoorAndStandStill::~CTaskComplexGoToCarDoorAndStandStill | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70cda4` | CTaskComplexGoToCarDoorAndStandStill::~CTaskComplexGoToCarDoorAndStandStill | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70dd8c` | CTaskSimpleCarAlign::~CTaskSimpleCarAlign | CTaskSimpleCarAlign | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70dde4` | CTaskSimpleCarAlign::~CTaskSimpleCarAlign | CTaskSimpleCarAlign | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70e284` | CTaskSimpleCarOpenDoorFromOutside::~CTaskSimpleCarOpenDoorFromOutside | CTaskSimpleCarOpenDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70e300` | CTaskSimpleCarOpenDoorFromOutside::~CTaskSimpleCarOpenDoorFromOutside | CTaskSimpleCarOpenDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70e904` | CTaskSimpleCarOpenLockedDoorFromOutside::~CTaskSimpleCarOpenLockedDoorFromOutside | CTaskSimpleCarOpenLockedDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70e95c` | CTaskSimpleCarOpenLockedDoorFromOutside::~CTaskSimpleCarOpenLockedDoorFromOutside | CTaskSimpleCarOpenLockedDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ebc0` | CTaskSimplePickUpBike::~CTaskSimplePickUpBike | CTaskSimplePickUpBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ec18` | CTaskSimplePickUpBike::~CTaskSimplePickUpBike | CTaskSimplePickUpBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ef48` | CTaskSimpleCarCloseDoorFromInside::~CTaskSimpleCarCloseDoorFromInside | CTaskSimpleCarCloseDoorFromInside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70efa0` | CTaskSimpleCarCloseDoorFromInside::~CTaskSimpleCarCloseDoorFromInside | CTaskSimpleCarCloseDoorFromInside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70f494` | CTaskSimpleCarCloseDoorFromOutside::~CTaskSimpleCarCloseDoorFromOutside | CTaskSimpleCarCloseDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70f4ec` | CTaskSimpleCarCloseDoorFromOutside::~CTaskSimpleCarCloseDoorFromOutside | CTaskSimpleCarCloseDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70faa0` | CTaskSimpleCarGetIn::~CTaskSimpleCarGetIn | CTaskSimpleCarGetIn | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70faf8` | CTaskSimpleCarGetIn::~CTaskSimpleCarGetIn | CTaskSimpleCarGetIn | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70fec0` | CTaskSimpleCarShuffle::~CTaskSimpleCarShuffle | CTaskSimpleCarShuffle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ff18` | CTaskSimpleCarShuffle::~CTaskSimpleCarShuffle | CTaskSimpleCarShuffle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x710190` | CTaskSimpleCarWaitToSlowDown::~CTaskSimpleCarWaitToSlowDown | CTaskSimpleCarWaitToSlowDown | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7101d0` | CTaskSimpleCarWaitToSlowDown::~CTaskSimpleCarWaitToSlowDown | CTaskSimpleCarWaitToSlowDown | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7103e0` | CTaskSimpleCarWaitForDoorNotToBeInUse::~CTaskSimpleCarWaitForDoorNotToBeInUse | CTaskSimpleCarWaitForDoorNotToBeInUse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x710420` | CTaskSimpleCarWaitForDoorNotToBeInUse::~CTaskSimpleCarWaitForDoorNotToBeInUse | CTaskSimpleCarWaitForDoorNotToBeInUse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x710984` | CTaskSimpleCarSetPedInAsPassenger::~CTaskSimpleCarSetPedInAsPassenger | CTaskSimpleCarSetPedInAsPassenger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7109c4` | CTaskSimpleCarSetPedInAsPassenger::~CTaskSimpleCarSetPedInAsPassenger | CTaskSimpleCarSetPedInAsPassenger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x710a38` | CTaskSimpleCarSetPedInAsPassenger::ProcessPed | CTaskSimpleCarSetPedInAsPassenger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x710bf4` | CTaskSimpleCarSetPedInAsPassenger::ProcessPed | CTaskSimpleCarSetPedInAsPassenger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71113c` | CTaskSimpleCarSetPedInAsDriver::~CTaskSimpleCarSetPedInAsDriver | CTaskSimpleCarSetPedInAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71117c` | CTaskSimpleCarSetPedInAsDriver::~CTaskSimpleCarSetPedInAsDriver | CTaskSimpleCarSetPedInAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7111cc` | CTaskSimpleCarSetPedInAsDriver::ProcessPed | CTaskSimpleCarSetPedInAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7112d8` | CTaskSimpleCarSetPedInAsDriver::ProcessPed | CTaskSimpleCarSetPedInAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7116d8` | CTaskSimpleCarGetOut::~CTaskSimpleCarGetOut | CTaskSimpleCarGetOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x711730` | CTaskSimpleCarGetOut::~CTaskSimpleCarGetOut | CTaskSimpleCarGetOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x711cf0` | CTaskSimpleCarJumpOut::~CTaskSimpleCarJumpOut | CTaskSimpleCarJumpOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x711d48` | CTaskSimpleCarJumpOut::~CTaskSimpleCarJumpOut | CTaskSimpleCarJumpOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7121d8` | CTaskSimpleCarJumpOut::ProcessPed | CTaskSimpleCarJumpOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71249c` | CTaskSimpleCarForcePedOut::~CTaskSimpleCarForcePedOut | CTaskSimpleCarForcePedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7124dc` | CTaskSimpleCarForcePedOut::~CTaskSimpleCarForcePedOut | CTaskSimpleCarForcePedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x712660` | CTaskSimpleCarSetPedOut::~CTaskSimpleCarSetPedOut | CTaskSimpleCarSetPedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7126a0` | CTaskSimpleCarSetPedOut::~CTaskSimpleCarSetPedOut | CTaskSimpleCarSetPedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x712af8` | CTaskSimpleCarSlowDragPedOut::~CTaskSimpleCarSlowDragPedOut | CTaskSimpleCarSlowDragPedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x712b50` | CTaskSimpleCarSlowDragPedOut::~CTaskSimpleCarSlowDragPedOut | CTaskSimpleCarSlowDragPedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x713354` | CTaskSimpleCarSlowBeDraggedOut::~CTaskSimpleCarSlowBeDraggedOut | CTaskSimpleCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7133ac` | CTaskSimpleCarSlowBeDraggedOut::~CTaskSimpleCarSlowBeDraggedOut | CTaskSimpleCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7138d0` | CTaskSimpleCarSetPedSlowDraggedOut::~CTaskSimpleCarSetPedSlowDraggedOut | CTaskSimpleCarSetPedSlowDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x713910` | CTaskSimpleCarSetPedSlowDraggedOut::~CTaskSimpleCarSetPedSlowDraggedOut | CTaskSimpleCarSetPedSlowDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x713cd8` | CTaskComplexCarSlowBeDraggedOut::~CTaskComplexCarSlowBeDraggedOut | CTaskComplexCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x713d30` | CTaskComplexCarSlowBeDraggedOut::~CTaskComplexCarSlowBeDraggedOut | CTaskComplexCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x713dfc` | CTaskComplexCarSlowBeDraggedOut::MakeAbortable | CTaskComplexCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x714438` | CTaskComplexCarSlowBeDraggedOutAndStandUp::~CTaskComplexCarSlowBeDraggedOutAndStandUp | CTaskComplexCarSlowBeDraggedOutAndStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x714478` | CTaskComplexCarSlowBeDraggedOutAndStandUp::~CTaskComplexCarSlowBeDraggedOutAndStandUp | CTaskComplexCarSlowBeDraggedOutAndStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x714908` | CTaskSimpleBikeJacked::~CTaskSimpleBikeJacked | CTaskSimpleBikeJacked | UNCONDITIONAL_CALL | Yes | Yes |
| `0x714918` | CTaskSimpleBikeJacked::~CTaskSimpleBikeJacked | CTaskSimpleBikeJacked | UNCONDITIONAL_CALL | Yes | Yes |
| `0x714e44` | CTaskSimpleCarFallOut::~CTaskSimpleCarFallOut | CTaskSimpleCarFallOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x714e84` | CTaskSimpleCarFallOut::~CTaskSimpleCarFallOut | CTaskSimpleCarFallOut | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CEntity::CleanUpOldReference | CEntity | DATA | Yes | Yes |

## Class Context: `CEntity`

```mermaid
classDiagram
    class CEntity {
        CPlaceable super_CPlaceable
        RwObject * m_pRwObject
        CFlags m_nFlags
        uint16 RandomSeed
        int16 m_nModelIndex
        FindTriggerPointCoors()
        LivesInThisNonOverlapSector()
        UpdateAnim()
        IsEntityOccluded()
        Render()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92fed0`
