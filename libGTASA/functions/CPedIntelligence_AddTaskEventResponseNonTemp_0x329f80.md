# Function: `AddTaskEventResponseNonTemp`

> **Qualified Name:** `CPedIntelligence::AddTaskEventResponseNonTemp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329f80` |
| **Signature** | `void AddTaskEventResponseNonTemp(CPedIntelligence * this, CTask * pTask, bool bForce)` |
| **Return Type** | `void` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329f80` .. `0x329f8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329f80
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: void AddTaskEventResponseNonTemp(CPedIntelligence * this, CTask * pTask, bool bForce)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddTaskEventResponseNonTemp @ 0x6bca60 | CPedIntelligence
 * TYPE: bool | bool
 * TYPE: CTask * | CTask
 * TYPE: CPedIntelligence * | CPedIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CPedIntelligence::AddTaskEventResponseNonTemp(CPedIntelligence *this,CTask *pTask,bool bForce)

{
  AddTaskEventResponseNonTemp(this,pTask,bForce);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x329f8c` | **CALL** | `` | `(ram, 0x6bca60, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x329f8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bForce | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| pTask | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bForce | bool | 1 |
| pTask | CTask * | 1 |
| this | CPedIntelligence * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329f80 | — |
| stmt_0 | StmtNode | call | 0x329f8c | 0 |
| expr_1 | ExprNode | None (ram, 0x6bca60, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x329f8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x329f8c | (ram, 0x6bca60, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 1)) |  | (ram, 0x6bca60, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x329f8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329f80\n0x329f8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329f80 | 0x329f8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329f80\n0x329f8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329f80 | 0x329f8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bForce | bool |
| parameter | pTask | CTask * |
| parameter | this | CPedIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6bca60, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddTaskEventResponseNonTemp["AddTaskEventResponseNonTemp"]
    SetEventResponseTask_caller["SetEventResponseTask"]
    SetEventResponseTask_caller --> AddTaskEventResponseNonTemp
    AddTaskEventResponseNonTemp_callee["AddTaskEventResponseNonTemp"]
    AddTaskEventResponseNonTemp -->|"call"| AddTaskEventResponseNonTemp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetEventResponseTask` | `CEventHandler` | `0x5506ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddTaskEventResponseNonTemp` | `CPedIntelligence` | `0x6bca60` | `0x329f8c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55083c` | CEventHandler::SetEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CPedIntelligence::AddTaskEventResponseNonTemp | CPedIntelligence | DATA | Yes | Yes |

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

