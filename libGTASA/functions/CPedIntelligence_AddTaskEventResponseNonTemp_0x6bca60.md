# Function: `AddTaskEventResponseNonTemp`

> **Qualified Name:** `CPedIntelligence::AddTaskEventResponseNonTemp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bca60` |
| **Signature** | `void AddTaskEventResponseNonTemp(CPedIntelligence * this, CTask * pTask, bool bForce)` |
| **Return Type** | `void` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x6bca60` .. `0x6bca6f` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:4232
DWARF DIE: de6161
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void AddTaskEventResponseNonTemp(CPedIntelligence * this, CTask * pTask, bool bForce)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bca60
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: void AddTaskEventResponseNonTemp(CPedIntelligence * this, CTask * pTask, bool bForce)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetTask @ 0x324b30 | CTaskManager
 * TYPE: bool | bool
 * TYPE: CTask * | CTask
 * TYPE: CPedIntelligence * | CPedIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:4232
   DWARF DIE: de6161
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void AddTaskEventResponseNonTemp(CPedIntelligence * this, CTask *
   pTask, bool bForce) */

void __thiscall
CPedIntelligence::AddTaskEventResponseNonTemp(CPedIntelligence *this,CTask *pTask,bool bForce)

{
  CTaskManager::SetTask(&this->m_taskManager,pTask,2,bForce);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bca60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6bca6c` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (con...` | Direct function call |
| 2 | `0x6bca6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bForce | (register, 0x4010, 1) | ? | — | 10 | 10 | 0 |
| pTask | (register, 0x4008, 8) | ? | — | 10 | 10 | 0 |
| this | (register, 0x4000, 8) | ? | — | 31 | 31 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bForce | bool | 1 |
| pTask | CTask * | 1 |
| this | CPedIntelligence * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bca60 | — |
| stmt_0 | StmtNode | assignment | 0x6bca60 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6bca6c | 1 |
| expr_3 | ExprNode | None (ram, 0x324b30, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (const,... | — | — |
| stmt_4 | StmtNode | return | 0x6bca6c | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bca60 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 1 | 0x6bca6c | (ram, 0x324b30, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (const, 0x2, 4), (register, 0x4010, 1)) |  | (ram, 0x324b30, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (c... | inferred |
| 2 | 0x6bca6c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bca60\n0x6bca6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bca60 | 0x6bca6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bca60\n0x6bca6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bca60 | 0x6bca6f | 4 |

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
| call_arg | callee: (ram, 0x324b30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddTaskEventResponseNonTemp["AddTaskEventResponseNonTemp"]
    AddTaskEventResponseNonTemp_caller["AddTaskEventResponseNonTemp"]
    AddTaskEventResponseNonTemp_caller --> AddTaskEventResponseNonTemp
    SetTask_callee["SetTask"]
    AddTaskEventResponseNonTemp -->|"call"| SetTask_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddTaskEventResponseNonTemp` | `CPedIntelligence` | `0x329f80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x6bca6c` | No | Yes | SetTask |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946070` | — | — | DATA | No | Yes |
| `0x329f8c` | CPedIntelligence::AddTaskEventResponseNonTemp | CPedIntelligence | COMPUTED_CALL | Yes | Yes |
| `0x87db58` | — | — | INDIRECTION | No | Yes |
| `0x8e6570` | — | — | DATA | No | Yes |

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

