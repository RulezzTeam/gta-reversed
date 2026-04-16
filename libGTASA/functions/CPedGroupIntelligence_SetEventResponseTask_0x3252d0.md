# Function: `SetEventResponseTask`

> **Qualified Name:** `CPedGroupIntelligence::SetEventResponseTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3252d0` |
| **Signature** | `void SetEventResponseTask(CPedGroupIntelligence * this, CPed * pPed, bool bMain, CTask * TaskMain, bool bSecondary, CTask * TaskSecondary, int iSlot)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGroupIntelligence` |
| **Class** | `CPedGroupIntelligence` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3252d0` .. `0x3252df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3252d0
 * Qualified namespace: CPedGroupIntelligence
 * Class / struct (namespace): CPedGroupIntelligence
 * Signature: void SetEventResponseTask(CPedGroupIntelligence * this, CPed * pPed, bool bMain, CTask * TaskMain, bool bSecondary, CTask * TaskSecondary, int iSlot)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetEventResponseTask @ 0x6acf80 | CPedGroupIntelligence
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CPedGroupIntelligence::SetEventResponseTask
          (CPedGroupIntelligence *this,CPed *pPed,bool bMain,CTask *TaskMain,bool bSecondary,
          CTask *TaskSecondary,int iSlot)

{
  SetEventResponseTask(this,pPed,bMain,TaskMain,bSecondary,TaskSecondary,iSlot);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3252dc` | **CALL** | `` | `(ram, 0x6acf80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3252dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| TaskMain | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| bMain | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| TaskSecondary | (register, 0x4028, 8) | ? | — | 11 | 11 | 0 |
| bSecondary | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| iSlot | (register, 0x4030, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| TaskMain | CTask * | 1 |
| bMain | bool | 1 |
| TaskSecondary | CTask * | 1 |
| bSecondary | bool | 1 |
| iSlot | int | 1 |
| this | CPedGroupIntelligence * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3252d0 | — |
| stmt_0 | StmtNode | call | 0x3252dc | 0 |
| expr_1 | ExprNode | None (ram, 0x6acf80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3252dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3252dc | (ram, 0x6acf80, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 1), (register, 0x4018, 8), (register, 0x4020, 1), (register, 0x4028, 8), (register, 0x4030, 4)) |  | (ram, 0x6acf80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3252dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3252d0\n0x3252dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3252d0 | 0x3252dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3252d0\n0x3252df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3252d0 | 0x3252df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | TaskMain | CTask * |
| parameter | bMain | bool |
| parameter | TaskSecondary | CTask * |
| parameter | bSecondary | bool |
| parameter | iSlot | int |
| parameter | this | CPedGroupIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6acf80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetEventResponseTask["SetEventResponseTask"]
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> SetEventResponseTask
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> SetEventResponseTask
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> SetEventResponseTask
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> SetEventResponseTask
    SetEventResponseTask_callee["SetEventResponseTask"]
    SetEventResponseTask -->|"call"| SetEventResponseTask_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AllocateTasks` | `CTaskAllocatorKillOnFoot` | `0x768dec` |
| `AllocateTasks` | `CTaskAllocatorKillThreatsBasicRandomGroup` | `0x76a38c` |
| `AllocateTasks` | `CTaskAllocatorKillThreatsBasic` | `0x769bd8` |
| `AllocateTasks` | `CTaskAllocatorKillThreatsDriveby` | `0x76a8c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetEventResponseTask` | `CPedGroupIntelligence` | `0x6acf80` | `0x3252dc` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7690cc` | CTaskAllocatorKillOnFoot::AllocateTasks | CTaskAllocatorKillOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769cd8` | CTaskAllocatorKillThreatsBasic::AllocateTasks | CTaskAllocatorKillThreatsBasic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769e30` | CTaskAllocatorKillThreatsBasic::AllocateTasks | CTaskAllocatorKillThreatsBasic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a4bc` | CTaskAllocatorKillThreatsBasicRandomGroup::AllocateTasks | CTaskAllocatorKillThreatsBasicRandomGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a508` | CTaskAllocatorKillThreatsBasicRandomGroup::AllocateTasks | CTaskAllocatorKillThreatsBasicRandomGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a690` | CTaskAllocatorKillThreatsBasicRandomGroup::AllocateTasks | CTaskAllocatorKillThreatsBasicRandomGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a6dc` | CTaskAllocatorKillThreatsBasicRandomGroup::AllocateTasks | CTaskAllocatorKillThreatsBasicRandomGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a9e8` | CTaskAllocatorKillThreatsDriveby::AllocateTasks | CTaskAllocatorKillThreatsDriveby | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76aa5c` | CTaskAllocatorKillThreatsDriveby::AllocateTasks | CTaskAllocatorKillThreatsDriveby | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76abc4` | CTaskAllocatorKillThreatsDriveby::AllocateTasks | CTaskAllocatorKillThreatsDriveby | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ac38` | CTaskAllocatorKillThreatsDriveby::AllocateTasks | CTaskAllocatorKillThreatsDriveby | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CPedGroupIntelligence::SetEventResponseTask | CPedGroupIntelligence | DATA | Yes | Yes |

## Class Context: `CPedGroupIntelligence`

```mermaid
classDiagram
    class CPedGroupIntelligence {
        CPedGroup * m_pPedGroup
        CEventGroupEvent * m_pCurrentEvent
        CEventGroupEvent * m_pHighestPriorityEvent
        CPedTaskPair[8] m_pedTaskPairs
        CPedTaskPair[8] m_secondaryPedTaskPairs
        SetGroupDecisionMakerType()
        FlushTasks()
        SetDefaultTaskAllocatorType()
        ComputeDefaultTasks()
        Flush()
    }
    note "No inheritance relations found"
```

