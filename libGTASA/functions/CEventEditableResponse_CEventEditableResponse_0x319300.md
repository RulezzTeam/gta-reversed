# Function: `CEventEditableResponse`

> **Qualified Name:** `CEventEditableResponse::CEventEditableResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319300` |
| **Signature** | `void CEventEditableResponse(CEventEditableResponse * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventEditableResponse` |
| **Class** | `CEventEditableResponse` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319300` .. `0x31930f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319300
 * Qualified namespace: CEventEditableResponse
 * Class / struct (namespace): CEventEditableResponse
 * Signature: void CEventEditableResponse(CEventEditableResponse * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CEventEditableResponse @ 0x542208 | CEventEditableResponse
 * TYPE: CEventEditableResponse * | CEventEditableResponse
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */

void __thiscall CEventEditableResponse::CEventEditableResponse(CEventEditableResponse *this)

{
  CEventEditableResponse(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31930c` | **CALL** | `` | `(ram, 0x542208, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31930c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CEventEditableResponse * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319300 | — |
| stmt_0 | StmtNode | call | 0x31930c | 0 |
| expr_1 | ExprNode | None (ram, 0x542208, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31930c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31930c | (ram, 0x542208, 8)((register, 0x4000, 8)) |  | (ram, 0x542208, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31930c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319300\n0x31930c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319300 | 0x31930c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319300\n0x31930f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319300 | 0x31930f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventEditableResponse * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x542208, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventEditableResponse["CEventEditableResponse"]
    OpenDoor_caller["OpenDoor"]
    OpenDoor_caller --> CEventEditableResponse
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CEventEditableResponse
    CloneEditable_caller["CloneEditable"]
    CloneEditable_caller --> CEventEditableResponse
    PlayFootSteps_caller["PlayFootSteps"]
    PlayFootSteps_caller --> CEventEditableResponse
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CEventEditableResponse
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> CEventEditableResponse
    ScanForCollisionEvents_caller["ScanForCollisionEvents"]
    ScanForCollisionEvents_caller --> CEventEditableResponse
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CEventEditableResponse
    FightStrike_caller["FightStrike"]
    FightStrike_caller --> CEventEditableResponse
    ComputeKnockOffBikeResponse_caller["ComputeKnockOffBikeResponse"]
    ComputeKnockOffBikeResponse_caller --> CEventEditableResponse
    CloneEditable_caller["CloneEditable"]
    CloneEditable_caller --> CEventEditableResponse
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> CEventEditableResponse
    OpenDoor_caller["OpenDoor"]
    OpenDoor_caller --> CEventEditableResponse
    CloneEditable_caller["CloneEditable"]
    CloneEditable_caller --> CEventEditableResponse
    CloneEditable_caller["CloneEditable"]
    CloneEditable_caller --> CEventEditableResponse
    FightHitPed_caller["FightHitPed"]
    FightHitPed_caller --> CEventEditableResponse
    CloneEditable_caller["CloneEditable"]
    CloneEditable_caller --> CEventEditableResponse
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CEventEditableResponse
    CloneEditable_caller["CloneEditable"]
    CloneEditable_caller --> CEventEditableResponse
    CloneEditable_caller["CloneEditable"]
    CloneEditable_caller --> CEventEditableResponse
    CreateNextSubTask_AfterSimpleCarAlign_caller["CreateNextSubTask_AfterSimpleCarAlign"]
    CreateNextSubTask_AfterSimpleCarAlign_caller --> CEventEditableResponse
    DropEntity_caller["DropEntity"]
    DropEntity_caller --> CEventEditableResponse
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> CEventEditableResponse
    Process_caller["Process"]
    Process_caller --> CEventEditableResponse
    CEventEditableResponse_callee["CEventEditableResponse"]
    CEventEditableResponse -->|"call"| CEventEditableResponse_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OpenDoor` | `CTrain` | `0x7a2aa0` |
| `CreateFirstSubTask` | `CTaskComplexLeaveCar` | `0x7039b0` |
| `CloneEditable` | `CEventLeaderEnteredCarAsDriver` | `0x524804` |
| `PlayFootSteps` | `CPed` | `0x699078` |
| `CreateNextSubTask` | `CTaskComplexInAirAndLand` | `0x744de8` |
| `ProcessPed` | `CTaskSimpleClimb` | `0x747e84` |
| `ScanForCollisionEvents` | `CCollisionEventScanner` | `0x6bb1f4` |
| `CreateFirstSubTask` | `CTaskComplexEnterCar` | `0x6fdf94` |
| `FightStrike` | `CTaskSimpleFight` | `0x6db274` |
| `ComputeKnockOffBikeResponse` | `CEventHandler` | `0x5568b4` |
| `CloneEditable` | `CEventHighAngerAtPlayer` | `0x6bf6d0` |
| `ProcessPed` | `CTaskSimpleJump` | `0x746cbc` |
| `OpenDoor` | `CAutomobile` | `0x770b10` |
| `CloneEditable` | `CEventSoundQuiet` | `0x69f770` |
| `CloneEditable` | `CEventHealthLow` | `0x6bf580` |
| `FightHitPed` | `CTaskSimpleFight` | `0x6dbc40` |
| `CloneEditable` | `CEventHealthReallyLow` | `0x6bf5f0` |
| `CreateNextSubTask` | `CTaskComplexEnterCar` | `0x6feaa8` |
| `CloneEditable` | `CEventLowAngerAtPlayer` | `0x6bf660` |
| `CloneEditable` | `CEventLeaderExitedCarAsDriver` | `0x55a3f0` |
| `CreateNextSubTask_AfterSimpleCarAlign` | `CTaskComplexEnterCar` | `0x6ffee0` |
| `DropEntity` | `CTaskSimpleHoldEntity` | `0x75ea94` |
| `ProcessPed` | `CTaskSimpleCarSetPedInAsDriver` | `0x711198` |
| `Process` | `CMentalState` | `0x6bb054` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CEventEditableResponse` | `CEventEditableResponse` | `0x542208` | `0x31930c` | No | No |  |

## Reference Graph

**Incoming:** 32 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x524824` | CEventLeaderEnteredCarAsDriver::CloneEditable | CEventLeaderEnteredCarAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a408` | CEventLeaderExitedCarAsDriver::CloneEditable | CEventLeaderExitedCarAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f79c` | CEventSoundQuiet::CloneEditable | CEventSoundQuiet | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bf598` | CEventHealthLow::CloneEditable | CEventHealthLow | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bf608` | CEventHealthReallyLow::CloneEditable | CEventHealthReallyLow | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bf678` | CEventLowAngerAtPlayer::CloneEditable | CEventLowAngerAtPlayer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bf6e8` | CEventHighAngerAtPlayer::CloneEditable | CEventHighAngerAtPlayer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x556e84` | CEventHandler::ComputeKnockOffBikeResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6994c8` | CPed::PlayFootSteps | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb0e4` | CMentalState::Process | CMentalState | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb120` | CMentalState::Process | CMentalState | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb174` | CMentalState::Process | CMentalState | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb19c` | CMentalState::Process | CMentalState | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bbd80` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6db834` | CTaskSimpleFight::FightStrike | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc0b0` | CTaskSimpleFight::FightHitPed | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fe054` | CTaskComplexEnterCar::CreateFirstSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7002b0` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x700774` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x703a40` | CTaskComplexLeaveCar::CreateFirstSubTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x711378` | CTaskSimpleCarSetPedInAsDriver::ProcessPed | CTaskSimpleCarSetPedInAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745114` | CTaskComplexInAirAndLand::CreateNextSubTask | CTaskComplexInAirAndLand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x746d44` | CTaskSimpleJump::ProcessPed | CTaskSimpleJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748500` | CTaskSimpleClimb::ProcessPed | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75ecbc` | CTaskSimpleHoldEntity::DropEntity | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x770c04` | CAutomobile::OpenDoor | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x770cac` | CAutomobile::OpenDoor | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a2b98` | CTrain::OpenDoor | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a2c28` | CTrain::OpenDoor | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5235bc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5236d8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff9a4` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CEventEditableResponse::CEventEditableResponse | CEventEditableResponse | DATA | Yes | Yes |

## Class Context: `CEventEditableResponse`

```mermaid
classDiagram
    class CEventEditableResponse {
        CEvent super_CEvent
        bool m_bWitnessedFirstHand
        int16 m_iTaskType
        int16 m_iFacialTaskType
        undefined ?
        CEventEditableResponse()
        InformVehicleOccupants()
        ComputeResponseTaskOfType()
        ComputeResponseTaskType()
        InformGroup()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cc30`
