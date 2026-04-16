# Function: `CTaskSimpleAchieveHeading`

> **Qualified Name:** `CTaskSimpleAchieveHeading::CTaskSimpleAchieveHeading`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32de50` |
| **Signature** | `void CTaskSimpleAchieveHeading(CTaskSimpleAchieveHeading * this, float fDesiredHeading, float fHeadingChangeRateFrac, float fHeadingTolerance)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleAchieveHeading` |
| **Class** | `CTaskSimpleAchieveHeading` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32de50` .. `0x32de5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32de50
 * Qualified namespace: CTaskSimpleAchieveHeading
 * Class / struct (namespace): CTaskSimpleAchieveHeading
 * Signature: void CTaskSimpleAchieveHeading(CTaskSimpleAchieveHeading * this, float fDesiredHeading, float fHeadingChangeRateFrac, float fHeadingTolerance)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleAchieveHeading @ 0x73202c | CTaskSimpleAchieveHeading
 * TYPE: float | float
 * TYPE: CTaskSimpleAchieveHeading * | CTaskSimpleAchieveHeading
 */

void __thiscall
CTaskSimpleAchieveHeading::CTaskSimpleAchieveHeading
          (CTaskSimpleAchieveHeading *this,float fDesiredHeading,float fHeadingChangeRateFrac,
          float fHeadingTolerance)

{
  CTaskSimpleAchieveHeading(this,fDesiredHeading,fHeadingChangeRateFrac,fHeadingTolerance);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32de5c` | **CALL** | `` | `(ram, 0x73202c, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x32de5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fHeadingChangeRateFrac | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| fDesiredHeading | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| fHeadingTolerance | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fHeadingChangeRateFrac | float | 1 |
| this | CTaskSimpleAchieveHeading * | 1 |
| fDesiredHeading | float | 1 |
| fHeadingTolerance | float | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32de50 | — |
| stmt_0 | StmtNode | call | 0x32de5c | 0 |
| expr_1 | ExprNode | None (ram, 0x73202c, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32de5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32de5c | (ram, 0x73202c, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4)) |  | (ram, 0x73202c, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x32de5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32de50\n0x32de5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32de50 | 0x32de5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32de50\n0x32de5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32de50 | 0x32de5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fHeadingChangeRateFrac | float |
| parameter | this | CTaskSimpleAchieveHeading * |
| parameter | fDesiredHeading | float |
| parameter | fHeadingTolerance | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x73202c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleAchieveHeading["CTaskSimpleAchieveHeading"]
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleAchieveHeading
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskSimpleAchieveHeading
    ComputeDraggedOutCarResponse_caller["ComputeDraggedOutCarResponse"]
    ComputeDraggedOutCarResponse_caller --> CTaskSimpleAchieveHeading
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleAchieveHeading
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleAchieveHeading
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleAchieveHeading
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleAchieveHeading
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleAchieveHeading
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleAchieveHeading
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleAchieveHeading
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleAchieveHeading
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleAchieveHeading
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskSimpleAchieveHeading
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleAchieveHeading
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleAchieveHeading
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskSimpleAchieveHeading
    ProcessCommands1400To1499_caller["ProcessCommands1400To1499"]
    ProcessCommands1400To1499_caller --> CTaskSimpleAchieveHeading
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskSimpleAchieveHeading
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleAchieveHeading
    AllocateDefaultTasks_caller["AllocateDefaultTasks"]
    AllocateDefaultTasks_caller --> CTaskSimpleAchieveHeading
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskSimpleAchieveHeading
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskSimpleAchieveHeading
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskSimpleAchieveHeading
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleAchieveHeading
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleAchieveHeading
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskSimpleAchieveHeading
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleAchieveHeading
    ComputeVehiclePotentialCollisionResponse_caller["ComputeVehiclePotentialCollisionResponse"]
    ComputeVehiclePotentialCollisionResponse_caller --> CTaskSimpleAchieveHeading
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleAchieveHeading
    CTaskSimpleAchieveHeading_callee["CTaskSimpleAchieveHeading"]
    CTaskSimpleAchieveHeading -->|"call"| CTaskSimpleAchieveHeading_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateSubTask` | `CTaskComplexEvasiveCower` | `0x71fbd8` |
| `CreateFirstSubTask` | `CTaskComplexCrossRoadLookAndAchieveHeading` | `0x6f2b1c` |
| `ComputeDraggedOutCarResponse` | `CEventHandler` | `0x553e4c` |
| `CreateNextSubTask` | `CTaskComplexWaitForBackup` | `0x7660a4` |
| `CreateSubTask` | `CTaskComplexEvasiveStep` | `0x71b83c` |
| `CreateSubTask` | `CTaskComplexInvestigateDeadPed` | `0x765390` |
| `CreateSubTask` | `CTaskComplexTreatAccident` | `0x7223f0` |
| `CreateSubTask` | `CTaskComplexObserveTrafficLightsAndAchieveHeading` | `0x6f2878` |
| `CreateSubTask` | `CTaskComplexEvasiveDiveAndGetUp` | `0x71be5c` |
| `CreateSubTask` | `CTaskComplexWalkRoundBuildingAttempt` | `0x71e1b0` |
| `CreateSubTask` | `CTaskComplexFollowLeaderInFormation` | `0x762d90` |
| `CreateSubTask` | `CTaskComplexPresentIDToCop` | `0x723714` |
| `CreateFirstSubTask` | `CTaskComplexObserveTrafficLightsAndAchieveHeading` | `0x6f296c` |
| `CreateNextSubTask` | `CTaskGoToVehicleAndLean` | `0x72e768` |
| `CreateNextSubTask` | `CTaskComplexGoPickUpEntity` | `0x76039c` |
| `CreateTask` | `CTaskSimpleAchieveHeading` | `0x6888a8` |
| `ProcessCommands1400To1499` | `CRunningScript` | `0x51f598` |
| `CreateFirstSubTask` | `CTaskComplexEvasiveStep` | `0x71b950` |
| `CreateSubTask` | `CTaskComplexWaitForBackup` | `0x7662fc` |
| `AllocateDefaultTasks` | `CPedGroupDefaultTaskAllocatorChat` | `0x6ac108` |
| `CreateFirstSubTask` | `CTaskComplexEvasiveCower` | `0x71fce8` |
| `CreateFirstSubTask` | `CTaskComplexWalkRoundCar` | `0x71d2a8` |
| `CreateFirstSubTask` | `CTaskComplexPresentIDToCop` | `0x723800` |
| `CreateSubTask` | `CTaskComplexCrossRoadLookAndAchieveHeading` | `0x6f2a30` |
| `CreateNextSubTask` | `CTaskComplexWalkRoundBuildingAttempt` | `0x71dfe4` |
| `CreateFirstSubTask` | `CTaskComplexWalkRoundObject` | `0x71f33c` |
| `CreateSubTask` | `CTaskComplexReactToGunAimedAt` | `0x765adc` |
| `ComputeVehiclePotentialCollisionResponse` | `CEventHandler` | `0x555220` |
| `CreateNextSubTask` | `CTaskInteriorGoToInfo` | `0x7416c4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleAchieveHeading` | `CTaskSimpleAchieveHeading` | `0x73202c` | `0x32de5c` | No | No |  |

## Reference Graph

**Incoming:** 32 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x68894c` | CTaskSimpleAchieveHeading::CreateTask | CTaskSimpleAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x554020` | CEventHandler::ComputeDraggedOutCarResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5540e8` | CEventHandler::ComputeDraggedOutCarResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x554318` | CEventHandler::ComputeDraggedOutCarResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55589c` | CEventHandler::ComputeVehiclePotentialCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5559ac` | CEventHandler::ComputeVehiclePotentialCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac314` | CPedGroupDefaultTaskAllocatorChat::AllocateDefaultTasks | CPedGroupDefaultTaskAllocatorChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f28c0` | CTaskComplexObserveTrafficLightsAndAchieveHeading::CreateSubTask | CTaskComplexObserveTrafficLightsAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f29a4` | CTaskComplexObserveTrafficLightsAndAchieveHeading::CreateFirstSubTask | CTaskComplexObserveTrafficLightsAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2a7c` | CTaskComplexCrossRoadLookAndAchieveHeading::CreateSubTask | CTaskComplexCrossRoadLookAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2b54` | CTaskComplexCrossRoadLookAndAchieveHeading::CreateFirstSubTask | CTaskComplexCrossRoadLookAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71b894` | CTaskComplexEvasiveStep::CreateSubTask | CTaskComplexEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71b998` | CTaskComplexEvasiveStep::CreateFirstSubTask | CTaskComplexEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71bedc` | CTaskComplexEvasiveDiveAndGetUp::CreateSubTask | CTaskComplexEvasiveDiveAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71d530` | CTaskComplexWalkRoundCar::CreateFirstSubTask | CTaskComplexWalkRoundCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71e16c` | CTaskComplexWalkRoundBuildingAttempt::CreateNextSubTask | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71e3a0` | CTaskComplexWalkRoundBuildingAttempt::CreateSubTask | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71f630` | CTaskComplexWalkRoundObject::CreateFirstSubTask | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71fc30` | CTaskComplexEvasiveCower::CreateSubTask | CTaskComplexEvasiveCower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71fd30` | CTaskComplexEvasiveCower::CreateFirstSubTask | CTaskComplexEvasiveCower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7224bc` | CTaskComplexTreatAccident::CreateSubTask | CTaskComplexTreatAccident | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72379c` | CTaskComplexPresentIDToCop::CreateSubTask | CTaskComplexPresentIDToCop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x723878` | CTaskComplexPresentIDToCop::CreateFirstSubTask | CTaskComplexPresentIDToCop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e800` | CTaskGoToVehicleAndLean::CreateNextSubTask | CTaskGoToVehicleAndLean | UNCONDITIONAL_CALL | Yes | Yes |
| `0x741800` | CTaskInteriorGoToInfo::CreateNextSubTask | CTaskInteriorGoToInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76044c` | CTaskComplexGoPickUpEntity::CreateNextSubTask | CTaskComplexGoPickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7630b4` | CTaskComplexFollowLeaderInFormation::CreateSubTask | CTaskComplexFollowLeaderInFormation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7654e0` | CTaskComplexInvestigateDeadPed::CreateSubTask | CTaskComplexInvestigateDeadPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x765b98` | CTaskComplexReactToGunAimedAt::CreateSubTask | CTaskComplexReactToGunAimedAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7661c8` | CTaskComplexWaitForBackup::CreateNextSubTask | CTaskComplexWaitForBackup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76642c` | CTaskComplexWaitForBackup::CreateSubTask | CTaskComplexWaitForBackup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5208e4` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CTaskSimpleAchieveHeading::CTaskSimpleAchieveHeading | CTaskSimpleAchieveHeading | DATA | Yes | Yes |

## Class Context: `CTaskSimpleAchieveHeading`

```mermaid
classDiagram
    class CTaskSimpleAchieveHeading {
        CTaskSimple super_CTaskSimple
        float m_fDesiredHeading
        float m_fHeadingChangeRateFrac
        float m_fHeadingTolerance
        uint8:1 m_bDoingIK
        CreateTask()
        CTaskSimpleAchieveHeading()
        CreateTask()
        CTaskSimpleAchieveHeading()
        virtual ~CTaskSimpleAchieveHeading()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938fd8`
