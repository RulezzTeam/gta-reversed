# Function: `GetActiveTask`

> **Qualified Name:** `CTaskManager::GetActiveTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32cb00` |
| **Signature** | `CTask * GetActiveTask(CTaskManager * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskManager` |
| **Class** | `CTaskManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32cb00` .. `0x32cb0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32cb00
 * Qualified namespace: CTaskManager
 * Class / struct (namespace): CTaskManager
 * Signature: CTask * GetActiveTask(CTaskManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetActiveTask @ 0x74e274 | CTaskManager
 * TYPE: CTaskManager * | CTaskManager
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CTask * __thiscall CTaskManager::GetActiveTask(CTaskManager *this)

{
  CTask *pCVar1;
  
  pCVar1 = GetActiveTask(this);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32cb0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x74e274, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32cb0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskManager * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskManager * | (register, 0x4000, 8) |
| pCVar1 | CTask * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32cb00 | — |
| stmt_0 | StmtNode | call | 0x32cb0c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x74e274, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32cb0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32cb0c | (register, 0x4000, 8) = (ram, 0x74e274, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x74e274, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32cb0c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cb00\n0x32cb0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32cb00 | 0x32cb0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cb00\n0x32cb0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32cb00 | 0x32cb0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x74e274, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetActiveTask["GetActiveTask"]
    ComputeDeathAnim_caller["ComputeDeathAnim"]
    ComputeDeathAnim_caller --> GetActiveTask
    VisualiseText_caller["VisualiseText"]
    VisualiseText_caller --> GetActiveTask
    SteerAICarWithPhysicsTryingToBlockTarget_Stop_caller["SteerAICarWithPhysicsTryingToBlockTarget_Stop"]
    SteerAICarWithPhysicsTryingToBlockTarget_Stop_caller --> GetActiveTask
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> GetActiveTask
    ComputePlayerCollisionWithPedResponse_caller["ComputePlayerCollisionWithPedResponse"]
    ComputePlayerCollisionWithPedResponse_caller --> GetActiveTask
    SteerAIHeliToFollowEntity_caller["SteerAIHeliToFollowEntity"]
    SteerAIHeliToFollowEntity_caller --> GetActiveTask
    DamageKnockOffRider_caller["DamageKnockOffRider"]
    DamageKnockOffRider_caller --> GetActiveTask
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> GetActiveTask
    GetNearestPedNotUsingAttractor_caller["GetNearestPedNotUsingAttractor"]
    GetNearestPedNotUsingAttractor_caller --> GetActiveTask
    GetNearestCarDoor_caller["GetNearestCarDoor"]
    GetNearestCarDoor_caller --> GetActiveTask
    HandleEvents_caller["HandleEvents"]
    HandleEvents_caller --> GetActiveTask
    Process_FollowPed_SA_caller["Process_FollowPed_SA"]
    Process_FollowPed_SA_caller --> GetActiveTask
    Process_caller["Process"]
    Process_caller --> GetActiveTask
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> GetActiveTask
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> GetActiveTask
    Process_caller["Process"]
    Process_caller --> GetActiveTask
    Fire_caller["Fire"]
    Fire_caller --> GetActiveTask
    Update_caller["Update"]
    Update_caller --> GetActiveTask
    AffectsPedGroup_caller["AffectsPedGroup"]
    AffectsPedGroup_caller --> GetActiveTask
    ComputeDamageResponse_caller["ComputeDamageResponse"]
    ComputeDamageResponse_caller --> GetActiveTask
    IsInAir_caller["IsInAir"]
    IsInAir_caller --> GetActiveTask
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> GetActiveTask
    LookForCriminals_caller["LookForCriminals"]
    LookForCriminals_caller --> GetActiveTask
    ScanForNearbyFires_caller["ScanForNearbyFires"]
    ScanForNearbyFires_caller --> GetActiveTask
    GenerateDamageEvent_caller["GenerateDamageEvent"]
    GenerateDamageEvent_caller --> GetActiveTask
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> GetActiveTask
    ComputePedCollisionWithPlayerResponse_caller["ComputePedCollisionWithPlayerResponse"]
    ComputePedCollisionWithPlayerResponse_caller --> GetActiveTask
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> GetActiveTask
    PitchForSlope_caller["PitchForSlope"]
    PitchForSlope_caller --> GetActiveTask
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> GetActiveTask
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> GetActiveTask
    TestForStealthKill_caller["TestForStealthKill"]
    TestForStealthKill_caller --> GetActiveTask
    ComputeDamageAnim_caller["ComputeDamageAnim"]
    ComputeDamageAnim_caller --> GetActiveTask
    FightHitPed_caller["FightHitPed"]
    FightHitPed_caller --> GetActiveTask
    ScanForAttractorsInRange_caller["ScanForAttractorsInRange"]
    ScanForAttractorsInRange_caller --> GetActiveTask
    LookForChatPartners_caller["LookForChatPartners"]
    LookForChatPartners_caller --> GetActiveTask
    SetNextMinScanTime_caller["SetNextMinScanTime"]
    SetNextMinScanTime_caller --> GetActiveTask
    LookForSexyCars_caller["LookForSexyCars"]
    LookForSexyCars_caller --> GetActiveTask
    LookForGangMembers_caller["LookForGangMembers"]
    LookForGangMembers_caller --> GetActiveTask
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> GetActiveTask
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> GetActiveTask
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetActiveTask
    PlayerControlZelda_caller["PlayerControlZelda"]
    PlayerControlZelda_caller --> GetActiveTask
    FindUnsuspectingTargetPed_caller["FindUnsuspectingTargetPed"]
    FindUnsuspectingTargetPed_caller --> GetActiveTask
    Process_FollowCar_SA_caller["Process_FollowCar_SA"]
    Process_FollowCar_SA_caller --> GetActiveTask
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> GetActiveTask
    RecordRelationshipWithPlayer_caller["RecordRelationshipWithPlayer"]
    RecordRelationshipWithPlayer_caller --> GetActiveTask
    GetActiveTask_callee["GetActiveTask"]
    GetActiveTask -->|"call"| GetActiveTask_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeDeathAnim` | `CEventDamage` | `0x545504` |
| `VisualiseText` | `CPedDebugVisualiser` | `0x6a5cdc` |
| `SteerAICarWithPhysicsTryingToBlockTarget_Stop` | `CCarCtrl` | `0x4b7c7c` |
| `AffectsPed` | `CEventInWater` | `0x54a74c` |
| `ComputePlayerCollisionWithPedResponse` | `CEventHandler` | `0x5532c0` |
| `SteerAIHeliToFollowEntity` | `CCarCtrl` | `0x4baaf8` |
| `DamageKnockOffRider` | `CBike` | `0x781d48` |
| `AffectsPed` | `CEventPedCollisionWithPed` | `0x543228` |
| `GetNearestPedNotUsingAttractor` | `CAttractorScanner` | `0x6b7040` |
| `GetNearestCarDoor` | `CCarEnterExit` | `0x7181ec` |
| `HandleEvents` | `CEventHandler` | `0x55084c` |
| `Process_FollowPed_SA` | `CCam` | `0x5a22b8` |
| `Process` | `CPlayerInfo` | `0x5ed8b0` |
| `AffectsPed` | `CEventPotentialWalkIntoObject` | `0x546d24` |
| `AffectsPed` | `CEventDamage` | `0x544bac` |
| `Process` | `CPedScriptedTaskRecord` | `0x6c0080` |
| `Fire` | `CWeapon` | `0x800c64` |
| `Update` | `InteriorManager_c` | `0x63392c` |
| `AffectsPedGroup` | `CEventDamage` | `0x544f60` |
| `ComputeDamageResponse` | `CEventHandler` | `0x5545f0` |
| `IsInAir` | `CPedGeometryAnalyser` | `0x6aa3e0` |
| `AffectsPed` | `CEventOnFire` | `0x54a2ac` |
| `LookForCriminals` | `CTaskComplexWanderCop` | `0x73a8b0` |
| `ScanForNearbyFires` | `CNearbyFireScanner` | `0x6b91ac` |
| `GenerateDamageEvent` | `CWeapon` | `0x806888` |
| `AffectsPed` | `CEventVehicleCollision` | `0x542dbc` |
| `ComputePedCollisionWithPlayerResponse` | `CEventHandler` | `0x552adc` |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |
| `PitchForSlope` | `CPedIK` | `0x6b4c1c` |
| `AffectsPed` | `CEventHitByWaterCannon` | `0x54a684` |
| `AffectsPed` | `CEventGunAimedAt` | `0x5496c4` |
| `TestForStealthKill` | `CPedIntelligence` | `0x6be214` |
| `ComputeDamageAnim` | `CEventDamage` | `0x5459c4` |
| `FightHitPed` | `CTaskSimpleFight` | `0x6dbc40` |
| `ScanForAttractorsInRange` | `CAttractorScanner` | `0x6b6780` |
| `LookForChatPartners` | `CTaskComplexWanderStandard` | `0x7399ec` |
| `SetNextMinScanTime` | `CTaskComplexWanderStandard` | `0x73a110` |
| `LookForSexyCars` | `CTaskComplexWanderStandard` | `0x739e68` |
| `LookForGangMembers` | `CTaskComplexWanderStandard` | `0x7397dc` |
| `AffectsPed` | `CEventAttractor` | `0x547c88` |
| `AffectsPed` | `CEventPotentialWalkIntoBuilding` | `0x54a51c` |
| `ControlSubTask` | `CTaskComplexMedicTreatInjuredPed` | `0x723148` |
| `PlayerControlZelda` | `CTaskSimplePlayerOnFoot` | `0x75596c` |
| `FindUnsuspectingTargetPed` | `CWorld` | `0x611ed8` |
| `Process_FollowCar_SA` | `CCam` | `0x59fd38` |
| `AffectsPed` | `CEventInAir` | `0x549d28` |
| `RecordRelationshipWithPlayer` | `CPlayerRelationshipRecorder` | `0x6d70e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetActiveTask` | `CTaskManager` | `0x74e274` | `0x32cb0c` | No | No |  |

## Reference Graph

**Incoming:** 82 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b7d20` | CCarCtrl::SteerAICarWithPhysicsTryingToBlockTarget_Stop | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bad20` | CCarCtrl::SteerAIHeliToFollowEntity | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x543020` | CEventVehicleCollision::AffectsPed | CEventVehicleCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54339c` | CEventPedCollisionWithPed::AffectsPed | CEventPedCollisionWithPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5433ac` | CEventPedCollisionWithPed::AffectsPed | CEventPedCollisionWithPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5433cc` | CEventPedCollisionWithPed::AffectsPed | CEventPedCollisionWithPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x544e00` | CEventDamage::AffectsPed | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x544e14` | CEventDamage::AffectsPed | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x544fb4` | CEventDamage::AffectsPedGroup | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x544fc8` | CEventDamage::AffectsPedGroup | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54554c` | CEventDamage::ComputeDeathAnim | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54555c` | CEventDamage::ComputeDeathAnim | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x545f4c` | CEventDamage::ComputeDamageAnim | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x545f5c` | CEventDamage::ComputeDamageAnim | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x546df0` | CEventPotentialWalkIntoObject::AffectsPed | CEventPotentialWalkIntoObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x547de8` | CEventAttractor::AffectsPed | CEventAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5496ec` | CEventGunAimedAt::AffectsPed | CEventGunAimedAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5496fc` | CEventGunAimedAt::AffectsPed | CEventGunAimedAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x549d40` | CEventInAir::AffectsPed | CEventInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a2d4` | CEventOnFire::AffectsPed | CEventOnFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a5d4` | CEventPotentialWalkIntoBuilding::AffectsPed | CEventPotentialWalkIntoBuilding | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a6a8` | CEventHitByWaterCannon::AffectsPed | CEventHitByWaterCannon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a764` | CEventInWater::AffectsPed | CEventInWater | UNCONDITIONAL_CALL | Yes | Yes |
| `0x550ac4` | CEventHandler::HandleEvents | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x550c30` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x552e28` | CEventHandler::ComputePedCollisionWithPlayerResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x552e38` | CEventHandler::ComputePedCollisionWithPlayerResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x553350` | CEventHandler::ComputePlayerCollisionWithPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x553360` | CEventHandler::ComputePlayerCollisionWithPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x554964` | CEventHandler::ComputeDamageResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x554974` | CEventHandler::ComputeDamageResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5549a0` | CEventHandler::ComputeDamageResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0cb8` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0ccc` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0cf0` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a3128` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a3148` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5edd40` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ee35c` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eefec` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ef0b0` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x611f98` | CWorld::FindUnsuspectingTargetPed | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63398c` | InteriorManager_c::Update | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63399c` | InteriorManager_c::Update | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5dc0` | CPedDebugVisualiser::VisualiseText | CPedDebugVisualiser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aa404` | CPedGeometryAnalyser::IsInAir | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aa454` | CPedGeometryAnalyser::IsInAir | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aa464` | CPedGeometryAnalyser::IsInAir | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4e1c` | CPedIK::PitchForSlope | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4e30` | CPedIK::PitchForSlope | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b67c0` | CAttractorScanner::ScanForAttractorsInRange | CAttractorScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b70d8` | CAttractorScanner::GetNearestPedNotUsingAttractor | CAttractorScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b927c` | CNearbyFireScanner::ScanForNearbyFires | CNearbyFireScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be324` | CPedIntelligence::TestForStealthKill | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c00cc` | CPedScriptedTaskRecord::Process | CPedScriptedTaskRecord | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d728c` | CPlayerRelationshipRecorder::RecordRelationshipWithPlayer | CPlayerRelationshipRecorder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dbc8c` | CTaskSimpleFight::FightHitPed | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x718284` | CCarEnterExit::GetNearestCarDoor | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x723564` | CTaskComplexMedicTreatInjuredPed::ControlSubTask | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x739fd8` | CTaskComplexWanderStandard::LookForSexyCars | CTaskComplexWanderStandard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a044` | CTaskComplexWanderStandard::LookForSexyCars | CTaskComplexWanderStandard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x739950` | CTaskComplexWanderStandard::LookForGangMembers | CTaskComplexWanderStandard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7399bc` | CTaskComplexWanderStandard::LookForGangMembers | CTaskComplexWanderStandard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x739af0` | CTaskComplexWanderStandard::LookForChatPartners | CTaskComplexWanderStandard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x739b00` | CTaskComplexWanderStandard::LookForChatPartners | CTaskComplexWanderStandard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x739d40` | CTaskComplexWanderStandard::LookForChatPartners | CTaskComplexWanderStandard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x739dac` | CTaskComplexWanderStandard::LookForChatPartners | CTaskComplexWanderStandard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x739dcc` | CTaskComplexWanderStandard::LookForChatPartners | CTaskComplexWanderStandard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x739e38` | CTaskComplexWanderStandard::LookForChatPartners | CTaskComplexWanderStandard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a130` | CTaskComplexWanderStandard::SetNextMinScanTime | CTaskComplexWanderStandard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a19c` | CTaskComplexWanderStandard::SetNextMinScanTime | CTaskComplexWanderStandard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a930` | CTaskComplexWanderCop::LookForCriminals | CTaskComplexWanderCop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a940` | CTaskComplexWanderCop::LookForCriminals | CTaskComplexWanderCop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755dd0` | CTaskSimplePlayerOnFoot::PlayerControlZelda | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755de0` | CTaskSimplePlayerOnFoot::PlayerControlZelda | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x781e1c` | CBike::DamageKnockOffRider | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x781e30` | CBike::DamageKnockOffRider | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x806b38` | CWeapon::GenerateDamageEvent | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x806ba0` | CWeapon::GenerateDamageEvent | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x806bb0` | CWeapon::GenerateDamageEvent | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x800e78` | CWeapon::Fire | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x800e88` | CWeapon::Fire | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CTaskManager::GetActiveTask | CTaskManager | DATA | Yes | Yes |

## Class Context: `CTaskManager`

```mermaid
classDiagram
    class CTaskManager {
        CTask *[5] m_tasks
        CTask *[6] m_tasksSecondary
        CPed * m_pPed
        GetSimplestActiveTask()
        FindActiveTaskByType()
        FindTaskByType()
        GetTaskSecondary()
        SetTaskSecondary()
    }
    note "No inheritance relations found"
```

