# Function: `SetTaskSecondary`

> **Qualified Name:** `CTaskManager::SetTaskSecondary`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31dab0` |
| **Signature** | `void SetTaskSecondary(CTaskManager * this, CTask * pTaskSecondary, int iType)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskManager` |
| **Class** | `CTaskManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31dab0` .. `0x31dabf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31dab0
 * Qualified namespace: CTaskManager
 * Class / struct (namespace): CTaskManager
 * Signature: void SetTaskSecondary(CTaskManager * this, CTask * pTaskSecondary, int iType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetTaskSecondary @ 0x74e5c8 | CTaskManager
 * TYPE: int | int
 * TYPE: CTaskManager * | CTaskManager
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CTaskManager::SetTaskSecondary(CTaskManager *this,CTask *pTaskSecondary,int iType)

{
  SetTaskSecondary(this,pTaskSecondary,iType);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31dabc` | **CALL** | `` | `(ram, 0x74e5c8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31dabc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iType | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pTaskSecondary | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iType | int | 1 |
| this | CTaskManager * | 1 |
| pTaskSecondary | CTask * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31dab0 | — |
| stmt_0 | StmtNode | call | 0x31dabc | 0 |
| expr_1 | ExprNode | None (ram, 0x74e5c8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31dabc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31dabc | (ram, 0x74e5c8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) |  | (ram, 0x74e5c8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31dabc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31dab0\n0x31dabc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31dab0 | 0x31dabc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31dab0\n0x31dabf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31dab0 | 0x31dabf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iType | int |
| parameter | this | CTaskManager * |
| parameter | pTaskSecondary | CTask * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x74e5c8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetTaskSecondary["SetTaskSecondary"]
    PointArm_caller["PointArm"]
    PointArm_caller --> SetTaskSecondary
    GiveObjectToPedToHold_caller["GiveObjectToPedToHold"]
    GiveObjectToPedToHold_caller --> SetTaskSecondary
    MonitorSecondaryGroupTask_caller["MonitorSecondaryGroupTask"]
    MonitorSecondaryGroupTask_caller --> SetTaskSecondary
    LookAt_caller["LookAt"]
    LookAt_caller --> SetTaskSecondary
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> SetTaskSecondary
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> SetTaskSecondary
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetTaskSecondary
    AddToPopulation_caller["AddToPopulation"]
    AddToPopulation_caller --> SetTaskSecondary
    SetEventResponseTask_caller["SetEventResponseTask"]
    SetEventResponseTask_caller --> SetTaskSecondary
    ProcessPlayerWeapon_caller["ProcessPlayerWeapon"]
    ProcessPlayerWeapon_caller --> SetTaskSecondary
    ScriptTaskPickUpObject_caller["ScriptTaskPickUpObject"]
    ScriptTaskPickUpObject_caller --> SetTaskSecondary
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> SetTaskSecondary
    ClearTasks_caller["ClearTasks"]
    ClearTasks_caller --> SetTaskSecondary
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> SetTaskSecondary
    SetInitialState_caller["SetInitialState"]
    SetInitialState_caller --> SetTaskSecondary
    FlushImmediately_caller["FlushImmediately"]
    FlushImmediately_caller --> SetTaskSecondary
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> SetTaskSecondary
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetTaskSecondary
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetTaskSecondary
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> SetTaskSecondary
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> SetTaskSecondary
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetTaskSecondary
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> SetTaskSecondary
    ProcessCommands1400To1499_caller["ProcessCommands1400To1499"]
    ProcessCommands1400To1499_caller --> SetTaskSecondary
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> SetTaskSecondary
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetTaskSecondary
    SetTaskDuckSecondary_caller["SetTaskDuckSecondary"]
    SetTaskDuckSecondary_caller --> SetTaskSecondary
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> SetTaskSecondary
    CPed_caller["CPed"]
    CPed_caller --> SetTaskSecondary
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> SetTaskSecondary
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> SetTaskSecondary
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetTaskSecondary
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> SetTaskSecondary
    SetTaskSecondary_callee["SetTaskSecondary"]
    SetTaskSecondary -->|"call"| SetTaskSecondary_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PointArm` | `IKChainManager_c` | `0x6d3b94` |
| `GiveObjectToPedToHold` | `CPed` | `0x69ee30` |
| `MonitorSecondaryGroupTask` | `CTaskComplexBeInGroup` | `0x6f56e0` |
| `LookAt` | `IKChainManager_c` | `0x6d3884` |
| `ControlSubTask` | `CTaskGangHassleVehicle` | `0x72c67c` |
| `CreateNextSubTask` | `CTaskComplexGotoDoorAndOpen` | `0x73d10c` |
| `ProcessPed` | `CTaskSimpleGunControl` | `0x6e0474` |
| `AddToPopulation` | `CPopulation` | `0x6cbe9c` |
| `SetEventResponseTask` | `CEventHandler` | `0x5506ac` |
| `ProcessPlayerWeapon` | `CTaskSimplePlayerOnFoot` | `0x75329c` |
| `ScriptTaskPickUpObject` | `CRunningScript` | `0x4f8a3c` |
| `ControlSubTask` | `CTaskComplexSeekEntityAiming` | `0x763d14` |
| `ClearTasks` | `CPedIntelligence` | `0x6bd0fc` |
| `ControlSubTask` | `CTaskComplexFollowNodeRouteShooting` | `0x73df38` |
| `SetInitialState` | `CPlayerPed` | `0x6c0d50` |
| `FlushImmediately` | `CPedIntelligence` | `0x6bd2d0` |
| `CreateFirstSubTask` | `CTaskComplexGoToPointAiming` | `0x733118` |
| `ProcessPed` | `CTaskSimpleFightingControl` | `0x6dd1a0` |
| `ProcessPed` | `CTaskSimpleThrowControl` | `0x6e1658` |
| `ControlSubTask` | `CTaskComplexGangLeader` | `0x7288bc` |
| `CreateNextSubTask` | `CTaskComplexGoPickUpEntity` | `0x76039c` |
| `ProcessPed` | `CTaskSimpleDuckToggle` | `0x6efa84` |
| `ControlSubTask` | `CTaskComplexStareAtPed` | `0x72db5c` |
| `ProcessCommands1400To1499` | `CRunningScript` | `0x51f598` |
| `ControlSubTask` | `CTaskComplexPassObject` | `0x72f5e4` |
| `ProcessPed` | `CTaskSimpleDoHandSignal` | `0x72dfac` |
| `SetTaskDuckSecondary` | `CPedIntelligence` | `0x6bce70` |
| `ControlSubTask` | `CTaskComplexGoToPointAiming` | `0x733240` |
| `CPed` | `CPed` | `0x694d1c` |
| `ControlSubTask` | `CTaskGangHasslePed` | `0x72d560` |
| `ControlSubTask` | `CTaskComplexFleeShooting` | `0x7271f8` |
| `ProcessPed` | `CTaskSimpleAffectSecondaryBehaviour` | `0x75e67c` |
| `ControlSubTask` | `CTaskComplexGangFollower` | `0x72a4c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetTaskSecondary` | `CTaskManager` | `0x74e5c8` | `0x31dabc` | No | No |  |

## Reference Graph

**Incoming:** 42 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x695154` | CPed::CPed | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c0eb0` | CPlayerPed::SetInitialState | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f8c54` | CRunningScript::ScriptTaskPickUpObject | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x550778` | CEventHandler::SetEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55078c` | CEventHandler::SetEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5507a0` | CEventHandler::SetEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ef98` | CPed::GiveObjectToPedToHold | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bcf40` | CPedIntelligence::SetTaskDuckSecondary | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd268` | CPedIntelligence::ClearTasks | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd4a4` | CPedIntelligence::FlushImmediately | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd4cc` | CPedIntelligence::FlushImmediately | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ccd88` | CPopulation::AddToPopulation | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d396c` | IKChainManager_c::LookAt | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3ce8` | IKChainManager_c::PointArm | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dd3b8` | CTaskSimpleFightingControl::ProcessPed | CTaskSimpleFightingControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e0644` | CTaskSimpleGunControl::ProcessPed | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e1788` | CTaskSimpleThrowControl::ProcessPed | CTaskSimpleThrowControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6efbd0` | CTaskSimpleDuckToggle::ProcessPed | CTaskSimpleDuckToggle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6efc24` | CTaskSimpleDuckToggle::ProcessPed | CTaskSimpleDuckToggle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x727348` | CTaskComplexFleeShooting::ControlSubTask | CTaskComplexFleeShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7290b8` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72ad10` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72af04` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72ca74` | CTaskGangHassleVehicle::ControlSubTask | CTaskGangHassleVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72cfb0` | CTaskGangHassleVehicle::ControlSubTask | CTaskGangHassleVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d7d8` | CTaskGangHasslePed::ControlSubTask | CTaskGangHasslePed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72de4c` | CTaskComplexStareAtPed::ControlSubTask | CTaskComplexStareAtPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e058` | CTaskSimpleDoHandSignal::ProcessPed | CTaskSimpleDoHandSignal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72f6d4` | CTaskComplexPassObject::ControlSubTask | CTaskComplexPassObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x733224` | CTaskComplexGoToPointAiming::CreateFirstSubTask | CTaskComplexGoToPointAiming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7334a4` | CTaskComplexGoToPointAiming::ControlSubTask | CTaskComplexGoToPointAiming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73d18c` | CTaskComplexGotoDoorAndOpen::CreateNextSubTask | CTaskComplexGotoDoorAndOpen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e088` | CTaskComplexFollowNodeRouteShooting::ControlSubTask | CTaskComplexFollowNodeRouteShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753968` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753f84` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75e6e8` | CTaskSimpleAffectSecondaryBehaviour::ProcessPed | CTaskSimpleAffectSecondaryBehaviour | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76050c` | CTaskComplexGoPickUpEntity::CreateNextSubTask | CTaskComplexGoPickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x763ebc` | CTaskComplexSeekEntityAiming::ControlSubTask | CTaskComplexSeekEntityAiming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f5830` | CTaskComplexBeInGroup::MonitorSecondaryGroupTask | CTaskComplexBeInGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x754570` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x754800` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x520484` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CTaskManager::SetTaskSecondary | CTaskManager | DATA | Yes | Yes |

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

