# Function: `GetSimplestActiveTask`

> **Qualified Name:** `CTaskManager::GetSimplestActiveTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ac20` |
| **Signature** | `CTask * GetSimplestActiveTask(CTaskManager * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskManager` |
| **Class** | `CTaskManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ac20` .. `0x31ac2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ac20
 * Qualified namespace: CTaskManager
 * Class / struct (namespace): CTaskManager
 * Signature: CTask * GetSimplestActiveTask(CTaskManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetSimplestActiveTask @ 0x74e2a4 | CTaskManager
 * TYPE: CTask * | CTask
 * TYPE: CTaskManager * | CTaskManager
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CTask * __thiscall CTaskManager::GetSimplestActiveTask(CTaskManager *this)

{
  CTask *pCVar1;
  
  pCVar1 = GetSimplestActiveTask(this);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ac2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x74e2a4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31ac2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskManager * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CTask * | (register, 0x4000, 8) |
| this | CTaskManager * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ac20 | — |
| stmt_0 | StmtNode | call | 0x31ac2c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x74e2a4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31ac2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ac2c | (register, 0x4000, 8) = (ram, 0x74e2a4, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x74e2a4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31ac2c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ac20\n0x31ac2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ac20 | 0x31ac2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ac20\n0x31ac2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ac20 | 0x31ac2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x74e2a4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetSimplestActiveTask["GetSimplestActiveTask"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetSimplestActiveTask
    ComputeDeathAnim_caller["ComputeDeathAnim"]
    ComputeDeathAnim_caller --> GetSimplestActiveTask
    IsPedGoingForCarDoor_caller["IsPedGoingForCarDoor"]
    IsPedGoingForCarDoor_caller --> GetSimplestActiveTask
    UpdateTargetEntity_caller["UpdateTargetEntity"]
    UpdateTargetEntity_caller --> GetSimplestActiveTask
    Update_caller["Update"]
    Update_caller --> GetSimplestActiveTask
    GetTaskHold_caller["GetTaskHold"]
    GetTaskHold_caller --> GetSimplestActiveTask
    FindTargetOnGround_caller["FindTargetOnGround"]
    FindTargetOnGround_caller --> GetSimplestActiveTask
    KillPedWithCar_caller["KillPedWithCar"]
    KillPedWithCar_caller --> GetSimplestActiveTask
    ProcessAfterProcCol_caller["ProcessAfterProcCol"]
    ProcessAfterProcCol_caller --> GetSimplestActiveTask
    ComputePedCollisionWithPedResponse_caller["ComputePedCollisionWithPedResponse"]
    ComputePedCollisionWithPedResponse_caller --> GetSimplestActiveTask
    Update_caller["Update"]
    Update_caller --> GetSimplestActiveTask
    Process_caller["Process"]
    Process_caller --> GetSimplestActiveTask
    GetTaskJetPack_caller["GetTaskJetPack"]
    GetTaskJetPack_caller --> GetSimplestActiveTask
    RequirePistolWhip_caller["RequirePistolWhip"]
    RequirePistolWhip_caller --> GetSimplestActiveTask
    ScanForObjectPotentialCollisionEvents_caller["ScanForObjectPotentialCollisionEvents"]
    ScanForObjectPotentialCollisionEvents_caller --> GetSimplestActiveTask
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetSimplestActiveTask
    TestPedStuck_caller["TestPedStuck"]
    TestPedStuck_caller --> GetSimplestActiveTask
    IsInAir_caller["IsInAir"]
    IsInAir_caller --> GetSimplestActiveTask
    PlayFootSteps_caller["PlayFootSteps"]
    PlayFootSteps_caller --> GetSimplestActiveTask
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> GetSimplestActiveTask
    ScanForPedPotentialCollisionEvents_caller["ScanForPedPotentialCollisionEvents"]
    ScanForPedPotentialCollisionEvents_caller --> GetSimplestActiveTask
    ProcessStaticCounter_caller["ProcessStaticCounter"]
    ProcessStaticCounter_caller --> GetSimplestActiveTask
    ScanForNearbyFires_caller["ScanForNearbyFires"]
    ScanForNearbyFires_caller --> GetSimplestActiveTask
    ScanForEvents_caller["ScanForEvents"]
    ScanForEvents_caller --> GetSimplestActiveTask
    GetTaskDuck_caller["GetTaskDuck"]
    GetTaskDuck_caller --> GetSimplestActiveTask
    GenerateDamageEvent_caller["GenerateDamageEvent"]
    GenerateDamageEvent_caller --> GetSimplestActiveTask
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> GetSimplestActiveTask
    ScanForCollisionEvents_caller["ScanForCollisionEvents"]
    ScanForCollisionEvents_caller --> GetSimplestActiveTask
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetSimplestActiveTask
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetSimplestActiveTask
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> GetSimplestActiveTask
    GetTaskInAir_caller["GetTaskInAir"]
    GetTaskInAir_caller --> GetSimplestActiveTask
    ProcessCommands2000To2099_caller["ProcessCommands2000To2099"]
    ProcessCommands2000To2099_caller --> GetSimplestActiveTask
    ComputeDamageAnim_caller["ComputeDamageAnim"]
    ComputeDamageAnim_caller --> GetSimplestActiveTask
    GetTaskClimb_caller["GetTaskClimb"]
    GetTaskClimb_caller --> GetSimplestActiveTask
    ProcessCommands1000To1099_caller["ProcessCommands1000To1099"]
    ProcessCommands1000To1099_caller --> GetSimplestActiveTask
    GetMoveStateFromGoToTask_caller["GetMoveStateFromGoToTask"]
    GetMoveStateFromGoToTask_caller --> GetSimplestActiveTask
    IsPedGoingSomewhereOnFoot_caller["IsPedGoingSomewhereOnFoot"]
    IsPedGoingSomewhereOnFoot_caller --> GetSimplestActiveTask
    GetTaskSwim_caller["GetTaskSwim"]
    GetTaskSwim_caller --> GetSimplestActiveTask
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> GetSimplestActiveTask
    ScanForVehiclePotentialCollisionEvents_caller["ScanForVehiclePotentialCollisionEvents"]
    ScanForVehiclePotentialCollisionEvents_caller --> GetSimplestActiveTask
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> GetSimplestActiveTask
    ProcessBuoyancy_caller["ProcessBuoyancy"]
    ProcessBuoyancy_caller --> GetSimplestActiveTask
    IsTaskValid_caller["IsTaskValid"]
    IsTaskValid_caller --> GetSimplestActiveTask
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> GetSimplestActiveTask
    ProcessControlInputs_caller["ProcessControlInputs"]
    ProcessControlInputs_caller --> GetSimplestActiveTask
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    GetSimplestActiveTask -->|"call"| GetSimplestActiveTask_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleDuck` | `0x760da4` |
| `ComputeDeathAnim` | `CEventDamage` | `0x545504` |
| `IsPedGoingForCarDoor` | `CPedIntelligence` | `0x6be6c0` |
| `UpdateTargetEntity` | `CCamera` | `0x5bbec0` |
| `Update` | `CWeather` | `0x7f0bd8` |
| `GetTaskHold` | `CPedIntelligence` | `0x6bcc40` |
| `FindTargetOnGround` | `CTaskSimpleFight` | `0x6dc954` |
| `KillPedWithCar` | `CPed` | `0x6a6194` |
| `ProcessAfterProcCol` | `CPedIntelligence` | `0x6bdb00` |
| `ComputePedCollisionWithPedResponse` | `CEventHandler` | `0x552030` |
| `Update` | `CGameLogic` | `0x4cd630` |
| `Process` | `CPlayerInfo` | `0x5ed8b0` |
| `GetTaskJetPack` | `CPedIntelligence` | `0x6b5c94` |
| `RequirePistolWhip` | `CTaskSimpleUseGun` | `0x6dfff0` |
| `ScanForObjectPotentialCollisionEvents` | `CObjectPotentialCollisionScanner` | `0x6b7a8c` |
| `ControlSubTask` | `CTaskComplexFollowPedFootsteps` | `0x7643a4` |
| `TestPedStuck` | `CPedStuckChecker` | `0x6b53ec` |
| `IsInAir` | `CPedGeometryAnalyser` | `0x6aa3e0` |
| `PlayFootSteps` | `CPed` | `0x699078` |
| `AffectsPed` | `CEventPotentialWalkIntoFire` | `0x54b3a4` |
| `ScanForPedPotentialCollisionEvents` | `CPedPotentialCollisionScanner` | `0x6b74c4` |
| `ProcessStaticCounter` | `CPedIntelligence` | `0x6bd6e8` |
| `ScanForNearbyFires` | `CNearbyFireScanner` | `0x6b91ac` |
| `ScanForEvents` | `CEventScanner` | `0x6bbf94` |
| `GetTaskDuck` | `CPedIntelligence` | `0x6bccf4` |
| `GenerateDamageEvent` | `CWeapon` | `0x806888` |
| `AffectsPed` | `CEventVehicleCollision` | `0x542dbc` |
| `ScanForCollisionEvents` | `CCollisionEventScanner` | `0x6bb1f4` |
| `ProcessPed` | `CTaskSimpleDuckToggle` | `0x6efa84` |
| `ControlSubTask` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x738964` |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |
| `GetTaskInAir` | `CPedIntelligence` | `0x6bcd8c` |
| `ProcessCommands2000To2099` | `CRunningScript` | `0x4ffdfc` |
| `ComputeDamageAnim` | `CEventDamage` | `0x5459c4` |
| `GetTaskClimb` | `CPedIntelligence` | `0x6b5cec` |
| `ProcessCommands1000To1099` | `CRunningScript` | `0x51a780` |
| `GetMoveStateFromGoToTask` | `CPedIntelligence` | `0x6b779c` |
| `IsPedGoingSomewhereOnFoot` | `CPedIntelligence` | `0x6be0b8` |
| `GetTaskSwim` | `CPedIntelligence` | `0x6b5c4c` |
| `AffectsPed` | `CEventPotentialWalkIntoPed` | `0x546f54` |
| `ScanForVehiclePotentialCollisionEvents` | `CVehiclePotentialCollisionScanner` | `0x6b77e0` |
| `AffectsPed` | `CEventPotentialWalkIntoVehicle` | `0x546a54` |
| `ProcessBuoyancy` | `CPed` | `0x698078` |
| `IsTaskValid` | `CTaskComplexProstituteSolicit` | `0x72fc0c` |
| `AffectsPed` | `CEventInAir` | `0x549d28` |
| `ProcessControlInputs` | `CAutomobile` | `0x77ccfc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetSimplestActiveTask` | `CTaskManager` | `0x74e2a4` | `0x31ac2c` | No | No |  |

## Reference Graph

**Incoming:** 73 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cd9c0` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd750` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x542e6c` | CEventVehicleCollision::AffectsPed | CEventVehicleCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x545648` | CEventDamage::ComputeDeathAnim | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x545658` | CEventDamage::ComputeDeathAnim | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x545678` | CEventDamage::ComputeDeathAnim | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x545b00` | CEventDamage::ComputeDamageAnim | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x546a8c` | CEventPotentialWalkIntoVehicle::AffectsPed | CEventPotentialWalkIntoVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5470a0` | CEventPotentialWalkIntoPed::AffectsPed | CEventPotentialWalkIntoPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x549d9c` | CEventInAir::AffectsPed | CEventInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54b3fc` | CEventPotentialWalkIntoFire::AffectsPed | CEventPotentialWalkIntoFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x550c48` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55207c` | CEventHandler::ComputePedCollisionWithPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bbfe4` | CCamera::UpdateTargetEntity | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bbffc` | CCamera::UpdateTargetEntity | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5edc9c` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x698150` | CPed::ProcessBuoyancy | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x698184` | CPed::ProcessBuoyancy | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x698470` | CPed::ProcessBuoyancy | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6984f0` | CPed::ProcessBuoyancy | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x698554` | CPed::ProcessBuoyancy | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x699634` | CPed::PlayFootSteps | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a61d4` | CPed::KillPedWithCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a61e4` | CPed::KillPedWithCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aa42c` | CPedGeometryAnalyser::IsInAir | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b54a4` | CPedStuckChecker::TestPedStuck | CPedStuckChecker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b54d4` | CPedStuckChecker::TestPedStuck | CPedStuckChecker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b54f8` | CPedStuckChecker::TestPedStuck | CPedStuckChecker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b5c5c` | CPedIntelligence::GetTaskSwim | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b5cb4` | CPedIntelligence::GetTaskJetPack | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b5cfc` | CPedIntelligence::GetTaskClimb | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b7500` | CPedPotentialCollisionScanner::ScanForPedPotentialCollisionEvents | CPedPotentialCollisionScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b7524` | CPedPotentialCollisionScanner::ScanForPedPotentialCollisionEvents | CPedPotentialCollisionScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b7664` | CPedPotentialCollisionScanner::ScanForPedPotentialCollisionEvents | CPedPotentialCollisionScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b7724` | CPedPotentialCollisionScanner::ScanForPedPotentialCollisionEvents | CPedPotentialCollisionScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b77ac` | CPedIntelligence::GetMoveStateFromGoToTask | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b788c` | CVehiclePotentialCollisionScanner::ScanForVehiclePotentialCollisionEvents | CVehiclePotentialCollisionScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b7a14` | CVehiclePotentialCollisionScanner::ScanForVehiclePotentialCollisionEvents | CVehiclePotentialCollisionScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b7b30` | CObjectPotentialCollisionScanner::ScanForObjectPotentialCollisionEvents | CObjectPotentialCollisionScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b7b74` | CObjectPotentialCollisionScanner::ScanForObjectPotentialCollisionEvents | CObjectPotentialCollisionScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b924c` | CNearbyFireScanner::ScanForNearbyFires | CNearbyFireScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b935c` | CNearbyFireScanner::ScanForNearbyFires | CNearbyFireScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb24c` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bc190` | CEventScanner::ScanForEvents | CEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bcca8` | CPedIntelligence::GetTaskHold | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bcd54` | CPedIntelligence::GetTaskDuck | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bcd9c` | CPedIntelligence::GetTaskInAir | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd6fc` | CPedIntelligence::ProcessStaticCounter | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd71c` | CPedIntelligence::ProcessStaticCounter | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bdb2c` | CPedIntelligence::ProcessAfterProcCol | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be0c4` | CPedIntelligence::IsPedGoingSomewhereOnFoot | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be6d0` | CPedIntelligence::IsPedGoingForCarDoor | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dca64` | CTaskSimpleFight::FindTargetOnGround | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e00dc` | CTaskSimpleUseGun::RequirePistolWhip | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6efb00` | CTaskSimpleDuckToggle::ProcessPed | CTaskSimpleDuckToggle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6efb10` | CTaskSimpleDuckToggle::ProcessPed | CTaskSimpleDuckToggle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6efb30` | CTaskSimpleDuckToggle::ProcessPed | CTaskSimpleDuckToggle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72fcb8` | CTaskComplexProstituteSolicit::IsTaskValid | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x738b48` | CTaskComplexAvoidOtherPedWhileWandering::ControlSubTask | CTaskComplexAvoidOtherPedWhileWandering | UNCONDITIONAL_CALL | Yes | Yes |
| `0x760e24` | CTaskSimpleDuck::ProcessPed | CTaskSimpleDuck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76466c` | CTaskComplexFollowPedFootsteps::ControlSubTask | CTaskComplexFollowPedFootsteps | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764684` | CTaskComplexFollowPedFootsteps::ControlSubTask | CTaskComplexFollowPedFootsteps | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77ceb0` | CAutomobile::ProcessControlInputs | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77cec4` | CAutomobile::ProcessControlInputs | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f1988` | CWeather::Update | CWeather | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f19a0` | CWeather::Update | CWeather | UNCONDITIONAL_CALL | Yes | Yes |
| `0x806928` | CWeapon::GenerateDamageEvent | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x806938` | CWeapon::GenerateDamageEvent | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb68c` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb3c8` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51b688` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x501024` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x501038` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CTaskManager::GetSimplestActiveTask | CTaskManager | DATA | Yes | Yes |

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

