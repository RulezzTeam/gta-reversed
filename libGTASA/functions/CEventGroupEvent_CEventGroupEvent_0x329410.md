# Function: `CEventGroupEvent`

> **Qualified Name:** `CEventGroupEvent::CEventGroupEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329410` |
| **Signature** | `void CEventGroupEvent(CEventGroupEvent * this, CPed * pDistressedPed, CEvent * pEvent)` |
| **Return Type** | `void` |
| **Namespace** | `CEventGroupEvent` |
| **Class** | `CEventGroupEvent` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329410` .. `0x32941f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329410
 * Qualified namespace: CEventGroupEvent
 * Class / struct (namespace): CEventGroupEvent
 * Signature: void CEventGroupEvent(CEventGroupEvent * this, CPed * pDistressedPed, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CEventGroupEvent @ 0x546604 | CEventGroupEvent
 * TYPE: CEventGroupEvent * | CEventGroupEvent
 * TYPE: CEvent * | CEvent
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CEventGroupEvent::CEventGroupEvent(CEventGroupEvent *this,CPed *pDistressedPed,CEvent *pEvent)

{
  CEventGroupEvent(this,pDistressedPed,pEvent);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32941c` | **CALL** | `` | `(ram, 0x546604, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32941c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pEvent | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pDistressedPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventGroupEvent * | 1 |
| pEvent | CEvent * | 1 |
| pDistressedPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329410 | — |
| stmt_0 | StmtNode | call | 0x32941c | 0 |
| expr_1 | ExprNode | None (ram, 0x546604, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32941c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32941c | (ram, 0x546604, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x546604, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32941c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329410\n0x32941c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329410 | 0x32941c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329410\n0x32941f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329410 | 0x32941f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventGroupEvent * |
| parameter | pEvent | CEvent * |
| parameter | pDistressedPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x546604, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventGroupEvent["CEventGroupEvent"]
    MakeGroupRespondToPlayerTakingDamage_caller["MakeGroupRespondToPlayerTakingDamage"]
    MakeGroupRespondToPlayerTakingDamage_caller --> CEventGroupEvent
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CEventGroupEvent
    FindNextWeaponLockOnTarget_caller["FindNextWeaponLockOnTarget"]
    FindNextWeaponLockOnTarget_caller --> CEventGroupEvent
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CEventGroupEvent
    MakeThisPedJoinOurGroup_caller["MakeThisPedJoinOurGroup"]
    MakeThisPedJoinOurGroup_caller --> CEventGroupEvent
    ComputeKnockOffBikeResponse_caller["ComputeKnockOffBikeResponse"]
    ComputeKnockOffBikeResponse_caller --> CEventGroupEvent
    TellGroupToStartFollowingPlayer_caller["TellGroupToStartFollowingPlayer"]
    TellGroupToStartFollowingPlayer_caller --> CEventGroupEvent
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CEventGroupEvent
    CheckForTargetToPutHandsUp_caller["CheckForTargetToPutHandsUp"]
    CheckForTargetToPutHandsUp_caller --> CEventGroupEvent
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CEventGroupEvent
    PlayerGaveCommand_Attack_caller["PlayerGaveCommand_Attack"]
    PlayerGaveCommand_Attack_caller --> CEventGroupEvent
    Compute3rdPersonMouseTarget_caller["Compute3rdPersonMouseTarget"]
    Compute3rdPersonMouseTarget_caller --> CEventGroupEvent
    ScanForStuff_caller["ScanForStuff"]
    ScanForStuff_caller --> CEventGroupEvent
    CreateNextSubTask_AfterSimpleCarAlign_caller["CreateNextSubTask_AfterSimpleCarAlign"]
    CreateNextSubTask_AfterSimpleCarAlign_caller --> CEventGroupEvent
    TransitionFinished_caller["TransitionFinished"]
    TransitionFinished_caller --> CEventGroupEvent
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> CEventGroupEvent
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CEventGroupEvent
    CEventGroupEvent_callee["CEventGroupEvent"]
    CEventGroupEvent -->|"call"| CEventGroupEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MakeGroupRespondToPlayerTakingDamage` | `CPlayerPed` | `0x6c8464` |
| `CreateFirstSubTask` | `CTaskComplexLeaveCar` | `0x7039b0` |
| `FindNextWeaponLockOnTarget` | `CPlayerPed` | `0x6c5aac` |
| `CreateFirstSubTask` | `CTaskComplexEnterCar` | `0x6fdf94` |
| `MakeThisPedJoinOurGroup` | `CPlayerPed` | `0x6c7e00` |
| `ComputeKnockOffBikeResponse` | `CEventHandler` | `0x5568b4` |
| `TellGroupToStartFollowingPlayer` | `CPlayerPed` | `0x6c1d34` |
| `ControlSubTask` | `CTaskComplexEnterCar` | `0x6ffc18` |
| `CheckForTargetToPutHandsUp` | `—` | `0x753140` |
| `CreateNextSubTask` | `CTaskComplexEnterCar` | `0x6feaa8` |
| `PlayerGaveCommand_Attack` | `CPedGroup` | `0x6b1ed4` |
| `Compute3rdPersonMouseTarget` | `CPlayerPed` | `0x6c6f1c` |
| `ScanForStuff` | `CTaskComplexGangLeader` | `0x72935c` |
| `CreateNextSubTask_AfterSimpleCarAlign` | `CTaskComplexEnterCar` | `0x6ffee0` |
| `TransitionFinished` | `CEntryExit` | `0x4ca600` |
| `ProcessPed` | `CTaskSimpleCarSetPedInAsDriver` | `0x711198` |
| `CreateSubTask` | `CTaskComplexEnterCar` | `0x6fe320` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CEventGroupEvent` | `CEventGroupEvent` | `0x546604` | `0x32941c` | No | No |  |

## Reference Graph

**Incoming:** 23 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c1e58` | CPlayerPed::TellGroupToStartFollowingPlayer | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ca800` | CEntryExit::TransitionFinished | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ca8ac` | CEntryExit::TransitionFinished | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x556ea4` | CEventHandler::ComputeKnockOffBikeResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1f28` | CPedGroup::PlayerGaveCommand_Attack | CPedGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c80ec` | CPlayerPed::MakeThisPedJoinOurGroup | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c5fa0` | CPlayerPed::FindNextWeaponLockOnTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7208` | CPlayerPed::Compute3rdPersonMouseTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c84f8` | CPlayerPed::MakeGroupRespondToPlayerTakingDamage | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fe088` | CTaskComplexEnterCar::CreateFirstSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fe510` | CTaskComplexEnterCar::CreateSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ffcec` | CTaskComplexEnterCar::ControlSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ffec0` | CTaskComplexEnterCar::ControlSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7000e4` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7003f4` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x700794` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x703a60` | CTaskComplexLeaveCar::CreateFirstSubTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7113ac` | CTaskSimpleCarSetPedInAsDriver::ProcessPed | CTaskSimpleCarSetPedInAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x729534` | CTaskComplexGangLeader::ScanForStuff | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753244` | CheckForTargetToPutHandsUp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5236fc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff3b0` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff9c4` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CEventGroupEvent::CEventGroupEvent | CEventGroupEvent | DATA | Yes | Yes |

## Class Context: `CEventGroupEvent`

```mermaid
classDiagram
    class CEventGroupEvent {
        CEvent super_CEvent
        CPed * m_pDistressedPed
        CEvent * m_pEvent
        BaseEventTakesPriorityOverBaseEvent()
        CEventGroupEvent()
        ~CEventGroupEvent()
        CEventGroupEvent()
        virtual ~CEventGroupEvent()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d248`
