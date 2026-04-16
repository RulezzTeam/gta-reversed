# Function: `~CEvent`

> **Qualified Name:** `CEvent::~CEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d840` |
| **Signature** | `void ~CEvent(CEvent * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEvent` |
| **Class** | `CEvent` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d840` .. `0x31d84f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d840
 * Qualified namespace: CEvent
 * Class / struct (namespace): CEvent
 * Signature: void ~CEvent(CEvent * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CEvent @ 0x54c380 | CEvent
 * TYPE: CEvent * | CEvent
 */

void __thiscall CEvent::~CEvent(CEvent *this)

{
  ~CEvent(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d84c` | **CALL** | `` | `(ram, 0x54c380, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31d84c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEvent * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d840 | — |
| stmt_0 | StmtNode | call | 0x31d84c | 0 |
| expr_1 | ExprNode | None (ram, 0x54c380, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31d84c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d84c | (ram, 0x54c380, 8)((register, 0x4000, 8)) |  | (ram, 0x54c380, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31d84c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d840\n0x31d84c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d840 | 0x31d84c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d840\n0x31d84f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d840 | 0x31d84f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x54c380, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEvent["~CEvent"]
    _CEventHighAngerAtPlayer_caller["~CEventHighAngerAtPlayer"]
    _CEventHighAngerAtPlayer_caller --> _CEvent
    OpenDoor_caller["OpenDoor"]
    OpenDoor_caller --> _CEvent
    PlayFootSteps_caller["PlayFootSteps"]
    PlayFootSteps_caller --> _CEvent
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> _CEvent
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> _CEvent
    ScanForCollisionEvents_caller["ScanForCollisionEvents"]
    ScanForCollisionEvents_caller --> _CEvent
    FightStrike_caller["FightStrike"]
    FightStrike_caller --> _CEvent
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> _CEvent
    _CEventSoundQuiet_caller["~CEventSoundQuiet"]
    _CEventSoundQuiet_caller --> _CEvent
    _CEventHealthReallyLow_caller["~CEventHealthReallyLow"]
    _CEventHealthReallyLow_caller --> _CEvent
    OpenDoor_caller["OpenDoor"]
    OpenDoor_caller --> _CEvent
    _CEventHealthLow_caller["~CEventHealthLow"]
    _CEventHealthLow_caller --> _CEvent
    _CEventLowAngerAtPlayer_caller["~CEventLowAngerAtPlayer"]
    _CEventLowAngerAtPlayer_caller --> _CEvent
    FightHitPed_caller["FightHitPed"]
    FightHitPed_caller --> _CEvent
    _CEventSoundQuiet_caller["~CEventSoundQuiet"]
    _CEventSoundQuiet_caller --> _CEvent
    _CEventLeaderEnteredCarAsDriver_caller["~CEventLeaderEnteredCarAsDriver"]
    _CEventLeaderEnteredCarAsDriver_caller --> _CEvent
    DropEntity_caller["DropEntity"]
    DropEntity_caller --> _CEvent
    _CEventLeaderEnteredCarAsDriver_caller["~CEventLeaderEnteredCarAsDriver"]
    _CEventLeaderEnteredCarAsDriver_caller --> _CEvent
    _CEventLeaderExitedCarAsDriver_caller["~CEventLeaderExitedCarAsDriver"]
    _CEventLeaderExitedCarAsDriver_caller --> _CEvent
    Process_caller["Process"]
    Process_caller --> _CEvent
    _CEvent_callee["~CEvent"]
    _CEvent -->|"call"| _CEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CEventHighAngerAtPlayer` | `CEventHighAngerAtPlayer` | `0x6bf69c` |
| `OpenDoor` | `CTrain` | `0x7a2aa0` |
| `PlayFootSteps` | `CPed` | `0x699078` |
| `CreateNextSubTask` | `CTaskComplexInAirAndLand` | `0x744de8` |
| `ProcessPed` | `CTaskSimpleClimb` | `0x747e84` |
| `ScanForCollisionEvents` | `CCollisionEventScanner` | `0x6bb1f4` |
| `FightStrike` | `CTaskSimpleFight` | `0x6db274` |
| `ProcessPed` | `CTaskSimpleJump` | `0x746cbc` |
| `~CEventSoundQuiet` | `CEventSoundQuiet` | `0x69f700` |
| `~CEventHealthReallyLow` | `CEventHealthReallyLow` | `0x6bf5bc` |
| `OpenDoor` | `CAutomobile` | `0x770b10` |
| `~CEventHealthLow` | `CEventHealthLow` | `0x6bf54c` |
| `~CEventLowAngerAtPlayer` | `CEventLowAngerAtPlayer` | `0x6bf62c` |
| `FightHitPed` | `CTaskSimpleFight` | `0x6dbc40` |
| `~CEventSoundQuiet` | `CEventSoundQuiet` | `0x69f6c0` |
| `~CEventLeaderEnteredCarAsDriver` | `CEventLeaderEnteredCarAsDriver` | `0x52479c` |
| `DropEntity` | `CTaskSimpleHoldEntity` | `0x75ea94` |
| `~CEventLeaderEnteredCarAsDriver` | `CEventLeaderEnteredCarAsDriver` | `0x524754` |
| `~CEventLeaderExitedCarAsDriver` | `CEventLeaderExitedCarAsDriver` | `0x55a3b4` |
| `Process` | `CMentalState` | `0x6bb054` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CEvent` | `CEvent` | `0x54c380` | `0x31d84c` | No | No |  |

## Reference Graph

**Incoming:** 22 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5247d0` | CEventLeaderEnteredCarAsDriver::~CEventLeaderEnteredCarAsDriver | CEventLeaderEnteredCarAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a3c4` | CEventLeaderExitedCarAsDriver::~CEventLeaderExitedCarAsDriver | CEventLeaderExitedCarAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f734` | CEventSoundQuiet::~CEventSoundQuiet | CEventSoundQuiet | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bf55c` | CEventHealthLow::~CEventHealthLow | CEventHealthLow | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bf5cc` | CEventHealthReallyLow::~CEventHealthReallyLow | CEventHealthReallyLow | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bf63c` | CEventLowAngerAtPlayer::~CEventLowAngerAtPlayer | CEventLowAngerAtPlayer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bf6ac` | CEventHighAngerAtPlayer::~CEventHighAngerAtPlayer | CEventHighAngerAtPlayer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69956c` | CPed::PlayFootSteps | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb14c` | CMentalState::Process | CMentalState | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb1c8` | CMentalState::Process | CMentalState | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bbe24` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6db8ec` | CTaskSimpleFight::FightStrike | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc2bc` | CTaskSimpleFight::FightHitPed | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7451b8` | CTaskComplexInAirAndLand::CreateNextSubTask | CTaskComplexInAirAndLand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x746df4` | CTaskSimpleJump::ProcessPed | CTaskSimpleJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7485a4` | CTaskSimpleClimb::ProcessPed | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75ed60` | CTaskSimpleHoldEntity::DropEntity | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x770d50` | CAutomobile::OpenDoor | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a2ccc` | CTrain::OpenDoor | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x524790` | CEventLeaderEnteredCarAsDriver::~CEventLeaderEnteredCarAsDriver | CEventLeaderEnteredCarAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f6fc` | CEventSoundQuiet::~CEventSoundQuiet | CEventSoundQuiet | UNCONDITIONAL_CALL | Yes | Yes |
| `0x523738` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CEvent::~CEvent | CEvent | DATA | Yes | Yes |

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
