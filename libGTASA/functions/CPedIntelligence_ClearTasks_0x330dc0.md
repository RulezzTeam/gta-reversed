# Function: `ClearTasks`

> **Qualified Name:** `CPedIntelligence::ClearTasks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330dc0` |
| **Signature** | `void ClearTasks(CPedIntelligence * this, bool bClearMainTask, bool bClearSecondaryTask)` |
| **Return Type** | `void` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330dc0` .. `0x330dcf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330dc0
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: void ClearTasks(CPedIntelligence * this, bool bClearMainTask, bool bClearSecondaryTask)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearTasks @ 0x6bd0fc | CPedIntelligence
 * TYPE: bool | bool
 * TYPE: CPedIntelligence * | CPedIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CPedIntelligence::ClearTasks(CPedIntelligence *this,bool bClearMainTask,bool bClearSecondaryTask)

{
  ClearTasks(this,bClearMainTask,bClearSecondaryTask);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330dcc` | **CALL** | `` | `(ram, 0x6bd0fc, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 1 | `0x330dcc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bClearSecondaryTask | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bClearMainTask | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bClearSecondaryTask | bool | 1 |
| this | CPedIntelligence * | 1 |
| bClearMainTask | bool | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330dc0 | — |
| stmt_0 | StmtNode | call | 0x330dcc | 0 |
| expr_1 | ExprNode | None (ram, 0x6bd0fc, 8), (register, 0x4000, 8), (register, 0x4008, 1), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x330dcc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330dcc | (ram, 0x6bd0fc, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 1)) |  | (ram, 0x6bd0fc, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 1 | 0x330dcc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330dc0\n0x330dcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330dc0 | 0x330dcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330dc0\n0x330dcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330dc0 | 0x330dcf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bClearSecondaryTask | bool |
| parameter | this | CPedIntelligence * |
| parameter | bClearMainTask | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6bd0fc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearTasks["ClearTasks"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> ClearTasks
    AddPoliceCarOccupants_caller["AddPoliceCarOccupants"]
    AddPoliceCarOccupants_caller --> ClearTasks
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> ClearTasks
    ProcessCommands1600To1699_caller["ProcessCommands1600To1699"]
    ProcessCommands1600To1699_caller --> ClearTasks
    MakePlayerSafe_caller["MakePlayerSafe"]
    MakePlayerSafe_caller --> ClearTasks
    ClearTasks_callee["ClearTasks"]
    ClearTasks -->|"call"| ClearTasks_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexFallToDeath` | `0x7463fc` |
| `AddPoliceCarOccupants` | `CCarAI` | `0x4a9f24` |
| `CreateFirstSubTask` | `CTaskComplexDie` | `0x6f0ca0` |
| `ProcessCommands1600To1699` | `CRunningScript` | `0x52627c` |
| `MakePlayerSafe` | `CPlayerInfo` | `0x5f0874` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearTasks` | `CPedIntelligence` | `0x6bd0fc` | `0x330dcc` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4aa264` | CCarAI::AddPoliceCarOccupants | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aa2b8` | CCarAI::AddPoliceCarOccupants | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0968` | CPlayerInfo::MakePlayerSafe | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f0d20` | CTaskComplexDie::CreateFirstSubTask | CTaskComplexDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x746590` | CTaskComplexFallToDeath::CreateNextSubTask | CTaskComplexFallToDeath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5275d8` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CPedIntelligence::ClearTasks | CPedIntelligence | DATA | Yes | Yes |

## Class Context: `CPedIntelligence`

```mermaid
classDiagram
    class CPedIntelligence {
        CPed * m_pPed
        CTaskManager m_taskManager
        CEventHandler m_eventHandler
        CEventGroup m_eventGroup
        int m_iDecisionMakerType
        GetUsingParachute()
        TestForStealthKill()
        GetEffectInUse()
        IsInSeeingRange()
        SetSeeingRange()
    }
    note "No inheritance relations found"
```

