# Function: `Add`

> **Qualified Name:** `CEventGroup::Add`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3196e0` |
| **Signature** | `CEvent * Add(CEventGroup * this, CEvent * rEvent, bool bForcePersistence)` |
| **Return Type** | `CEvent *` |
| **Namespace** | `CEventGroup` |
| **Class** | `CEventGroup` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3196e0` .. `0x3196ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3196e0
 * Qualified namespace: CEventGroup
 * Class / struct (namespace): CEventGroup
 * Signature: CEvent * Add(CEventGroup * this, CEvent * rEvent, bool bForcePersistence)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Add @ 0x5409a4 | CEventGroup
 * TYPE: CEventGroup * | CEventGroup
 * TYPE: CEvent * | CEvent
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CEvent * __thiscall CEventGroup::Add(CEventGroup *this,CEvent *rEvent,bool bForcePersistence)

{
  CEvent *pCVar1;
  
  pCVar1 = Add(this,rEvent,bForcePersistence);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3196ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x5409a4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3196ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| rEvent | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| bForcePersistence | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventGroup * | 1 |
| rEvent | CEvent * | 1 |
| bForcePersistence | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CEventGroup * | (register, 0x4000, 8) |
| pCVar1 | CEvent * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3196e0 | — |
| stmt_0 | StmtNode | call | 0x3196ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x5409a4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3196ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3196ec | (register, 0x4000, 8) = (ram, 0x5409a4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 1)) | (register, 0x4000, 8) | (ram, 0x5409a4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3196ec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3196e0\n0x3196ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3196e0 | 0x3196ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3196e0\n0x3196ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3196e0 | 0x3196ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventGroup * |
| parameter | rEvent | CEvent * |
| parameter | bForcePersistence | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5409a4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Add["Add"]
    CreatePoliceChase_caller["CreatePoliceChase"]
    CreatePoliceChase_caller --> Add
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> Add
    OpenDoor_caller["OpenDoor"]
    OpenDoor_caller --> Add
    EverybodyAttacksPlayerCheat_caller["EverybodyAttacksPlayerCheat"]
    EverybodyAttacksPlayerCheat_caller --> Add
    ScanForStuff_caller["ScanForStuff"]
    ScanForStuff_caller --> Add
    FightStrike_caller["FightStrike"]
    FightStrike_caller --> Add
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> Add
    AddGunAimedAtEventToVehicleOccupants_caller["AddGunAimedAtEventToVehicleOccupants"]
    AddGunAimedAtEventToVehicleOccupants_caller --> Add
    GivePedScriptedTask_caller["GivePedScriptedTask"]
    GivePedScriptedTask_caller --> Add
    ReviveDeadPed_caller["ReviveDeadPed"]
    ReviveDeadPed_caller --> Add
    ComputeDamageResponse_caller["ComputeDamageResponse"]
    ComputeDamageResponse_caller --> Add
    DoBulletImpact_caller["DoBulletImpact"]
    DoBulletImpact_caller --> Add
    CallOffChaseForAreaSectorListPeds_caller["CallOffChaseForAreaSectorListPeds"]
    CallOffChaseForAreaSectorListPeds_caller --> Add
    LookForCriminals_caller["LookForCriminals"]
    LookForCriminals_caller --> Add
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> Add
    ScanForEvents_caller["ScanForEvents"]
    ScanForEvents_caller --> Add
    ManageAnim_caller["ManageAnim"]
    ManageAnim_caller --> Add
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> Add
    KillPedsGettingInVehicle_caller["KillPedsGettingInVehicle"]
    KillPedsGettingInVehicle_caller --> Add
    TellGangMembersTo_caller["TellGangMembersTo"]
    TellGangMembersTo_caller --> Add
    ComputeKnockOffBikeResponse_caller["ComputeKnockOffBikeResponse"]
    ComputeKnockOffBikeResponse_caller --> Add
    CreateDefendingGroup_caller["CreateDefendingGroup"]
    CreateDefendingGroup_caller --> Add
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> Add
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> Add
    TransitionStarted_caller["TransitionStarted"]
    TransitionStarted_caller --> Add
    ScanForAttractorsInRange_caller["ScanForAttractorsInRange"]
    ScanForAttractorsInRange_caller --> Add
    GenerateRoadBlockPedsForCar_caller["GenerateRoadBlockPedsForCar"]
    GenerateRoadBlockPedsForCar_caller --> Add
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> Add
    LookForSexyCars_caller["LookForSexyCars"]
    LookForSexyCars_caller --> Add
    ScanForStuff_caller["ScanForStuff"]
    ScanForStuff_caller --> Add
    ScanForVehiclePotentialCollisionEvents_caller["ScanForVehiclePotentialCollisionEvents"]
    ScanForVehiclePotentialCollisionEvents_caller --> Add
    CreateAttackWave_caller["CreateAttackWave"]
    CreateAttackWave_caller --> Add
    ProcessCommands500To599_caller["ProcessCommands500To599"]
    ProcessCommands500To599_caller --> Add
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> Add
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> Add
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> Add
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> Add
    DoPlaneGenerationAndRemoval_caller["DoPlaneGenerationAndRemoval"]
    DoPlaneGenerationAndRemoval_caller --> Add
    FUN_00705028_caller["FUN_00705028"]
    FUN_00705028_caller --> Add
    KillPedWithCar_caller["KillPedWithCar"]
    KillPedWithCar_caller --> Add
    Update_caller["Update"]
    Update_caller --> Add
    KeepAreaAroundPlayerClear_caller["KeepAreaAroundPlayerClear"]
    KeepAreaAroundPlayerClear_caller --> Add
    ProcessCommands800To899_caller["ProcessCommands800To899"]
    ProcessCommands800To899_caller --> Add
    ProcessPlayerWeapon_caller["ProcessPlayerWeapon"]
    ProcessPlayerWeapon_caller --> Add
    OpenDoor_caller["OpenDoor"]
    OpenDoor_caller --> Add
    AddPedAtAttractor_caller["AddPedAtAttractor"]
    AddPedAtAttractor_caller --> Add
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> Add
    Load_caller["Load"]
    Load_caller --> Add
    ComputeGreetResponse_caller["ComputeGreetResponse"]
    ComputeGreetResponse_caller --> Add
    Compute3rdPersonMouseTarget_caller["Compute3rdPersonMouseTarget"]
    Compute3rdPersonMouseTarget_caller --> Add
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> Add
    ProcessBoatControl_caller["ProcessBoatControl"]
    ProcessBoatControl_caller --> Add
    TestPedStuck_caller["TestPedStuck"]
    TestPedStuck_caller --> Add
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> Add
    SuicideCheat_caller["SuicideCheat"]
    SuicideCheat_caller --> Add
    AddPed_caller["AddPed"]
    AddPed_caller --> Add
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> Add
    ScanForPedPotentialCollisionEvents_caller["ScanForPedPotentialCollisionEvents"]
    ScanForPedPotentialCollisionEvents_caller --> Add
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> Add
    GenerateDamageEvent_caller["GenerateDamageEvent"]
    GenerateDamageEvent_caller --> Add
    ScanForCollisionEvents_caller["ScanForCollisionEvents"]
    ScanForCollisionEvents_caller --> Add
    ComputeDoDealResponse_caller["ComputeDoDealResponse"]
    ComputeDoDealResponse_caller --> Add
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> Add
    LookForChatPartners_caller["LookForChatPartners"]
    LookForChatPartners_caller --> Add
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> Add
    CreateNextSubTask_AfterSimpleCarAlign_caller["CreateNextSubTask_AfterSimpleCarAlign"]
    CreateNextSubTask_AfterSimpleCarAlign_caller --> Add
    DropEntity_caller["DropEntity"]
    DropEntity_caller --> Add
    Add_callee["Add"]
    Add -->|"call"| Add_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreatePoliceChase` | `CCarCtrl` | `0x4aefb4` |
| `MakeAbortable` | `CTaskComplexBeInCouple` | `0x751dc8` |
| `OpenDoor` | `CTrain` | `0x7a2aa0` |
| `EverybodyAttacksPlayerCheat` | `CCheat` | `0x4c20c0` |
| `ScanForStuff` | `CTaskComplexWanderProstitute` | `0x73ae08` |
| `FightStrike` | `CTaskSimpleFight` | `0x6db274` |
| `ProcessPed` | `CTaskSimpleDrownInCar` | `0x6f0978` |
| `AddGunAimedAtEventToVehicleOccupants` | `CEventGunAimedAt` | `0x5497bc` |
| `GivePedScriptedTask` | `CRunningScript` | `0x4f41b0` |
| `ReviveDeadPed` | `CTaskSimpleGiveCPR` | `0x722048` |
| `ComputeDamageResponse` | `CEventHandler` | `0x5545f0` |
| `DoBulletImpact` | `CWeapon` | `0x805c7c` |
| `CallOffChaseForAreaSectorListPeds` | `CWorld` | `0x611ac8` |
| `LookForCriminals` | `CTaskComplexWanderCop` | `0x73a8b0` |
| `ControlSubTask` | `CTaskComplexPolicePursuit` | `0x75a328` |
| `ScanForEvents` | `CEventScanner` | `0x6bbf94` |
| `ManageAnim` | `CTaskSimpleStealthKill` | `0x6ecea4` |
| `CreateFirstSubTask` | `CTaskComplexKillCriminal` | `0x75ac90` |
| `KillPedsGettingInVehicle` | `CVehicle` | `0x7a8990` |
| `TellGangMembersTo` | `CGangWars` | `0x4d0348` |
| `ComputeKnockOffBikeResponse` | `CEventHandler` | `0x5568b4` |
| `CreateDefendingGroup` | `CGangWars` | `0x4d3078` |
| `ProcessPed` | `CTaskSimpleJump` | `0x746cbc` |
| `ProcessPed` | `CTaskSimpleBikeJacked` | `0x7149a8` |
| `TransitionStarted` | `CEntryExit` | `0x4cb040` |
| `ScanForAttractorsInRange` | `CAttractorScanner` | `0x6b6780` |
| `GenerateRoadBlockPedsForCar` | `CRoadBlocks` | `0x4eeaf0` |
| `ProcessPed` | `CTaskSimplePlayerOnFire` | `0x6f6844` |
| `LookForSexyCars` | `CTaskComplexWanderStandard` | `0x739e68` |
| `ScanForStuff` | `CTaskComplexGangLeader` | `0x72935c` |
| `ScanForVehiclePotentialCollisionEvents` | `CVehiclePotentialCollisionScanner` | `0x6b77e0` |
| `CreateAttackWave` | `CGangWars` | `0x4d212c` |
| `ProcessCommands500To599` | `CRunningScript` | `0x50f46c` |
| `ControlSubTask` | `CTaskComplexGangFollower` | `0x72a4c8` |
| `ProcessPed` | `CTaskSimpleCarDrive` | `0x704dd0` |
| `ProcessPed` | `CTaskSimpleGiveCPR` | `0x721f78` |
| `CreateNextSubTask` | `CTaskComplexCarSlowBeDraggedOutAndStandUp` | `0x71462c` |
| `DoPlaneGenerationAndRemoval` | `CPlane` | `0x79c8f4` |
| `FUN_00705028` | `—` | `0x705028` |
| `KillPedWithCar` | `CPed` | `0x6a6194` |
| `Update` | `CPedToPlayerConversations` | `0x4c6c88` |
| `KeepAreaAroundPlayerClear` | `CPlayerPed` | `0x6c7718` |
| `ProcessCommands800To899` | `CRunningScript` | `0x511f20` |
| `ProcessPlayerWeapon` | `CTaskSimplePlayerOnFoot` | `0x75329c` |
| `OpenDoor` | `CAutomobile` | `0x770b10` |
| `AddPedAtAttractor` | `CPopulation` | `0x6d0d4c` |
| `CreateNextSubTask` | `CTaskComplexEnterCar` | `0x6feaa8` |
| `Load` | `CPedGroups` | `0x67c0f0` |
| `ComputeGreetResponse` | `CGroupEventHandler` | `0x6b125c` |
| `Compute3rdPersonMouseTarget` | `CPlayerPed` | `0x6c6f1c` |
| `ControlSubTask` | `CTaskComplexFleeEntity` | `0x725f34` |
| `ProcessBoatControl` | `CVehicle` | `0x7ac53c` |
| `TestPedStuck` | `CPedStuckChecker` | `0x6b53ec` |
| `CreateSubTask` | `CTaskComplexEnterCar` | `0x6fe320` |
| `SuicideCheat` | `CCheat` | `0x4c22a4` |
| `AddPed` | `CPopulation` | `0x6ceb40` |
| `ProcessPed` | `CTaskSimpleDie` | `0x6effec` |
| `ScanForPedPotentialCollisionEvents` | `CPedPotentialCollisionScanner` | `0x6b74c4` |
| `ControlSubTask` | `CTaskComplexGangLeader` | `0x7288bc` |
| `GenerateDamageEvent` | `CWeapon` | `0x806888` |
| `ScanForCollisionEvents` | `CCollisionEventScanner` | `0x6bb1f4` |
| `ComputeDoDealResponse` | `CGroupEventHandler` | `0x6b0f8c` |
| `ProcessPed` | `CTaskSimpleHurtPedWithCar` | `0x71ce18` |
| `LookForChatPartners` | `CTaskComplexWanderStandard` | `0x7399ec` |
| `CreateFirstSubTask` | `CTaskComplexDieInCar` | `0x6f0344` |
| `CreateNextSubTask_AfterSimpleCarAlign` | `CTaskComplexEnterCar` | `0x6ffee0` |
| `DropEntity` | `CTaskSimpleHoldEntity` | `0x75ea94` |
| `FightHitCar` | `CTaskSimpleFight` | `0x6dc2e8` |
| `InflictDamage` | `CVehicle` | `0x7a7848` |
| `LookForCarsToSteal` | `CTaskComplexWanderCriminal` | `0x73aba0` |
| `FireInstantHitFromCar2` | `CWeapon` | `0x807098` |
| `DamageKnockOffRider` | `CBike` | `0x781d48` |
| `ProcessControl` | `CBike` | `0x782bc8` |
| `TriggerExplosionSectorList` | `CWorld` | `0x60b0f4` |
| `VehicleDamage` | `CAutomobile` | `0x771888` |
| `FireInstantHit` | `CWeapon` | `0x801494` |
| `CleanUpThisPed` | `CTheScripts` | `0x519fcc` |
| `Process` | `CPlayerInfo` | `0x5ed8b0` |
| `ScanForObjectPotentialCollisionEvents` | `CObjectPotentialCollisionScanner` | `0x6b7a8c` |
| `ProcessBuoyancy` | `CBike` | `0x782654` |
| `ClearTasks` | `CPedIntelligence` | `0x6bd0fc` |
| `ControlSubTask` | `CTaskComplexWaitForPed` | `0x751ab4` |
| `ProcessPed` | `CTaskSimpleSwim` | `0x756210` |
| `ProcessPed` | `CTaskSimpleCarSetPedInAsDriver` | `0x711198` |
| `ProcessPed` | `CTaskSimpleTriggerEvent` | `0x6f6a9c` |
| `PlayFootSteps` | `CPed` | `0x699078` |
| `ProcessEntityCollision` | `CPed` | `0x6996dc` |
| `PushPeds` | `CWaterCannon` | `0x7ef6ac` |
| `ReleasePedsInAttackWave` | `CGangWars` | `0x4d0b20` |
| `FindNextWeaponLockOnTarget` | `CPlayerPed` | `0x6c5aac` |
| `GivePlayerGoodiesWithPickUpMI` | `CPickups` | `0x4e7098` |
| `FireProjectile` | `CWeapon` | `0x803274` |
| `SlowCarDownForPedsSectorList` | `CCarCtrl` | `0x4b1b9c` |
| `InformVehicleOccupants` | `CEventEditableResponse` | `0x542668` |
| `FightHitPed` | `CTaskSimpleFight` | `0x6dbc40` |
| `UpdateCarAI` | `CCarAI` | `0x4a6dd0` |
| `AddTaskPrimaryMaybeInGroup` | `CPedIntelligence` | `0x6bca70` |
| `AddAcquaintanceEvent` | `CPedAcquaintanceScanner` | `0x6b88f8` |
| `LookForGangMembers` | `CTaskComplexWanderStandard` | `0x7397dc` |
| `ProcessBuoyancy` | `CAutomobile` | `0x773ba8` |
| `JetpackCheat` | `CCheat` | `0x4c2a40` |
| `ProcessBuoyancy` | `CPed` | `0x698078` |
| `CreateWaitingCoppers` | `CPopulation` | `0x6cfb14` |
| `ProcessPed` | `CTaskSimpleDead` | `0x6f0f70` |
| `MakeUndraggedDriverPedLeaveCar` | `CCarEnterExit` | `0x7195f4` |
| `StartAnim` | `CTaskSimpleGetUp` | `0x743bb0` |
| `MayhemCheat` | `CCheat` | `0x4c1cb4` |
| `CreateNextSubTask` | `CTaskComplexInAirAndLand` | `0x744de8` |
| `ProcessPed` | `CTaskSimpleClimb` | `0x747e84` |
| `MakeThisPedJoinOurGroup` | `CPlayerPed` | `0x6c7e00` |
| `ControlSubTask` | `CTaskComplexKillPedOnFoot` | `0x6e3c38` |
| `ProcessCarOnFireAndExplode` | `CAutomobile` | `0x7711c0` |
| `ScanForSexyPedEvents` | `CSexyPedScanner` | `0x6b8c70` |
| `Process` | `CInformFriendsEvent` | `0x541710` |
| `ControlSubTask` | `CTaskComplexSmartFleeEntity` | `0x726d08` |
| `CreateFirstSubTask` | `CTaskComplexGotoDoorAndOpen` | `0x73ce84` |
| `ControlSubTask` | `CTaskComplexFleeAnyMeans` | `0x727950` |
| `DoHeliDustEffect` | `CAutomobile` | `0x780db0` |
| `ProcessCommands1500To1599` | `CRunningScript` | `0x521678` |
| `FireSniper` | `CWeapon` | `0x802b20` |
| `ProcessControl` | `CBoat` | `0x78dce8` |
| `KillPedsInVehicle` | `CVehicle` | `0x7a88a8` |
| `ProcessPed` | `CTaskSimpleKillPedWithCar` | `0x71c724` |
| `ProcessCommands2100To2199` | `CRunningScript` | `0x501dc4` |
| `ScanForNearbyFires` | `CNearbyFireScanner` | `0x6b91ac` |
| `ComputeScriptCommandResponse` | `CEventHandler` | `0x5574e4` |
| `ProcessControlInputs` | `CBike` | `0x787214` |
| `ControlSubTask` | `CTaskComplexKillCriminal` | `0x75bd10` |
| `CheckForTargetToPutHandsUp` | `—` | `0x753140` |
| `CPed` | `CPed` | `0x694d1c` |
| `MakeUndraggedPassengerPedsLeaveCar` | `CCarEnterExit` | `0x7194c4` |
| `Process` | `CInformFriendsEventQueue` | `0x5419dc` |
| `AddDeadPedInFrontOfCar` | `CPopulation` | `0x6cf0c0` |
| `BurstTyre` | `CBike` | `0x787a04` |
| `ProcessRiderAnims` | `CBike` | `0x788670` |
| `FUN_007ac004` | `—` | `0x7ac004` |
| `ProcessPed` | `CTaskSimpleHoldEntity` | `0x75ee4c` |
| `ScanForStuff` | `CTaskInteriorBeInShop` | `0x7411e8` |
| `ProcessCommands2200To2299` | `CRunningScript` | `0x504af0` |
| `Process` | `CMentalState` | `0x6bb054` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Add` | `CEventGroup` | `0x5409a4` | `0x3196ec` | No | No |  |

## Reference Graph

**Incoming:** 209 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x695234` | CPed::CPed | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705054` | FUN_00705028 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705140` | FUN_00705028 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7053a4` | FUN_00705028 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705844` | FUN_00705028 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ac118` | FUN_007ac004 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af428` | CCarCtrl::CreatePoliceChase | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b204c` | CCarCtrl::SlowCarDownForPedsSectorList | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b2114` | CCarCtrl::SlowCarDownForPedsSectorList | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2084` | CCheat::MayhemCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c21a0` | CCheat::EverybodyAttacksPlayerCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c235c` | CCheat::SuicideCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2ab0` | CCheat::JetpackCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cb20c` | CEntryExit::TransitionStarted | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cb398` | CEntryExit::TransitionStarted | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cb42c` | CEntryExit::TransitionStarted | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d052c` | CGangWars::TellGangMembersTo | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d0c50` | CGangWars::ReleasePedsInAttackWave | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d34a4` | CGangWars::CreateDefendingGroup | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d2940` | CGangWars::CreateAttackWave | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d2d54` | CGangWars::CreateAttackWave | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e72d8` | CPickups::GivePlayerGoodiesWithPickUpMI | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ef210` | CRoadBlocks::GenerateRoadBlockPedsForCar | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4378` | CRunningScript::GivePedScriptedTask | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51a1b8` | CTheScripts::CleanUpThisPed | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x541754` | CInformFriendsEvent::Process | CInformFriendsEvent | UNCONDITIONAL_CALL | Yes | Yes |
| `0x541a48` | CInformFriendsEventQueue::Process | CInformFriendsEventQueue | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5426f4` | CEventEditableResponse::InformVehicleOccupants | CEventEditableResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x542758` | CEventEditableResponse::InformVehicleOccupants | CEventEditableResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54984c` | CEventGunAimedAt::AddGunAimedAtEventToVehicleOccupants | CEventGunAimedAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5498d4` | CEventGunAimedAt::AddGunAimedAtEventToVehicleOccupants | CEventGunAimedAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x554f28` | CEventHandler::ComputeDamageResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x556e1c` | CEventHandler::ComputeKnockOffBikeResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x557620` | CEventHandler::ComputeScriptCommandResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ef084` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60b478` | CWorld::TriggerExplosionSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60baf8` | CWorld::TriggerExplosionSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60bbd4` | CWorld::TriggerExplosionSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x611c78` | CWorld::CallOffChaseForAreaSectorListPeds | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67c294` | CPedGroups::Load | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67c358` | CPedGroups::Load | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6984c4` | CPed::ProcessBuoyancy | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69859c` | CPed::ProcessBuoyancy | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x699550` | CPed::PlayFootSteps | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69a260` | CPed::ProcessEntityCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a65c0` | CPed::KillPedWithCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6d04` | CPed::KillPedWithCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b114c` | CGroupEventHandler::ComputeDoDealResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1448` | CGroupEventHandler::ComputeGreetResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b591c` | CPedStuckChecker::TestPedStuck | CPedStuckChecker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b6b68` | CAttractorScanner::ScanForAttractorsInRange | CAttractorScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b6ba8` | CAttractorScanner::ScanForAttractorsInRange | CAttractorScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b776c` | CPedPotentialCollisionScanner::ScanForPedPotentialCollisionEvents | CPedPotentialCollisionScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b7a58` | CVehiclePotentialCollisionScanner::ScanForVehiclePotentialCollisionEvents | CVehiclePotentialCollisionScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b7d58` | CObjectPotentialCollisionScanner::ScanForObjectPotentialCollisionEvents | CObjectPotentialCollisionScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b8eac` | CSexyPedScanner::ScanForSexyPedEvents | CSexyPedScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b9324` | CNearbyFireScanner::ScanForNearbyFires | CNearbyFireScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b93b4` | CNearbyFireScanner::ScanForNearbyFires | CNearbyFireScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb144` | CMentalState::Process | CMentalState | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb1c0` | CMentalState::Process | CMentalState | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bbe08` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bc108` | CEventScanner::ScanForEvents | CEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bc1c0` | CEventScanner::ScanForEvents | CEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bc278` | CEventScanner::ScanForEvents | CEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bc2e0` | CEventScanner::ScanForEvents | CEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bc360` | CEventScanner::ScanForEvents | CEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bcb00` | CPedIntelligence::AddTaskPrimaryMaybeInGroup | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd1ec` | CPedIntelligence::ClearTasks | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c8070` | CPlayerPed::MakeThisPedJoinOurGroup | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c8298` | CPlayerPed::MakeThisPedJoinOurGroup | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c5fe0` | CPlayerPed::FindNextWeaponLockOnTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7274` | CPlayerPed::Compute3rdPersonMouseTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7868` | CPlayerPed::KeepAreaAroundPlayerClear | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cef14` | CPopulation::AddPed | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cf088` | CPopulation::AddPed | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d0f10` | CPopulation::AddPedAtAttractor | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cf208` | CPopulation::AddDeadPedInFrontOfCar | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d0030` | CPopulation::CreateWaitingCoppers | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6db8cc` | CTaskSimpleFight::FightStrike | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc138` | CTaskSimpleFight::FightHitPed | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc504` | CTaskSimpleFight::FightHitCar | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc558` | CTaskSimpleFight::FightHitCar | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3e5c` | CTaskComplexKillPedOnFoot::ControlSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ed044` | CTaskSimpleStealthKill::ManageAnim | CTaskSimpleStealthKill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f00a4` | CTaskSimpleDie::ProcessPed | CTaskSimpleDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f03d4` | CTaskComplexDieInCar::CreateFirstSubTask | CTaskComplexDieInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f0434` | CTaskComplexDieInCar::CreateFirstSubTask | CTaskComplexDieInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f0a04` | CTaskSimpleDrownInCar::ProcessPed | CTaskSimpleDrownInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f10f4` | CTaskSimpleDead::ProcessPed | CTaskSimpleDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f6a30` | CTaskSimplePlayerOnFire::ProcessPed | CTaskSimplePlayerOnFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f6ab4` | CTaskSimpleTriggerEvent::ProcessPed | CTaskSimpleTriggerEvent | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fe4a0` | CTaskComplexEnterCar::CreateSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70069c` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x704f58` | CTaskSimpleCarDrive::ProcessPed | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x711608` | CTaskSimpleCarSetPedInAsDriver::ProcessPed | CTaskSimpleCarSetPedInAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7146b4` | CTaskComplexCarSlowBeDraggedOutAndStandUp::CreateNextSubTask | CTaskComplexCarSlowBeDraggedOutAndStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x714a5c` | CTaskSimpleBikeJacked::ProcessPed | CTaskSimpleBikeJacked | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7195b4` | CCarEnterExit::MakeUndraggedPassengerPedsLeaveCar | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x719634` | CCarEnterExit::MakeUndraggedDriverPedLeaveCar | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71ca88` | CTaskSimpleKillPedWithCar::ProcessPed | CTaskSimpleKillPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71cb4c` | CTaskSimpleKillPedWithCar::ProcessPed | CTaskSimpleKillPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71cee0` | CTaskSimpleHurtPedWithCar::ProcessPed | CTaskSimpleHurtPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x722028` | CTaskSimpleGiveCPR::ProcessPed | CTaskSimpleGiveCPR | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7220a0` | CTaskSimpleGiveCPR::ReviveDeadPed | CTaskSimpleGiveCPR | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7260d4` | CTaskComplexFleeEntity::ControlSubTask | CTaskComplexFleeEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x726ebc` | CTaskComplexSmartFleeEntity::ControlSubTask | CTaskComplexSmartFleeEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x727b38` | CTaskComplexFleeAnyMeans::ControlSubTask | CTaskComplexFleeAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x727ba8` | CTaskComplexFleeAnyMeans::ControlSubTask | CTaskComplexFleeAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x729138` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7296d0` | CTaskComplexGangLeader::ScanForStuff | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x729814` | CTaskComplexGangLeader::ScanForStuff | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x729858` | CTaskComplexGangLeader::ScanForStuff | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72b06c` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x739fcc` | CTaskComplexWanderStandard::LookForSexyCars | CTaskComplexWanderStandard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x739944` | CTaskComplexWanderStandard::LookForGangMembers | CTaskComplexWanderStandard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x739d10` | CTaskComplexWanderStandard::LookForChatPartners | CTaskComplexWanderStandard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x739d34` | CTaskComplexWanderStandard::LookForChatPartners | CTaskComplexWanderStandard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73aa4c` | CTaskComplexWanderCop::LookForCriminals | CTaskComplexWanderCop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73aa6c` | CTaskComplexWanderCop::LookForCriminals | CTaskComplexWanderCop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73acdc` | CTaskComplexWanderCriminal::LookForCarsToSteal | CTaskComplexWanderCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73b128` | CTaskComplexWanderProstitute::ScanForStuff | CTaskComplexWanderProstitute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73cee0` | CTaskComplexGotoDoorAndOpen::CreateFirstSubTask | CTaskComplexGotoDoorAndOpen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74135c` | CTaskInteriorBeInShop::ScanForStuff | CTaskInteriorBeInShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x743e34` | CTaskSimpleGetUp::StartAnim | CTaskSimpleGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74519c` | CTaskComplexInAirAndLand::CreateNextSubTask | CTaskComplexInAirAndLand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x746dd4` | CTaskSimpleJump::ProcessPed | CTaskSimpleJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748588` | CTaskSimpleClimb::ProcessPed | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x751b3c` | CTaskComplexWaitForPed::ControlSubTask | CTaskComplexWaitForPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x751e68` | CTaskComplexBeInCouple::MakeAbortable | CTaskComplexBeInCouple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75327c` | CheckForTargetToPutHandsUp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753830` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7565c8` | CTaskSimpleSwim::ProcessPed | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75a4d4` | CTaskComplexPolicePursuit::ControlSubTask | CTaskComplexPolicePursuit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75affc` | CTaskComplexKillCriminal::CreateFirstSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75b05c` | CTaskComplexKillCriminal::CreateFirstSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75b21c` | CTaskComplexKillCriminal::CreateFirstSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75c820` | CTaskComplexKillCriminal::ControlSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75c868` | CTaskComplexKillCriminal::ControlSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75c8b0` | CTaskComplexKillCriminal::ControlSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75ed44` | CTaskSimpleHoldEntity::DropEntity | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75f2a0` | CTaskSimpleHoldEntity::ProcessPed | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x770d34` | CAutomobile::OpenDoor | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x771514` | CAutomobile::ProcessCarOnFireAndExplode | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x772474` | CAutomobile::VehicleDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7741c8` | CAutomobile::ProcessBuoyancy | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774358` | CAutomobile::ProcessBuoyancy | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774480` | CAutomobile::ProcessBuoyancy | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77454c` | CAutomobile::ProcessBuoyancy | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x780f9c` | CAutomobile::DoHeliDustEffect | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782168` | CBike::DamageKnockOffRider | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7821fc` | CBike::DamageKnockOffRider | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78226c` | CBike::DamageKnockOffRider | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7829ac` | CBike::ProcessBuoyancy | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782abc` | CBike::ProcessBuoyancy | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782b38` | CBike::ProcessBuoyancy | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782ba4` | CBike::ProcessBuoyancy | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x784e1c` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x787360` | CBike::ProcessControlInputs | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78737c` | CBike::ProcessControlInputs | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x787c70` | CBike::BurstTyre | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x787cc4` | CBike::BurstTyre | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78887c` | CBike::ProcessRiderAnims | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7888e4` | CBike::ProcessRiderAnims | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7889f8` | CBike::ProcessRiderAnims | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x788a60` | CBike::ProcessRiderAnims | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78e328` | CBoat::ProcessControl | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79d190` | CPlane::DoPlaneGenerationAndRemoval | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a2cb0` | CTrain::OpenDoor | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a7c6c` | CVehicle::InflictDamage | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a7cc4` | CVehicle::InflictDamage | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a8900` | CVehicle::KillPedsInVehicle | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a895c` | CVehicle::KillPedsInVehicle | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a8af4` | CVehicle::KillPedsGettingInVehicle | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ad434` | CVehicle::ProcessBoatControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ef8d4` | CWaterCannon::PushPeds | CWaterCannon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x801bf0` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x801c20` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x806090` | CWeapon::DoBulletImpact | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8060ec` | CWeapon::DoBulletImpact | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x806bd8` | CWeapon::GenerateDamageEvent | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x802dac` | CWeapon::FireSniper | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x802e0c` | CWeapon::FireSniper | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8039dc` | CWeapon::FireProjectile | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x807174` | CWeapon::FireInstantHitFromCar2 | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50fae8` | CRunningScript::ProcessCommands500To599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c79d8` | CPedToPlayerConversations::Update | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7b84` | CPedToPlayerConversations::Update | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5234d4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x522dd8` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x522e54` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb2cc` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bba24` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb51c` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb590` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb5f4` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb87c` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb91c` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb974` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb9dc` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bbc7c` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb4b4` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8698` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff740` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff618` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff42c` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5136dc` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b89b0` | CPedAcquaintanceScanner::AddAcquaintanceEvent | CPedAcquaintanceScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5034e4` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5063f4` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CEventGroup::Add | CEventGroup | DATA | Yes | Yes |

## Class Context: `CEventGroup`

```mermaid
classDiagram
    class CEventGroup {
        _func_int * * _vptr$CEventGroup
        CPed * m_pPed
        int m_iNoOfEvents
        CEvent *[16] m_events
        Add()
        HasEvent()
        Remove()
        GetEventOfType()
        ~CEventGroup()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cb58`
