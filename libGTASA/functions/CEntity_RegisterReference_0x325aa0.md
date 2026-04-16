# Function: `RegisterReference`

> **Qualified Name:** `CEntity::RegisterReference`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325aa0` |
| **Signature** | `void RegisterReference(CEntity * this, CEntity * * ppAddress)` |
| **Return Type** | `void` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325aa0` .. `0x325aaf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325aa0
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: void RegisterReference(CEntity * this, CEntity * * ppAddress)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x5f3b58 | CEntity
 * TYPE: CEntity * * | CEntity
 */

void __thiscall CEntity::RegisterReference(CEntity *this,CEntity **ppAddress)

{
  RegisterReference(this,ppAddress);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325aac` | **CALL** | `` | `(ram, 0x5f3b58, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x325aac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppAddress | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ppAddress | CEntity * * | 1 |
| this | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325aa0 | — |
| stmt_0 | StmtNode | call | 0x325aac | 0 |
| expr_1 | ExprNode | None (ram, 0x5f3b58, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x325aac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325aac | (ram, 0x5f3b58, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x5f3b58, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x325aac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325aa0\n0x325aac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325aa0 | 0x325aac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325aa0\n0x325aaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325aa0 | 0x325aaf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ppAddress | CEntity * * |
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f3b58, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RegisterReference["RegisterReference"]
    CTaskComplexDriveToPoint_caller["CTaskComplexDriveToPoint"]
    CTaskComplexDriveToPoint_caller --> RegisterReference
    Clone_caller["Clone"]
    Clone_caller --> RegisterReference
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> RegisterReference
    Clone_caller["Clone"]
    Clone_caller --> RegisterReference
    Clone_caller["Clone"]
    Clone_caller --> RegisterReference
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> RegisterReference
    CEventDraggedOutCar_caller["CEventDraggedOutCar"]
    CEventDraggedOutCar_caller --> RegisterReference
    FightStrike_caller["FightStrike"]
    FightStrike_caller --> RegisterReference
    CTaskComplexWalkRoundCar_caller["CTaskComplexWalkRoundCar"]
    CTaskComplexWalkRoundCar_caller --> RegisterReference
    Clone_caller["Clone"]
    Clone_caller --> RegisterReference
    Clone_caller["Clone"]
    Clone_caller --> RegisterReference
    Clone_caller["Clone"]
    Clone_caller --> RegisterReference
    Clone_caller["Clone"]
    Clone_caller --> RegisterReference
    GetSpecialColModel_caller["GetSpecialColModel"]
    GetSpecialColModel_caller --> RegisterReference
    AddToWaitingForScriptBrainArray_caller["AddToWaitingForScriptBrainArray"]
    AddToWaitingForScriptBrainArray_caller --> RegisterReference
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> RegisterReference
    RemoveRandomPassenger_caller["RemoveRandomPassenger"]
    RemoveRandomPassenger_caller --> RegisterReference
    CloneEditable_caller["CloneEditable"]
    CloneEditable_caller --> RegisterReference
    PickUpObject_caller["PickUpObject"]
    PickUpObject_caller --> RegisterReference
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> RegisterReference
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> RegisterReference
    Clone_caller["Clone"]
    Clone_caller --> RegisterReference
    Clone_caller["Clone"]
    Clone_caller --> RegisterReference
    CTaskComplexWaitForPed_caller["CTaskComplexWaitForPed"]
    CTaskComplexWaitForPed_caller --> RegisterReference
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> RegisterReference
    CloneEditable_caller["CloneEditable"]
    CloneEditable_caller --> RegisterReference
    Clone_caller["Clone"]
    Clone_caller --> RegisterReference
    CTaskComplexAvoidEntity_caller["CTaskComplexAvoidEntity"]
    CTaskComplexAvoidEntity_caller --> RegisterReference
    CTaskSimpleStealthKill_caller["CTaskSimpleStealthKill"]
    CTaskSimpleStealthKill_caller --> RegisterReference
    CloneEditable_caller["CloneEditable"]
    CloneEditable_caller --> RegisterReference
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> RegisterReference
    SetLastTargetVehicle_caller["SetLastTargetVehicle"]
    SetLastTargetVehicle_caller --> RegisterReference
    Clone_caller["Clone"]
    Clone_caller --> RegisterReference
    CTaskComplexEnterCarAsPassengerWait_caller["CTaskComplexEnterCarAsPassengerWait"]
    CTaskComplexEnterCarAsPassengerWait_caller --> RegisterReference
    Clone_caller["Clone"]
    Clone_caller --> RegisterReference
    Clone_caller["Clone"]
    Clone_caller --> RegisterReference
    GivePlayerRemoteControlledCar_caller["GivePlayerRemoteControlledCar"]
    GivePlayerRemoteControlledCar_caller --> RegisterReference
    GenerateRoadBlockPedsForCar_caller["GenerateRoadBlockPedsForCar"]
    GenerateRoadBlockPedsForCar_caller --> RegisterReference
    AttachEntityToEntity_caller["AttachEntityToEntity"]
    AttachEntityToEntity_caller --> RegisterReference
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> RegisterReference
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> RegisterReference
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> RegisterReference
    CTaskComplexSeekCoverUntilTargetDead_caller["CTaskComplexSeekCoverUntilTargetDead"]
    CTaskComplexSeekCoverUntilTargetDead_caller --> RegisterReference
    CTaskComplexGoToPointShooting_caller["CTaskComplexGoToPointShooting"]
    CTaskComplexGoToPointShooting_caller --> RegisterReference
    CTaskSimpleSetPedAsAutoDriver_caller["CTaskSimpleSetPedAsAutoDriver"]
    CTaskSimpleSetPedAsAutoDriver_caller --> RegisterReference
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> RegisterReference
    CTaskComplexPartner_caller["CTaskComplexPartner"]
    CTaskComplexPartner_caller --> RegisterReference
    CTaskSimpleCarCloseDoorFromInside_caller["CTaskSimpleCarCloseDoorFromInside"]
    CTaskSimpleCarCloseDoorFromInside_caller --> RegisterReference
    Clone_caller["Clone"]
    Clone_caller --> RegisterReference
    AddEntry_caller["AddEntry"]
    AddEntry_caller --> RegisterReference
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> RegisterReference
    Clone_caller["Clone"]
    Clone_caller --> RegisterReference
    SetDriver_caller["SetDriver"]
    SetDriver_caller --> RegisterReference
    SetCameraDirectlyBehindForFollowPed_ForAPed_CamOnAString_caller["SetCameraDirectlyBehindForFollowPed_ForAPed_CamOnAString"]
    SetCameraDirectlyBehindForFollowPed_ForAPed_CamOnAString_caller --> RegisterReference
    Clone_caller["Clone"]
    Clone_caller --> RegisterReference
    CEventPedToChase_caller["CEventPedToChase"]
    CEventPedToChase_caller --> RegisterReference
    Clone_caller["Clone"]
    Clone_caller --> RegisterReference
    Clone_caller["Clone"]
    Clone_caller --> RegisterReference
    Clone_caller["Clone"]
    Clone_caller --> RegisterReference
    Clone_caller["Clone"]
    Clone_caller --> RegisterReference
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> RegisterReference
    CTaskComplexKillPedFromBoat_caller["CTaskComplexKillPedFromBoat"]
    CTaskComplexKillPedFromBoat_caller --> RegisterReference
    CTaskComplexUseSwatRope_caller["CTaskComplexUseSwatRope"]
    CTaskComplexUseSwatRope_caller --> RegisterReference
    CTaskComplexEnterCar_caller["CTaskComplexEnterCar"]
    CTaskComplexEnterCar_caller --> RegisterReference
    CEventGotKnockedOverByCar_caller["CEventGotKnockedOverByCar"]
    CEventGotKnockedOverByCar_caller --> RegisterReference
    ComputeGreetResponse_caller["ComputeGreetResponse"]
    ComputeGreetResponse_caller --> RegisterReference
    Clone_caller["Clone"]
    Clone_caller --> RegisterReference
    RegisterReference_callee["RegisterReference"]
    RegisterReference -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexDriveToPoint` | `CTaskComplexDriveToPoint` | `0x7074f8` |
| `Clone` | `CTaskComplexOpenDriverDoor` | `0x70a0cc` |
| `MakeAbortable` | `CTaskComplexCarSlowBeDraggedOut` | `0x713d64` |
| `Clone` | `CTaskSimpleTriggerLookAt` | `0x6f7ed4` |
| `Clone` | `CTaskSimpleBikeJacked` | `0x7170b4` |
| `ControlSubTask` | `CTaskComplexKillPedFromBoat` | `0x6ed21c` |
| `CEventDraggedOutCar` | `CEventDraggedOutCar` | `0x543980` |
| `FightStrike` | `CTaskSimpleFight` | `0x6db274` |
| `CTaskComplexWalkRoundCar` | `CTaskComplexWalkRoundCar` | `0x71cff0` |
| `Clone` | `CTaskSimpleGunControl` | `0x6ee168` |
| `Clone` | `CTaskComplexEnterCarAsDriver` | `0x709cb8` |
| `Clone` | `CTaskSimpleFight` | `0x6edd2c` |
| `Clone` | `CTaskComplexGoToPointShooting` | `0x7405cc` |
| `GetSpecialColModel` | `CVehicle` | `0x7af9a4` |
| `AddToWaitingForScriptBrainArray` | `CTheScripts` | `0x4f96a4` |
| `CreateFirstSubTask` | `CTaskComplexDestroyCar` | `0x6e9e74` |
| `RemoveRandomPassenger` | `CTrain` | `0x7a208c` |
| `CloneEditable` | `CEventPotentialWalkIntoObject` | `0x54d2dc` |
| `PickUpObject` | `CRope` | `0x5fa508` |
| `CreateNextSubTask` | `CTaskComplexGangFollower` | `0x729e04` |
| `CreateFirstSubTask` | `CTaskComplexFollowLeaderAnyMeans` | `0x7638ec` |
| `Clone` | `CTaskComplexProstituteSolicit` | `0x7314d8` |
| `Clone` | `CTaskComplexScreamInCarThenLeave` | `0x70b848` |
| `CTaskComplexWaitForPed` | `CTaskComplexWaitForPed` | `0x75193c` |
| `CreateNextSubTask` | `CTaskComplexArrestPed` | `0x759100` |
| `CloneEditable` | `CEventGunShotWhizzedBy` | `0x54ec90` |
| `Clone` | `CTaskGangHassleVehicle` | `0x72c178` |
| `CTaskComplexAvoidEntity` | `CTaskComplexAvoidEntity` | `0x738e64` |
| `CTaskSimpleStealthKill` | `CTaskSimpleStealthKill` | `0x6ecb3c` |
| `CloneEditable` | `CEventGotKnockedOverByCar` | `0x54e8e4` |
| `CreateSubTask` | `CTaskComplexPolicePursuit` | `0x75a170` |
| `SetLastTargetVehicle` | `CPlayerInfo` | `0x5ed860` |
| `Clone` | `CTaskSimpleHurtPedWithCar` | `0x721034` |
| `CTaskComplexEnterCarAsPassengerWait` | `CTaskComplexEnterCarAsPassengerWait` | `0x701558` |
| `Clone` | `CTaskSimpleJetPack` | `0x74db7c` |
| `Clone` | `CTaskComplexCarSlowBeDraggedOutAndStandUp` | `0x717044` |
| `GivePlayerRemoteControlledCar` | `CRemote` | `0x4ec8b4` |
| `GenerateRoadBlockPedsForCar` | `CRoadBlocks` | `0x4eeaf0` |
| `AttachEntityToEntity` | `CPhysical` | `0x5eab18` |
| `CreateNextSubTask` | `CTaskComplexUseEntryExit` | `0x73d3b0` |
| `CreateSubTask` | `CTaskComplexDestroyCar` | `0x6e9d54` |
| `ProcessPed` | `CTaskSimpleCarSetTempAction` | `0x708608` |
| `CTaskComplexSeekCoverUntilTargetDead` | `CTaskComplexSeekCoverUntilTargetDead` | `0x6ed4a4` |
| `CTaskComplexGoToPointShooting` | `CTaskComplexGoToPointShooting` | `0x733510` |
| `CTaskSimpleSetPedAsAutoDriver` | `CTaskSimpleSetPedAsAutoDriver` | `0x71524c` |
| `CreateSubTask` | `CTaskComplexFleeAnyMeans` | `0x7275c8` |
| `CTaskComplexPartner` | `CTaskComplexPartner` | `0x74f09c` |
| `CTaskSimpleCarCloseDoorFromInside` | `CTaskSimpleCarCloseDoorFromInside` | `0x70eea8` |
| `Clone` | `CTaskComplexUseSwatRope` | `0x724de8` |
| `AddEntry` | `CPlantColEntEntry` | `0x48ffd8` |
| `ProcessPed` | `CTaskSimpleCarDrive` | `0x704dd0` |
| `Clone` | `CTaskComplexEnterCarAsDriverTimed` | `0x70a694` |
| `SetDriver` | `CVehicle` | `0x7a8250` |
| `SetCameraDirectlyBehindForFollowPed_ForAPed_CamOnAString` | `CCamera` | `0x5bf104` |
| `Clone` | `CTaskComplexFollowNodeRouteShooting` | `0x73e9ac` |
| `CEventPedToChase` | `CEventPedToChase` | `0x547938` |
| `Clone` | `CTaskComplexCarDriveWander` | `0x70bdc8` |
| `Clone` | `CTaskComplexGoToBoatSteeringWheel` | `0x717258` |
| `Clone` | `CEventSexyVehicle` | `0x54da2c` |
| `Clone` | `CTaskSimpleArrestPed` | `0x75d9a8` |
| `CreateNextSubTask` | `CTaskComplexFollowLeaderInFormation` | `0x762be4` |
| `CTaskComplexKillPedFromBoat` | `CTaskComplexKillPedFromBoat` | `0x6ed0bc` |
| `CTaskComplexUseSwatRope` | `CTaskComplexUseSwatRope` | `0x723dcc` |
| `CTaskComplexEnterCar` | `CTaskComplexEnterCar` | `0x6fd7a0` |
| `CEventGotKnockedOverByCar` | `CEventGotKnockedOverByCar` | `0x54b024` |
| `ComputeGreetResponse` | `CGroupEventHandler` | `0x6b125c` |
| `Clone` | `CTaskSimpleKillPedWithCar` | `0x720e7c` |
| `CreateNextSubTask` | `CTaskComplexCarSlowBeDraggedOut` | `0x713fb4` |
| `CTaskComplexEvasiveCower` | `CTaskComplexEvasiveCower` | `0x71fac8` |
| `Clone` | `CTaskComplexWaitForPed` | `0x752d80` |
| `CTaskSimpleCarOpenLockedDoorFromOutside` | `CTaskSimpleCarOpenLockedDoorFromOutside` | `0x70e864` |
| `StartTransition` | `CCamera` | `0x5b8d0c` |
| `CreateFirstSubTask` | `CTaskComplexSeekCoverUntilTargetDead` | `0x6ed600` |
| `SeekPartnership` | `CTaskComplexUsePairedAttractor` | `0x6f59b0` |
| `Clone` | `CEventLeanOnVehicle` | `0x730f98` |
| `UpdateHelis` | `CHeli` | `0x795608` |
| `CEventGunShotWhizzedBy` | `CEventGunShotWhizzedBy` | `0x54b534` |
| `CheckCameraCollisionPeds` | `CCollision` | `0x4a2230` |
| `ScanForCollisionEvents` | `CCollisionEventScanner` | `0x6bb1f4` |
| `ProcessEntityCollision` | `CBike` | `0x786dac` |
| `Clone` | `CTaskSimpleChoking` | `0x6ee5f0` |
| `Clone` | `CTaskComplexOpenPassengerDoor` | `0x70a2a0` |
| `Clone` | `CEventVehicleHitAndRun` | `0x54d4d8` |
| `CTaskComplexDestroyCar` | `CTaskComplexDestroyCar` | `0x6e9b80` |
| `Clone` | `CEventPedCollisionWithPed` | `0x54c974` |
| `CreateSubTask` | `CTaskComplexLeaveCarAndWander` | `0x703fec` |
| `SetCameraDirectlyInFrontForFollowPed_ForAPed_CamOnAString` | `CCamera` | `0x5bf194` |
| `Clone` | `CTaskComplexEnterCarAsPassenger` | `0x709e84` |
| `CloneEditable` | `CEventSeenCop` | `0x54c460` |
| `CTaskComplexSmartFleeEntity` | `CTaskComplexSmartFleeEntity` | `0x72686c` |
| `Clone` | `CTaskComplexWaitForBackup` | `0x766e64` |
| `CTaskGangHassleVehicle` | `CTaskGangHassleVehicle` | `0x72c03c` |
| `CTaskComplexProstituteSolicit` | `CTaskComplexProstituteSolicit` | `0x72fa90` |
| `CreateSubTask` | `CTaskComplexCarDrive` | `0x706aa0` |
| `CreateSubTask` | `CTaskComplexLeaveCarAndFlee` | `0x704394` |
| `Clone` | `CTaskComplexEvasiveCower` | `0x721a80` |
| `CloneEditable` | `CEventPedEnteredMyVehicle` | `0x54d69c` |
| `Clone` | `CEventVehicleDied` | `0x54e2a4` |
| `Clone` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>` | `0x692d0c` |
| `Clone` | `CTaskComplexEvasiveDiveAndGetUp` | `0x720aa4` |
| `InflictDamage` | `CVehicle` | `0x7a7848` |
| `SetTappedGasTankVehicle` | `CVehicle` | `0x7b5ec8` |
| `CTaskSimpleClimb` | `CTaskSimpleClimb` | `0x747bb8` |
| `Clone` | `CTaskComplexCarDriveMission` | `0x70bf9c` |
| `AddProjectile` | `CProjectileInfo` | `0x7fe51c` |
| `Clone` | `CTaskComplexStealCar` | `0x70aeb0` |
| `TakeControlAttachToEntity` | `CCamera` | `0x5bf5e8` |
| `CTaskSimpleHoldEntity` | `CTaskSimpleHoldEntity` | `0x75e7fc` |
| `CTaskComplexPartnerChat` | `CTaskComplexPartnerChat` | `0x750590` |
| `ScanForEntitiesInRange` | `CEntityScanner` | `0x6b5dd4` |
| `SetUpCar` | `CTaskComplexCarDriveMission` | `0x707418` |
| `CEventVehicleOnFire` | `CEventVehicleOnFire` | `0x54a338` |
| `CTaskComplexKillPedOnFootStealth` | `CTaskComplexKillPedOnFootStealth` | `0x6e4570` |
| `CTaskComplexKillCriminal` | `CTaskComplexKillCriminal` | `0x75a70c` |
| `ProcessArrestCamOne` | `CCam` | `0x5ab160` |
| `CreateTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>` | `0x689a54` |
| `Clone` | `CTaskSimpleThrowControl` | `0x6ee4b8` |
| `AttachEntityToEntity` | `CPhysical` | `0x5e9f00` |
| `CTaskComplexLeaveBoat` | `CTaskComplexLeaveBoat` | `0x703bd4` |
| `CTaskSimpleCarForcePedOut` | `CTaskSimpleCarForcePedOut` | `0x71240c` |
| `CloneEditable` | `CEventLeaderEnteredCarAsDriver` | `0x524804` |
| `PlayFootSteps` | `CPed` | `0x699078` |
| `AddFollower` | `CPedGroupMembership` | `0x6ab6a8` |
| `CreateSubTask` | `CTaskComplexLeaveCarAsPassengerWait` | `0x701e9c` |
| `ComputePedToChaseResponse` | `CEventHandler` | `0x55620c` |
| `CreateNextSubTask` | `CTaskComplexKillPedGroupOnFoot` | `0x6ec6e8` |
| `Clone` | `CTaskComplexKillPedOnFoot` | `0x6ee8fc` |
| `CEventPotentialWalkIntoVehicle` | `CEventPotentialWalkIntoVehicle` | `0x546964` |
| `Clone` | `CEventPedToFlee` | `0x54dbec` |
| `CTaskComplexKillPedGroupOnFoot` | `CTaskComplexKillPedGroupOnFoot` | `0x6ec5fc` |
| `RegisterWithPhysicalEntity` | `CAESound` | `0x583994` |
| `Clone` | `CTaskComplexFleeAnyMeans` | `0x7281dc` |
| `Clone` | `CTaskComplexShuffleSeats` | `0x70c8ec` |
| `ProcessPed` | `CTaskSimpleClimb` | `0x747e84` |
| `Set` | `CInformGroupEvent` | `0x541b8c` |
| `ProcessPed` | `CTaskSimpleGunControl` | `0x6e0474` |
| `CTaskSimpleCarGetOut` | `CTaskSimpleCarGetOut` | `0x711634` |
| `AddCriminalToKill` | `CCopPed` | `0x694648` |
| `ProcessPed` | `CTaskSimpleUseGun` | `0x6dde2c` |
| `Clone` | `CTaskComplexGotoDoorAndOpen` | `0x73cda8` |
| `CTaskComplexArrestPed` | `CTaskComplexArrestPed` | `0x759014` |
| `Clone` | `CTaskSimpleSwim` | `0x758a20` |
| `CEventPotentialWalkIntoObject` | `CEventPotentialWalkIntoObject` | `0x546c34` |
| `CloneEditable` | `CEventPotentialWalkIntoVehicle` | `0x54d1e8` |
| `StartAnim` | `CTaskSimpleArrestPed` | `0x758de8` |
| `CEventVehicleDamage` | `CEventVehicleDamage` | `0x54ad3c` |
| `CTaskComplexFleeAnyMeans` | `CTaskComplexFleeAnyMeans` | `0x7273c4` |
| `Clone` | `CTaskComplexEnterCarAsPassengerTimed` | `0x70a7f4` |
| `CEventPedCollisionWithPed` | `CEventPedCollisionWithPed` | `0x5430b8` |
| `ProcessCommands1400To1499` | `CRunningScript` | `0x51f598` |
| `ProcessEntityCollision` | `CMonsterTruck` | `0x798c6c` |
| `CTaskSimpleArrestPed` | `CTaskSimpleArrestPed` | `0x758c0c` |
| `ReserveCoverPointForPed` | `CCoverPoint` | `0x6d6800` |
| `StartScriptFire` | `CFireManager` | `0x5d5268` |
| `Clone` | `CTaskSimplePutDownEntity` | `0x7624a4` |
| `CloneEditable` | `CEventDraggedOutCar` | `0x54ccc4` |
| `CEventKnockOffBike` | `CEventKnockOffBike` | `0x548704` |
| `AddInterestingEntity` | `CPedIntelligence` | `0x6be500` |
| `Process` | `CCam` | `0x59eebc` |
| `CreateNextSubTask` | `CTaskComplexDestroyCarArmed` | `0x6eb0c8` |
| `CreateFirstSubTask` | `CTaskComplexLeaveAnyCar` | `0x703d94` |
| `SetLook` | `CPed` | `0x69db98` |
| `CTaskComplexFollowPedFootsteps` | `CTaskComplexFollowPedFootsteps` | `0x763ed8` |
| `Clone` | `CTaskSimpleCarCloseDoorFromInside` | `0x7167a0` |
| `Clone` | `CTaskComplexPresentIDToCop` | `0x724cf0` |
| `Clone` | `CEventBuildingCollision` | `0x54cb9c` |
| `Clone` | `CTaskSimpleCarFallOut` | `0x717170` |
| `Clone` | `CTaskComplexCarSlowBeDraggedOut` | `0x716fc8` |
| `CEventDamage` | `CEventDamage` | `0x544628` |
| `CreateNextSubTask` | `CTaskComplexStealCar` | `0x702630` |
| `Clone` | `CTaskSimpleUseGun` | `0x6ede64` |
| `CTaskComplexCarDrive` | `CTaskComplexCarDrive` | `0x7065cc` |
| `Clone` | `CEventPassObject` | `0x731060` |
| `Clone` | `CTaskSimpleEvasiveDive` | `0x72092c` |
| `Clone` | `CTaskGangHasslePed` | `0x7311cc` |
| `CloneEditable` | `CEventPotentialWalkIntoPed` | `0x54d3d8` |
| `CreateTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>` | `0x68953c` |
| `Clone` | `CEventLeaderEntryExit` | `0x54c608` |
| `CTaskComplexOpenDriverDoor` | `CTaskComplexOpenDriverDoor` | `0x700964` |
| `AttachPedToEntity` | `CPed` | `0x69e630` |
| `CTaskComplexCarSlowBeDraggedOutAndStandUp` | `CTaskComplexCarSlowBeDraggedOutAndStandUp` | `0x7143a8` |
| `CreateFirstSubTask` | `CTaskComplexSeekEntityAiming` | `0x763c4c` |
| `CreateFirstSubTask` | `CTaskComplexPassObject` | `0x72f468` |
| `TellCarToBlockOtherCar` | `CCarAI` | `0x4aa5d8` |
| `CloneEditable` | `CEventSexyPed` | `0x54d944` |
| `CTaskSimpleCarSetTempAction` | `CTaskSimpleCarSetTempAction` | `0x7084f0` |
| `Clone` | `CTaskComplexGoPickUpEntity` | `0x761d84` |
| `ProcessPed` | `CTaskSimpleCreateCarAndGetIn` | `0x715c74` |
| `FUN_00523038` | `—` | `0x523038` |
| `CTaskComplexTurnToFaceEntityOrCoord` | `CTaskComplexTurnToFaceEntityOrCoord` | `0x73bb6c` |
| `Clone` | `CTaskComplexLeaveCarAsPassengerWait` | `0x70abd0` |
| `Clone` | `CTaskComplexGoToCarDoorAndStandStill` | `0x716298` |
| `ProcessPed` | `CTaskSimpleJump` | `0x746cbc` |
| `AddThisOne` | `CEscalator` | `0x7cb2d0` |
| `CTaskComplexSignalAtPed` | `CTaskComplexSignalAtPed` | `0x72e098` |
| `CEventVehicleToSteal` | `CEventVehicleToSteal` | `0x547f60` |
| `CreateNextSubTask` | `CTaskComplexSeekEntityAiming` | `0x763b38` |
| `Clone` | `CEventKnockOffBike` | `0x54df8c` |
| `CTaskSimpleCarShuffle` | `CTaskSimpleCarShuffle` | `0x70fe20` |
| `Clone` | `CEventGroupEvent` | `0x54cfd8` |
| `Add` | `CInformGroupEventQueue` | `0x541e28` |
| `Clone` | `CEventCreatePartnerTask` | `0x6b4190` |
| `CTaskComplexGoPickUpEntity` | `CTaskComplexGoPickUpEntity` | `0x75fec0` |
| `From` | `CEventKnockOffBike` | `0x5487d4` |
| `CEventSexyPed` | `CEventSexyPed` | `0x5475e0` |
| `Clone` | `CTaskComplexPartnerGreet` | `0x7528b0` |
| `Clone` | `CTaskComplexSeekCoverUntilTargetDead` | `0x6ef544` |
| `CTaskComplexLeaveCarAndWander` | `CTaskComplexLeaveCarAndWander` | `0x703e68` |
| `CTaskComplexFollowLeaderInFormation` | `CTaskComplexFollowLeaderInFormation` | `0x7629b4` |
| `CreateNextSubTask` | `CTaskGangHasslePed` | `0x72d328` |
| `CreateFirstSubTask` | `CTaskComplexCarDrive` | `0x706d10` |
| `CamControl` | `CCamera` | `0x5b4c48` |
| `DoPlaneGenerationAndRemoval` | `CPlane` | `0x79c8f4` |
| `Clone` | `CTaskSimpleCarWaitToSlowDown` | `0x7169a0` |
| `Clone` | `CTaskSimpleThrowProjectile` | `0x6ee428` |
| `TellCarToRamOtherCar` | `CCarAI` | `0x4aa56c` |
| `ControlSubTask` | `CTaskGangHassleVehicle` | `0x72c67c` |
| `Init` | `IKChain_c` | `0x6d2484` |
| `CTaskComplexTrackEntity` | `CTaskComplexTrackEntity` | `0x72b7a0` |
| `Clone` | `CTaskComplexChat` | `0x750c44` |
| `CreateFirstSubTask` | `CTaskComplexBeInGroup` | `0x6f5610` |
| `AddCoverPoint` | `CCover` | `0x6d5c44` |
| `OpenDoor` | `CAutomobile` | `0x770b10` |
| `Clone` | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` | `0x68d098` |
| `CreateSubTask` | `CTaskComplexKillPedGroupOnFoot` | `0x6ec798` |
| `~CEventCarUpsideDown` | `CEventCarUpsideDown` | `0x54b1a0` |
| `Compute3rdPersonMouseTarget` | `CPlayerPed` | `0x6c6f1c` |
| `CTaskComplexFollowLeaderAnyMeans` | `CTaskComplexFollowLeaderAnyMeans` | `0x7635b4` |
| `CreateNextSubTask` | `CTaskComplexDestroyCarMelee` | `0x6ea87c` |
| `CTaskSimpleTriggerLookAt` | `CTaskSimpleTriggerLookAt` | `0x6f7d8c` |
| `AddPassenger` | `CVehicle` | `0x7a7f28` |
| `SetPursuit` | `CTaskComplexPolicePursuit` | `0x759fb8` |
| `Clone` | `CEventNewGangMember` | `0x6c9a8c` |
| `TellCarToFollowOtherCar` | `CCarAI` | `0x4aa644` |
| `CEventVehicleHitAndRun` | `CEventVehicleHitAndRun` | `0x54712c` |
| `CTaskComplexCarSlowBeDraggedOut` | `CTaskComplexCarSlowBeDraggedOut` | `0x713c3c` |
| `CreateSubTask` | `CTaskComplexEvasiveDiveAndGetUp` | `0x71be5c` |
| `Clone` | `CTaskSimpleCarGetIn` | `0x7168a0` |
| `CEventSeenPanickedPed` | `CEventSeenPanickedPed` | `0x54b944` |
| `CTaskSimpleBikeJacked` | `CTaskSimpleBikeJacked` | `0x714820` |
| `CEventDeadPed` | `CEventDeadPed` | `0x5463e0` |
| `SetUpSkip` | `CGameLogic` | `0x4cf228` |
| `CEventGunAimedAt` | `CEventGunAimedAt` | `0x549524` |
| `CTaskComplexStealCar` | `CTaskComplexStealCar` | `0x70252c` |
| `CTaskSimpleHurtPedWithCar` | `CTaskSimpleHurtPedWithCar` | `0x71cd28` |
| `ControlSubTask` | `CTaskComplexGangLeader` | `0x7288bc` |
| `CreateFirstSubTask` | `CTaskComplexGangFollower` | `0x72a1e8` |
| `Clone` | `CTaskComplexEvasiveStep` | `0x720708` |
| `CTaskComplexDragPedFromCar` | `CTaskComplexDragPedFromCar` | `0x700aec` |
| `Clone` | `CTaskSimpleWaitUntilAreaCodesMatch` | `0x6fd2f8` |
| `CTaskComplexPartnerShove` | `CTaskComplexPartnerShove` | `0x750fc0` |
| `CreateSubTask` | `CTaskComplexRoadRage` | `0x6ebd1c` |
| `CTaskComplexDestroyCarMelee` | `CTaskComplexDestroyCarMelee` | `0x6ea1c8` |
| `Clone` | `CTaskSimpleCarShuffle` | `0x716920` |
| `Clone` | `CTaskComplexLeaveBoat` | `0x70b23c` |
| `Clone` | `CTaskComplexCopInCar` | `0x75db9c` |
| `CTaskSimpleWaitUntilPedIsInCar` | `CTaskSimpleWaitUntilPedIsInCar` | `0x716114` |
| `CreateNextSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e6818` |
| `CTaskComplexInvestigateDeadPed` | `CTaskComplexInvestigateDeadPed` | `0x7650b8` |
| `Clone` | `CTaskComplexArrestPed` | `0x75da10` |
| `Clone` | `CTaskSimpleFightingControl` | `0x6edde0` |
| `CTaskComplexPartnerGreet` | `CTaskComplexPartnerGreet` | `0x74fec4` |
| `SetPartner` | `CCopPed` | `0x6945f8` |
| `Clone` | `CTaskComplexHitPedWithCar` | `0x720cc4` |
| `CTaskSimpleThrowControl` | `CTaskSimpleThrowControl` | `0x6e14e8` |
| `FUN_00523088` | `—` | `0x523088` |
| `CreateSubTask` | `CTaskComplexScreamInCarThenLeave` | `0x704698` |
| `CloneEditable` | `CEventGunAimedAt` | `0x54e0f8` |
| `CTaskSimpleWaitUntilAreaCodesMatch` | `CTaskSimpleWaitUntilAreaCodesMatch` | `0x6f92a8` |
| `Clone` | `CTaskComplexInvestigateDeadPed` | `0x766b68` |
| `CreateFirstSubTask` | `CTaskComplexEnterCar` | `0x6fdf94` |
| `StartFire` | `CFireManager` | `0x5d45b0` |
| `CreateFirstSubTask` | `CTaskComplexDragPedFromCar` | `0x700c0c` |
| `Clone` | `CTaskSimpleCarSetPedInAsPassenger` | `0x716a98` |
| `Clone` | `CTaskLeanOnVehicle` | `0x72eecc` |
| `Clone` | `CEventStuckInAir` | `0x54e614` |
| `CreateNextSubTask` | `CTaskComplexGoToCarDoorAndStandStill` | `0x70cdcc` |
| `From` | `CEventDamage` | `0x5447a4` |
| `Clone` | `CTaskSimpleCarJumpOut` | `0x716c68` |
| `CreateSubTask` | `CTaskComplexKillPedOnFootMelee` | `0x6e5168` |
| `CTaskGangHasslePed` | `CTaskGangHasslePed` | `0x72d1e0` |
| `CreateSubTask` | `CTaskComplexLeaveCar` | `0x702fac` |
| `CTaskSimpleCarAlign` | `CTaskSimpleCarAlign` | `0x70dccc` |
| `CreateSubTask` | `CTaskComplexWalkAlongsidePed` | `0x7512ac` |
| `ChangeFiringTask` | `CTaskSimpleGunControl` | `0x6e0da4` |
| `SetAsAttractorScriptTask` | `CPedScriptedTaskRecordData` | `0x6bfeb4` |
| `ControlSubTask` | `CTaskComplexInAirAndLand` | `0x7451d8` |
| `Clone` | `CTaskComplexDestroyCarMelee` | `0x6ef224` |
| `TakeRemoteControlOfCar` | `CRemote` | `0x4ecbb0` |
| `CreateNextSubTask` | `CTaskGoToVehicleAndLean` | `0x72e768` |
| `Set` | `CPedScriptedTaskRecordData` | `0x6bfdb8` |
| `CEventVehicleThreat` | `CEventVehicleThreat` | `0x54850c` |
| `CTaskComplexBeInCouple` | `CTaskComplexBeInCouple` | `0x751ca8` |
| `ProcessCommands1800To1899` | `CRunningScript` | `0x4f9f0c` |
| `AddMember` | `CPedGroupMembership` | `0x6ab2fc` |
| `CTaskSimpleCarGetIn` | `CTaskSimpleCarGetIn` | `0x70fa00` |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |
| `UpdateLookAtInfo` | `CTaskSimpleIKLookAt` | `0x6f7854` |
| `CTaskComplexKillPedOnFootArmed` | `CTaskComplexKillPedOnFootArmed` | `0x6e5a40` |
| `AddPassenger` | `CVehicle` | `0x7a8020` |
| `Clone` | `CTaskComplexCarDrive` | `0x70bb98` |
| `Clone` | `CEventCarUpsideDown` | `0x54e9cc` |
| `CreateNextSubTask` | `CTaskComplexInvestigateDisturbance` | `0x73d9ec` |
| `Clone` | `CEventVehicleCollision` | `0x54c850` |
| `Clone` | `CTaskComplexRoadRage` | `0x6ef330` |
| `CreateFirstSubTask` | `CTaskComplexUseEffect` | `0x6f40c8` |
| `CTaskComplexWalkAlongsidePed` | `CTaskComplexWalkAlongsidePed` | `0x75117c` |
| `CreateTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>` | `0x689388` |
| `CTaskSimpleFightingControl` | `CTaskSimpleFightingControl` | `0x6dced0` |
| `CTaskComplexSeekEntityAiming` | `CTaskComplexSeekEntityAiming` | `0x763a48` |
| `CreateSubTask` | `CTaskComplexEnterCarAsPassengerWait` | `0x70177c` |
| `CEventPotentialGetRunOver` | `CEventPotentialGetRunOver` | `0x546820` |
| `Clone` | `CTaskSimpleWaitUntilPedIsInCar` | `0x717424` |
| `CTaskSimpleEvasiveDive` | `CTaskSimpleEvasiveDive` | `0x71b9b4` |
| `SetLookFlag` | `CPed` | `0x697310` |
| `Clone` | `CTaskComplexKillPedFromBoat` | `0x6ef4e4` |
| `Clone` | `CTaskSimpleCarSetTempAction` | `0x70ca64` |
| `DoneSettingUpConversation` | `CConversations` | `0x4c5f08` |
| `CreateFirstSubTask` | `CTaskComplexDrivePointRoute` | `0x707c88` |
| `CTaskComplexStareAtPed` | `CTaskComplexStareAtPed` | `0x72d83c` |
| `CreateFirstSubTask` | `CTaskComplexInvestigateDisturbance` | `0x73dc30` |
| `Clone` | `CTaskComplexFollowLeaderAnyMeans` | `0x764a20` |
| `Clone` | `CTaskComplexPartnerShove` | `0x752c48` |
| `CloneEditable` | `CEventVehicleThreat` | `0x54dea4` |
| `CreateNextSubTask` | `CTaskComplexCarDrive` | `0x7067a4` |
| `Clone` | `CTaskComplexReactToAttack` | `0x6ee870` |
| `RestoreWithJumpCut` | `CCamera` | `0x5b94b4` |
| `CEventObjectCollision` | `CEventObjectCollision` | `0x543424` |
| `AddDeadPedInFrontOfCar` | `CPopulation` | `0x6cf0c0` |
| `CreateFirstSubTask` | `CTaskGangHassleVehicle` | `0x72c360` |
| `ProcessEntityCollision` | `CAutomobile` | `0x77c60c` |
| `CreateSubTask` | `CTaskComplexDestroyCarMelee` | `0x6ea664` |
| `CTaskSimpleSwim` | `CTaskSimpleSwim` | `0x755f5c` |
| `Clone` | `CTaskComplexKillPedOnFootArmed` | `0x6eec48` |
| `Clone` | `CTaskComplexFollowLeaderInFormation` | `0x764990` |
| `Clone` | `CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>` | `0x764e08` |
| `Clone` | `CTaskComplexReactToGunAimedAt` | `0x766cec` |
| `CEventCopCarBeingStolen` | `CEventCopCarBeingStolen` | `0x54ab74` |
| `Clone` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` | `0x4fdf3c` |
| `Clone` | `CTaskComplexTrackEntity` | `0x72b8ec` |
| `OpenDoor` | `CTrain` | `0x7a2aa0` |
| `Update` | `CRope` | `0x5f7d1c` |
| `StartOrRequestNewStreamedScriptBrain` | `CScriptsForBrains` | `0x4f946c` |
| `CTaskSimpleCarWaitForDoorNotToBeInUse` | `CTaskSimpleCarWaitForDoorNotToBeInUse` | `0x71034c` |
| `CTaskComplexKillPedOnFootMelee` | `CTaskComplexKillPedOnFootMelee` | `0x6e4b8c` |
| `ControlGun` | `CTaskSimpleUseGun` | `0x6dfb64` |
| `Clone` | `CTaskSimpleIKLookAt` | `0x6f76a4` |
| `Clone` | `CTaskComplexSmartFleeEntity` | `0x727ecc` |
| `CEventPlayerCommandToGroup` | `CEventPlayerCommandToGroup` | `0x54bd64` |
| `CTaskAllocatorPlayerCommandAttack` | `CTaskAllocatorPlayerCommandAttack` | `0x769744` |
| `HideRequestedObjects` | `CCutsceneMgr` | `0x64f63c` |
| `Clone` | `CTaskComplexLeaveCarAndDie` | `0x709894` |
| `Clone` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>` | `0x52bc00` |
| `CTaskComplexUseEffect` | `CTaskComplexUseEffect` | `0x6f3e64` |
| `FUN_00529008` | `—` | `0x529008` |
| `CTaskSimpleChoking` | `CTaskSimpleChoking` | `0x6e200c` |
| `CreateNextSubTask` | `CTaskComplexKillPedOnFootMelee` | `0x6e4c88` |
| `CreateFirstSubTask` | `CTaskComplexKillCriminal` | `0x75ac90` |
| `AddExplosion` | `CExplosion` | `0x7fcfac` |
| `Clone` | `CTaskSimpleStealthKill` | `0x6ef460` |
| `Clone` | `CTaskComplexKillCriminal` | `0x75dacc` |
| `CTaskComplexEnterCarAsDriverTimed` | `CTaskComplexEnterCarAsDriverTimed` | `0x700dc8` |
| `Clone` | `CTaskSimpleWaitUntilLeaderAreaCodesMatch` | `0x6fa198` |
| `CreateTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>` | `0x6896ec` |
| `Clone` | `CTaskComplexSignalAtPed` | `0x73125c` |
| `Clone` | `CTaskComplexDragPedFromCar` | `0x70a4a4` |
| `AppointNewLeader` | `CPedGroupMembership` | `0x6abba4` |
| `CTaskSimpleBeHit` | `CTaskSimpleBeHit` | `0x6e25d8` |
| `CreateSubTask` | `CTaskComplexJump` | `0x74789c` |
| `CreateFirstSubTask` | `CTaskGangHasslePed` | `0x72d428` |
| `CEventAreaCodes` | `CEventAreaCodes` | `0x54bafc` |
| `Clone` | `CTaskSimpleSetPedAsAutoDriver` | `0x7171f0` |
| `TakeControl` | `CCamera` | `0x5bf474` |
| `CreateAttackWave` | `CGangWars` | `0x4d212c` |
| `CEventGroupEvent` | `CEventGroupEvent` | `0x546604` |
| `SetWeaponLockOnTarget` | `CPed` | `0x69f3ec` |
| `ControlSubTask` | `CTaskComplexGangFollower` | `0x72a4c8` |
| `Clone` | `CTaskSimpleEvasiveStep` | `0x72051c` |
| `CTaskSimpleHoldEntity` | `CTaskSimpleHoldEntity` | `0x75e8fc` |
| `operator=` | `CAESound` | `0x583584` |
| `FUN_00705028` | `—` | `0x705028` |
| `CEventChatPartner` | `CEventChatPartner` | `0x5474b8` |
| `CEventAttractor` | `CEventAttractor` | `0x547b10` |
| `CTaskComplexAvoidOtherPedWhileWandering` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x737e54` |
| `Update` | `CPedToPlayerConversations` | `0x4c6c88` |
| `CTaskComplexWaitForBackup` | `CTaskComplexWaitForBackup` | `0x765f64` |
| `CloneEditable` | `CEventVehicleOnFire` | `0x54e390` |
| `PositionPedOutOfCollision` | `CTaskSimpleCarSetPedOut` | `0x7126bc` |
| `Clone` | `CEventDontJoinPlayerGroup` | `0x6c9b44` |
| `Clone` | `CTaskComplexLeaveCar` | `0x70b02c` |
| `CTaskSimpleCarSetPedSlowDraggedOut` | `CTaskSimpleCarSetPedSlowDraggedOut` | `0x713840` |
| `CEventPotentialWalkIntoPed` | `CEventPotentialWalkIntoPed` | `0x546e5c` |
| `ControlSubTask` | `CTaskComplexSeekCoverUntilTargetDead` | `0x6eda54` |
| `CreateSubTask` | `CTaskComplexProstituteSolicit` | `0x72febc` |
| `CreateSubTask` | `CTaskComplexEnterCar` | `0x6fe320` |
| `CTaskSimpleCarFallOut` | `CTaskSimpleCarFallOut` | `0x714da4` |
| `CEventVehicleCollision` | `CEventVehicleCollision` | `0x542ca0` |
| `StartFire` | `CFireManager` | `0x5d48e0` |
| `CTaskComplexGoToCarDoorAndStandStill` | `CTaskComplexGoToCarDoorAndStandStill` | `0x70cc60` |
| `FUN_0054f008` | `—` | `0x54f008` |
| `Clone` | `CTaskComplexUseEffectSprinting` | `0x6fd70c` |
| `CreateHookObjectForRope` | `CRope` | `0x5f9ba8` |
| `CTaskComplexEnterCarAsPassenger` | `CTaskComplexEnterCarAsPassenger` | `0x700898` |
| `ProcessControl` | `CAutomobile` | `0x77459c` |
| `~CEventCarUpsideDown` | `CEventCarUpsideDown` | `0x54b1c8` |
| `CTaskComplexOpenPassengerDoor` | `CTaskComplexOpenPassengerDoor` | `0x700a24` |
| `CTaskSimpleEvasiveStep` | `CTaskSimpleEvasiveStep` | `0x71b480` |
| `SetDamagedPieceRecord` | `CPhysical` | `0x5e0c94` |
| `Clone` | `CTaskSimpleCarOpenDoorFromOutside` | `0x716608` |
| `Clone` | `CEventCopCarBeingStolen` | `0x54e6fc` |
| `SetNewVehicle` | `CTaskComplexWalkRoundCar` | `0x71d238` |
| `CreateNextSubTask_AfterSimpleCarAlign` | `CTaskComplexEnterCar` | `0x6ffee0` |
| `Clone` | `CTaskSimplePickUpEntity` | `0x7622d8` |
| `DropEntity` | `CTaskSimpleHoldEntity` | `0x75ea94` |
| `CTaskComplexFleeShooting` | `CTaskComplexFleeShooting` | `0x726edc` |
| `CreateSubTask` | `CTaskComplexFollowPedFootsteps` | `0x764018` |
| `CTaskComplexRoadRage` | `CTaskComplexRoadRage` | `0x6ebae4` |
| `CEventPedToFlee` | `CEventPedToFlee` | `0x547a24` |
| `ReportAccident` | `CAccidentManager` | `0x59ea78` |
| `Clone` | `CTaskSimpleCarSlowBeDraggedOut` | `0x716ecc` |
| `FightHitCar` | `CTaskSimpleFight` | `0x6dc2e8` |
| `CTaskComplexKillPedOnFoot` | `CTaskComplexKillPedOnFoot` | `0x6e2fc0` |
| `CTaskLeanOnVehicle` | `CTaskLeanOnVehicle` | `0x72ed8c` |
| `ControlSubTask` | `CTaskComplexGoToPointAnyMeans` | `0x73b9b8` |
| `Clone` | `CTaskComplexPassObject` | `0x731350` |
| `CreateSubTask` | `CTaskComplexReactToAttack` | `0x6e2c0c` |
| `CTaskAllocatorAttack` | `CTaskAllocatorAttack` | `0x769278` |
| `CEventVehicleDied` | `CEventVehicleDied` | `0x549e68` |
| `FindAndReserveCoverPoint` | `CCover` | `0x6d6474` |
| `CTaskComplexPassObject` | `CTaskComplexPassObject` | `0x72f1f0` |
| `ControlSubTask` | `CTaskComplexBeInCouple` | `0x752144` |
| `VehicleDamage` | `CAutomobile` | `0x771888` |
| `CTaskComplexEnterBoatAsDriver` | `CTaskComplexEnterBoatAsDriver` | `0x702318` |
| `CreateNextSubTask` | `CTaskComplexDrivePointRoute` | `0x707b9c` |
| `Clone` | `CTaskComplexWalkRoundCar` | `0x7211f0` |
| `ProcessEntityCollision` | `CTrailer` | `0x79f958` |
| `CreateTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>` | `0x6891d8` |
| `StartSettingUpConversation` | `CConversations` | `0x4c5ecc` |
| `CreateFirstSubTask` | `CTaskComplexKillPedGroupOnFoot` | `0x6ecac0` |
| `CreateSubTask` | `CTaskComplexFollowLeaderInFormation` | `0x762d90` |
| `CTaskComplexScreamInCarThenLeave` | `CTaskComplexScreamInCarThenLeave` | `0x704520` |
| `Clone` | `CTaskSimpleBeHit` | `0x6ee7d0` |
| `Clone` | `CTaskSimpleHoldEntity` | `0x761c10` |
| `Clone` | `CTaskComplexTurnToFaceEntityOrCoord` | `0x73ff98` |
| `ProcessEntityCollision` | `CPed` | `0x6996dc` |
| `Set` | `CPedScriptedTaskRecordData` | `0x6bfe34` |
| `CTaskComplexFleeEntity` | `CTaskComplexFleeEntity` | `0x725b90` |
| `CloneEditable` | `CEventSeenPanickedPed` | `0x54edac` |
| `CTaskAllocatorKillThreatsBasic` | `CTaskAllocatorKillThreatsBasic` | `0x769a78` |
| `CTaskSimpleUseGun` | `CTaskSimpleUseGun` | `0x6dd83c` |
| `CreateNextSubTask` | `CTaskComplexBeInCouple` | `0x751f78` |
| `Clone` | `CEventChatPartner` | `0x54d854` |
| `Clone` | `CTaskComplexStareAtPed` | `0x72d978` |
| `From` | `CPedGroupMembership` | `0x6aad28` |
| `CTaskComplexReactToGunAimedAt` | `CTaskComplexReactToGunAimedAt` | `0x7658d4` |
| `ComputeResponseGather` | `CGroupEventHandler` | `0x6b188c` |
| `FightHitPed` | `CTaskSimpleFight` | `0x6dbc40` |
| `CEventDanger` | `CEventDanger` | `0x54c070` |
| `RegisterRope` | `CRopes` | `0x5f96d8` |
| `AddNearbyPedAsRandomPassenger` | `CTrain` | `0x7a2250` |
| `SetTask` | `CScriptedBrainTaskStore` | `0x6f94a0` |
| `ControlSubTask` | `CTaskComplexFollowLeaderInFormation` | `0x763128` |
| `CTaskComplexMedicTreatInjuredPed` | `CTaskComplexMedicTreatInjuredPed` | `0x7226a4` |
| `Clone` | `CTaskSimpleCarCloseDoorFromOutside` | `0x716820` |
| `ControlSubTask` | `CTaskComplexDestroyCarMelee` | `0x6eac1c` |
| `ChangeTarget` | `CTaskComplexKillCriminal` | `0x75ab28` |
| `CEventBuildingCollision` | `CEventBuildingCollision` | `0x5435f4` |
| `CTaskAllocatorKillOnFoot` | `CTaskAllocatorKillOnFoot` | `0x768cd4` |
| `RegisterCorona` | `CCoronas` | `0x7c71d0` |
| `Clone` | `CTaskComplexDriveToPoint` | `0x70c238` |
| `ProcessPed` | `CTaskSimpleCarSetPedInAsPassenger` | `0x7109e0` |
| `CTaskComplexEnterCarAsPassengerTimed` | `CTaskComplexEnterCarAsPassengerTimed` | `0x70115c` |
| `Clone` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>` | `0x691a3c` |
| `CTaskSimpleIKChain` | `CTaskSimpleIKChain` | `0x6f6ffc` |
| `CreateFirstSubTask` | `CTaskComplexKillAllThreats` | `0x6ec4d4` |
| `CreateSubTask` | `CTaskComplexEvasiveStep` | `0x71b83c` |
| `Process` | `CInformGroupEvent` | `0x541be8` |
| `Clone` | `CTaskComplexKillPedGroupOnFoot` | `0x6ef3f0` |
| `ProcessPed` | `CTaskSimpleCarJumpOut` | `0x711e38` |
| `Clone` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x73fa34` |
| `CEventKnockOffBike` | `CEventKnockOffBike` | `0x548640` |
| `CloneEditable` | `CEventAttractor` | `0x54dccc` |
| `CTaskSimpleCarSlowDragPedOut` | `CTaskSimpleCarSlowDragPedOut` | `0x712a44` |
| `Clone` | `CTaskComplexLeaveCarAndFlee` | `0x70b5f4` |
| `Clone` | `CTaskComplexDriveFireTruck` | `0x724d4c` |
| `Clone` | `CTaskSimpleCarSetPedSlowDraggedOut` | `0x716f50` |
| `CPedAttractor` | `CPedAttractor` | `0x69f878` |
| `Clone` | `CTaskSimpleCarGetOut` | `0x716be4` |
| `CTaskComplexCarDrive` | `CTaskComplexCarDrive` | `0x706654` |
| `CTaskComplexDestroyCarArmed` | `CTaskComplexDestroyCarArmed` | `0x6eaf84` |
| `Clone` | `CTaskComplexWalkRoundObject` | `0x721710` |
| `ProcessPed` | `CTaskSimpleHoldEntity` | `0x75ee4c` |
| `CEventSexyVehicle` | `CEventSexyVehicle` | `0x547818` |
| `CAESound` | `CAESound` | `0x583418` |
| `Clone` | `CTaskSimpleCarForcePedOut` | `0x716d0c` |
| `ControlFight` | `CTaskSimpleFight` | `0x6db9a0` |
| `CreateFirstSubTask` | `CTaskComplexEnterCarAsDriverTimed` | `0x700f58` |
| `UpdateTargetEntity` | `CCamera` | `0x5bbec0` |
| `UpdateSexAppealStat` | `CStats` | `0x5fe610` |
| `AllocateTasks` | `CTaskAllocatorPlayerCommandAttack` | `0x7697e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x5f3b58` | `0x325aac` | No | No |  |

## Reference Graph

**Incoming:** 851 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4eca68` | CRemote::GivePlayerRemoteControlledCar | CRemote | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fdfe4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::Clone | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x524848` | CEventLeaderEnteredCarAsDriver::CloneEditable | CEventLeaderEnteredCarAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x529094` | FUN_00529008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52bca8` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::Clone | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54c51c` | CEventSeenCop::CloneEditable | CEventSeenCop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54c6bc` | CEventLeaderEntryExit::Clone | CEventLeaderEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54c824` | CEventGunShot::CloneEditable | CEventGunShot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54c948` | CEventVehicleCollision::Clone | CEventVehicleCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54ca64` | CEventPedCollisionWithPed::Clone | CEventPedCollisionWithPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54cb78` | CEventObjectCollision::Clone | CEventObjectCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54cc84` | CEventBuildingCollision::Clone | CEventBuildingCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54cd94` | CEventDraggedOutCar::CloneEditable | CEventDraggedOutCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54cda8` | CEventDraggedOutCar::CloneEditable | CEventDraggedOutCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54cfac` | CEventDeadPed::CloneEditable | CEventDeadPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54d0a4` | CEventGroupEvent::Clone | CEventGroupEvent | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54d1bc` | CEventPotentialGetRunOver::CloneEditable | CEventPotentialGetRunOver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54d2b0` | CEventPotentialWalkIntoVehicle::CloneEditable | CEventPotentialWalkIntoVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54d3a4` | CEventPotentialWalkIntoObject::CloneEditable | CEventPotentialWalkIntoObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54d4ac` | CEventPotentialWalkIntoPed::CloneEditable | CEventPotentialWalkIntoPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54d590` | CEventVehicleHitAndRun::Clone | CEventVehicleHitAndRun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54d59c` | CEventVehicleHitAndRun::Clone | CEventVehicleHitAndRun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54d768` | CEventPedEnteredMyVehicle::CloneEditable | CEventPedEnteredMyVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54d774` | CEventPedEnteredMyVehicle::CloneEditable | CEventPedEnteredMyVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54d910` | CEventChatPartner::Clone | CEventChatPartner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54da00` | CEventSexyPed::CloneEditable | CEventSexyPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54dae0` | CEventSexyVehicle::Clone | CEventSexyVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54dbc0` | CEventPedToChase::Clone | CEventPedToChase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54dca0` | CEventPedToFlee::Clone | CEventPedToFlee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54dd98` | CEventAttractor::CloneEditable | CEventAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54de78` | CEventVehicleToSteal::Clone | CEventVehicleToSteal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54df60` | CEventVehicleThreat::CloneEditable | CEventVehicleThreat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54e0a4` | CEventKnockOffBike::Clone | CEventKnockOffBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54e0b8` | CEventKnockOffBike::Clone | CEventKnockOffBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54e1b4` | CEventGunAimedAt::CloneEditable | CEventGunAimedAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54e358` | CEventVehicleDied::Clone | CEventVehicleDied | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54e44c` | CEventVehicleOnFire::CloneEditable | CEventVehicleOnFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54e6c8` | CEventStuckInAir::Clone | CEventStuckInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54e7bc` | CEventCopCarBeingStolen::Clone | CEventCopCarBeingStolen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54e7cc` | CEventCopCarBeingStolen::Clone | CEventCopCarBeingStolen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54e9a0` | CEventGotKnockedOverByCar::CloneEditable | CEventGotKnockedOverByCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54ea80` | CEventCarUpsideDown::Clone | CEventCarUpsideDown | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54ed68` | CEventGunShotWhizzedBy::CloneEditable | CEventGunShotWhizzedBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54ee68` | CEventSeenPanickedPed::CloneEditable | CEventSeenPanickedPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54ef40` | CEventAreaCodes::Clone | CEventAreaCodes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54f030` | FUN_0054f008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65bc00` | CCamera::Init | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689010` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6891c0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689370` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689524` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6896d4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689888` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689a3c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689bf0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d140` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::Clone | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e2ac` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::Clone | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f570` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::Clone | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690828` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::Clone | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691af0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::Clone | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692dc0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::Clone | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f7d4` | CEventSoundQuiet::CloneEditable | CEventSoundQuiet | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b41f4` | CEventCreatePartnerTask::Clone | CEventCreatePartnerTask | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c9ad0` | CEventNewGangMember::Clone | CEventNewGangMember | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c9b88` | CEventDontJoinPlayerGroup::Clone | CEventDontJoinPlayerGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9aac` | CTaskSimpleFight::CTaskSimpleFight | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eddac` | CTaskSimpleFight::Clone | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ede34` | CTaskSimpleFightingControl::Clone | CTaskSimpleFightingControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6edee8` | CTaskSimpleUseGun::Clone | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee1e4` | CTaskSimpleGunControl::Clone | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee488` | CTaskSimpleThrowProjectile::Clone | CTaskSimpleThrowProjectile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee514` | CTaskSimpleThrowControl::Clone | CTaskSimpleThrowControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee648` | CTaskSimpleChoking::Clone | CTaskSimpleChoking | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee83c` | CTaskSimpleBeHit::Clone | CTaskSimpleBeHit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee8d8` | CTaskComplexReactToAttack::Clone | CTaskComplexReactToAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee984` | CTaskComplexKillPedOnFoot::Clone | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eeb4c` | CTaskComplexKillPedOnFootStealth::Clone | CTaskComplexKillPedOnFootStealth | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eec2c` | CTaskComplexKillPedOnFootMelee::Clone | CTaskComplexKillPedOnFootMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eecd8` | CTaskComplexKillPedOnFootArmed::Clone | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eedbc` | CTaskSimpleGangDriveBy::Clone | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef064` | CTaskComplexDestroyCar::Clone | CTaskComplexDestroyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef27c` | CTaskComplexDestroyCarMelee::Clone | CTaskComplexDestroyCarMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef310` | CTaskComplexDestroyCarArmed::Clone | CTaskComplexDestroyCarArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef374` | CTaskComplexRoadRage::Clone | CTaskComplexRoadRage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef440` | CTaskComplexKillPedGroupOnFoot::Clone | CTaskComplexKillPedGroupOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef4c4` | CTaskSimpleStealthKill::Clone | CTaskSimpleStealthKill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef528` | CTaskComplexKillPedFromBoat::Clone | CTaskComplexKillPedFromBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef5cc` | CTaskComplexSeekCoverUntilTargetDead::Clone | CTaskComplexSeekCoverUntilTargetDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa1fc` | CTaskSimpleWaitUntilLeaderAreaCodesMatch::Clone | CTaskSimpleWaitUntilLeaderAreaCodesMatch | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fbf18` | CTaskComplexUseEffect::Clone | CTaskComplexUseEffect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd35c` | CTaskSimpleWaitUntilAreaCodesMatch::Clone | CTaskSimpleWaitUntilAreaCodesMatch | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd670` | CTaskComplexUseEffectRunning::Clone | CTaskComplexUseEffectRunning | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd768` | CTaskComplexUseEffectSprinting::Clone | CTaskComplexUseEffectSprinting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7057a4` | FUN_00705028 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705800` | FUN_00705028 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x709910` | CTaskComplexLeaveCarAndDie::Clone | CTaskComplexLeaveCarAndDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x709d3c` | CTaskComplexEnterCarAsDriver::Clone | CTaskComplexEnterCarAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x709f18` | CTaskComplexEnterCarAsPassenger::Clone | CTaskComplexEnterCarAsPassenger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a150` | CTaskComplexOpenDriverDoor::Clone | CTaskComplexOpenDriverDoor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a328` | CTaskComplexOpenPassengerDoor::Clone | CTaskComplexOpenPassengerDoor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a530` | CTaskComplexDragPedFromCar::Clone | CTaskComplexDragPedFromCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a6f0` | CTaskComplexEnterCarAsDriverTimed::Clone | CTaskComplexEnterCarAsDriverTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a860` | CTaskComplexEnterCarAsPassengerTimed::Clone | CTaskComplexEnterCarAsPassengerTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a9d4` | CTaskComplexEnterCarAsPassengerWait::Clone | CTaskComplexEnterCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a9e8` | CTaskComplexEnterCarAsPassengerWait::Clone | CTaskComplexEnterCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ac14` | CTaskComplexLeaveCarAsPassengerWait::Clone | CTaskComplexLeaveCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ad84` | CTaskComplexEnterBoatAsDriver::Clone | CTaskComplexEnterBoatAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70af00` | CTaskComplexStealCar::Clone | CTaskComplexStealCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b0ac` | CTaskComplexLeaveCar::Clone | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b28c` | CTaskComplexLeaveBoat::Clone | CTaskComplexLeaveBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b448` | CTaskComplexLeaveCarAndWander::Clone | CTaskComplexLeaveCarAndWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b664` | CTaskComplexLeaveCarAndFlee::Clone | CTaskComplexLeaveCarAndFlee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b8a0` | CTaskComplexScreamInCarThenLeave::Clone | CTaskComplexScreamInCarThenLeave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ba6c` | CTaskSimpleCarDrive::Clone | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70bbfc` | CTaskComplexCarDrive::Clone | CTaskComplexCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70be30` | CTaskComplexCarDriveWander::Clone | CTaskComplexCarDriveWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c010` | CTaskComplexCarDriveMission::Clone | CTaskComplexCarDriveMission | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c038` | CTaskComplexCarDriveMission::Clone | CTaskComplexCarDriveMission | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c2a8` | CTaskComplexDriveToPoint::Clone | CTaskComplexDriveToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c938` | CTaskComplexShuffleSeats::Clone | CTaskComplexShuffleSeats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70cad4` | CTaskSimpleCarSetTempAction::Clone | CTaskSimpleCarSetTempAction | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71632c` | CTaskComplexGoToCarDoorAndStandStill::Clone | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7165e4` | CTaskSimpleCarAlign::Clone | CTaskSimpleCarAlign | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71667c` | CTaskSimpleCarOpenDoorFromOutside::Clone | CTaskSimpleCarOpenDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716700` | CTaskSimpleCarOpenLockedDoorFromOutside::Clone | CTaskSimpleCarOpenLockedDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716780` | CTaskSimplePickUpBike::Clone | CTaskSimplePickUpBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716800` | CTaskSimpleCarCloseDoorFromInside::Clone | CTaskSimpleCarCloseDoorFromInside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716880` | CTaskSimpleCarCloseDoorFromOutside::Clone | CTaskSimpleCarCloseDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716900` | CTaskSimpleCarGetIn::Clone | CTaskSimpleCarGetIn | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716980` | CTaskSimpleCarShuffle::Clone | CTaskSimpleCarShuffle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7169f0` | CTaskSimpleCarWaitToSlowDown::Clone | CTaskSimpleCarWaitToSlowDown | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716a60` | CTaskSimpleCarWaitForDoorNotToBeInUse::Clone | CTaskSimpleCarWaitForDoorNotToBeInUse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716b04` | CTaskSimpleCarSetPedInAsPassenger::Clone | CTaskSimpleCarSetPedInAsPassenger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716ba4` | CTaskSimpleCarSetPedInAsDriver::Clone | CTaskSimpleCarSetPedInAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716c48` | CTaskSimpleCarGetOut::Clone | CTaskSimpleCarGetOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716ccc` | CTaskSimpleCarJumpOut::Clone | CTaskSimpleCarJumpOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716d5c` | CTaskSimpleCarForcePedOut::Clone | CTaskSimpleCarForcePedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716de8` | CTaskSimpleCarSetPedOut::Clone | CTaskSimpleCarSetPedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716ea8` | CTaskSimpleCarSlowDragPedOut::Clone | CTaskSimpleCarSlowDragPedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716f30` | CTaskSimpleCarSlowBeDraggedOut::Clone | CTaskSimpleCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716fa0` | CTaskSimpleCarSetPedSlowDraggedOut::Clone | CTaskSimpleCarSetPedSlowDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x717024` | CTaskComplexCarSlowBeDraggedOut::Clone | CTaskComplexCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x717094` | CTaskComplexCarSlowBeDraggedOutAndStandUp::Clone | CTaskComplexCarSlowBeDraggedOutAndStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x717134` | CTaskSimpleBikeJacked::Clone | CTaskSimpleBikeJacked | UNCONDITIONAL_CALL | Yes | Yes |
| `0x717148` | CTaskSimpleBikeJacked::Clone | CTaskSimpleBikeJacked | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7171d0` | CTaskSimpleCarFallOut::Clone | CTaskSimpleCarFallOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x717234` | CTaskSimpleSetPedAsAutoDriver::Clone | CTaskSimpleSetPedAsAutoDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7172a4` | CTaskComplexGoToBoatSteeringWheel::Clone | CTaskComplexGoToBoatSteeringWheel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x717304` | CTaskComplexGetOnBoatSeat::Clone | CTaskComplexGetOnBoatSeat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7173fc` | CTaskSimpleWaitUntilPedIsOutCar::Clone | CTaskSimpleWaitUntilPedIsOutCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71746c` | CTaskSimpleWaitUntilPedIsInCar::Clone | CTaskSimpleWaitUntilPedIsInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720568` | CTaskSimpleEvasiveStep::Clone | CTaskSimpleEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720760` | CTaskComplexEvasiveStep::Clone | CTaskComplexEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720978` | CTaskSimpleEvasiveDive::Clone | CTaskSimpleEvasiveDive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720b10` | CTaskComplexEvasiveDiveAndGetUp::Clone | CTaskComplexEvasiveDiveAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720d1c` | CTaskComplexHitPedWithCar::Clone | CTaskComplexHitPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720ecc` | CTaskSimpleKillPedWithCar::Clone | CTaskSimpleKillPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721088` | CTaskSimpleHurtPedWithCar::Clone | CTaskSimpleHurtPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721288` | CTaskComplexWalkRoundCar::Clone | CTaskComplexWalkRoundCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721778` | CTaskComplexWalkRoundObject::Clone | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721ad8` | CTaskComplexEvasiveCower::Clone | CTaskComplexEvasiveCower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724b24` | CTaskComplexMedicTreatInjuredPed::Clone | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724b38` | CTaskComplexMedicTreatInjuredPed::Clone | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724d30` | CTaskComplexPresentIDToCop::Clone | CTaskComplexPresentIDToCop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724db0` | CTaskComplexDriveFireTruck::Clone | CTaskComplexDriveFireTruck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724dc4` | CTaskComplexDriveFireTruck::Clone | CTaskComplexDriveFireTruck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724e7c` | CTaskComplexUseSwatRope::Clone | CTaskComplexUseSwatRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x727df8` | CTaskComplexFleeEntity::Clone | CTaskComplexFleeEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x727f44` | CTaskComplexSmartFleeEntity::Clone | CTaskComplexSmartFleeEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72817c` | CTaskComplexFleeShooting::Clone | CTaskComplexFleeShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7281b0` | CTaskComplexFleeShooting::Clone | CTaskComplexFleeShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72826c` | CTaskComplexFleeAnyMeans::Clone | CTaskComplexFleeAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7282a8` | CTaskComplexFleeAnyMeans::Clone | CTaskComplexFleeAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x730fe8` | CEventLeanOnVehicle::Clone | CEventLeanOnVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7310ac` | CEventPassObject::Clone | CEventPassObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73122c` | CTaskGangHasslePed::Clone | CTaskGangHasslePed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7312b4` | CTaskComplexSignalAtPed::Clone | CTaskComplexSignalAtPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731328` | CTaskGoToVehicleAndLean::Clone | CTaskGoToVehicleAndLean | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7313a8` | CTaskComplexPassObject::Clone | CTaskComplexPassObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731538` | CTaskComplexProstituteSolicit::Clone | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73eac8` | CTaskComplexFollowNodeRouteShooting::Clone | CTaskComplexFollowNodeRouteShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f224` | CTaskComplexGoToPointAiming::Clone | CTaskComplexGoToPointAiming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73fac0` | CTaskComplexAvoidOtherPedWhileWandering::Clone | CTaskComplexAvoidOtherPedWhileWandering | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73fcbc` | CTaskComplexAvoidEntity::Clone | CTaskComplexAvoidEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73fdd0` | CTaskComplexGoToPointAnyMeans::Clone | CTaskComplexGoToPointAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73fffc` | CTaskComplexTurnToFaceEntityOrCoord::Clone | CTaskComplexTurnToFaceEntityOrCoord | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740564` | CTaskComplexInvestigateDisturbance::Clone | CTaskComplexInvestigateDisturbance | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740640` | CTaskComplexGoToPointShooting::Clone | CTaskComplexGoToPointShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74d8fc` | CTaskSimpleClimb::Clone | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74dc00` | CTaskSimpleJetPack::Clone | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x752860` | CTaskComplexPartnerDeal::Clone | CTaskComplexPartnerDeal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x752934` | CTaskComplexPartnerGreet::Clone | CTaskComplexPartnerGreet | UNCONDITIONAL_CALL | Yes | Yes |
| `0x752a1c` | CTaskComplexPartnerChat::Clone | CTaskComplexPartnerChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x752cc8` | CTaskComplexPartnerShove::Clone | CTaskComplexPartnerShove | UNCONDITIONAL_CALL | Yes | Yes |
| `0x752d5c` | CTaskComplexWalkAlongsidePed::Clone | CTaskComplexWalkAlongsidePed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x752de0` | CTaskComplexWaitForPed::Clone | CTaskComplexWaitForPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x752e6c` | CTaskComplexBeInCouple::Clone | CTaskComplexBeInCouple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758a98` | CTaskSimpleSwim::Clone | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75d9f4` | CTaskSimpleArrestPed::Clone | CTaskSimpleArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75da58` | CTaskComplexArrestPed::Clone | CTaskComplexArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75db8c` | CTaskComplexKillCriminal::Clone | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75dc2c` | CTaskComplexCopInCar::Clone | CTaskComplexCopInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75dc40` | CTaskComplexCopInCar::Clone | CTaskComplexCopInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75dc50` | CTaskComplexCopInCar::Clone | CTaskComplexCopInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x761cc8` | CTaskSimpleHoldEntity::Clone | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x761d5c` | CTaskSimpleHoldEntity::Clone | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x761de4` | CTaskComplexGoPickUpEntity::Clone | CTaskComplexGoPickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76239c` | CTaskSimplePickUpEntity::Clone | CTaskSimplePickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x762434` | CTaskSimplePickUpEntity::Clone | CTaskSimplePickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x762568` | CTaskSimplePutDownEntity::Clone | CTaskSimplePutDownEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x762600` | CTaskSimplePutDownEntity::Clone | CTaskSimplePutDownEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7649fc` | CTaskComplexFollowLeaderInFormation::Clone | CTaskComplexFollowLeaderInFormation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764a7c` | CTaskComplexFollowLeaderAnyMeans::Clone | CTaskComplexFollowLeaderAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764aec` | CTaskComplexSeekEntityAiming::Clone | CTaskComplexSeekEntityAiming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764d4c` | CTaskComplexFollowPedFootsteps::Clone | CTaskComplexFollowPedFootsteps | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764e7c` | CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>::Clone | CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x766bc0` | CTaskComplexInvestigateDeadPed::Clone | CTaskComplexInvestigateDeadPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x766d38` | CTaskComplexReactToGunAimedAt::Clone | CTaskComplexReactToGunAimedAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x766ec4` | CTaskComplexWaitForBackup::Clone | CTaskComplexWaitForBackup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x766ed8` | CTaskComplexWaitForBackup::Clone | CTaskComplexWaitForBackup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48fff8` | CPlantColEntEntry::AddEntry | CPlantColEntEntry | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a2348` | CCollision::CheckCameraCollisionPeds | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a238c` | CCollision::CheckCameraCollisionPeds | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aa58c` | CCarAI::TellCarToRamOtherCar | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aa5f8` | CCarAI::TellCarToBlockOtherCar | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aa66c` | CCarAI::TellCarToFollowOtherCar | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af874` | CCarCtrl::CreateConvoy | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b276c` | CCarCtrl::SlowCarDownForOtherCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5ee0` | CConversations::StartSettingUpConversation | CConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c6184` | CConversations::DoneSettingUpConversation | CConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c6cec` | CPedToPlayerConversations::Update | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cf31c` | CGameLogic::SetUpSkip | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d2be4` | CGangWars::CreateAttackWave | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d9764` | CGarages::SetTargetCarForMissionGarage | CGarages | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e4958` | CPickup::GiveUsAPickUpObject | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eabe0` | CVehicleRecording::StartPlaybackRecordedCar | CVehicleRecording | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eccb4` | CRemote::TakeRemoteControlOfCar | CRemote | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ef100` | CRoadBlocks::GenerateRoadBlockPedsForCar | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f9564` | CScriptsForBrains::StartOrRequestNewStreamedScriptBrain | CScriptsForBrains | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f9684` | CScriptsForBrains::StartOrRequestNewStreamedScriptBrain | CScriptsForBrains | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f9704` | CTheScripts::AddToWaitingForScriptBrainArray | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5253f8` | CTheScripts::AddScriptSearchLight | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525af0` | CTheScripts::AttachSearchlightToSearchlightObject | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525b1c` | CTheScripts::AttachSearchlightToSearchlightObject | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5416e4` | CInformFriendsEvent::Set | CInformFriendsEvent | UNCONDITIONAL_CALL | Yes | Yes |
| `0x541994` | CInformFriendsEventQueue::Add | CInformFriendsEventQueue | UNCONDITIONAL_CALL | Yes | Yes |
| `0x541bbc` | CInformGroupEvent::Set | CInformGroupEvent | UNCONDITIONAL_CALL | Yes | Yes |
| `0x541c94` | CInformGroupEvent::Process | CInformGroupEvent | UNCONDITIONAL_CALL | Yes | Yes |
| `0x541fa4` | CInformGroupEventQueue::Add | CInformGroupEventQueue | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5439d0` | CEventDraggedOutCar::CEventDraggedOutCar | CEventDraggedOutCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x543db8` | CPedDamageResponseCalculator::ComputeDamageResponse | CPedDamageResponseCalculator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x543e84` | CPedDamageResponseCalculator::ComputeDamageResponse | CPedDamageResponseCalculator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5446ac` | CEventDamage::CEventDamage | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5447cc` | CEventDamage::From | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x547168` | CEventVehicleHitAndRun::CEventVehicleHitAndRun | CEventVehicleHitAndRun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5472b4` | CEventPedEnteredMyVehicle::CEventPedEnteredMyVehicle | CEventPedEnteredMyVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5486d8` | CEventKnockOffBike::CEventKnockOffBike | CEventKnockOffBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5487a8` | CEventKnockOffBike::CEventKnockOffBike | CEventKnockOffBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x548860` | CEventKnockOffBike::From | CEventKnockOffBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54891c` | CEventKnockOffBike::operator= | CEventKnockOffBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x548930` | CEventKnockOffBike::operator= | CEventKnockOffBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x549834` | CEventGunAimedAt::AddGunAimedAtEventToVehicleOccupants | CEventGunAimedAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5498bc` | CEventGunAimedAt::AddGunAimedAtEventToVehicleOccupants | CEventGunAimedAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54abb4` | CEventCopCarBeingStolen::CEventCopCarBeingStolen | CEventCopCarBeingStolen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54ad88` | CEventVehicleDamage::CEventVehicleDamage | CEventVehicleDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54b1f4` | CEventCarUpsideDown::~CEventCarUpsideDown | CEventCarUpsideDown | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54b5a0` | CEventGunShotWhizzedBy::CEventGunShotWhizzedBy | CEventGunShotWhizzedBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54c0bc` | CEventDanger::CEventDanger | CEventDanger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5562a4` | CEventHandler::ComputePedToChaseResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5792b4` | CAEPedlessSpeechAudioEntity::AddSayEvent | CAEPedlessSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5836bc` | CAESound::operator= | CAESound | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ef40` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab5c8` | CCam::ProcessArrestCamOne | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1f58` | CIdleCam::SetTarget | CIdleCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4cd8` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4fdc` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5808` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5b70` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5ea4` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b7ffc` | CCamera::Restore | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b809c` | CCamera::Restore | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b8e14` | CCamera::StartTransition | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b92d4` | CCamera::StartTransition | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b9588` | CCamera::RestoreWithJumpCut | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b9628` | CCamera::RestoreWithJumpCut | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b96a4` | CCamera::RestoreWithJumpCut | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf56c` | CCamera::TakeControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bac24` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bac48` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bac70` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bbf88` | CCamera::UpdateTargetEntity | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bc034` | CCamera::UpdateTargetEntity | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bc168` | CCamera::UpdateTargetEntity | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bc1c4` | CCamera::UpdateTargetEntity | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bc200` | CCamera::UpdateTargetEntity | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bc250` | CCamera::UpdateTargetEntity | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bc290` | CCamera::UpdateTargetEntity | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bc0a0` | CCamera::UpdateTargetEntity | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf170` | CCamera::SetCameraDirectlyBehindForFollowPed_ForAPed_CamOnAString | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf1f8` | CCamera::SetCameraDirectlyInFrontForFollowPed_ForAPed_CamOnAString | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf674` | CCamera::TakeControlAttachToEntity | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf748` | CCamera::TakeControlAttachToEntity | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d470c` | CFireManager::StartFire | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4b6c` | CFireManager::StartFire | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4b94` | CFireManager::StartFire | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5474` | CFireManager::StartScriptFire | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0cf0` | CPhysical::SetDamagedPieceRecord | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e9f48` | CPhysical::AttachEntityToEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eab50` | CPhysical::AttachEntityToEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f8ff8` | CRope::Update | CRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f99fc` | CRopes::RegisterRope | CRopes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f9c10` | CRope::CreateHookObjectForRope | CRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fa584` | CRope::PickUpObject | CRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fe664` | CStats::UpdateSexAppealStat | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x610830` | CWorld::UseDetonator | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63f28c` | CObject::GrabObjectToCarryWithRope | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f720` | CCutsceneMgr::HideRequestedObjects | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x694850` | CCopPed::AddCriminalToKill | CCopPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x697378` | CPed::SetLookFlag | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6974c0` | CPed::SetAimFlag | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6994fc` | CPed::PlayFootSteps | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x699d0c` | CPed::ProcessEntityCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x699d58` | CPed::ProcessEntityCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x699d90` | CPed::ProcessEntityCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69dc44` | CPed::SetLook | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69e684` | CPed::AttachPedToEntity | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f8e4` | CPedAttractor::CPedAttractor | CPedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aad54` | CPedGroupMembership::From | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aad84` | CPedGroupMembership::From | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aadb4` | CPedGroupMembership::From | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aade4` | CPedGroupMembership::From | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aae14` | CPedGroupMembership::From | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aae44` | CPedGroupMembership::From | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aae74` | CPedGroupMembership::From | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aaea4` | CPedGroupMembership::From | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ab318` | CPedGroupMembership::AddMember | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ab4e4` | CPedGroupMembership::SetLeader | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ab7ac` | CPedGroupMembership::AddFollower | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6abc44` | CPedGroupMembership::AppointNewLeader | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1138` | CGroupEventHandler::ComputeDoDealResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1434` | CGroupEventHandler::ComputeGreetResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1960` | CGroupEventHandler::ComputeResponseGather | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b6518` | CEntityScanner::ScanForEntitiesInRange | CEntityScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b6538` | CEntityScanner::ScanForEntitiesInRange | CEntityScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b9170` | CInterestingEvents::Add | CInterestingEvents | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bbdb4` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be540` | CPedIntelligence::AddInterestingEntity | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be568` | CPedIntelligence::AddInterestingEntity | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be624` | CPedIntelligence::RemoveInterestingEntity | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bfe10` | CPedScriptedTaskRecordData::Set | CPedScriptedTaskRecordData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bfe8c` | CPedScriptedTaskRecordData::Set | CPedScriptedTaskRecordData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bff0c` | CPedScriptedTaskRecordData::SetAsAttractorScriptTask | CPedScriptedTaskRecordData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bff8c` | CPedScriptedTaskRecordData::SetAsGroupTask | CPedScriptedTaskRecordData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c80dc` | CPlayerPed::MakeThisPedJoinOurGroup | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c8284` | CPlayerPed::MakeThisPedJoinOurGroup | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c70ec` | CPlayerPed::Compute3rdPersonMouseTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cf22c` | CPopulation::AddDeadPedInFrontOfCar | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2598` | IKChain_c::Init | IKChain_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d25d4` | IKChain_c::Init | IKChain_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d5dd0` | CCover::AddCoverPoint | CCover | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d66f8` | CCover::FindAndReserveCoverPoint | CCover | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6db86c` | CTaskSimpleFight::FightStrike | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc0e4` | CTaskSimpleFight::FightHitPed | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc59c` | CTaskSimpleFight::FightHitCar | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6db9f0` | CTaskSimpleFight::ControlFight | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dcf1c` | CTaskSimpleFightingControl::CTaskSimpleFightingControl | CTaskSimpleFightingControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dd394` | CTaskSimpleFightingControl::ProcessPed | CTaskSimpleFightingControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dd590` | CTaskSimpleFightingControl::ProcessPed | CTaskSimpleFightingControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dd8bc` | CTaskSimpleUseGun::CTaskSimpleUseGun | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6de29c` | CTaskSimpleUseGun::ProcessPed | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dfbbc` | CTaskSimpleUseGun::ControlGun | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e0290` | CTaskSimpleGunControl::CTaskSimpleGunControl | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e05ac` | CTaskSimpleGunControl::ProcessPed | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e0614` | CTaskSimpleGunControl::ProcessPed | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e0890` | CTaskSimpleGunControl::ProcessPed | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e0a30` | CTaskSimpleGunControl::ProcessPed | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e0e08` | CTaskSimpleGunControl::ChangeFiringTask | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e0ea8` | CTaskSimpleThrowProjectile::CTaskSimpleThrowProjectile | CTaskSimpleThrowProjectile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e148c` | CTaskSimpleThrowProjectile::ControlThrow | CTaskSimpleThrowProjectile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e1538` | CTaskSimpleThrowControl::CTaskSimpleThrowControl | CTaskSimpleThrowControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e1768` | CTaskSimpleThrowControl::ProcessPed | CTaskSimpleThrowControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e2058` | CTaskSimpleChoking::CTaskSimpleChoking | CTaskSimpleChoking | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e24f4` | CTaskSimpleChoking::UpdateChoke | CTaskSimpleChoking | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e2cf0` | CTaskComplexReactToAttack::CreateSubTask | CTaskComplexReactToAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3044` | CTaskComplexKillPedOnFoot::CTaskComplexKillPedOnFoot | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3574` | CTaskComplexKillPedOnFoot::CreateSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3728` | CTaskComplexKillPedOnFoot::CreateSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e37cc` | CTaskComplexKillPedOnFoot::CreateSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3b8c` | CTaskComplexKillPedOnFoot::CreateFirstSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e45e0` | CTaskComplexKillPedOnFootStealth::CTaskComplexKillPedOnFootStealth | CTaskComplexKillPedOnFootStealth | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e4efc` | CTaskComplexKillPedOnFootMelee::CreateNextSubTask | CTaskComplexKillPedOnFootMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e5024` | CTaskComplexKillPedOnFootMelee::CreateNextSubTask | CTaskComplexKillPedOnFootMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e5278` | CTaskComplexKillPedOnFootMelee::CreateSubTask | CTaskComplexKillPedOnFootMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e53c4` | CTaskComplexKillPedOnFootMelee::CreateSubTask | CTaskComplexKillPedOnFootMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e586c` | CTaskComplexKillPedOnFootMelee::ControlSubTask | CTaskComplexKillPedOnFootMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e59bc` | CTaskComplexKillPedOnFootMelee::ControlSubTask | CTaskComplexKillPedOnFootMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e6258` | CTaskComplexKillPedOnFootArmed::CreateSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e654c` | CTaskComplexKillPedOnFootArmed::CreateSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e65f0` | CTaskComplexKillPedOnFootArmed::CreateSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e6c38` | CTaskComplexKillPedOnFootArmed::CreateNextSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e6de4` | CTaskComplexKillPedOnFootArmed::CreateNextSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e6f18` | CTaskComplexKillPedOnFootArmed::CreateNextSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e7204` | CTaskComplexKillPedOnFootArmed::CreateNextSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e7db0` | CTaskSimpleGangDriveBy::CTaskSimpleGangDriveBy | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e9e54` | CTaskComplexDestroyCar::CreateSubTask | CTaskComplexDestroyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e9f94` | CTaskComplexDestroyCar::CreateFirstSubTask | CTaskComplexDestroyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ea6ec` | CTaskComplexDestroyCarMelee::CreateSubTask | CTaskComplexDestroyCarMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ea7d4` | CTaskComplexDestroyCarMelee::CreateSubTask | CTaskComplexDestroyCarMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eab04` | CTaskComplexDestroyCarMelee::CreateNextSubTask | CTaskComplexDestroyCarMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eab54` | CTaskComplexDestroyCarMelee::CreateNextSubTask | CTaskComplexDestroyCarMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eae18` | CTaskComplexDestroyCarMelee::ControlSubTask | CTaskComplexDestroyCarMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eaf60` | CTaskComplexDestroyCarMelee::ControlSubTask | CTaskComplexDestroyCarMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eb2dc` | CTaskComplexDestroyCarArmed::CreateNextSubTask | CTaskComplexDestroyCarArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eb570` | CTaskComplexDestroyCarArmed::CreateSubTask | CTaskComplexDestroyCarArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eb65c` | CTaskComplexDestroyCarArmed::CreateSubTask | CTaskComplexDestroyCarArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ebf18` | CTaskComplexRoadRage::CreateSubTask | CTaskComplexRoadRage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ebf88` | CTaskComplexRoadRage::CreateSubTask | CTaskComplexRoadRage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ec234` | CTaskComplexRoadRage::ControlSubTask | CTaskComplexRoadRage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ec438` | CTaskComplexKillAllThreats::CreateNextSubTask | CTaskComplexKillAllThreats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ec590` | CTaskComplexKillAllThreats::CreateFirstSubTask | CTaskComplexKillAllThreats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ec760` | CTaskComplexKillPedGroupOnFoot::CreateNextSubTask | CTaskComplexKillPedGroupOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ec828` | CTaskComplexKillPedGroupOnFoot::CreateSubTask | CTaskComplexKillPedGroupOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ecb14` | CTaskComplexKillPedGroupOnFoot::CreateFirstSubTask | CTaskComplexKillPedGroupOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ed30c` | CTaskComplexKillPedFromBoat::ControlSubTask | CTaskComplexKillPedFromBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ed66c` | CTaskComplexSeekCoverUntilTargetDead::CreateFirstSubTask | CTaskComplexSeekCoverUntilTargetDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ed678` | CTaskComplexSeekCoverUntilTargetDead::CreateFirstSubTask | CTaskComplexSeekCoverUntilTargetDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ed710` | CTaskComplexSeekCoverUntilTargetDead::CreateFirstSubTask | CTaskComplexSeekCoverUntilTargetDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6edaa8` | CTaskComplexSeekCoverUntilTargetDead::ControlSubTask | CTaskComplexSeekCoverUntilTargetDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6edb14` | CTaskComplexSeekCoverUntilTargetDead::ControlSubTask | CTaskComplexSeekCoverUntilTargetDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6edc0c` | CTaskComplexSeekCoverUntilTargetDead::ControlSubTask | CTaskComplexSeekCoverUntilTargetDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f3084` | CTaskComplexSunbathe::CTaskComplexSunbathe | CTaskComplexSunbathe | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f4104` | CTaskComplexUseEffect::CreateFirstSubTask | CTaskComplexUseEffect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f5638` | CTaskComplexBeInGroup::CreateFirstSubTask | CTaskComplexBeInGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f5aa8` | CTaskComplexUsePairedAttractor::SeekPartnership | CTaskComplexUsePairedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f5ac4` | CTaskComplexUsePairedAttractor::SeekPartnership | CTaskComplexUsePairedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f5b24` | CTaskComplexUsePairedAttractor::SetPartnership | CTaskComplexUsePairedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f70a4` | CTaskSimpleIKChain::CTaskSimpleIKChain | CTaskSimpleIKChain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f7250` | CTaskSimpleIKChain::Clone | CTaskSimpleIKChain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f7614` | CTaskSimpleIKLookAt::CTaskSimpleIKLookAt | CTaskSimpleIKLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f774c` | CTaskSimpleIKLookAt::Clone | CTaskSimpleIKLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f78c0` | CTaskSimpleIKLookAt::UpdateLookAtInfo | CTaskSimpleIKLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f7a44` | CTaskSimpleIKPointArm::CTaskSimpleIKPointArm | CTaskSimpleIKPointArm | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f7b8c` | CTaskSimpleIKPointArm::Clone | CTaskSimpleIKPointArm | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f7cd4` | CTaskSimpleIKPointArm::UpdatePointArmInfo | CTaskSimpleIKPointArm | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f7e18` | CTaskSimpleTriggerLookAt::CTaskSimpleTriggerLookAt | CTaskSimpleTriggerLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f7f70` | CTaskSimpleTriggerLookAt::Clone | CTaskSimpleTriggerLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9508` | CScriptedBrainTaskStore::SetTask | CScriptedBrainTaskStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fe078` | CTaskComplexEnterCar::CreateFirstSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fe184` | CTaskComplexEnterCar::CreateFirstSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fe2c8` | CTaskComplexEnterCar::CreateFirstSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x700058` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x700368` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x700854` | CTaskComplexEnterCarAsDriver::CTaskComplexEnterCarAsDriver | CTaskComplexEnterCarAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x700918` | CTaskComplexEnterCarAsPassenger::CTaskComplexEnterCarAsPassenger | CTaskComplexEnterCarAsPassenger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7009d8` | CTaskComplexOpenDriverDoor::CTaskComplexOpenDriverDoor | CTaskComplexOpenDriverDoor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x700aa0` | CTaskComplexOpenPassengerDoor::CTaskComplexOpenPassengerDoor | CTaskComplexOpenPassengerDoor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x700b6c` | CTaskComplexDragPedFromCar::CTaskComplexDragPedFromCar | CTaskComplexDragPedFromCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x700c7c` | CTaskComplexDragPedFromCar::CreateFirstSubTask | CTaskComplexDragPedFromCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x700ffc` | CTaskComplexEnterCarAsDriverTimed::CreateFirstSubTask | CTaskComplexEnterCarAsDriverTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7013c0` | CTaskComplexEnterCarAsPassengerTimed::CreateFirstSubTask | CTaskComplexEnterCarAsPassengerTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7015bc` | CTaskComplexEnterCarAsPassengerWait::CTaskComplexEnterCarAsPassengerWait | CTaskComplexEnterCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x701818` | CTaskComplexEnterCarAsPassengerWait::CreateSubTask | CTaskComplexEnterCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x701a48` | CTaskComplexEnterCarAsPassengerWait::CreateSubTask | CTaskComplexEnterCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x701f9c` | CTaskComplexLeaveCarAsPassengerWait::CreateSubTask | CTaskComplexLeaveCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7020e0` | CTaskComplexLeaveCarAsPassengerWait::CreateSubTask | CTaskComplexLeaveCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x702750` | CTaskComplexStealCar::CreateNextSubTask | CTaskComplexStealCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x702870` | CTaskComplexStealCar::CreateSubTask | CTaskComplexStealCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7028e4` | CTaskComplexStealCar::CreateSubTask | CTaskComplexStealCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x702948` | CTaskComplexStealCar::CreateSubTask | CTaskComplexStealCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7030b0` | CTaskComplexLeaveCar::CreateSubTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x703254` | CTaskComplexLeaveCar::CreateSubTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x703e48` | CTaskComplexLeaveAnyCar::CreateFirstSubTask | CTaskComplexLeaveAnyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70407c` | CTaskComplexLeaveCarAndWander::CreateSubTask | CTaskComplexLeaveCarAndWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x704434` | CTaskComplexLeaveCarAndFlee::CreateSubTask | CTaskComplexLeaveCarAndFlee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x704738` | CTaskComplexScreamInCarThenLeave::CreateSubTask | CTaskComplexScreamInCarThenLeave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x704868` | CTaskComplexScreamInCarThenLeave::CreateSubTask | CTaskComplexScreamInCarThenLeave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x704a68` | CTaskSimpleCarDrive::CTaskSimpleCarDrive | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x704e50` | CTaskSimpleCarDrive::ProcessPed | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706828` | CTaskComplexCarDrive::CreateNextSubTask | CTaskComplexCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70699c` | CTaskComplexCarDrive::CreateNextSubTask | CTaskComplexCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706dcc` | CTaskComplexCarDrive::CreateFirstSubTask | CTaskComplexCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706e6c` | CTaskComplexCarDrive::CreateFirstSubTask | CTaskComplexCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706ed8` | CTaskComplexCarDrive::CreateFirstSubTask | CTaskComplexCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706f34` | CTaskComplexCarDrive::CreateFirstSubTask | CTaskComplexCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x707010` | CTaskComplexCarDrive::ControlSubTask | CTaskComplexCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70707c` | CTaskComplexCarDrive::ControlSubTask | CTaskComplexCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x707148` | CTaskComplexCarDriveWander::CTaskComplexCarDriveWander | CTaskComplexCarDriveWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x707328` | CTaskComplexCarDriveMission::CTaskComplexCarDriveMission | CTaskComplexCarDriveMission | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7074cc` | CTaskComplexCarDriveMission::SetUpCar | CTaskComplexCarDriveMission | UNCONDITIONAL_CALL | Yes | Yes |
| `0x707568` | CTaskComplexDriveToPoint::CTaskComplexDriveToPoint | CTaskComplexDriveToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x707c40` | CTaskComplexDrivePointRoute::CreateNextSubTask | CTaskComplexDrivePointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x707d08` | CTaskComplexDrivePointRoute::CreateFirstSubTask | CTaskComplexDrivePointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x707f00` | CTaskComplexEnterAnyCarAsDriver::CreateFirstSubTask | CTaskComplexEnterAnyCarAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x708558` | CTaskSimpleCarSetTempAction::CTaskSimpleCarSetTempAction | CTaskSimpleCarSetTempAction | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70863c` | CTaskSimpleCarSetTempAction::ProcessPed | CTaskSimpleCarSetTempAction | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ced4` | CTaskComplexGoToCarDoorAndStandStill::CreateNextSubTask | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70cffc` | CTaskComplexGoToCarDoorAndStandStill::CreateSubTask | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71060c` | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse::CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x710a48` | CTaskSimpleCarSetPedInAsPassenger::ProcessPed | CTaskSimpleCarSetPedInAsPassenger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x710bc8` | CTaskSimpleCarSetPedInAsPassenger::ProcessPed | CTaskSimpleCarSetPedInAsPassenger | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CEntity::RegisterReference | CEntity | DATA | Yes | Yes |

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
