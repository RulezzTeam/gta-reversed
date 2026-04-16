# Function: `FindTaskByType`

> **Qualified Name:** `CTaskManager::FindTaskByType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b9d0` |
| **Signature** | `CTask * FindTaskByType(CTaskManager * this, int iPriority, int iTaskType)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskManager` |
| **Class** | `CTaskManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b9d0` .. `0x31b9df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b9d0
 * Qualified namespace: CTaskManager
 * Class / struct (namespace): CTaskManager
 * Signature: CTask * FindTaskByType(CTaskManager * this, int iPriority, int iTaskType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindTaskByType @ 0x74e55c | CTaskManager
 * TYPE: CTaskManager * | CTaskManager
 * TYPE: CTask * | CTask
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CTask * __thiscall CTaskManager::FindTaskByType(CTaskManager *this,int iPriority,int iTaskType)

{
  CTask *pCVar1;
  
  pCVar1 = FindTaskByType(this,iPriority,iTaskType);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b9dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x74e55c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31b9dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| iPriority | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| iTaskType | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskManager * | 1 |
| iPriority | int | 1 |
| iTaskType | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskManager * | (register, 0x4000, 8) |
| pCVar1 | CTask * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b9d0 | — |
| stmt_0 | StmtNode | call | 0x31b9dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x74e55c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31b9dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b9dc | (register, 0x4000, 8) = (ram, 0x74e55c, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x74e55c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31b9dc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b9d0\n0x31b9dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b9d0 | 0x31b9dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b9d0\n0x31b9df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b9d0 | 0x31b9df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskManager * |
| parameter | iPriority | int |
| parameter | iTaskType | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x74e55c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindTaskByType["FindTaskByType"]
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> FindTaskByType
    FindTaskByType_caller["FindTaskByType"]
    FindTaskByType_caller --> FindTaskByType
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> FindTaskByType
    SetPedPosition_caller["SetPedPosition"]
    SetPedPosition_caller --> FindTaskByType
    FUN_004f0008_caller["FUN_004f0008"]
    FUN_004f0008_caller --> FindTaskByType
    ScanForEvents_caller["ScanForEvents"]
    ScanForEvents_caller --> FindTaskByType
    ProcessCommands1800To1899_caller["ProcessCommands1800To1899"]
    ProcessCommands1800To1899_caller --> FindTaskByType
    PlayerControlZelda_caller["PlayerControlZelda"]
    PlayerControlZelda_caller --> FindTaskByType
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> FindTaskByType
    FindTaskByType_callee["FindTaskByType"]
    FindTaskByType -->|"call"| FindTaskByType_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AffectsPed` | `CEventVehicleToSteal` | `0x548044` |
| `FindTaskByType` | `CPedIntelligence` | `0x6bc444` |
| `CreateFirstSubTask` | `CTaskComplexWalkRoundCar` | `0x71d2a8` |
| `SetPedPosition` | `CTaskSimpleCarDrive` | `0x705ac8` |
| `FUN_004f0008` | `—` | `0x4f0008` |
| `ScanForEvents` | `CEventScanner` | `0x6bbf94` |
| `ProcessCommands1800To1899` | `CRunningScript` | `0x4f9f0c` |
| `PlayerControlZelda` | `CTaskSimplePlayerOnFoot` | `0x75596c` |
| `AllocateTasks` | `CTaskAllocatorKillThreatsDriveby` | `0x76a8c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindTaskByType` | `CTaskManager` | `0x74e55c` | `0x31b9dc` | No | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f01d4` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x548088` | CEventVehicleToSteal::AffectsPed | CEventVehicleToSteal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bc1f4` | CEventScanner::ScanForEvents | CEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bc208` | CEventScanner::ScanForEvents | CEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bc21c` | CEventScanner::ScanForEvents | CEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bc230` | CEventScanner::ScanForEvents | CEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bc464` | CPedIntelligence::FindTaskByType | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bc478` | CPedIntelligence::FindTaskByType | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bc48c` | CPedIntelligence::FindTaskByType | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705af8` | CTaskSimpleCarDrive::SetPedPosition | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71d42c` | CTaskComplexWalkRoundCar::CreateFirstSubTask | CTaskComplexWalkRoundCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755c38` | CTaskSimplePlayerOnFoot::PlayerControlZelda | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a93c` | CTaskAllocatorKillThreatsDriveby::AllocateTasks | CTaskAllocatorKillThreatsDriveby | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bc4b4` | CPedIntelligence::FindTaskByType | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc274` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CTaskManager::FindTaskByType | CTaskManager | DATA | Yes | Yes |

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

