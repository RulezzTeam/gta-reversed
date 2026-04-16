# Function: `ConditionSatisfied`

> **Qualified Name:** `CWidgetHelpText::ConditionSatisfied`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ae10` |
| **Signature** | `void ConditionSatisfied(uint nConditionFlag)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetHelpText` |
| **Class** | `CWidgetHelpText` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ae10` .. `0x31ae1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ae10
 * Qualified namespace: CWidgetHelpText
 * Class / struct (namespace): CWidgetHelpText
 * Signature: void ConditionSatisfied(uint nConditionFlag)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ConditionSatisfied @ 0x477e4c | CWidgetHelpText
 * TYPE: uint | uint
 */

void CWidgetHelpText::ConditionSatisfied(uint nConditionFlag)

{
  ConditionSatisfied(nConditionFlag);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ae1c` | **CALL** | `` | `(ram, 0x477e4c, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x31ae1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nConditionFlag | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nConditionFlag | uint | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ae10 | — |
| stmt_0 | StmtNode | call | 0x31ae1c | 0 |
| expr_1 | ExprNode | None (ram, 0x477e4c, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31ae1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ae1c | (ram, 0x477e4c, 8)((register, 0x4000, 4)) |  | (ram, 0x477e4c, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x31ae1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ae10\n0x31ae1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ae10 | 0x31ae1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ae10\n0x31ae1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ae10 | 0x31ae1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nConditionFlag | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x477e4c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ConditionSatisfied["ConditionSatisfied"]
    GetSteeringUpDown_caller["GetSteeringUpDown"]
    GetSteeringUpDown_caller --> ConditionSatisfied
    GetGroupControlForward_caller["GetGroupControlForward"]
    GetGroupControlForward_caller --> ConditionSatisfied
    GetSteeringLeftRight_caller["GetSteeringLeftRight"]
    GetSteeringLeftRight_caller --> ConditionSatisfied
    DuckJustDown_caller["DuckJustDown"]
    DuckJustDown_caller --> ConditionSatisfied
    CTaskSimpleClimb_caller["CTaskSimpleClimb"]
    CTaskSimpleClimb_caller --> ConditionSatisfied
    Clone_caller["Clone"]
    Clone_caller --> ConditionSatisfied
    ShiftTargetLeftJustDown_caller["ShiftTargetLeftJustDown"]
    ShiftTargetLeftJustDown_caller --> ConditionSatisfied
    IsReleased_caller["IsReleased"]
    IsReleased_caller --> ConditionSatisfied
    CheckForStationRetune_caller["CheckForStationRetune"]
    CheckForStationRetune_caller --> ConditionSatisfied
    GetDisplayVitalStats_caller["GetDisplayVitalStats"]
    GetDisplayVitalStats_caller --> ConditionSatisfied
    ExitVehicleJustDown_caller["ExitVehicleJustDown"]
    ExitVehicleJustDown_caller --> ConditionSatisfied
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> ConditionSatisfied
    ShiftTargetRightJustDown_caller["ShiftTargetRightJustDown"]
    ShiftTargetRightJustDown_caller --> ConditionSatisfied
    GetPedWalkLeftRight_caller["GetPedWalkLeftRight"]
    GetPedWalkLeftRight_caller --> ConditionSatisfied
    GetAccelerate_caller["GetAccelerate"]
    GetAccelerate_caller --> ConditionSatisfied
    GetDuck_caller["GetDuck"]
    GetDuck_caller --> ConditionSatisfied
    ProcessBunnyHop_caller["ProcessBunnyHop"]
    ProcessBunnyHop_caller --> ConditionSatisfied
    GetPedWalkUpDown_caller["GetPedWalkUpDown"]
    GetPedWalkUpDown_caller --> ConditionSatisfied
    GetBrake_caller["GetBrake"]
    GetBrake_caller --> ConditionSatisfied
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> ConditionSatisfied
    ConditionSatisfied_callee["ConditionSatisfied"]
    ConditionSatisfied -->|"call"| ConditionSatisfied_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetSteeringUpDown` | `CPad` | `0x5dc70c` |
| `GetGroupControlForward` | `CPad` | `0x5e0078` |
| `GetSteeringLeftRight` | `CPad` | `0x5dc4f0` |
| `DuckJustDown` | `CPad` | `0x5decb4` |
| `CTaskSimpleClimb` | `CTaskSimpleClimb` | `0x747bb8` |
| `Clone` | `CTaskSimpleClimb` | `0x74d874` |
| `ShiftTargetLeftJustDown` | `CPad` | `0x5dead8` |
| `IsReleased` | `CWidget` | `0x472794` |
| `CheckForStationRetune` | `CAERadioTrackManager` | `0x57c960` |
| `GetDisplayVitalStats` | `CPad` | `0x5df310` |
| `ExitVehicleJustDown` | `CPad` | `0x5dd844` |
| `CreateSubTask` | `CTaskComplexJump` | `0x74789c` |
| `ShiftTargetRightJustDown` | `CPad` | `0x5deb74` |
| `GetPedWalkLeftRight` | `CPad` | `0x5dcd40` |
| `GetAccelerate` | `CPad` | `0x5de358` |
| `GetDuck` | `CPad` | `0x5dec10` |
| `ProcessBunnyHop` | `CBmx` | `0x78b684` |
| `GetPedWalkUpDown` | `CPad` | `0x5dcdd4` |
| `GetBrake` | `CPad` | `0x5dd740` |
| `ControlSubTask` | `CTaskComplexInAirAndLand` | `0x7451d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ConditionSatisfied` | `CWidgetHelpText` | `0x477e4c` | `0x31ae1c` | No | No |  |

## Reference Graph

**Incoming:** 24 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74d8ec` | CTaskSimpleClimb::Clone | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472878` | CWidget::IsReleased | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57cbd4` | CAERadioTrackManager::CheckForStationRetune | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57cc04` | CAERadioTrackManager::CheckForStationRetune | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dc588` | CPad::GetSteeringLeftRight | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dc5ac` | CPad::GetSteeringLeftRight | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dc618` | CPad::GetSteeringLeftRight | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dc65c` | CPad::GetSteeringLeftRight | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dc77c` | CPad::GetSteeringUpDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dcda4` | CPad::GetPedWalkLeftRight | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dce38` | CPad::GetPedWalkUpDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd7c4` | CPad::GetBrake | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd93c` | CPad::ExitVehicleJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de3e8` | CPad::GetAccelerate | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5deb58` | CPad::ShiftTargetLeftJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5debf4` | CPad::ShiftTargetRightJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dec8c` | CPad::GetDuck | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ded4c` | CPad::DuckJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df38c` | CPad::GetDisplayVitalStats | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e00ec` | CPad::GetGroupControlForward | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7452c8` | CTaskComplexInAirAndLand::ControlSubTask | CTaskComplexInAirAndLand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x747a20` | CTaskComplexJump::CreateSubTask | CTaskComplexJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x747c24` | CTaskSimpleClimb::CTaskSimpleClimb | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78b794` | CBmx::ProcessBunnyHop | CBmx | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CWidgetHelpText::ConditionSatisfied | CWidgetHelpText | DATA | Yes | Yes |

## Class Context: `CWidgetHelpText`

```mermaid
classDiagram
    class CWidgetHelpText {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        ConditionSatisfied()
        GetNumQueuedMessages()
        IsStringQueued()
        ClearQueue()
        Process()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928900`
