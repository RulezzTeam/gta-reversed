# Function: `GetWanderTaskByPedType`

> **Qualified Name:** `CTaskComplexWander::GetWanderTaskByPedType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f900` |
| **Signature** | `CTaskComplexWander * GetWanderTaskByPedType(CPed * ped)` |
| **Return Type** | `CTaskComplexWander *` |
| **Namespace** | `CTaskComplexWander` |
| **Class** | `CTaskComplexWander` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f900` .. `0x31f90f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f900
 * Qualified namespace: CTaskComplexWander
 * Class / struct (namespace): CTaskComplexWander
 * Signature: CTaskComplexWander * GetWanderTaskByPedType(CPed * ped)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWanderTaskByPedType @ 0x7366b4 | CTaskComplexWander
 * TYPE: CTaskComplexWander * | CTaskComplexWander
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CTaskComplexWander * CTaskComplexWander::GetWanderTaskByPedType(CPed *ped)

{
  CTaskComplexWander *pCVar1;
  
  pCVar1 = GetWanderTaskByPedType(ped);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f90c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7366b4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31f90c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| ped | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ped | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CTaskComplexWander * | (register, 0x4000, 8) |
| ped | CPed * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f900 | — |
| stmt_0 | StmtNode | call | 0x31f90c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x7366b4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31f90c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f90c | (register, 0x4000, 8) = (ram, 0x7366b4, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x7366b4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31f90c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f900\n0x31f90c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f900 | 0x31f90c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f900\n0x31f90f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f900 | 0x31f90f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ped | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7366b4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetWanderTaskByPedType["GetWanderTaskByPedType"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> GetWanderTaskByPedType
    ReleasePedsInAttackWave_caller["ReleasePedsInAttackWave"]
    ReleasePedsInAttackWave_caller --> GetWanderTaskByPedType
    ComputeReviveResponse_caller["ComputeReviveResponse"]
    ComputeReviveResponse_caller --> GetWanderTaskByPedType
    AddToPopulation_caller["AddToPopulation"]
    AddToPopulation_caller --> GetWanderTaskByPedType
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> GetWanderTaskByPedType
    CleanUpThisPed_caller["CleanUpThisPed"]
    CleanUpThisPed_caller --> GetWanderTaskByPedType
    AddPedAtAttractor_caller["AddPedAtAttractor"]
    AddPedAtAttractor_caller --> GetWanderTaskByPedType
    CreateSubTaskCannotGetInCar_caller["CreateSubTaskCannotGetInCar"]
    CreateSubTaskCannotGetInCar_caller --> GetWanderTaskByPedType
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> GetWanderTaskByPedType
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetWanderTaskByPedType
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetWanderTaskByPedType
    FlushImmediately_caller["FlushImmediately"]
    FlushImmediately_caller --> GetWanderTaskByPedType
    AddPed_caller["AddPed"]
    AddPed_caller --> GetWanderTaskByPedType
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> GetWanderTaskByPedType
    GetWanderTaskByPedType_callee["GetWanderTaskByPedType"]
    GetWanderTaskByPedType -->|"call"| GetWanderTaskByPedType_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexLeaveCarAndWander` | `0x703f6c` |
| `ReleasePedsInAttackWave` | `CGangWars` | `0x4d0b20` |
| `ComputeReviveResponse` | `CEventHandler` | `0x555f34` |
| `AddToPopulation` | `CPopulation` | `0x6cbe9c` |
| `CreateNextSubTask` | `CTaskComplexLeaveCarAndFlee` | `0x704204` |
| `CleanUpThisPed` | `CTheScripts` | `0x519fcc` |
| `AddPedAtAttractor` | `CPopulation` | `0x6d0d4c` |
| `CreateSubTaskCannotGetInCar` | `CTaskComplexCarDriveWander` | `0x7072b4` |
| `CreateSubTask` | `CTaskComplexCarDrive` | `0x706aa0` |
| `ProcessPed` | `CTaskSimpleCarSetPedOut` | `0x710dc4` |
| `ProcessPed` | `CTaskSimpleCarSetPedSlowDraggedOut` | `0x71392c` |
| `FlushImmediately` | `CPedIntelligence` | `0x6bd2d0` |
| `AddPed` | `CPopulation` | `0x6ceb40` |
| `CreateSubTask` | `CTaskComplexScreamInCarThenLeave` | `0x704698` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWanderTaskByPedType` | `CTaskComplexWander` | `0x7366b4` | `0x31f90c` | No | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d0c24` | CGangWars::ReleasePedsInAttackWave | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51a10c` | CTheScripts::CleanUpThisPed | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51a190` | CTheScripts::CleanUpThisPed | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x556038` | CEventHandler::ComputeReviveResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd578` | CPedIntelligence::FlushImmediately | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ccd14` | CPopulation::AddToPopulation | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ceeb8` | CPopulation::AddPed | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d0ea4` | CPopulation::AddPedAtAttractor | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x703fc4` | CTaskComplexLeaveCarAndWander::CreateNextSubTask | CTaskComplexLeaveCarAndWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x704338` | CTaskComplexLeaveCarAndFlee::CreateNextSubTask | CTaskComplexLeaveCarAndFlee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7047d4` | CTaskComplexScreamInCarThenLeave::CreateSubTask | CTaskComplexScreamInCarThenLeave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706b70` | CTaskComplexCarDrive::CreateSubTask | CTaskComplexCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x710fd8` | CTaskSimpleCarSetPedOut::ProcessPed | CTaskSimpleCarSetPedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x713a7c` | CTaskSimpleCarSetPedSlowDraggedOut::ProcessPed | CTaskSimpleCarSetPedSlowDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7072b8` | CTaskComplexCarDriveWander::CreateSubTaskCannotGetInCar | CTaskComplexCarDriveWander | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CTaskComplexWander::GetWanderTaskByPedType | CTaskComplexWander | DATA | Yes | Yes |

## Class Context: `CTaskComplexWander`

```mermaid
classDiagram
    class CTaskComplexWander {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        UINT8 m_iDir
        float m_targetRadius
        CNodeAddress m_LastNode
        ControlSubTask()
        GetWanderTaskByPedType()
        ~CTaskComplexWander()
        ContinueFrom()
        SetDir()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939310`
