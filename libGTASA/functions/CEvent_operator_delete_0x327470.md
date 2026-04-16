# Function: `operator_delete`

> **Qualified Name:** `CEvent::operator_delete`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327470` |
| **Signature** | `void operator_delete(void * pVoid)` |
| **Return Type** | `void` |
| **Namespace** | `CEvent` |
| **Class** | `CEvent` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327470` .. `0x32747f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327470
 * Qualified namespace: CEvent
 * Class / struct (namespace): CEvent
 * Signature: void operator_delete(void * pVoid)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_delete @ 0x5413a8 | CEvent
 * TYPE: void * | void
 */

void CEvent::operator_delete(void *pVoid)

{
  operator_delete(pVoid);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32747c` | **CALL** | `` | `(ram, 0x5413a8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32747c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVoid | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVoid | void * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327470 | — |
| stmt_0 | StmtNode | call | 0x32747c | 0 |
| expr_1 | ExprNode | None (ram, 0x5413a8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32747c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32747c | (ram, 0x5413a8, 8)((register, 0x4000, 8)) |  | (ram, 0x5413a8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32747c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327470\n0x32747c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327470 | 0x32747c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327470\n0x32747f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327470 | 0x32747f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVoid | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5413a8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    operator_delete["operator_delete"]
    _CEventHighAngerAtPlayer_caller["~CEventHighAngerAtPlayer"]
    _CEventHighAngerAtPlayer_caller --> operator_delete
    _CEventNewGangMember_caller["~CEventNewGangMember"]
    _CEventNewGangMember_caller --> operator_delete
    _CEventInteriorUseInfo_caller["~CEventInteriorUseInfo"]
    _CEventInteriorUseInfo_caller --> operator_delete
    _CEventPedCollisionWithPlayer_caller["~CEventPedCollisionWithPlayer"]
    _CEventPedCollisionWithPlayer_caller --> operator_delete
    _CEventScriptedAttractor_caller["~CEventScriptedAttractor"]
    _CEventScriptedAttractor_caller --> operator_delete
    _CEventHealthReallyLow_caller["~CEventHealthReallyLow"]
    _CEventHealthReallyLow_caller --> operator_delete
    _CEventPlayerCommandToGroupGather_caller["~CEventPlayerCommandToGroupGather"]
    _CEventPlayerCommandToGroupGather_caller --> operator_delete
    _CEventAcquaintancePedRespect_caller["~CEventAcquaintancePedRespect"]
    _CEventAcquaintancePedRespect_caller --> operator_delete
    _CEventPlayerCollisionWithPed_caller["~CEventPlayerCollisionWithPed"]
    _CEventPlayerCollisionWithPed_caller --> operator_delete
    _CEventAcquaintancePedHate_caller["~CEventAcquaintancePedHate"]
    _CEventAcquaintancePedHate_caller --> operator_delete
    _CEventLeaderEnteredCarAsDriver_caller["~CEventLeaderEnteredCarAsDriver"]
    _CEventLeaderEnteredCarAsDriver_caller --> operator_delete
    _CEventLeaderExitedCarAsDriver_caller["~CEventLeaderExitedCarAsDriver"]
    _CEventLeaderExitedCarAsDriver_caller --> operator_delete
    _CEventVehicleDamageCollision_caller["~CEventVehicleDamageCollision"]
    _CEventVehicleDamageCollision_caller --> operator_delete
    _CEventLeanOnVehicle_caller["~CEventLeanOnVehicle"]
    _CEventLeanOnVehicle_caller --> operator_delete
    _CEventEscalator_caller["~CEventEscalator"]
    _CEventEscalator_caller --> operator_delete
    _CEventVehicleDamageWeapon_caller["~CEventVehicleDamageWeapon"]
    _CEventVehicleDamageWeapon_caller --> operator_delete
    _CEventLeaderQuitEnteringCarAsDriver_caller["~CEventLeaderQuitEnteringCarAsDriver"]
    _CEventLeaderQuitEnteringCarAsDriver_caller --> operator_delete
    _CEventAcquaintancePedHateBadlyLit_caller["~CEventAcquaintancePedHateBadlyLit"]
    _CEventAcquaintancePedHateBadlyLit_caller --> operator_delete
    _CEventCreatePartnerTask_caller["~CEventCreatePartnerTask"]
    _CEventCreatePartnerTask_caller --> operator_delete
    _CEventOnFire_caller["~CEventOnFire"]
    _CEventOnFire_caller --> operator_delete
    _CEventDontJoinPlayerGroup_caller["~CEventDontJoinPlayerGroup"]
    _CEventDontJoinPlayerGroup_caller --> operator_delete
    _CEventPlayerCommandToGroupAttack_caller["~CEventPlayerCommandToGroupAttack"]
    _CEventPlayerCommandToGroupAttack_caller --> operator_delete
    _CEventSoundQuiet_caller["~CEventSoundQuiet"]
    _CEventSoundQuiet_caller --> operator_delete
    _CEventHealthLow_caller["~CEventHealthLow"]
    _CEventHealthLow_caller --> operator_delete
    _CEventLowAngerAtPlayer_caller["~CEventLowAngerAtPlayer"]
    _CEventLowAngerAtPlayer_caller --> operator_delete
    _CEventPassObject_caller["~CEventPassObject"]
    _CEventPassObject_caller --> operator_delete
    _CEventAcquaintancePedLike_caller["~CEventAcquaintancePedLike"]
    _CEventAcquaintancePedLike_caller --> operator_delete
    _CEventAcquaintancePedDislike_caller["~CEventAcquaintancePedDislike"]
    _CEventAcquaintancePedDislike_caller --> operator_delete
    operator_delete_callee["operator_delete"]
    operator_delete -->|"call"| operator_delete_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CEventHighAngerAtPlayer` | `CEventHighAngerAtPlayer` | `0x6bf69c` |
| `~CEventNewGangMember` | `CEventNewGangMember` | `0x6c9a34` |
| `~CEventInteriorUseInfo` | `CEventInteriorUseInfo` | `0x7437b8` |
| `~CEventPedCollisionWithPlayer` | `CEventPedCollisionWithPlayer` | `0x6bfa4c` |
| `~CEventScriptedAttractor` | `CEventScriptedAttractor` | `0x6bf7fc` |
| `~CEventHealthReallyLow` | `CEventHealthReallyLow` | `0x6bf5bc` |
| `~CEventPlayerCommandToGroupGather` | `CEventPlayerCommandToGroupGather` | `0x6c9ba4` |
| `~CEventAcquaintancePedRespect` | `CEventAcquaintancePedRespect` | `0x6bf320` |
| `~CEventPlayerCollisionWithPed` | `CEventPlayerCollisionWithPed` | `0x6bf9c4` |
| `~CEventAcquaintancePedHate` | `CEventAcquaintancePedHate` | `0x4c11d0` |
| `~CEventLeaderEnteredCarAsDriver` | `CEventLeaderEnteredCarAsDriver` | `0x52479c` |
| `~CEventLeaderExitedCarAsDriver` | `CEventLeaderExitedCarAsDriver` | `0x55a3b4` |
| `~CEventVehicleDamageCollision` | `CEventVehicleDamageCollision` | `0x781380` |
| `~CEventLeanOnVehicle` | `CEventLeanOnVehicle` | `0x730f40` |
| `~CEventEscalator` | `CEventEscalator` | `0x6bf788` |
| `~CEventVehicleDamageWeapon` | `CEventVehicleDamageWeapon` | `0x6ef5ec` |
| `~CEventLeaderQuitEnteringCarAsDriver` | `CEventLeaderQuitEnteringCarAsDriver` | `0x709c40` |
| `~CEventAcquaintancePedHateBadlyLit` | `CEventAcquaintancePedHateBadlyLit` | `0x6bf470` |
| `~CEventCreatePartnerTask` | `CEventCreatePartnerTask` | `0x6b4138` |
| `~CEventOnFire` | `CEventOnFire` | `0x6bf70c` |
| `~CEventDontJoinPlayerGroup` | `CEventDontJoinPlayerGroup` | `0x6c9aec` |
| `~CEventPlayerCommandToGroupAttack` | `CEventPlayerCommandToGroupAttack` | `0x6b4218` |
| `~CEventSoundQuiet` | `CEventSoundQuiet` | `0x69f700` |
| `~CEventHealthLow` | `CEventHealthLow` | `0x6bf54c` |
| `~CEventLowAngerAtPlayer` | `CEventLowAngerAtPlayer` | `0x6bf62c` |
| `~CEventPassObject` | `CEventPassObject` | `0x731008` |
| `~CEventAcquaintancePedLike` | `CEventAcquaintancePedLike` | `0x6bf390` |
| `~CEventAcquaintancePedDislike` | `CEventAcquaintancePedDislike` | `0x6bf400` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_delete` | `CEvent` | `0x5413a8` | `0x32747c` | No | No |  |

## Reference Graph

**Incoming:** 28 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c11f0` | CEventAcquaintancePedHate::~CEventAcquaintancePedHate | CEventAcquaintancePedHate | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5247e0` | CEventLeaderEnteredCarAsDriver::~CEventLeaderEnteredCarAsDriver | CEventLeaderEnteredCarAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a3d4` | CEventLeaderExitedCarAsDriver::~CEventLeaderExitedCarAsDriver | CEventLeaderExitedCarAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f744` | CEventSoundQuiet::~CEventSoundQuiet | CEventSoundQuiet | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b417c` | CEventCreatePartnerTask::~CEventCreatePartnerTask | CEventCreatePartnerTask | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4238` | CEventPlayerCommandToGroupAttack::~CEventPlayerCommandToGroupAttack | CEventPlayerCommandToGroupAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bf340` | CEventAcquaintancePedRespect::~CEventAcquaintancePedRespect | CEventAcquaintancePedRespect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bf3b0` | CEventAcquaintancePedLike::~CEventAcquaintancePedLike | CEventAcquaintancePedLike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bf420` | CEventAcquaintancePedDislike::~CEventAcquaintancePedDislike | CEventAcquaintancePedDislike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bf490` | CEventAcquaintancePedHateBadlyLit::~CEventAcquaintancePedHateBadlyLit | CEventAcquaintancePedHateBadlyLit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bf56c` | CEventHealthLow::~CEventHealthLow | CEventHealthLow | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bf5dc` | CEventHealthReallyLow::~CEventHealthReallyLow | CEventHealthReallyLow | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bf64c` | CEventLowAngerAtPlayer::~CEventLowAngerAtPlayer | CEventLowAngerAtPlayer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bf6bc` | CEventHighAngerAtPlayer::~CEventHighAngerAtPlayer | CEventHighAngerAtPlayer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bf72c` | CEventOnFire::~CEventOnFire | CEventOnFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bf7a8` | CEventEscalator::~CEventEscalator | CEventEscalator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bf81c` | CEventScriptedAttractor::~CEventScriptedAttractor | CEventScriptedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bf9e4` | CEventPlayerCollisionWithPed::~CEventPlayerCollisionWithPed | CEventPlayerCollisionWithPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bfa6c` | CEventPedCollisionWithPlayer::~CEventPedCollisionWithPlayer | CEventPedCollisionWithPlayer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c9a78` | CEventNewGangMember::~CEventNewGangMember | CEventNewGangMember | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c9b30` | CEventDontJoinPlayerGroup::~CEventDontJoinPlayerGroup | CEventDontJoinPlayerGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c9bc4` | CEventPlayerCommandToGroupGather::~CEventPlayerCommandToGroupGather | CEventPlayerCommandToGroupGather | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef60c` | CEventVehicleDamageWeapon::~CEventVehicleDamageWeapon | CEventVehicleDamageWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x709c60` | CEventLeaderQuitEnteringCarAsDriver::~CEventLeaderQuitEnteringCarAsDriver | CEventLeaderQuitEnteringCarAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x730f84` | CEventLeanOnVehicle::~CEventLeanOnVehicle | CEventLeanOnVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73104c` | CEventPassObject::~CEventPassObject | CEventPassObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7437d8` | CEventInteriorUseInfo::~CEventInteriorUseInfo | CEventInteriorUseInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7813a0` | CEventVehicleDamageCollision::~CEventVehicleDamageCollision | CEventVehicleDamageCollision | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CEvent::operator_delete | CEvent | DATA | Yes | Yes |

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
