# Function: `IsPlayer`

> **Qualified Name:** `CPed::IsPlayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328750` |
| **Signature** | `bool IsPlayer(CPed * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328750` .. `0x32875f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328750
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: bool IsPlayer(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x695400 | CPed
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool __thiscall CPed::IsPlayer(CPed *this)

{
  bool bVar1;
  
  bVar1 = IsPlayer(this);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32875c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x695400, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32875c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32875c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328750 | — |
| stmt_0 | StmtNode | call | 0x32875c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x695400, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32875c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32875c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32875c | (register, 0x4000, 1) = (ram, 0x695400, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x695400, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32875c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32875c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328750\n0x32875c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328750 | 0x32875c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328750\n0x32875f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328750 | 0x32875f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x695400, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsPlayer["IsPlayer"]
    RemoveMember_caller["RemoveMember"]
    RemoveMember_caller --> IsPlayer
    ClearExcitingStuffFromArea_caller["ClearExcitingStuffFromArea"]
    ClearExcitingStuffFromArea_caller --> IsPlayer
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> IsPlayer
    ManageAnim_caller["ManageAnim"]
    ManageAnim_caller --> IsPlayer
    EverybodyAttacksPlayerCheat_caller["EverybodyAttacksPlayerCheat"]
    EverybodyAttacksPlayerCheat_caller --> IsPlayer
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> IsPlayer
    Update_caller["Update"]
    Update_caller --> IsPlayer
    ComputeGotKnockedOverByCarResponse_caller["ComputeGotKnockedOverByCarResponse"]
    ComputeGotKnockedOverByCarResponse_caller --> IsPlayer
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> IsPlayer
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> IsPlayer
    GetStrikeDamage_caller["GetStrikeDamage"]
    GetStrikeDamage_caller --> IsPlayer
    FightStrike_caller["FightStrike"]
    FightStrike_caller --> IsPlayer
    ApplyCollision_caller["ApplyCollision"]
    ApplyCollision_caller --> IsPlayer
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> IsPlayer
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> IsPlayer
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> IsPlayer
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> IsPlayer
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> IsPlayer
    CanPedOpenLocks_caller["CanPedOpenLocks"]
    CanPedOpenLocks_caller --> IsPlayer
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> IsPlayer
    GivePedScriptedTask_caller["GivePedScriptedTask"]
    GivePedScriptedTask_caller --> IsPlayer
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> IsPlayer
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> IsPlayer
    AimGun_caller["AimGun"]
    AimGun_caller --> IsPlayer
    DoBulletImpact_caller["DoBulletImpact"]
    DoBulletImpact_caller --> IsPlayer
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> IsPlayer
    ProcessCollisionSectorList_caller["ProcessCollisionSectorList"]
    ProcessCollisionSectorList_caller --> IsPlayer
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> IsPlayer
    FireUnguidedMissile_caller["FireUnguidedMissile"]
    FireUnguidedMissile_caller --> IsPlayer
    Clone_caller["Clone"]
    Clone_caller --> IsPlayer
    TellGangMembersTo_caller["TellGangMembersTo"]
    TellGangMembersTo_caller --> IsPlayer
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> IsPlayer
    PrepareVehicleForPedExit_caller["PrepareVehicleForPedExit"]
    PrepareVehicleForPedExit_caller --> IsPlayer
    ComputeDamageAnim_caller["ComputeDamageAnim"]
    ComputeDamageAnim_caller --> IsPlayer
    BreakTowLink_caller["BreakTowLink"]
    BreakTowLink_caller --> IsPlayer
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> IsPlayer
    AppointNewLeader_caller["AppointNewLeader"]
    AppointNewLeader_caller --> IsPlayer
    TakesPriorityOver_caller["TakesPriorityOver"]
    TakesPriorityOver_caller --> IsPlayer
    TakesPriorityOver_caller["TakesPriorityOver"]
    TakesPriorityOver_caller --> IsPlayer
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> IsPlayer
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> IsPlayer
    HydraulicControl_caller["HydraulicControl"]
    HydraulicControl_caller --> IsPlayer
    ComputeResponseTaskType_caller["ComputeResponseTaskType"]
    ComputeResponseTaskType_caller --> IsPlayer
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> IsPlayer
    BoostJumpControl_caller["BoostJumpControl"]
    BoostJumpControl_caller --> IsPlayer
    _CTaskSimpleArrestPed_caller["~CTaskSimpleArrestPed"]
    _CTaskSimpleArrestPed_caller --> IsPlayer
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> IsPlayer
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> IsPlayer
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> IsPlayer
    SetDriver_caller["SetDriver"]
    SetDriver_caller --> IsPlayer
    TakesPriorityOver_caller["TakesPriorityOver"]
    TakesPriorityOver_caller --> IsPlayer
    FUN_00705028_caller["FUN_00705028"]
    FUN_00705028_caller --> IsPlayer
    FindTargetOnGround_caller["FindTargetOnGround"]
    FindTargetOnGround_caller --> IsPlayer
    PlayerTarget_caller["PlayerTarget"]
    PlayerTarget_caller --> IsPlayer
    ComputeDraggedOutCarResponse_caller["ComputeDraggedOutCarResponse"]
    ComputeDraggedOutCarResponse_caller --> IsPlayer
    ProcessCommands800To899_caller["ProcessCommands800To899"]
    ProcessCommands800To899_caller --> IsPlayer
    PrepareVehicleForPedEnter_caller["PrepareVehicleForPedEnter"]
    PrepareVehicleForPedEnter_caller --> IsPlayer
    AimGun_caller["AimGun"]
    AimGun_caller --> IsPlayer
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> IsPlayer
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> IsPlayer
    Load_caller["Load"]
    Load_caller --> IsPlayer
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> IsPlayer
    ProcessHarvester_caller["ProcessHarvester"]
    ProcessHarvester_caller --> IsPlayer
    AccountForPedDamageStats_caller["AccountForPedDamageStats"]
    AccountForPedDamageStats_caller --> IsPlayer
    TestPedStuck_caller["TestPedStuck"]
    TestPedStuck_caller --> IsPlayer
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> IsPlayer
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> IsPlayer
    IsPlayer_callee["IsPlayer"]
    IsPlayer -->|"call"| IsPlayer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveMember` | `CPedGroupMembership` | `0x6aafac` |
| `ClearExcitingStuffFromArea` | `CWorld` | `0x610e34` |
| `MakeAbortable` | `CTaskComplexKillCriminal` | `0x75a910` |
| `ManageAnim` | `CTaskSimpleGangDriveBy` | `0x6e8054` |
| `EverybodyAttacksPlayerCheat` | `CCheat` | `0x4c20c0` |
| `ControlSubTask` | `CTaskComplexEnterCarAsPassengerWait` | `0x701af4` |
| `Update` | `CRope` | `0x5f7d1c` |
| `ComputeGotKnockedOverByCarResponse` | `CEventHandler` | `0x5593ec` |
| `AffectsPed` | `CEventGunShot` | `0x542a38` |
| `ControlSubTask` | `CTaskComplexKillPedFromBoat` | `0x6ed21c` |
| `GetStrikeDamage` | `CTaskSimpleFight` | `0x6dbb90` |
| `FightStrike` | `CTaskSimpleFight` | `0x6db274` |
| `ApplyCollision` | `CPhysical` | `0x5e583c` |
| `MakeAbortable` | `CTaskComplexLeaveCar` | `0x702ba8` |
| `MakeAbortable` | `CTaskSimpleGangDriveBy` | `0x6e7f00` |
| `AffectsPed` | `CEventSoundLoud` | `0x54b8c0` |
| `MakeAbortable` | `CTaskSimpleFight` | `0x6d9ba8` |
| `CreateNextSubTask` | `CTaskComplexGangFollower` | `0x729e04` |
| `CanPedOpenLocks` | `CVehicle` | `0x7a8c68` |
| `AffectsPed` | `CEventGotKnockedOverByCar` | `0x54b110` |
| `GivePedScriptedTask` | `CRunningScript` | `0x4f41b0` |
| `CreateNextSubTask` | `CTaskComplexArrestPed` | `0x759100` |
| `CreateFirstSubTask` | `CTaskComplexHitPedWithCar` | `0x71c2d8` |
| `AimGun` | `CTaskSimpleGangDriveBy` | `0x6e9674` |
| `DoBulletImpact` | `CWeapon` | `0x805c7c` |
| `AffectsPed` | `CEventEscalator` | `0x54bfb0` |
| `ProcessCollisionSectorList` | `CPhysical` | `0x5e2fd0` |
| `CreateFirstSubTask` | `CTaskComplexKillCriminal` | `0x75ac90` |
| `FireUnguidedMissile` | `CVehicle` | `0x7b2f28` |
| `Clone` | `CTaskComplexKillCriminal` | `0x75dacc` |
| `TellGangMembersTo` | `CGangWars` | `0x4d0348` |
| `ProcessPed` | `CTaskSimpleBikeJacked` | `0x7149a8` |
| `PrepareVehicleForPedExit` | `CTaskComplexLeaveCar` | `0x703884` |
| `ComputeDamageAnim` | `CEventDamage` | `0x5459c4` |
| `BreakTowLink` | `CAutomobile` | `0x77fad8` |
| `AffectsPed` | `CEventSoundQuiet` | `0x54b754` |
| `AppointNewLeader` | `CPedGroupMembership` | `0x6abba4` |
| `TakesPriorityOver` | `CEventDamage` | `0x5450dc` |
| `TakesPriorityOver` | `CEventAcquaintancePed` | `0x548164` |
| `ProcessPed` | `CTaskSimpleFight` | `0x6d9ebc` |
| `ProcessPed` | `CTaskSimpleCarSetPedOut` | `0x710dc4` |
| `HydraulicControl` | `CAutomobile` | `0x76f384` |
| `ComputeResponseTaskType` | `CEventEditableResponse` | `0x541fec` |
| `ProcessPed` | `CTaskSimpleSlideToCoord` | `0x73d6d8` |
| `BoostJumpControl` | `CAutomobile` | `0x776f80` |
| `~CTaskSimpleArrestPed` | `CTaskSimpleArrestPed` | `0x758c64` |
| `ControlSubTask` | `CTaskComplexGangFollower` | `0x72a4c8` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` | `0x68d894` |
| `ProcessPed` | `CTaskSimpleCarDrive` | `0x704dd0` |
| `SetDriver` | `CVehicle` | `0x7a8250` |
| `TakesPriorityOver` | `CEventGunShot` | `0x542954` |
| `FUN_00705028` | `—` | `0x705028` |
| `FindTargetOnGround` | `CTaskSimpleFight` | `0x6dc954` |
| `PlayerTarget` | `CTaskSimpleGangDriveBy` | `0x6e8a60` |
| `ComputeDraggedOutCarResponse` | `CEventHandler` | `0x553e4c` |
| `ProcessCommands800To899` | `CRunningScript` | `0x511f20` |
| `PrepareVehicleForPedEnter` | `CTaskComplexEnterCar` | `0x6ffaa4` |
| `AimGun` | `CTaskSimpleUseGun` | `0x6deef4` |
| `ProcessPed` | `CTaskSimpleGoToPoint` | `0x731b4c` |
| `ControlSubTask` | `CTaskComplexGoToBoatSteeringWheel` | `0x7156f8` |
| `Load` | `CPedGroups` | `0x67c0f0` |
| `AffectsPed` | `CEventPotentialWalkIntoObject` | `0x546d24` |
| `ProcessHarvester` | `CAutomobile` | `0x777c58` |
| `AccountForPedDamageStats` | `CPedDamageResponseCalculator` | `0x543efc` |
| `TestPedStuck` | `CPedStuckChecker` | `0x6b53ec` |
| `CreateSubTask` | `CTaskComplexEnterCar` | `0x6fe320` |
| `ProcessPed` | `CTaskSimpleCarGetOut` | `0x71178c` |
| `ProcessPed` | `CTaskSimpleDie` | `0x6effec` |
| `ProcessPed` | `CTaskSimpleFall` | `0x744284` |
| `ProcessArmBopping` | `CTaskSimpleCarDrive` | `0x70621c` |
| `ComputePedThreatResponse` | `CEventHandler` | `0x55781c` |
| `StartFire` | `CFireManager` | `0x5d48e0` |
| `ComputeHandSignalResponse` | `CGroupEventHandler` | `0x6b1550` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>` | `0x68ea48` |
| `CheckCameraCollisionPeds` | `CCollision` | `0x4a2230` |
| `MakeAbortable` | `CTaskComplexUseMobilePhone` | `0x6f849c` |
| `ScanForCollisionEvents` | `CCollisionEventScanner` | `0x6bb1f4` |
| `StartAnim` | `CTaskSimpleEvasiveDive` | `0x71bb80` |
| `ProcessControl` | `CAutomobile` | `0x77459c` |
| `IsBleedingWeapon` | `CPedDamageResponseCalculator` | `0x544320` |
| `IsPedInLeaderFiringLine` | `CTaskComplexKillPedOnFootArmed` | `0x6e74c0` |
| `WillChat` | `CTaskComplexWanderStandard` | `0x73a078` |
| `FindPedToAttack` | `CPlayerPed` | `0x6c7b60` |
| `ApplySoftCollision` | `CPhysical` | `0x5e7a5c` |
| `ProcessDrivingAnims` | `CBmx` | `0x78b948` |
| `CreateNextSubTask_AfterSimpleCarAlign` | `CTaskComplexEnterCar` | `0x6ffee0` |
| `MakeAbortable` | `CTaskSimpleJetPack` | `0x74aba8` |
| `RemoveDriver` | `CVehicle` | `0x7a842c` |
| `ClearSpaceForMissionEntity` | `CTheScripts` | `0x519be0` |
| `FightHitCar` | `CTaskSimpleFight` | `0x6dc2e8` |
| `InflictDamage` | `CVehicle` | `0x7a7848` |
| `AffectsPed` | `CEventSeenPanickedPed` | `0x54ba30` |
| `ComputeDeadPedResponse` | `CEventHandler` | `0x555000` |
| `StartLaunchAnim` | `CTaskSimpleJump` | `0x74746c` |
| `AddProjectile` | `CProjectileInfo` | `0x7fe51c` |
| `IsPedStopped` | `CTheScripts` | `0x516974` |
| `ControlSubTask` | `CTaskComplexEnterCar` | `0x6ffc18` |
| `DoGangAbuseSpeech` | `CTaskComplexGangLeader` | `0x729900` |
| `ProcessFall` | `CTaskSimpleFall` | `0x7444f8` |
| `FireInstantHit` | `CWeapon` | `0x801494` |
| `ProcessCollision` | `CPhysical` | `0x5e2668` |
| `ProcessAnims` | `CTaskSimpleJetPack` | `0x74ae98` |
| `AffectsPedGroup` | `CEventPlayerCommandToGroup` | `0x54bda8` |
| `ComputeVehicleCollisionResponse` | `CEventHandler` | `0x551b7c` |
| `ComputeShotFiredResponse` | `CEventHandler` | `0x555ad0` |
| `ScanForObjectPotentialCollisionEvents` | `CObjectPotentialCollisionScanner` | `0x6b7a8c` |
| `ProcessBuoyancy` | `CBike` | `0x782654` |
| `IsCriminalEvent` | `CEventGunShot` | `0x542c60` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>` | `0x69355c` |
| `CTaskComplexKillCriminal` | `CTaskComplexKillCriminal` | `0x75a70c` |
| `ProcessArrestCamOne` | `CCam` | `0x5ab160` |
| `AffectsPed` | `CEventGunShotWhizzedBy` | `0x54b648` |
| `ProcessControlAI` | `CTaskSimpleSwim` | `0x756620` |
| `ComputeOnFireResponse` | `CEventHandler` | `0x558558` |
| `AddFollower` | `CPedGroupMembership` | `0x6ab6a8` |
| `Process_M16_1stPerson` | `CCam` | `0x5a3ea8` |
| `ComputePedCollisionWithPlayerResponse` | `CEventHandler` | `0x552adc` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>` | `0x69228c` |
| `From` | `CPedGroupMembership` | `0x6aad28` |
| `ProcessControl` | `CTrain` | `0x7a0a20` |
| `SlowCarDownForPedsSectorList` | `CCarCtrl` | `0x4b1b9c` |
| `AffectsPed` | `CEventObjectCollision` | `0x543530` |
| `FightHitPed` | `CTaskSimpleFight` | `0x6dbc40` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>` | `0x690fbc` |
| `ComputeClosestPeds` | `CTaskAllocatorKillThreatsBasic` | `0x769e94` |
| `AffectsPed` | `CEventCarUpsideDown` | `0x54b250` |
| `ProcessBunnyHop` | `CBmx` | `0x78b684` |
| `ProcessAI` | `CAutomobile` | `0x778274` |
| `CreateFirstSubTask` | `CTaskComplexReactToAttack` | `0x6e2d78` |
| `ProcessDrivingAnims` | `CVehicle` | `0x7afacc` |
| `AllocateTasks` | `CTaskAllocatorKillThreatsDriveby` | `0x76a8c8` |
| `StartAnim` | `CTaskSimpleGetUp` | `0x743bb0` |
| `MayhemCheat` | `CCheat` | `0x4c1cb4` |
| `ProcessPed` | `CTaskSimpleClimb` | `0x747e84` |
| `IsCriminalEvent` | `CEventVehicleHitAndRun` | `0x54d5b8` |
| `ProcessPed` | `CTaskSimpleChoking` | `0x6e2248` |
| `HitKillsPed` | `CTaskComplexHitPedWithCar` | `0x71c418` |
| `ProcessPed` | `CTaskSimpleCarSetPedInAsPassenger` | `0x7109e0` |
| `AddCriminalToKill` | `CCopPed` | `0x694648` |
| `ControlSubTask` | `CTaskComplexDestroyCar` | `0x6e9fac` |
| `ProcessPed` | `CTaskSimpleUseGun` | `0x6dde2c` |
| `Service` | `CAEPedAudioEntity` | `0x574fc0` |
| `ComputeResponseGunAimedAt` | `CGroupEventHandler` | `0x6b0188` |
| `CreateFirstSubTask` | `CTaskComplexGotoDoorAndOpen` | `0x73ce84` |
| `ReportCriminalEvent` | `CEventKnockOffBike` | `0x5494a4` |
| `Fire` | `CWeapon` | `0x800c64` |
| `StartAnim` | `CTaskSimpleArrestPed` | `0x758de8` |
| `SaveVehiclePool` | `CPools` | `0x679548` |
| `ControlSubTask` | `CTaskComplexGoToCarDoorAndStandStill` | `0x70d7d0` |
| `ProcessCommands2100To2199` | `CRunningScript` | `0x501dc4` |
| `RegisterKill` | `CEventHandler` | `0x55a298` |
| `ComputeResponseDamage` | `CGroupEventHandler` | `0x6afe84` |
| `ClearPedsFromArea` | `CWorld` | `0x611568` |
| `AffectsPed` | `CEventGunAimedAt` | `0x5496c4` |
| `CanSeeEntityWithLights` | `CPedIntelligence` | `0x6b87dc` |
| `RemoveFallenCars` | `CWorld` | `0x60cb64` |
| `CreateFirstSubTask` | `CTaskComplexInWater` | `0x6f8da0` |
| `RenderEverythingBarRoads` | `CRenderer` | `0x5f51ac` |
| `TryToPassObject` | `CTaskComplexGangLeader` | `0x729220` |
| `ProcessEffects` | `CTaskSimpleSwim` | `0x75816c` |
| `ProcessPed` | `CTaskSimpleHoldEntity` | `0x75ee4c` |
| `ProcessPed` | `CTaskSimpleCarSetPedSlowDraggedOut` | `0x71392c` |
| `ComputeWillKillPed` | `CPedDamageResponseCalculator` | `0x54410c` |
| `IsCriminalEvent` | `CEventVehicleDamage` | `0x54aeac` |
| `AllocateTasks` | `CTaskAllocatorPlayerCommandAttack` | `0x7697e0` |
| `PrepareVehicleForPedExit` | `CTaskComplexCarSlowBeDraggedOut` | `0x714270` |
| `CreateNextSubTask` | `CTaskComplexStealCar` | `0x702630` |
| `ControlSubTask` | `CTaskComplexGotoDoorAndOpen` | `0x73d248` |
| `ComputeEventSourceType` | `CEventSource` | `0x550048` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>` | `0x68fcfc` |
| `SetLeader` | `CPedGroupMembership` | `0x6ab3b8` |
| `GetTaskJetPack` | `CPedIntelligence` | `0x6b5c94` |
| `FixHandsToBars` | `CBike` | `0x789154` |
| `SetPedsOnFire` | `CWorld` | `0x60f738` |
| `ComputeDamageResponse` | `CEventHandler` | `0x5545f0` |
| `CreateNextSubTask` | `CTaskComplexKillPedOnFoot` | `0x6e3148` |
| `CreateFirstSubTask` | `CTaskComplexPassObject` | `0x72f468` |
| `ProcessFire` | `CFire` | `0x5d3ad4` |
| `ProcessPed` | `CTaskSimpleLand` | `0x745f24` |
| `ScanForEvents` | `CEventScanner` | `0x6bbf94` |
| `PossiblyDropFreeFallBombForPlayer` | `CVehicle` | `0x7b292c` |
| `ControlSubTask` | `CTaskComplexArrestPed` | `0x759884` |
| `ProcessPed` | `CTaskSimpleJump` | `0x746cbc` |
| `StartSpeech` | `CTaskSimpleClimb` | `0x747e10` |
| `ProcessPed` | `CTaskSimpleCarGetIn` | `0x70fb54` |
| `Update` | `CRealTimeShadow` | `0x7dc6f0` |
| `AllocateTasks` | `CTaskAllocatorKillThreatsBasicRandomGroup` | `0x76a38c` |
| `CreateFirstSubTask` | `CTaskComplexUseMobilePhone` | `0x6f87e0` |
| `ProcessPed` | `CTaskSimpleInAir` | `0x745550` |
| `Process_1rstPersonPedOnPC` | `CCam` | `0x5aa960` |
| `StartAnim` | `CTaskSimpleBeHitWhileMoving` | `0x6e1ca8` |
| `ProcessCommands500To599` | `CRunningScript` | `0x50f46c` |
| `ComputeResponseLeaderEnteredCar` | `CGroupEventHandler` | `0x6aed1c` |
| `StartOffensiveGangWar` | `CGangWars` | `0x4cfb84` |
| `TankControl` | `CAutomobile` | `0x776588` |
| `ComputeVehicleDamageResponse` | `CEventHandler` | `0x558c84` |
| `CreateNextSubTask` | `CTaskComplexCarSlowBeDraggedOutAndStandUp` | `0x71462c` |
| `AllocateTasks` | `CTaskAllocatorKillOnFoot` | `0x768dec` |
| `DoPlaneGenerationAndRemoval` | `CPlane` | `0x79c8f4` |
| `KillPedWithCar` | `CPed` | `0x6a6194` |
| `ProcessPed` | `CTaskSimpleGangDriveBy` | `0x6e8270` |
| `Update` | `CWeapon` | `0x807730` |
| `ManagePed` | `CPopulation` | `0x6cd970` |
| `CreateFirstSubTask` | `CTaskComplexCarSlowBeDraggedOut` | `0x7140a4` |
| `CreateNextSubTask` | `CTaskComplexEnterCar` | `0x6feaa8` |
| `Process_FollowPed_SA` | `CCam` | `0x5a22b8` |
| `Update` | `CProjectileInfo` | `0x7ff218` |
| `AffectsPed` | `CEventBuildingCollision` | `0x543720` |
| `AffectsPed` | `CEventVehicleOnFire` | `0x54a424` |
| `ProcessBoatControl` | `CVehicle` | `0x7ac53c` |
| `ProcessCommands400To499` | `CRunningScript` | `0x50e7b8` |
| `StartAnim` | `CTaskSimpleCarCloseDoorFromOutside` | `0x70f740` |
| `CreateSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e618c` |
| `CreateFirstSubTask` | `CTaskComplexFacial` | `0x75e308` |
| `ControlSubTask` | `CTaskComplexGangLeader` | `0x7288bc` |
| `FirePlaneGuns` | `CVehicle` | `0x7b2550` |
| `ComputePersonalityResponseToDamage` | `CEventHandler` | `0x559c90` |
| `NitrousControl` | `CAutomobile` | `0x777034` |
| `ComputeResponseDraggedOutCar` | `CGroupEventHandler` | `0x6b0364` |
| `LineOfSightClearForAttack` | `CTaskComplexKillPedOnFootArmed` | `0x6e5e84` |
| `TakesPriorityOver` | `CEventGunAimedAt` | `0x549610` |
| `TargetWeaponRangeMultiplier` | `CWeapon` | `0x804a34` |
| `LookForChatPartners` | `CTaskComplexWanderStandard` | `0x7399ec` |
| `AffectsPed` | `CEventPotentialWalkIntoBuilding` | `0x54a51c` |
| `CheckCollision` | `CPhysical` | `0x5e2e30` |
| `IsCriminalEvent` | `CEventGunAimedAt` | `0x54990c` |
| `ComputeGunAimedAtResponse` | `CEventHandler` | `0x556f84` |
| `ProcessPed` | `CTaskSimpleBeHit` | `0x6e2930` |
| `ProcessPed` | `CTaskSimpleWaitUntilPedIsInCar` | `0x7161f0` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>` | `0x52c288` |
| `AffectsPed` | `CEventInWater` | `0x54a74c` |
| `ProcessAI` | `CBmx` | `0x78ab64` |
| `ClearTheStreets` | `CGangWars` | `0x4d0294` |
| `RemoveStanceAnims` | `CTaskSimpleUseGun` | `0x6ddbd0` |
| `DamageKnockOffRider` | `CBike` | `0x781d48` |
| `CreateSubTask` | `CTaskComplexCopInCar` | `0x75cdb0` |
| `ProcessControl` | `CBike` | `0x782bc8` |
| `GetNearestCarDoor` | `CCarEnterExit` | `0x7181ec` |
| `ComputeDamageResponse` | `CPedDamageResponseCalculator` | `0x543b74` |
| `Process` | `CPedGroupMembership` | `0x6ab9e4` |
| `Process_AimWeapon` | `CCam` | `0x5a5b04` |
| `ComputeWillForceDeath` | `CPedDamageResponseCalculator` | `0x54441c` |
| `AffectsPedGroup` | `CEventAcquaintancePed` | `0x548224` |
| `CreateSubTask` | `CTaskComplexLeaveCar` | `0x702fac` |
| `ProcessAI` | `CQuadBike` | `0x79ddc4` |
| `FireM16_1stPerson` | `CWeapon` | `0x802e54` |
| `Launch` | `CTaskSimpleJump` | `0x747078` |
| `ProcessPed` | `CTaskSimpleSwim` | `0x756210` |
| `ProcessPed` | `CTaskSimpleThrowProjectile` | `0x6e104c` |
| `ProcessPed` | `CTaskSimpleCarSetPedInAsDriver` | `0x711198` |
| `ProcessPed` | `CTaskSimpleCarWaitToSlowDown` | `0x710280` |
| `ComputeNearestLivingGroupPed` | `CTaskComplexKillPedGroupOnFoot` | `0x6ec8f4` |
| `RemoveFallenPeds` | `CWorld` | `0x60c984` |
| `ProcessControl` | `CPlayerPed` | `0x6c2088` |
| `CreateFirstSubTask` | `CTaskComplexLeaveCar` | `0x7039b0` |
| `ProcessPed` | `CTaskSimpleCarOpenDoorFromOutside` | `0x70e4ac` |
| `ProcessPed` | `CTaskSimpleJetPack` | `0x74aca4` |
| `FireGun` | `CTaskSimpleGangDriveBy` | `0x6e9174` |
| `AddMember` | `CPedGroupMembership` | `0x6ab2fc` |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |
| `ProcessSwimAnims` | `CTaskSimpleSwim` | `0x757404` |
| `FireProjectile` | `CWeapon` | `0x803274` |
| `AllocateTasks` | `CTaskAllocatorKillThreatsBasic` | `0x769bd8` |
| `CreateFirstSubTask` | `CTaskComplexWalkRoundCar` | `0x71d2a8` |
| `AddTaskPrimaryMaybeInGroup` | `CPedIntelligence` | `0x6bca70` |
| `HitHurtsPed` | `CTaskComplexHitPedWithCar` | `0x71c458` |
| `CanJoinLARiot` | `CPedAcquaintanceScanner` | `0x6b840c` |
| `ProcessBuoyancy` | `CAutomobile` | `0x773ba8` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` | `0x4fe5bc` |
| `AffectsPed` | `CEventPotentialWalkIntoVehicle` | `0x546a54` |
| `CreateFirstSubTask` | `CTaskComplexKillPedOnFoot` | `0x6e38c8` |
| `ProcessPed` | `CTaskSimpleDead` | `0x6f0f70` |
| `CreateNextSubTask` | `CTaskComplexInAirAndLand` | `0x744de8` |
| `UpdateMovingCollision` | `CAutomobile` | `0x76ff88` |
| `CreateNextSubTask` | `CTaskComplexGotoDoorAndOpen` | `0x73d10c` |
| `ComputeCopCarBeingStolenResponse` | `CEventHandler` | `0x558bdc` |
| `FlyingControl` | `CVehicle` | `0x7a96c4` |
| `FireHeatSeakingMissile` | `CVehicle` | `0x7b2bf8` |
| `ControlSubTask` | `CTaskComplexKillPedOnFoot` | `0x6e3c38` |
| `FightHitObj` | `CTaskSimpleFight` | `0x6dc648` |
| `ComputePedCollisionWithPedResponse` | `CEventHandler` | `0x552030` |
| `IsCriminalEvent` | `CEventDamage` | `0x5449c8` |
| `ControlSubTask` | `CTaskComplexFleeAnyMeans` | `0x727950` |
| `ProcessCommands1500To1599` | `CRunningScript` | `0x521678` |
| `AffectsPed` | `CEventDamage` | `0x544bac` |
| `FlushImmediately` | `CPedIntelligence` | `0x6bd2d0` |
| `TowTruckControl` | `CAutomobile` | `0x776d28` |
| `StartAnim` | `CTaskSimpleFight` | `0x6da8f4` |
| `IsFleePedTask` | `CTaskCategories` | `0x767260` |
| `InformRespectedFriends` | `CEventEditableResponse` | `0x542488` |
| `ControlSubTask` | `CTaskComplexKillCriminal` | `0x75bd10` |
| `ComputePedEnteredVehicleResponse` | `CEventHandler` | `0x556598` |
| `CalcForcesAndAnims` | `CEventKnockOffBike` | `0x548bac` |
| `ControlSubTask` | `CTaskComplexWalkRoundCar` | `0x71d594` |
| `ProcessRiderAnims` | `CBike` | `0x788670` |
| `RequestSpecialModel` | `CStreaming` | `0x499154` |
| `Service` | `CAEVehicleAudioEntity` | `0x589b78` |
| `ProcessCommands300To399` | `CRunningScript` | `0x50d7c0` |
| `IsVehicleStealable` | `CCarEnterExit` | `0x718e04` |
| `ComputeVehiclePotentialCollisionResponse` | `CEventHandler` | `0x555220` |
| `ProcessCommands2200To2299` | `CRunningScript` | `0x504af0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x695400` | `0x32875c` | No | No |  |

## Reference Graph

**Incoming:** 476 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fec50` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c928` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54d5cc` | CEventVehicleHitAndRun::IsCriminalEvent | CEventVehicleHitAndRun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5500bc` | CEventSource::ComputeEventSourceType | CEventSource | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68de70` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f0e8` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69039c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69165c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69292c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693bfc` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705098` | FUN_00705028 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7052ec` | FUN_00705028 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705614` | FUN_00705028 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706244` | CTaskSimpleCarDrive::ProcessArmBopping | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75db2c` | CTaskComplexKillCriminal::Clone | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x499258` | CStreaming::RequestSpecialModel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a22fc` | CCollision::CheckCameraCollisionPeds | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b2058` | CCarCtrl::SlowCarDownForPedsSectorList | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1e74` | CCheat::MayhemCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c214c` | CCheat::EverybodyAttacksPlayerCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d0088` | CGangWars::StartOffensiveGangWar | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d040c` | CGangWars::TellGangMembersTo | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d02f0` | CGangWars::ClearTheStreets | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f434c` | CRunningScript::GivePedScriptedTask | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5169c4` | CTheScripts::IsPedStopped | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x519e64` | CTheScripts::ClearSpaceForMissionEntity | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x542048` | CEventEditableResponse::ComputeResponseTaskType | CEventEditableResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x542110` | CEventEditableResponse::ComputeResponseTaskType | CEventEditableResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54253c` | CEventEditableResponse::InformRespectedFriends | CEventEditableResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5429b0` | CEventGunShot::TakesPriorityOver | CEventGunShot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x542a10` | CEventGunShot::TakesPriorityOver | CEventGunShot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x542b1c` | CEventGunShot::AffectsPed | CEventGunShot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x542c80` | CEventGunShot::IsCriminalEvent | CEventGunShot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54356c` | CEventObjectCollision::AffectsPed | CEventObjectCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x543740` | CEventBuildingCollision::AffectsPed | CEventBuildingCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x543bb4` | CPedDamageResponseCalculator::ComputeDamageResponse | CPedDamageResponseCalculator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x543d28` | CPedDamageResponseCalculator::ComputeDamageResponse | CPedDamageResponseCalculator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x543dfc` | CPedDamageResponseCalculator::ComputeDamageResponse | CPedDamageResponseCalculator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x543eac` | CPedDamageResponseCalculator::ComputeDamageResponse | CPedDamageResponseCalculator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x543f28` | CPedDamageResponseCalculator::AccountForPedDamageStats | CPedDamageResponseCalculator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x543f68` | CPedDamageResponseCalculator::AccountForPedDamageStats | CPedDamageResponseCalculator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x543fa8` | CPedDamageResponseCalculator::AccountForPedDamageStats | CPedDamageResponseCalculator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x544138` | CPedDamageResponseCalculator::ComputeWillKillPed | CPedDamageResponseCalculator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x544470` | CPedDamageResponseCalculator::ComputeWillForceDeath | CPedDamageResponseCalculator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5444b8` | CPedDamageResponseCalculator::ComputeWillForceDeath | CPedDamageResponseCalculator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5444f8` | CPedDamageResponseCalculator::ComputeWillForceDeath | CPedDamageResponseCalculator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54453c` | CPedDamageResponseCalculator::ComputeWillForceDeath | CPedDamageResponseCalculator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54455c` | CPedDamageResponseCalculator::ComputeWillForceDeath | CPedDamageResponseCalculator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5445d0` | CPedDamageResponseCalculator::ComputeWillForceDeath | CPedDamageResponseCalculator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x544334` | CPedDamageResponseCalculator::IsBleedingWeapon | CPedDamageResponseCalculator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5449f0` | CEventDamage::IsCriminalEvent | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x544cdc` | CEventDamage::AffectsPed | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x545184` | CEventDamage::TakesPriorityOver | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x545b30` | CEventDamage::ComputeDamageAnim | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x545bdc` | CEventDamage::ComputeDamageAnim | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x545c64` | CEventDamage::ComputeDamageAnim | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x545dd8` | CEventDamage::ComputeDamageAnim | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x545de4` | CEventDamage::ComputeDamageAnim | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x545e98` | CEventDamage::ComputeDamageAnim | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x545ef8` | CEventDamage::ComputeDamageAnim | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x546a98` | CEventPotentialWalkIntoVehicle::AffectsPed | CEventPotentialWalkIntoVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x546d3c` | CEventPotentialWalkIntoObject::AffectsPed | CEventPotentialWalkIntoObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5481b0` | CEventAcquaintancePed::TakesPriorityOver | CEventAcquaintancePed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5481c0` | CEventAcquaintancePed::TakesPriorityOver | CEventAcquaintancePed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5482dc` | CEventAcquaintancePed::AffectsPedGroup | CEventAcquaintancePed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5494dc` | CEventKnockOffBike::ReportCriminalEvent | CEventKnockOffBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54962c` | CEventGunAimedAt::TakesPriorityOver | CEventGunAimedAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5496dc` | CEventGunAimedAt::AffectsPed | CEventGunAimedAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54991c` | CEventGunAimedAt::IsCriminalEvent | CEventGunAimedAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a460` | CEventVehicleOnFire::AffectsPed | CEventVehicleOnFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a534` | CEventPotentialWalkIntoBuilding::AffectsPed | CEventPotentialWalkIntoBuilding | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a770` | CEventInWater::AffectsPed | CEventInWater | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54aed4` | CEventVehicleDamage::IsCriminalEvent | CEventVehicleDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54b12c` | CEventGotKnockedOverByCar::AffectsPed | CEventGotKnockedOverByCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54b264` | CEventCarUpsideDown::AffectsPed | CEventCarUpsideDown | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54b664` | CEventGunShotWhizzedBy::AffectsPed | CEventGunShotWhizzedBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54b778` | CEventSoundQuiet::AffectsPed | CEventSoundQuiet | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54b8d8` | CEventSoundLoud::AffectsPed | CEventSoundLoud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54ba48` | CEventSeenPanickedPed::AffectsPed | CEventSeenPanickedPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54bdcc` | CEventPlayerCommandToGroup::AffectsPedGroup | CEventPlayerCommandToGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54bfd0` | CEventEscalator::AffectsPed | CEventEscalator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551c40` | CEventHandler::ComputeVehicleCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551ca8` | CEventHandler::ComputeVehicleCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551cf4` | CEventHandler::ComputeVehicleCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551d80` | CEventHandler::ComputeVehicleCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551f94` | CEventHandler::ComputeVehicleCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x552208` | CEventHandler::ComputePedCollisionWithPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x552a00` | CEventHandler::ComputePedCollisionWithPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x552c60` | CEventHandler::ComputePedCollisionWithPlayerResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x553e7c` | CEventHandler::ComputeDraggedOutCarResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x554124` | CEventHandler::ComputeDraggedOutCarResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5548d4` | CEventHandler::ComputeDamageResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x554d10` | CEventHandler::ComputeDamageResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x554d3c` | CEventHandler::ComputeDamageResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x554e94` | CEventHandler::ComputeDamageResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x559ec4` | CEventHandler::ComputePersonalityResponseToDamage | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a2d4` | CEventHandler::RegisterKill | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55505c` | CEventHandler::ComputeDeadPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5553fc` | CEventHandler::ComputeVehiclePotentialCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x555b40` | CEventHandler::ComputeShotFiredResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x556700` | CEventHandler::ComputePedEnteredVehicleResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x556fa8` | CEventHandler::ComputeGunAimedAtResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x557094` | CEventHandler::ComputeGunAimedAtResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55727c` | CEventHandler::ComputeGunAimedAtResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x557984` | CEventHandler::ComputePedThreatResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55856c` | CEventHandler::ComputeOnFireResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x558c44` | CEventHandler::ComputeCopCarBeingStolenResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x558e10` | CEventHandler::ComputeVehicleDamageResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x558f40` | CEventHandler::ComputeVehicleDamageResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55948c` | CEventHandler::ComputeGotKnockedOverByCarResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574fe0` | CAEPedAudioEntity::Service | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589c78` | CAEVehicleAudioEntity::Service | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a2308` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a3ef0` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5b8c` | CCam::Process_AimWeapon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a6358` | CCam::Process_AimWeapon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aae04` | CCam::Process_1rstPersonPedOnPC | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab2e0` | CCam::ProcessArrestCamOne | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab404` | CCam::ProcessArrestCamOne | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3d00` | CFire::ProcessFire | CFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4aac` | CFireManager::StartFire | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e2d68` | CPhysical::ProcessCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e2ea8` | CPhysical::CheckCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e40fc` | CPhysical::ProcessCollisionSectorList | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e5910` | CPhysical::ApplyCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7ae8` | CPhysical::ApplySoftCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5280` | CRenderer::RenderEverythingBarRoads | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5374` | CRenderer::RenderEverythingBarRoads | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60ca48` | CWorld::RemoveFallenPeds | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60cc4c` | CWorld::RemoveFallenCars | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60f880` | CWorld::SetPedsOnFire | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x610eb8` | CWorld::ClearExcitingStuffFromArea | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6115dc` | CWorld::ClearPedsFromArea | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6795b0` | CPools::SaveVehiclePool | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6795d0` | CPools::SaveVehiclePool | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67971c` | CPools::SaveVehiclePool | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67973c` | CPools::SaveVehiclePool | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67c23c` | CPedGroups::Load | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67c30c` | CPedGroups::Load | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x694670` | CCopPed::AddCriminalToKill | CCopPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6250` | CPed::KillPedWithCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6324` | CPed::KillPedWithCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6380` | CPed::KillPedWithCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a63b4` | CPed::KillPedWithCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a65c8` | CPed::KillPedWithCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aad5c` | CPedGroupMembership::From | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aad8c` | CPedGroupMembership::From | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aadbc` | CPedGroupMembership::From | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aadec` | CPedGroupMembership::From | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aae1c` | CPedGroupMembership::From | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aae4c` | CPedGroupMembership::From | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aae7c` | CPedGroupMembership::From | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aaeac` | CPedGroupMembership::From | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aafd4` | CPedGroupMembership::RemoveMember | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ab320` | CPedGroupMembership::AddMember | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ab4ec` | CPedGroupMembership::SetLeader | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ab7b4` | CPedGroupMembership::AddFollower | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6abacc` | CPedGroupMembership::Process | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6abc4c` | CPedGroupMembership::AppointNewLeader | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6af3fc` | CGroupEventHandler::ComputeResponseLeaderEnteredCar | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1594` | CGroupEventHandler::ComputeHandSignalResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6afec8` | CGroupEventHandler::ComputeResponseDamage | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b01d0` | CGroupEventHandler::ComputeResponseGunAimedAt | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b548c` | CPedStuckChecker::TestPedStuck | CPedStuckChecker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b54c8` | CPedStuckChecker::TestPedStuck | CPedStuckChecker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b5ca8` | CPedIntelligence::GetTaskJetPack | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b7b5c` | CObjectPotentialCollisionScanner::ScanForObjectPotentialCollisionEvents | CObjectPotentialCollisionScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b8460` | CPedAcquaintanceScanner::CanJoinLARiot | CPedAcquaintanceScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b8478` | CPedAcquaintanceScanner::CanJoinLARiot | CPedAcquaintanceScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b84d4` | CPedAcquaintanceScanner::CanJoinLARiot | CPedAcquaintanceScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b8804` | CPedIntelligence::CanSeeEntityWithLights | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bc184` | CEventScanner::ScanForEvents | CEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bc30c` | CEventScanner::ScanForEvents | CEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bcaa4` | CPedIntelligence::AddTaskPrimaryMaybeInGroup | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd458` | CPedIntelligence::FlushImmediately | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd4d8` | CPedIntelligence::FlushImmediately | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c2b78` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7c4c` | CPlayerPed::FindPedToAttack | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cd990` | CPopulation::ManagePed | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9cb8` | CTaskSimpleFight::MakeAbortable | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da0a8` | CTaskSimpleFight::ProcessPed | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da108` | CTaskSimpleFight::ProcessPed | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da424` | CTaskSimpleFight::ProcessPed | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da478` | CTaskSimpleFight::ProcessPed | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da548` | CTaskSimpleFight::ProcessPed | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da588` | CTaskSimpleFight::ProcessPed | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da5c8` | CTaskSimpleFight::ProcessPed | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6db32c` | CTaskSimpleFight::FightStrike | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6db824` | CTaskSimpleFight::FightStrike | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dbc7c` | CTaskSimpleFight::FightHitPed | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dbdcc` | CTaskSimpleFight::FightHitPed | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc080` | CTaskSimpleFight::FightHitPed | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc35c` | CTaskSimpleFight::FightHitCar | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc6b8` | CTaskSimpleFight::FightHitObj | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dcbc4` | CTaskSimpleFight::FindTargetOnGround | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dbbd0` | CTaskSimpleFight::GetStrikeDamage | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ddd10` | CTaskSimpleUseGun::RemoveStanceAnims | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6de898` | CTaskSimpleUseGun::ProcessPed | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df2fc` | CTaskSimpleUseGun::AimGun | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df330` | CTaskSimpleUseGun::AimGun | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df3a4` | CTaskSimpleUseGun::AimGun | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e10fc` | CTaskSimpleThrowProjectile::ProcessPed | CTaskSimpleThrowProjectile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e1cd8` | CTaskSimpleBeHitWhileMoving::StartAnim | CTaskSimpleBeHitWhileMoving | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e1cf8` | CTaskSimpleBeHitWhileMoving::StartAnim | CTaskSimpleBeHitWhileMoving | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e1e64` | CTaskSimpleBeHitWhileMoving::StartAnim | CTaskSimpleBeHitWhileMoving | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e1ed4` | CTaskSimpleBeHitWhileMoving::StartAnim | CTaskSimpleBeHitWhileMoving | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e2280` | CTaskSimpleChoking::ProcessPed | CTaskSimpleChoking | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e296c` | CTaskSimpleBeHit::ProcessPed | CTaskSimpleBeHit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e2a04` | CTaskSimpleBeHit::ProcessPed | CTaskSimpleBeHit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e2d98` | CTaskComplexReactToAttack::CreateFirstSubTask | CTaskComplexReactToAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e2e28` | CTaskComplexReactToAttack::CreateFirstSubTask | CTaskComplexReactToAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e31b8` | CTaskComplexKillPedOnFoot::CreateNextSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3950` | CTaskComplexKillPedOnFoot::CreateFirstSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3d58` | CTaskComplexKillPedOnFoot::ControlSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3ec8` | CTaskComplexKillPedOnFoot::ControlSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e40a4` | CTaskComplexKillPedOnFoot::ControlSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e40c0` | CTaskComplexKillPedOnFoot::ControlSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e5f00` | CTaskComplexKillPedOnFootArmed::LineOfSightClearForAttack | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e65fc` | CTaskComplexKillPedOnFootArmed::CreateSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e74f8` | CTaskComplexKillPedOnFootArmed::IsPedInLeaderFiringLine | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e7fd0` | CTaskSimpleGangDriveBy::MakeAbortable | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e8218` | CTaskSimpleGangDriveBy::ManageAnim | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e8320` | CTaskSimpleGangDriveBy::ProcessPed | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e8488` | CTaskSimpleGangDriveBy::ProcessPed | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e84bc` | CTaskSimpleGangDriveBy::ProcessPed | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e87bc` | CTaskSimpleGangDriveBy::ProcessPed | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e88a4` | CTaskSimpleGangDriveBy::ProcessPed | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e8c48` | CTaskSimpleGangDriveBy::PlayerTarget | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e9234` | CTaskSimpleGangDriveBy::FireGun | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e96b0` | CTaskSimpleGangDriveBy::AimGun | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ea09c` | CTaskComplexDestroyCar::ControlSubTask | CTaskComplexDestroyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eca5c` | CTaskComplexKillPedGroupOnFoot::ComputeNearestLivingGroupPed | CTaskComplexKillPedGroupOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ed26c` | CTaskComplexKillPedFromBoat::ControlSubTask | CTaskComplexKillPedFromBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ed348` | CTaskComplexKillPedFromBoat::ControlSubTask | CTaskComplexKillPedFromBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ed3d0` | CTaskComplexKillPedFromBoat::ControlSubTask | CTaskComplexKillPedFromBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f006c` | CTaskSimpleDie::ProcessPed | CTaskSimpleDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f10a4` | CTaskSimpleDead::ProcessPed | CTaskSimpleDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f85a8` | CTaskComplexUseMobilePhone::MakeAbortable | CTaskComplexUseMobilePhone | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f8810` | CTaskComplexUseMobilePhone::CreateFirstSubTask | CTaskComplexUseMobilePhone | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f885c` | CTaskComplexUseMobilePhone::CreateFirstSubTask | CTaskComplexUseMobilePhone | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f8db8` | CTaskComplexInWater::CreateFirstSubTask | CTaskComplexInWater | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fe450` | CTaskComplexEnterCar::CreateSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fe52c` | CTaskComplexEnterCar::CreateSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fe558` | CTaskComplexEnterCar::CreateSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ffad0` | CTaskComplexEnterCar::PrepareVehicleForPedEnter | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ffc40` | CTaskComplexEnterCar::ControlSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ffd80` | CTaskComplexEnterCar::ControlSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ffe3c` | CTaskComplexEnterCar::ControlSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fff18` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fff4c` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fff8c` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x700064` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x700374` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x701be0` | CTaskComplexEnterCarAsPassengerWait::ControlSubTask | CTaskComplexEnterCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x701cec` | CTaskComplexEnterCarAsPassengerWait::ControlSubTask | CTaskComplexEnterCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7026d0` | CTaskComplexStealCar::CreateNextSubTask | CTaskComplexStealCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x702f10` | CTaskComplexLeaveCar::MakeAbortable | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7038ec` | CTaskComplexLeaveCar::PrepareVehicleForPedExit | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70391c` | CTaskComplexLeaveCar::PrepareVehicleForPedExit | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7039e8` | CTaskComplexLeaveCar::CreateFirstSubTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x703a7c` | CTaskComplexLeaveCar::CreateFirstSubTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x704fac` | CTaskSimpleCarDrive::ProcessPed | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70d808` | CTaskComplexGoToCarDoorAndStandStill::ControlSubTask | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70e698` | CTaskSimpleCarOpenDoorFromOutside::ProcessPed | CTaskSimpleCarOpenDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70f810` | CTaskSimpleCarCloseDoorFromOutside::StartAnim | CTaskSimpleCarCloseDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70fb98` | CTaskSimpleCarGetIn::ProcessPed | CTaskSimpleCarGetIn | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7102c0` | CTaskSimpleCarWaitToSlowDown::ProcessPed | CTaskSimpleCarWaitToSlowDown | UNCONDITIONAL_CALL | Yes | Yes |
| `0x710a64` | CTaskSimpleCarSetPedInAsPassenger::ProcessPed | CTaskSimpleCarSetPedInAsPassenger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x710a84` | CTaskSimpleCarSetPedInAsPassenger::ProcessPed | CTaskSimpleCarSetPedInAsPassenger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x710f70` | CTaskSimpleCarSetPedOut::ProcessPed | CTaskSimpleCarSetPedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7113e4` | CTaskSimpleCarSetPedInAsDriver::ProcessPed | CTaskSimpleCarSetPedInAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x711404` | CTaskSimpleCarSetPedInAsDriver::ProcessPed | CTaskSimpleCarSetPedInAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7114b0` | CTaskSimpleCarSetPedInAsDriver::ProcessPed | CTaskSimpleCarSetPedInAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7115d0` | CTaskSimpleCarSetPedInAsDriver::ProcessPed | CTaskSimpleCarSetPedInAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7117cc` | CTaskSimpleCarGetOut::ProcessPed | CTaskSimpleCarGetOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x713a14` | CTaskSimpleCarSetPedSlowDraggedOut::ProcessPed | CTaskSimpleCarSetPedSlowDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7140f4` | CTaskComplexCarSlowBeDraggedOut::CreateFirstSubTask | CTaskComplexCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x714298` | CTaskComplexCarSlowBeDraggedOut::PrepareVehicleForPedExit | CTaskComplexCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x714690` | CTaskComplexCarSlowBeDraggedOutAndStandUp::CreateNextSubTask | CTaskComplexCarSlowBeDraggedOutAndStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x714a98` | CTaskSimpleBikeJacked::ProcessPed | CTaskSimpleBikeJacked | UNCONDITIONAL_CALL | Yes | Yes |
| `0x714abc` | CTaskSimpleBikeJacked::ProcessPed | CTaskSimpleBikeJacked | UNCONDITIONAL_CALL | Yes | Yes |
| `0x715714` | CTaskComplexGoToBoatSteeringWheel::ControlSubTask | CTaskComplexGoToBoatSteeringWheel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716280` | CTaskSimpleWaitUntilPedIsInCar::ProcessPed | CTaskSimpleWaitUntilPedIsInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7183a8` | CCarEnterExit::GetNearestCarDoor | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7183d0` | CCarEnterExit::GetNearestCarDoor | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x718e90` | CCarEnterExit::IsVehicleStealable | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71bbf8` | CTaskSimpleEvasiveDive::StartAnim | CTaskSimpleEvasiveDive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71c308` | CTaskComplexHitPedWithCar::CreateFirstSubTask | CTaskComplexHitPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71c334` | CTaskComplexHitPedWithCar::CreateFirstSubTask | CTaskComplexHitPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71c42c` | CTaskComplexHitPedWithCar::HitKillsPed | CTaskComplexHitPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71c470` | CTaskComplexHitPedWithCar::HitHurtsPed | CTaskComplexHitPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71d414` | CTaskComplexWalkRoundCar::CreateFirstSubTask | CTaskComplexWalkRoundCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71d5b8` | CTaskComplexWalkRoundCar::ControlSubTask | CTaskComplexWalkRoundCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x727aec` | CTaskComplexFleeAnyMeans::ControlSubTask | CTaskComplexFleeAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x727b6c` | CTaskComplexFleeAnyMeans::ControlSubTask | CTaskComplexFleeAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728fe8` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x729260` | CTaskComplexGangLeader::TryToPassObject | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x729938` | CTaskComplexGangLeader::DoGangAbuseSpeech | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x729964` | CTaskComplexGangLeader::DoGangAbuseSpeech | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x729f24` | CTaskComplexGangFollower::CreateNextSubTask | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72ac08` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72f488` | CTaskComplexPassObject::CreateFirstSubTask | CTaskComplexPassObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72f494` | CTaskComplexPassObject::CreateFirstSubTask | CTaskComplexPassObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731db8` | CTaskSimpleGoToPoint::ProcessPed | CTaskSimpleGoToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x739bc0` | CTaskComplexWanderStandard::LookForChatPartners | CTaskComplexWanderStandard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x739bcc` | CTaskComplexWanderStandard::LookForChatPartners | CTaskComplexWanderStandard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a0b8` | CTaskComplexWanderStandard::WillChat | CTaskComplexWanderStandard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a0c4` | CTaskComplexWanderStandard::WillChat | CTaskComplexWanderStandard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73cea0` | CTaskComplexGotoDoorAndOpen::CreateFirstSubTask | CTaskComplexGotoDoorAndOpen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73d20c` | CTaskComplexGotoDoorAndOpen::CreateNextSubTask | CTaskComplexGotoDoorAndOpen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73d2dc` | CTaskComplexGotoDoorAndOpen::ControlSubTask | CTaskComplexGotoDoorAndOpen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73d788` | CTaskSimpleSlideToCoord::ProcessPed | CTaskSimpleSlideToCoord | UNCONDITIONAL_CALL | Yes | Yes |
| `0x743cf4` | CTaskSimpleGetUp::StartAnim | CTaskSimpleGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x744320` | CTaskSimpleFall::ProcessPed | CTaskSimpleFall | UNCONDITIONAL_CALL | Yes | Yes |
| `0x744510` | CTaskSimpleFall::ProcessFall | CTaskSimpleFall | UNCONDITIONAL_CALL | Yes | Yes |
| `0x744f6c` | CTaskComplexInAirAndLand::CreateNextSubTask | CTaskComplexInAirAndLand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7455fc` | CTaskSimpleInAir::ProcessPed | CTaskSimpleInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745ab8` | CTaskSimpleInAir::ProcessPed | CTaskSimpleInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x746074` | CTaskSimpleLand::ProcessPed | CTaskSimpleLand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x746ce4` | CTaskSimpleJump::ProcessPed | CTaskSimpleJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x746d34` | CTaskSimpleJump::ProcessPed | CTaskSimpleJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7470fc` | CTaskSimpleJump::Launch | CTaskSimpleJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x747144` | CTaskSimpleJump::Launch | CTaskSimpleJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x747510` | CTaskSimpleJump::StartLaunchAnim | CTaskSimpleJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x747e28` | CTaskSimpleClimb::StartSpeech | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x747fa8` | CTaskSimpleClimb::ProcessPed | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7484f0` | CTaskSimpleClimb::ProcessPed | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7485cc` | CTaskSimpleClimb::ProcessPed | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74ac00` | CTaskSimpleJetPack::MakeAbortable | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74ac4c` | CTaskSimpleJetPack::MakeAbortable | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74acd0` | CTaskSimpleJetPack::ProcessPed | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74ad10` | CTaskSimpleJetPack::ProcessPed | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74ae28` | CTaskSimpleJetPack::ProcessPed | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74af54` | CTaskSimpleJetPack::ProcessAnims | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7562a4` | CTaskSimpleSwim::ProcessPed | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x756764` | CTaskSimpleSwim::ProcessControlAI | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7568f8` | CTaskSimpleSwim::ProcessControlAI | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x757618` | CTaskSimpleSwim::ProcessSwimAnims | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758624` | CTaskSimpleSwim::ProcessEffects | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758cc0` | CTaskSimpleArrestPed::~CTaskSimpleArrestPed | CTaskSimpleArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758e3c` | CTaskSimpleArrestPed::StartAnim | CTaskSimpleArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x759438` | CTaskComplexArrestPed::CreateNextSubTask | CTaskComplexArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x759ca8` | CTaskComplexArrestPed::ControlSubTask | CTaskComplexArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75a764` | CTaskComplexKillCriminal::CTaskComplexKillCriminal | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75aa44` | CTaskComplexKillCriminal::MakeAbortable | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75acb8` | CTaskComplexKillCriminal::CreateFirstSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75ad0c` | CTaskComplexKillCriminal::CreateFirstSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75ad34` | CTaskComplexKillCriminal::CreateFirstSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75bd48` | CTaskComplexKillCriminal::ControlSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75c844` | CTaskComplexKillCriminal::ControlSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75c898` | CTaskComplexKillCriminal::ControlSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75e31c` | CTaskComplexFacial::CreateFirstSubTask | CTaskComplexFacial | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75f1fc` | CTaskSimpleHoldEntity::ProcessPed | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7672c0` | CTaskCategories::IsFleePedTask | CTaskCategories | UNCONDITIONAL_CALL | Yes | Yes |
| `0x768e70` | CTaskAllocatorKillOnFoot::AllocateTasks | CTaskAllocatorKillOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769860` | CTaskAllocatorPlayerCommandAttack::AllocateTasks | CTaskAllocatorPlayerCommandAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769c98` | CTaskAllocatorKillThreatsBasic::AllocateTasks | CTaskAllocatorKillThreatsBasic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769d68` | CTaskAllocatorKillThreatsBasic::AllocateTasks | CTaskAllocatorKillThreatsBasic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769f28` | CTaskAllocatorKillThreatsBasic::ComputeClosestPeds | CTaskAllocatorKillThreatsBasic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a44c` | CTaskAllocatorKillThreatsBasicRandomGroup::AllocateTasks | CTaskAllocatorKillThreatsBasicRandomGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a598` | CTaskAllocatorKillThreatsBasicRandomGroup::AllocateTasks | CTaskAllocatorKillThreatsBasicRandomGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a9a0` | CTaskAllocatorKillThreatsDriveby::AllocateTasks | CTaskAllocatorKillThreatsDriveby | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76aaf4` | CTaskAllocatorKillThreatsDriveby::AllocateTasks | CTaskAllocatorKillThreatsDriveby | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76f40c` | CAutomobile::HydraulicControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x770020` | CAutomobile::UpdateMovingCollision | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7740f4` | CAutomobile::ProcessBuoyancy | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7741d0` | CAutomobile::ProcessBuoyancy | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77422c` | CAutomobile::ProcessBuoyancy | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7743a8` | CAutomobile::ProcessBuoyancy | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774488` | CAutomobile::ProcessBuoyancy | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7744b0` | CAutomobile::ProcessBuoyancy | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774e90` | CAutomobile::ProcessControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774f98` | CAutomobile::ProcessControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775e1c` | CAutomobile::ProcessControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7766fc` | CAutomobile::TankControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776f98` | CAutomobile::BoostJumpControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77705c` | CAutomobile::NitrousControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x777f7c` | CAutomobile::ProcessHarvester | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776d5c` | CAutomobile::TowTruckControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77fb38` | CAutomobile::BreakTowLink | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x781fb0` | CBike::DamageKnockOffRider | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782830` | CBike::ProcessBuoyancy | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782844` | CBike::ProcessBuoyancy | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782890` | CBike::ProcessBuoyancy | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7829d4` | CBike::ProcessBuoyancy | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7829f0` | CBike::ProcessBuoyancy | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782a34` | CBike::ProcessBuoyancy | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782c6c` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782c7c` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7835a0` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7835cc` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7886b0` | CBike::ProcessRiderAnims | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7894c4` | CBike::FixHandsToBars | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7896b8` | CBike::FixHandsToBars | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78b6cc` | CBmx::ProcessBunnyHop | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78b984` | CBmx::ProcessDrivingAnims | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78bfd0` | CBmx::ProcessDrivingAnims | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79d144` | CPlane::DoPlaneGenerationAndRemoval | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79de30` | CQuadBike::ProcessAI | CQuadBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79ded8` | CQuadBike::ProcessAI | CQuadBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a0d50` | CTrain::ProcessControl | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a7a08` | CVehicle::InflictDamage | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a7d48` | CVehicle::InflictDamage | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a8460` | CVehicle::RemoveDriver | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a8c9c` | CVehicle::CanPedOpenLocks | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a9730` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ac674` | CVehicle::ProcessBoatControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aca34` | CVehicle::ProcessBoatControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7afb00` | CVehicle::ProcessDrivingAnims | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b28c4` | CVehicle::FirePlaneGuns | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b2b8c` | CVehicle::PossiblyDropFreeFallBombForPlayer | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b2eb8` | CVehicle::FireHeatSeakingMissile | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b3354` | CVehicle::FireUnguidedMissile | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc768` | CRealTimeShadow::Update | CRealTimeShadow | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ff660` | CProjectileInfo::Update | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x801198` | CWeapon::Fire | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8016d8` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x801920` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x801e0c` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8025d0` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x802774` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8028c4` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x802ad8` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x805d10` | CWeapon::DoBulletImpact | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x805fac` | CWeapon::DoBulletImpact | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80635c` | CWeapon::DoBulletImpact | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8063fc` | CWeapon::DoBulletImpact | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x803074` | CWeapon::FireM16_1stPerson | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8032f4` | CWeapon::FireProjectile | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x803434` | CWeapon::FireProjectile | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804ac0` | CWeapon::TargetWeaponRangeMultiplier | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78abf0` | CBmx::ProcessAI | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50e3fc` | CRunningScript::ProcessCommands300To399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50da68` | CRunningScript::ProcessCommands300To399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5101c0` | CRunningScript::ProcessCommands500To599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75cf10` | CTaskComplexCopInCar::CreateSubTask | CTaskComplexCopInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x548e58` | CEventKnockOffBike::CalcForcesAndAnims | CEventKnockOffBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f895c` | CRope::Update | CRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55674c` | CEventHandler::ComputePedEnteredVehicleResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b03c0` | CGroupEventHandler::ComputeResponseDraggedOutCar | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x522d94` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x522e90` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5227d0` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb39c` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb668` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb4d4` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb548` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb8d0` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb928` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6feb94` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6febc8` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fec08` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff330` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x703278` | CTaskComplexLeaveCar::CreateSubTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50f0dc` | CRunningScript::ProcessCommands400To499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fedcc` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff1c0` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50e9bc` | CRunningScript::ProcessCommands400To499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50f128` | CRunningScript::ProcessCommands400To499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fee94` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fef18` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fe83c` | CTaskComplexEnterCar::CreateSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x801048` | CWeapon::Fire | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80790c` | CWeapon::Update | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fe8b8` | CProjectileInfo::AddProjectile | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7576dc` | CTaskSimpleSwim::ProcessSwimAnims | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51350c` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x502640` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a83e0` | CVehicle::SetDriver | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da95c` | CTaskSimpleFight::StartAnim | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6daaf4` | CTaskSimpleFight::StartAnim | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dadcc` | CTaskSimpleFight::StartAnim | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x778b04` | CAutomobile::ProcessAI | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x506480` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551020` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5514e8` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CPed::IsPlayer | CPed | DATA | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
