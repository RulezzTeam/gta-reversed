# Function: `operator_new`

> **Qualified Name:** `CEvent::operator_new`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327c00` |
| **Signature** | `void * operator_new(size_t nSize)` |
| **Return Type** | `void *` |
| **Namespace** | `CEvent` |
| **Class** | `CEvent` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327c00` .. `0x327c0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327c00
 * Qualified namespace: CEvent
 * Class / struct (namespace): CEvent
 * Signature: void * operator_new(size_t nSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x541324 | CEvent
 * TYPE: void * | void
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

void * CEvent::operator_new(size_t nSize)

{
  void *pvVar1;
  
  pvVar1 = operator_new(nSize);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x327c0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x541324, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x327c0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pvVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| nSize | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nSize | typedef size_t ulong | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pvVar1 | void * | (register, 0x4000, 8) |
| nSize | typedef size_t ulong | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327c00 | — |
| stmt_0 | StmtNode | call | 0x327c0c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x541324, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x327c0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x327c0c | (register, 0x4000, 8) = (ram, 0x541324, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x541324, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x327c0c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327c00\n0x327c0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327c00 | 0x327c0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327c00\n0x327c0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327c00 | 0x327c0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nSize | typedef size_t ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x541324, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    operator_new["operator_new"]
    CloneEditable_caller["CloneEditable"]
    CloneEditable_caller --> operator_new
    Clone_caller["Clone"]
    Clone_caller --> operator_new
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> operator_new
    MakeThisPedJoinOurGroup_caller["MakeThisPedJoinOurGroup"]
    MakeThisPedJoinOurGroup_caller --> operator_new
    CloneEditable_caller["CloneEditable"]
    CloneEditable_caller --> operator_new
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> operator_new
    CloneEditable_caller["CloneEditable"]
    CloneEditable_caller --> operator_new
    CloneEditable_caller["CloneEditable"]
    CloneEditable_caller --> operator_new
    Clone_caller["Clone"]
    Clone_caller --> operator_new
    Clone_caller["Clone"]
    Clone_caller --> operator_new
    CloneEditable_caller["CloneEditable"]
    CloneEditable_caller --> operator_new
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> operator_new
    CloneEditable_caller["CloneEditable"]
    CloneEditable_caller --> operator_new
    Compute3rdPersonMouseTarget_caller["Compute3rdPersonMouseTarget"]
    Compute3rdPersonMouseTarget_caller --> operator_new
    CloneEditable_caller["CloneEditable"]
    CloneEditable_caller --> operator_new
    Clone_caller["Clone"]
    Clone_caller --> operator_new
    Clone_caller["Clone"]
    Clone_caller --> operator_new
    Clone_caller["Clone"]
    Clone_caller --> operator_new
    TransitionFinished_caller["TransitionFinished"]
    TransitionFinished_caller --> operator_new
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> operator_new
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> operator_new
    Clone_caller["Clone"]
    Clone_caller --> operator_new
    CloneEditable_caller["CloneEditable"]
    CloneEditable_caller --> operator_new
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> operator_new
    CloneEditable_caller["CloneEditable"]
    CloneEditable_caller --> operator_new
    Clone_caller["Clone"]
    Clone_caller --> operator_new
    FindNextWeaponLockOnTarget_caller["FindNextWeaponLockOnTarget"]
    FindNextWeaponLockOnTarget_caller --> operator_new
    ComputeKnockOffBikeResponse_caller["ComputeKnockOffBikeResponse"]
    ComputeKnockOffBikeResponse_caller --> operator_new
    TellGroupToStartFollowingPlayer_caller["TellGroupToStartFollowingPlayer"]
    TellGroupToStartFollowingPlayer_caller --> operator_new
    CloneEditable_caller["CloneEditable"]
    CloneEditable_caller --> operator_new
    CheckForTargetToPutHandsUp_caller["CheckForTargetToPutHandsUp"]
    CheckForTargetToPutHandsUp_caller --> operator_new
    CloneEditable_caller["CloneEditable"]
    CloneEditable_caller --> operator_new
    Clone_caller["Clone"]
    Clone_caller --> operator_new
    CloneEditable_caller["CloneEditable"]
    CloneEditable_caller --> operator_new
    CloneEditable_caller["CloneEditable"]
    CloneEditable_caller --> operator_new
    Clone_caller["Clone"]
    Clone_caller --> operator_new
    CloneEditable_caller["CloneEditable"]
    CloneEditable_caller --> operator_new
    PlayerGaveCommand_Attack_caller["PlayerGaveCommand_Attack"]
    PlayerGaveCommand_Attack_caller --> operator_new
    Clone_caller["Clone"]
    Clone_caller --> operator_new
    CloneEditable_caller["CloneEditable"]
    CloneEditable_caller --> operator_new
    ScanForStuff_caller["ScanForStuff"]
    ScanForStuff_caller --> operator_new
    CreateNextSubTask_AfterSimpleCarAlign_caller["CreateNextSubTask_AfterSimpleCarAlign"]
    CreateNextSubTask_AfterSimpleCarAlign_caller --> operator_new
    CloneEditable_caller["CloneEditable"]
    CloneEditable_caller --> operator_new
    CloneEditable_caller["CloneEditable"]
    CloneEditable_caller --> operator_new
    operator_new_callee["operator_new"]
    operator_new -->|"call"| operator_new_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CloneEditable` | `CEventVehicleDamageWeapon` | `0x6ef618` |
| `Clone` | `CEventOnFire` | `0x6bf740` |
| `CreateFirstSubTask` | `CTaskComplexEnterCar` | `0x6fdf94` |
| `MakeThisPedJoinOurGroup` | `CPlayerPed` | `0x6c7e00` |
| `CloneEditable` | `CEventHighAngerAtPlayer` | `0x6bf6d0` |
| `ControlSubTask` | `CTaskComplexEnterCar` | `0x6ffc18` |
| `CloneEditable` | `CEventAcquaintancePedHateBadlyLit` | `0x6bf4a4` |
| `CloneEditable` | `CEventSoundQuiet` | `0x69f770` |
| `Clone` | `CEventPlayerCollisionWithPed` | `0x6bf9f0` |
| `Clone` | `CEventPassObject` | `0x731060` |
| `CloneEditable` | `CEventHealthReallyLow` | `0x6bf5f0` |
| `CreateNextSubTask` | `CTaskComplexEnterCar` | `0x6feaa8` |
| `CloneEditable` | `CEventLowAngerAtPlayer` | `0x6bf660` |
| `Compute3rdPersonMouseTarget` | `CPlayerPed` | `0x6c6f1c` |
| `CloneEditable` | `CEventLeaderExitedCarAsDriver` | `0x55a3f0` |
| `Clone` | `CEventDontJoinPlayerGroup` | `0x6c9b44` |
| `Clone` | `CEventNewGangMember` | `0x6c9a8c` |
| `Clone` | `CEventLeaderQuitEnteringCarAsDriver` | `0x709c74` |
| `TransitionFinished` | `CEntryExit` | `0x4ca600` |
| `ProcessPed` | `CTaskSimpleCarSetPedInAsDriver` | `0x711198` |
| `CreateSubTask` | `CTaskComplexEnterCar` | `0x6fe320` |
| `Clone` | `CEventLeanOnVehicle` | `0x730f98` |
| `CloneEditable` | `CEventPlayerCommandToGroupGather` | `0x6c9bd0` |
| `CreateFirstSubTask` | `CTaskComplexLeaveCar` | `0x7039b0` |
| `CloneEditable` | `CEventLeaderEnteredCarAsDriver` | `0x524804` |
| `Clone` | `CEventEscalator` | `0x6bf7bc` |
| `FindNextWeaponLockOnTarget` | `CPlayerPed` | `0x6c5aac` |
| `ComputeKnockOffBikeResponse` | `CEventHandler` | `0x5568b4` |
| `TellGroupToStartFollowingPlayer` | `CPlayerPed` | `0x6c1d34` |
| `CloneEditable` | `CEventVehicleDamageCollision` | `0x7813ac` |
| `CheckForTargetToPutHandsUp` | `—` | `0x753140` |
| `CloneEditable` | `CEventPlayerCommandToGroupAttack` | `0x6b4244` |
| `Clone` | `CEventInteriorUseInfo` | `0x7437ec` |
| `CloneEditable` | `CEventHealthLow` | `0x6bf580` |
| `CloneEditable` | `CEventScriptedAttractor` | `0x6bf828` |
| `Clone` | `CEventCreatePartnerTask` | `0x6b4190` |
| `CloneEditable` | `CEventAcquaintancePedRespect` | `0x6bf34c` |
| `PlayerGaveCommand_Attack` | `CPedGroup` | `0x6b1ed4` |
| `Clone` | `CEventPedCollisionWithPlayer` | `0x6bfa78` |
| `CloneEditable` | `CEventAcquaintancePedDislike` | `0x6bf42c` |
| `ScanForStuff` | `CTaskComplexGangLeader` | `0x72935c` |
| `CreateNextSubTask_AfterSimpleCarAlign` | `CTaskComplexEnterCar` | `0x6ffee0` |
| `CloneEditable` | `CEventAcquaintancePedLike` | `0x6bf3bc` |
| `CloneEditable` | `CEventAcquaintancePedHate` | `0x4c11fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CEvent` | `0x541324` | `0x327c0c` | No | No |  |

## Reference Graph

**Incoming:** 51 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c1210` | CEventAcquaintancePedHate::CloneEditable | CEventAcquaintancePedHate | UNCONDITIONAL_CALL | Yes | Yes |
| `0x524818` | CEventLeaderEnteredCarAsDriver::CloneEditable | CEventLeaderEnteredCarAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a400` | CEventLeaderExitedCarAsDriver::CloneEditable | CEventLeaderExitedCarAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f78c` | CEventSoundQuiet::CloneEditable | CEventSoundQuiet | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b41ac` | CEventCreatePartnerTask::Clone | CEventCreatePartnerTask | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4258` | CEventPlayerCommandToGroupAttack::CloneEditable | CEventPlayerCommandToGroupAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bf360` | CEventAcquaintancePedRespect::CloneEditable | CEventAcquaintancePedRespect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bf3d0` | CEventAcquaintancePedLike::CloneEditable | CEventAcquaintancePedLike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bf440` | CEventAcquaintancePedDislike::CloneEditable | CEventAcquaintancePedDislike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bf4bc` | CEventAcquaintancePedHateBadlyLit::CloneEditable | CEventAcquaintancePedHateBadlyLit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bf590` | CEventHealthLow::CloneEditable | CEventHealthLow | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bf600` | CEventHealthReallyLow::CloneEditable | CEventHealthReallyLow | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bf670` | CEventLowAngerAtPlayer::CloneEditable | CEventLowAngerAtPlayer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bf6e0` | CEventHighAngerAtPlayer::CloneEditable | CEventHighAngerAtPlayer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bf750` | CEventOnFire::Clone | CEventOnFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bf7cc` | CEventEscalator::Clone | CEventEscalator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bf83c` | CEventScriptedAttractor::CloneEditable | CEventScriptedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bfa04` | CEventPlayerCollisionWithPed::Clone | CEventPlayerCollisionWithPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bfa8c` | CEventPedCollisionWithPlayer::Clone | CEventPedCollisionWithPlayer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c1e20` | CPlayerPed::TellGroupToStartFollowingPlayer | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c9aa0` | CEventNewGangMember::Clone | CEventNewGangMember | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c9b58` | CEventDontJoinPlayerGroup::Clone | CEventDontJoinPlayerGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c9be4` | CEventPlayerCommandToGroupGather::CloneEditable | CEventPlayerCommandToGroupGather | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef62c` | CEventVehicleDamageWeapon::CloneEditable | CEventVehicleDamageWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x709c84` | CEventLeaderQuitEnteringCarAsDriver::Clone | CEventLeaderQuitEnteringCarAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x730fb0` | CEventLeanOnVehicle::Clone | CEventLeanOnVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731078` | CEventPassObject::Clone | CEventPassObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x743808` | CEventInteriorUseInfo::Clone | CEventInteriorUseInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7813c0` | CEventVehicleDamageCollision::CloneEditable | CEventVehicleDamageCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ca7d4` | CEntryExit::TransitionFinished | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ca880` | CEntryExit::TransitionFinished | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x556e7c` | CEventHandler::ComputeKnockOffBikeResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1ef8` | CPedGroup::PlayerGaveCommand_Attack | CPedGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c80b4` | CPlayerPed::MakeThisPedJoinOurGroup | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c5f84` | CPlayerPed::FindNextWeaponLockOnTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c71ec` | CPlayerPed::Compute3rdPersonMouseTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fe048` | CTaskComplexEnterCar::CreateFirstSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fe4e8` | CTaskComplexEnterCar::CreateSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ffcc4` | CTaskComplexEnterCar::ControlSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ffe98` | CTaskComplexEnterCar::ControlSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7000bc` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7002a8` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7003cc` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70076c` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x703a38` | CTaskComplexLeaveCar::CreateFirstSubTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71136c` | CTaskSimpleCarSetPedInAsDriver::ProcessPed | CTaskSimpleCarSetPedInAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7294f8` | CTaskComplexGangLeader::ScanForStuff | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753228` | CheckForTargetToPutHandsUp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5236d0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff388` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff99c` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CEvent::operator_new | CEvent | DATA | Yes | Yes |

## Class Context: `CEvent`

```mermaid
classDiagram
    class CEvent {
        _func_int * * _vptr$CEvent
        int m_iAccumulatedTime
        bool m_bIsPersistent
        ~CEvent()
        ~CEvent()
        ~CEvent()
        ~CEvent()
        ~CEvent()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cb98`
