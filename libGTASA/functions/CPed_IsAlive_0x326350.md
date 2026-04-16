# Function: `IsAlive`

> **Qualified Name:** `CPed::IsAlive`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326350` |
| **Signature** | `bool IsAlive(CPed * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326350` .. `0x32635f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326350
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: bool IsAlive(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsAlive @ 0x69afc8 | CPed
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool __thiscall CPed::IsAlive(CPed *this)

{
  bool bVar1;
  
  bVar1 = IsAlive(this);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32635c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x69afc8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32635c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32635c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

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
| block_0 | BlockNode | B0 | 0x326350 | — |
| stmt_0 | StmtNode | call | 0x32635c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x69afc8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32635c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32635c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32635c | (register, 0x4000, 1) = (ram, 0x69afc8, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x69afc8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32635c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32635c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326350\n0x32635c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326350 | 0x32635c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326350\n0x32635f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326350 | 0x32635f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69afc8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsAlive["IsAlive"]
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> IsAlive
    ProcessCommands1100To1199_caller["ProcessCommands1100To1199"]
    ProcessCommands1100To1199_caller --> IsAlive
    DoRWStuffStartOfFrame_Horizon_caller["DoRWStuffStartOfFrame_Horizon"]
    DoRWStuffStartOfFrame_Horizon_caller --> IsAlive
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> IsAlive
    ProcessDummyRCPlane_caller["ProcessDummyRCPlane"]
    ProcessDummyRCPlane_caller --> IsAlive
    FightStrike_caller["FightStrike"]
    FightStrike_caller --> IsAlive
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> IsAlive
    FindClosestAcquaintance_caller["FindClosestAcquaintance"]
    FindClosestAcquaintance_caller --> IsAlive
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> IsAlive
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> IsAlive
    RequirePistolWhip_caller["RequirePistolWhip"]
    RequirePistolWhip_caller --> IsAlive
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> IsAlive
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> IsAlive
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> IsAlive
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> IsAlive
    ComputeDamageResponse_caller["ComputeDamageResponse"]
    ComputeDamageResponse_caller --> IsAlive
    GetAccelAndBrake_caller["GetAccelAndBrake"]
    GetAccelAndBrake_caller --> IsAlive
    ProcessFire_caller["ProcessFire"]
    ProcessFire_caller --> IsAlive
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> IsAlive
    CallOffChaseForAreaSectorListPeds_caller["CallOffChaseForAreaSectorListPeds"]
    CallOffChaseForAreaSectorListPeds_caller --> IsAlive
    ScanForEvents_caller["ScanForEvents"]
    ScanForEvents_caller --> IsAlive
    RemoveExcessPursuitCops_caller["RemoveExcessPursuitCops"]
    RemoveExcessPursuitCops_caller --> IsAlive
    GetTargetPed_caller["GetTargetPed"]
    GetTargetPed_caller --> IsAlive
    ProcessPlayerProp_caller["ProcessPlayerProp"]
    ProcessPlayerProp_caller --> IsAlive
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> IsAlive
    CanAcceptLookAt_caller["CanAcceptLookAt"]
    CanAcceptLookAt_caller --> IsAlive
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> IsAlive
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> IsAlive
    ComputePursuitCopToDisplace_caller["ComputePursuitCopToDisplace"]
    ComputePursuitCopToDisplace_caller --> IsAlive
    AddSayEvent_caller["AddSayEvent"]
    AddSayEvent_caller --> IsAlive
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> IsAlive
    ScanForPedsInRange_caller["ScanForPedsInRange"]
    ScanForPedsInRange_caller --> IsAlive
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> IsAlive
    ProcessPlayerJet_caller["ProcessPlayerJet"]
    ProcessPlayerJet_caller --> IsAlive
    FindUnsuspectingTargetPed_caller["FindUnsuspectingTargetPed"]
    FindUnsuspectingTargetPed_caller --> IsAlive
    WorkOutPolicePresence_caller["WorkOutPolicePresence"]
    WorkOutPolicePresence_caller --> IsAlive
    PointArm_caller["PointArm"]
    PointArm_caller --> IsAlive
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> IsAlive
    CamControl_caller["CamControl"]
    CamControl_caller --> IsAlive
    CanAccept_caller["CanAccept"]
    CanAccept_caller --> IsAlive
    FindTargetOnGround_caller["FindTargetOnGround"]
    FindTargetOnGround_caller --> IsAlive
    KeepAreaAroundPlayerClear_caller["KeepAreaAroundPlayerClear"]
    KeepAreaAroundPlayerClear_caller --> IsAlive
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> IsAlive
    Compute3rdPersonMouseTarget_caller["Compute3rdPersonMouseTarget"]
    Compute3rdPersonMouseTarget_caller --> IsAlive
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> IsAlive
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> IsAlive
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> IsAlive
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> IsAlive
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> IsAlive
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> IsAlive
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> IsAlive
    ScanForPedPotentialCollisionEvents_caller["ScanForPedPotentialCollisionEvents"]
    ScanForPedPotentialCollisionEvents_caller --> IsAlive
    GenerateDamageEvent_caller["GenerateDamageEvent"]
    GenerateDamageEvent_caller --> IsAlive
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> IsAlive
    Teleport_caller["Teleport"]
    Teleport_caller --> IsAlive
    FindPedToAttack_caller["FindPedToAttack"]
    FindPedToAttack_caller --> IsAlive
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> IsAlive
    ProcessLineOfSightSectorList_caller["ProcessLineOfSightSectorList"]
    ProcessLineOfSightSectorList_caller --> IsAlive
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> IsAlive
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> IsAlive
    ProcessPlayerSeaPlane_caller["ProcessPlayerSeaPlane"]
    ProcessPlayerSeaPlane_caller --> IsAlive
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> IsAlive
    ProcessPlayerVehicleEngine_caller["ProcessPlayerVehicleEngine"]
    ProcessPlayerVehicleEngine_caller --> IsAlive
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> IsAlive
    IsValid_caller["IsValid"]
    IsValid_caller --> IsAlive
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> IsAlive
    Update_caller["Update"]
    Update_caller --> IsAlive
    IsAlive_callee["IsAlive"]
    IsAlive -->|"call"| IsAlive_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AffectsPed` | `CEventVehicleToSteal` | `0x548044` |
| `ProcessCommands1100To1199` | `CRunningScript` | `0x51b730` |
| `DoRWStuffStartOfFrame_Horizon` | `—` | `0x5d7d54` |
| `AffectsPed` | `CEventGunShot` | `0x542a38` |
| `ProcessDummyRCPlane` | `CAEVehicleAudioEntity` | `0x59639c` |
| `FightStrike` | `CTaskSimpleFight` | `0x6db274` |
| `AffectsPed` | `CEventSexyPed` | `0x5476cc` |
| `FindClosestAcquaintance` | `CPedAcquaintanceScanner` | `0x6b7fd8` |
| `AffectsPed` | `CEventPedToFlee` | `0x547b08` |
| `ControlSubTask` | `CTaskComplexFacial` | `0x75e368` |
| `RequirePistolWhip` | `CTaskSimpleUseGun` | `0x6dfff0` |
| `AffectsPed` | `CEventVehicleDied` | `0x549f48` |
| `AffectsPed` | `CEventSoundLoud` | `0x54b8c0` |
| `AffectsPed` | `CEventGotKnockedOverByCar` | `0x54b110` |
| `CreateNextSubTask` | `CTaskComplexArrestPed` | `0x759100` |
| `ComputeDamageResponse` | `CEventHandler` | `0x5545f0` |
| `GetAccelAndBrake` | `CAEVehicleAudioEntity` | `0x590ba0` |
| `ProcessFire` | `CFire` | `0x5d3ad4` |
| `AffectsPed` | `CEventEscalator` | `0x54bfb0` |
| `CallOffChaseForAreaSectorListPeds` | `CWorld` | `0x611ac8` |
| `ScanForEvents` | `CEventScanner` | `0x6bbf94` |
| `RemoveExcessPursuitCops` | `CWanted` | `0x606bdc` |
| `GetTargetPed` | `CTaskComplexSeekCoverUntilTargetDead` | `0x6ed8a4` |
| `ProcessPlayerProp` | `CAEVehicleAudioEntity` | `0x59230c` |
| `AffectsPed` | `CEventSoundQuiet` | `0x54b754` |
| `CanAcceptLookAt` | `IKChainManager_c` | `0x6d36b8` |
| `AffectsPed` | `CEventDanger` | `0x54c184` |
| `AffectsPed` | `CEventHealthReallyLow` | `0x549fc8` |
| `ComputePursuitCopToDisplace` | `CWanted` | `0x606418` |
| `AddSayEvent` | `CAEPedSpeechAudioEntity` | `0x5757c0` |
| `AffectsPed` | `CEventPotentialWalkIntoPed` | `0x546f54` |
| `ScanForPedsInRange` | `CPedScanner` | `0x6b6608` |
| `AffectsPed` | `CEventRevived` | `0x547480` |
| `ProcessPlayerJet` | `CAEVehicleAudioEntity` | `0x591fe4` |
| `FindUnsuspectingTargetPed` | `CWorld` | `0x611ed8` |
| `WorkOutPolicePresence` | `CWanted` | `0x60535c` |
| `PointArm` | `IKChainManager_c` | `0x6d3b94` |
| `CreateNextSubTask` | `CTaskComplexCarSlowBeDraggedOutAndStandUp` | `0x71462c` |
| `CamControl` | `CCamera` | `0x5b4c48` |
| `CanAccept` | `IKChainManager_c` | `0x6d35e4` |
| `FindTargetOnGround` | `CTaskSimpleFight` | `0x6dc954` |
| `KeepAreaAroundPlayerClear` | `CPlayerPed` | `0x6c7718` |
| `CreateNextSubTask` | `CTaskComplexEnterCar` | `0x6feaa8` |
| `Compute3rdPersonMouseTarget` | `CPlayerPed` | `0x6c6f1c` |
| `AffectsPed` | `CEventPotentialWalkIntoObject` | `0x546d24` |
| `AffectsPed` | `CEventBuildingCollision` | `0x543720` |
| `AffectsPed` | `CEventVehicleOnFire` | `0x54a424` |
| `AffectsPed` | `CEventAcquaintancePed` | `0x548334` |
| `ControlSubTask` | `CTaskComplexSeekCoverUntilTargetDead` | `0x6eda54` |
| `AffectsPed` | `CEventDeadPed` | `0x5464d8` |
| `AffectsPed` | `CEventPotentialWalkIntoFire` | `0x54b3a4` |
| `ScanForPedPotentialCollisionEvents` | `CPedPotentialCollisionScanner` | `0x6b74c4` |
| `GenerateDamageEvent` | `CWeapon` | `0x806888` |
| `AffectsPed` | `CEventVehicleCollision` | `0x542dbc` |
| `Teleport` | `CPedGroup` | `0x6b1d08` |
| `FindPedToAttack` | `CPlayerPed` | `0x6c7b60` |
| `AffectsPed` | `CEventPotentialWalkIntoBuilding` | `0x54a51c` |
| `ProcessLineOfSightSectorList` | `CWorld` | `0x60a01c` |
| `AffectsPed` | `CEventPedEnteredMyVehicle` | `0x5473b8` |
| `AffectsPed` | `CEventAreaCodes` | `0x54bbb8` |
| `ProcessPlayerSeaPlane` | `CAEVehicleAudioEntity` | `0x594358` |
| `AffectsPed` | `CEventCopCarBeingStolen` | `0x54accc` |
| `ProcessPlayerVehicleEngine` | `CAEVehicleAudioEntity` | `0x58ccf0` |
| `AffectsPed` | `CEventChatPartner` | `0x5475a4` |
| `IsValid` | `CEventInteriorUseInfo` | `0x54aa44` |
| `AffectsPed` | `CEventInWater` | `0x54a74c` |
| `Update` | `CPickup` | `0x4e4ab4` |
| `ProcessBoatEngine` | `CAEVehicleAudioEntity` | `0x58b914` |
| `ControlSubTask` | `CTaskComplexBeInCouple` | `0x752144` |
| `CreateNextSubTask` | `CTaskComplexWaitForBackup` | `0x7660a4` |
| `Update` | `CCullZones` | `0x7f3b98` |
| `AffectsPed` | `CEventVehicleHitAndRun` | `0x54d5b0` |
| `Process` | `CPlayerInfo` | `0x5ed8b0` |
| `Process` | `CPedGroupMembership` | `0x6ab9e4` |
| `AffectsPed` | `CEventVehicleDamage` | `0x54ae0c` |
| `ScanForObjectPotentialCollisionEvents` | `CObjectPotentialCollisionScanner` | `0x6b7a8c` |
| `ControlSubTask` | `CTaskComplexFollowPedFootsteps` | `0x7643a4` |
| `ControlSubTask` | `CTaskComplexWaitForPed` | `0x751ab4` |
| `IsValid` | `CEventSignalAtPed` | `0x54aa90` |
| `ProcessPlayerHeli` | `CAEVehicleAudioEntity` | `0x593574` |
| `CreateNextSubTask` | `CTaskComplexFacial` | `0x75e1e8` |
| `IsValid` | `CEventPassObject` | `0x54ab28` |
| `ComputeNearestLivingGroupPed` | `CTaskComplexKillPedGroupOnFoot` | `0x6ec8f4` |
| `AffectsPed` | `CEventGunShotWhizzedBy` | `0x54b648` |
| `ScanForObjectsInRange` | `CObjectScanner` | `0x6b6654` |
| `ProcessControl` | `CPlayerPed` | `0x6c2088` |
| `AffectsPed` | `CEventSexyVehicle` | `0x5478fc` |
| `AffectsPed` | `CEventOnFire` | `0x54a2ac` |
| `ScanForVehiclesInRange` | `CVehicleScanner` | `0x6b6564` |
| `AffectsPed` | `CEventHitByWaterCannon` | `0x54a684` |
| `IsValid` | `CEventLeanOnVehicle` | `0x54aadc` |
| `AffectsPed` | `CEventDraggedOutCar` | `0x543ae8` |
| `FightHitPed` | `CTaskSimpleFight` | `0x6dbc40` |
| `AffectsPed` | `CEventObjectCollision` | `0x543530` |
| `AffectsPed` | `CEventLowAngerAtPlayer` | `0x549fd0` |
| `ComputeClosestPeds` | `CTaskAllocatorKillThreatsBasic` | `0x769e94` |
| `AffectsPed` | `CEventAttractor` | `0x547c88` |
| `HandlePlayerBreath` | `CPlayerPed` | `0x6c3010` |
| `AffectsPed` | `CEventCarUpsideDown` | `0x54b250` |
| `AffectsPed` | `CEventKnockOffBike` | `0x548a30` |
| `AffectsPed` | `CEventVehicleThreat` | `0x5485f8` |
| `AffectsPed` | `CEventPotentialWalkIntoVehicle` | `0x546a54` |
| `AffectsPed` | `CEventInAir` | `0x549d28` |
| `AffectsPed` | `CEventHighAngerAtPlayer` | `0x549fd8` |
| `Exit` | `InteriorGroup_c` | `0x62f82c` |
| `AffectsPed` | `CEventPedToChase` | `0x547a1c` |
| `AffectsPed` | `CEventScriptCommand` | `0x549b94` |
| `IsScanPermitted` | `CPedAcquaintanceScanner` | `0x6b7ee0` |
| `CanPlayerStartMission` | `CPlayerPed` | `0x6c1fc4` |
| `AffectsPed` | `CEventPedCollisionWithPed` | `0x543228` |
| `AffectsPed` | `CEventAcquaintancePedHateBadlyLit` | `0x548398` |
| `ChooseAttackPlayer` | `CTaskSimpleFight` | `0x6dae0c` |
| `AffectsPed` | `CEventDamage` | `0x544bac` |
| `AffectsPed` | `CEventPotentialGetRunOver` | `0x54690c` |
| `AffectsPed` | `CEventSeenCop` | `0x5484a8` |
| `AffectsPed` | `CEventFireNearby` | `0x54b4e8` |
| `GetCoverPed` | `CTaskComplexSeekCoverUntilTargetDead` | `0x6ed7a8` |
| `AffectsPed` | `CEventGunAimedAt` | `0x5496c4` |
| `ProcessDummyRCHeli` | `CAEVehicleAudioEntity` | `0x595e28` |
| `ComputeMemberResponses` | `CGroupEventHandler` | `0x6b0e40` |
| `Process` | `CPedIntelligence` | `0x6bd87c` |
| `Service` | `CAEVehicleAudioEntity` | `0x589b78` |
| `IsValid` | `CEventScriptCommand` | `0x549b48` |
| `AffectsPed` | `CEventHealthLow` | `0x549fc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsAlive` | `CPed` | `0x69afc8` | `0x32635c` | No | No |  |

## Reference Graph

**Incoming:** 159 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e4e7c` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x542b04` | CEventGunShot::AffectsPed | CEventGunShot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x542de0` | CEventVehicleCollision::AffectsPed | CEventVehicleCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x543244` | CEventPedCollisionWithPed::AffectsPed | CEventPedCollisionWithPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54374c` | CEventBuildingCollision::AffectsPed | CEventBuildingCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x543afc` | CEventDraggedOutCar::AffectsPed | CEventDraggedOutCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x544bdc` | CEventDamage::AffectsPed | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x546504` | CEventDeadPed::AffectsPed | CEventDeadPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x546924` | CEventPotentialGetRunOver::AffectsPed | CEventPotentialGetRunOver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x546ab8` | CEventPotentialWalkIntoVehicle::AffectsPed | CEventPotentialWalkIntoVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x546d48` | CEventPotentialWalkIntoObject::AffectsPed | CEventPotentialWalkIntoObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x546f70` | CEventPotentialWalkIntoPed::AffectsPed | CEventPotentialWalkIntoPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5473d0` | CEventPedEnteredMyVehicle::AffectsPed | CEventPedEnteredMyVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5474a4` | CEventRevived::AffectsPed | CEventRevived | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5475b8` | CEventChatPartner::AffectsPed | CEventChatPartner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5476e8` | CEventSexyPed::AffectsPed | CEventSexyPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5476f8` | CEventSexyPed::AffectsPed | CEventSexyPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x547910` | CEventSexyVehicle::AffectsPed | CEventSexyVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x547cb0` | CEventAttractor::AffectsPed | CEventAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x548060` | CEventVehicleToSteal::AffectsPed | CEventVehicleToSteal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54835c` | CEventAcquaintancePed::AffectsPed | CEventAcquaintancePed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x548368` | CEventAcquaintancePed::AffectsPed | CEventAcquaintancePed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5483c4` | CEventAcquaintancePedHateBadlyLit::AffectsPed | CEventAcquaintancePedHateBadlyLit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5483d0` | CEventAcquaintancePedHateBadlyLit::AffectsPed | CEventAcquaintancePedHateBadlyLit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5484d0` | CEventSeenCop::AffectsPed | CEventSeenCop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5484dc` | CEventSeenCop::AffectsPed | CEventSeenCop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x548a48` | CEventKnockOffBike::AffectsPed | CEventKnockOffBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x549740` | CEventGunAimedAt::AffectsPed | CEventGunAimedAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x549ba8` | CEventScriptCommand::AffectsPed | CEventScriptCommand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x549f60` | CEventVehicleDied::AffectsPed | CEventVehicleDied | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a46c` | CEventVehicleOnFire::AffectsPed | CEventVehicleOnFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a540` | CEventPotentialWalkIntoBuilding::AffectsPed | CEventPotentialWalkIntoBuilding | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a698` | CEventHitByWaterCannon::AffectsPed | CEventHitByWaterCannon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54acf0` | CEventCopCarBeingStolen::AffectsPed | CEventCopCarBeingStolen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54acfc` | CEventCopCarBeingStolen::AffectsPed | CEventCopCarBeingStolen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54ae24` | CEventVehicleDamage::AffectsPed | CEventVehicleDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54b3c4` | CEventPotentialWalkIntoFire::AffectsPed | CEventPotentialWalkIntoFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54b670` | CEventGunShotWhizzedBy::AffectsPed | CEventGunShotWhizzedBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54b784` | CEventSoundQuiet::AffectsPed | CEventSoundQuiet | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54b8e4` | CEventSoundLoud::AffectsPed | CEventSoundLoud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54bc78` | CEventAreaCodes::AffectsPed | CEventAreaCodes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54bc84` | CEventAreaCodes::AffectsPed | CEventAreaCodes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54bfc4` | CEventEscalator::AffectsPed | CEventEscalator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x554624` | CEventHandler::ComputeDamageResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5759d8` | CAEPedSpeechAudioEntity::AddSayEvent | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589be8` | CAEVehicleAudioEntity::Service | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ba38` | CAEVehicleAudioEntity::ProcessBoatEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58cd58` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592170` | CAEVehicleAudioEntity::ProcessPlayerJet | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5924b4` | CAEVehicleAudioEntity::ProcessPlayerProp | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59365c` | CAEVehicleAudioEntity::ProcessPlayerHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x594400` | CAEVehicleAudioEntity::ProcessPlayerSeaPlane | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590bd8` | CAEVehicleAudioEntity::GetAccelAndBrake | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x595ffc` | CAEVehicleAudioEntity::ProcessDummyRCHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596578` | CAEVehicleAudioEntity::ProcessDummyRCPlane | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b62d8` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3d0c` | CFire::ProcessFire | CFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7e1c` | DoRWStuffStartOfFrame_Horizon | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ef3e0` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6053e8` | CWanted::WorkOutPolicePresence | CWanted | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6064ac` | CWanted::ComputePursuitCopToDisplace | CWanted | UNCONDITIONAL_CALL | Yes | Yes |
| `0x606c60` | CWanted::RemoveExcessPursuitCops | CWanted | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60a4c0` | CWorld::ProcessLineOfSightSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x611c10` | CWorld::CallOffChaseForAreaSectorListPeds | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x611f6c` | CWorld::FindUnsuspectingTargetPed | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f94c` | InteriorGroup_c::Exit | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ab9fc` | CPedGroupMembership::Process | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aba18` | CPedGroupMembership::Process | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aba34` | CPedGroupMembership::Process | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aba50` | CPedGroupMembership::Process | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aba6c` | CPedGroupMembership::Process | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aba88` | CPedGroupMembership::Process | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6abaa4` | CPedGroupMembership::Process | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6abac0` | CPedGroupMembership::Process | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0e98` | CGroupEventHandler::ComputeMemberResponses | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1d3c` | CPedGroup::Teleport | CPedGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1db8` | CPedGroup::Teleport | CPedGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1e28` | CPedGroup::Teleport | CPedGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b657c` | CVehicleScanner::ScanForVehiclesInRange | CVehicleScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b6620` | CPedScanner::ScanForPedsInRange | CPedScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b667c` | CObjectScanner::ScanForObjectsInRange | CObjectScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b757c` | CPedPotentialCollisionScanner::ScanForPedPotentialCollisionEvents | CPedPotentialCollisionScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b7bd0` | CObjectPotentialCollisionScanner::ScanForObjectPotentialCollisionEvents | CObjectPotentialCollisionScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b7efc` | CPedAcquaintanceScanner::IsScanPermitted | CPedAcquaintanceScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b8078` | CPedAcquaintanceScanner::FindClosestAcquaintance | CPedAcquaintanceScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bc37c` | CEventScanner::ScanForEvents | CEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd8b0` | CPedIntelligence::Process | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c2064` | CPlayerPed::CanPlayerStartMission | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c23b4` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c3094` | CPlayerPed::HandlePlayerBreath | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c70a8` | CPlayerPed::Compute3rdPersonMouseTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7798` | CPlayerPed::KeepAreaAroundPlayerClear | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7c58` | CPlayerPed::FindPedToAttack | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3608` | IKChainManager_c::CanAccept | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d36d4` | IKChainManager_c::CanAcceptLookAt | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3be8` | IKChainManager_c::PointArm | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6daefc` | CTaskSimpleFight::ChooseAttackPlayer | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6db578` | CTaskSimpleFight::FightStrike | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc21c` | CTaskSimpleFight::FightHitPed | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc244` | CTaskSimpleFight::FightHitPed | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dca08` | CTaskSimpleFight::FindTargetOnGround | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e0098` | CTaskSimpleUseGun::RequirePistolWhip | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ec9d8` | CTaskComplexKillPedGroupOnFoot::ComputeNearestLivingGroupPed | CTaskComplexKillPedGroupOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ed81c` | CTaskComplexSeekCoverUntilTargetDead::GetCoverPed | CTaskComplexSeekCoverUntilTargetDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ed8e4` | CTaskComplexSeekCoverUntilTargetDead::GetTargetPed | CTaskComplexSeekCoverUntilTargetDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ed910` | CTaskComplexSeekCoverUntilTargetDead::GetTargetPed | CTaskComplexSeekCoverUntilTargetDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ed93c` | CTaskComplexSeekCoverUntilTargetDead::GetTargetPed | CTaskComplexSeekCoverUntilTargetDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ed968` | CTaskComplexSeekCoverUntilTargetDead::GetTargetPed | CTaskComplexSeekCoverUntilTargetDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ed994` | CTaskComplexSeekCoverUntilTargetDead::GetTargetPed | CTaskComplexSeekCoverUntilTargetDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ed9c0` | CTaskComplexSeekCoverUntilTargetDead::GetTargetPed | CTaskComplexSeekCoverUntilTargetDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ed9ec` | CTaskComplexSeekCoverUntilTargetDead::GetTargetPed | CTaskComplexSeekCoverUntilTargetDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eda18` | CTaskComplexSeekCoverUntilTargetDead::GetTargetPed | CTaskComplexSeekCoverUntilTargetDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eda2c` | CTaskComplexSeekCoverUntilTargetDead::GetTargetPed | CTaskComplexSeekCoverUntilTargetDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eda7c` | CTaskComplexSeekCoverUntilTargetDead::ControlSubTask | CTaskComplexSeekCoverUntilTargetDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6edae0` | CTaskComplexSeekCoverUntilTargetDead::ControlSubTask | CTaskComplexSeekCoverUntilTargetDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x714664` | CTaskComplexCarSlowBeDraggedOutAndStandUp::CreateNextSubTask | CTaskComplexCarSlowBeDraggedOutAndStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x751ad4` | CTaskComplexWaitForPed::ControlSubTask | CTaskComplexWaitForPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x752174` | CTaskComplexBeInCouple::ControlSubTask | CTaskComplexBeInCouple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7591b0` | CTaskComplexArrestPed::CreateNextSubTask | CTaskComplexArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75e204` | CTaskComplexFacial::CreateNextSubTask | CTaskComplexFacial | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75e384` | CTaskComplexFacial::ControlSubTask | CTaskComplexFacial | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7643e4` | CTaskComplexFollowPedFootsteps::ControlSubTask | CTaskComplexFollowPedFootsteps | UNCONDITIONAL_CALL | Yes | Yes |
| `0x766108` | CTaskComplexWaitForBackup::CreateNextSubTask | CTaskComplexWaitForBackup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769f1c` | CTaskAllocatorKillThreatsBasic::ComputeClosestPeds | CTaskAllocatorKillThreatsBasic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769f50` | CTaskAllocatorKillThreatsBasic::ComputeClosestPeds | CTaskAllocatorKillThreatsBasic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a15c` | CTaskAllocatorKillThreatsBasic::ComputeClosestPeds | CTaskAllocatorKillThreatsBasic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a17c` | CTaskAllocatorKillThreatsBasic::ComputeClosestPeds | CTaskAllocatorKillThreatsBasic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a19c` | CTaskAllocatorKillThreatsBasic::ComputeClosestPeds | CTaskAllocatorKillThreatsBasic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a1bc` | CTaskAllocatorKillThreatsBasic::ComputeClosestPeds | CTaskAllocatorKillThreatsBasic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a1dc` | CTaskAllocatorKillThreatsBasic::ComputeClosestPeds | CTaskAllocatorKillThreatsBasic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a1fc` | CTaskAllocatorKillThreatsBasic::ComputeClosestPeds | CTaskAllocatorKillThreatsBasic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a21c` | CTaskAllocatorKillThreatsBasic::ComputeClosestPeds | CTaskAllocatorKillThreatsBasic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a23c` | CTaskAllocatorKillThreatsBasic::ComputeClosestPeds | CTaskAllocatorKillThreatsBasic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f3c20` | CCullZones::Update | CCullZones | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8069b4` | CWeapon::GenerateDamageEvent | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54d5b4` | CEventVehicleHitAndRun::AffectsPed | CEventVehicleHitAndRun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x543580` | CEventObjectCollision::AffectsPed | CEventObjectCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x547a20` | CEventPedToChase::AffectsPed | CEventPedToChase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x547b0c` | CEventPedToFlee::AffectsPed | CEventPedToFlee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5485fc` | CEventVehicleThreat::AffectsPed | CEventVehicleThreat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x549b50` | CEventScriptCommand::IsValid | CEventScriptCommand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x549de8` | CEventInAir::AffectsPed | CEventInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x549fc4` | CEventHealthLow::AffectsPed | CEventHealthLow | UNCONDITIONAL_CALL | Yes | Yes |
| `0x549fcc` | CEventHealthReallyLow::AffectsPed | CEventHealthReallyLow | UNCONDITIONAL_CALL | Yes | Yes |
| `0x549fd4` | CEventLowAngerAtPlayer::AffectsPed | CEventLowAngerAtPlayer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x549fdc` | CEventHighAngerAtPlayer::AffectsPed | CEventHighAngerAtPlayer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a334` | CEventOnFire::AffectsPed | CEventOnFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a7b0` | CEventInWater::AffectsPed | CEventInWater | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54aa4c` | CEventInteriorUseInfo::IsValid | CEventInteriorUseInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54aa98` | CEventSignalAtPed::IsValid | CEventSignalAtPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54aae4` | CEventLeanOnVehicle::IsValid | CEventLeanOnVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54ab30` | CEventPassObject::IsValid | CEventPassObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54b150` | CEventGotKnockedOverByCar::AffectsPed | CEventGotKnockedOverByCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54b2cc` | CEventCarUpsideDown::AffectsPed | CEventCarUpsideDown | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54b528` | CEventFireNearby::AffectsPed | CEventFireNearby | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54c1f8` | CEventDanger::AffectsPed | CEventDanger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff624` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff438` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51ca04` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CPed::IsAlive | CPed | DATA | Yes | Yes |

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
