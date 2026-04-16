# Function: `AddTaskPhysResponse`

> **Qualified Name:** `CPedIntelligence::AddTaskPhysResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bca40` |
| **Signature** | `void AddTaskPhysResponse(CPedIntelligence * this, CTask * pTask, bool bForce)` |
| **Return Type** | `void` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x6bca40` .. `0x6bca4f` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:4222
DWARF DIE: de60cf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void AddTaskPhysResponse(CPedIntelligence * this, CTask * pTask, bool bForce)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bca40
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: void AddTaskPhysResponse(CPedIntelligence * this, CTask * pTask, bool bForce)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetTask @ 0x324b30 | CTaskManager
 * TYPE: bool | bool
 * TYPE: CTask * | CTask
 * TYPE: CPedIntelligence * | CPedIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:4222
   DWARF DIE: de60cf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void AddTaskPhysResponse(CPedIntelligence * this, CTask * pTask, bool
   bForce) */

void __thiscall
CPedIntelligence::AddTaskPhysResponse(CPedIntelligence *this,CTask *pTask,bool bForce)

{
  CTaskManager::SetTask(&this->m_taskManager,pTask,0,bForce);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bca40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6bca4c` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (con...` | Direct function call |
| 2 | `0x6bca4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bForce | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| pTask | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 33 | 33 | 0 |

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
| block_0 | BlockNode | B0 | 0x6bca40 | — |
| stmt_0 | StmtNode | assignment | 0x6bca40 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6bca4c | 1 |
| expr_3 | ExprNode | None (ram, 0x324b30, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (const,... | — | — |
| stmt_4 | StmtNode | return | 0x6bca4c | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bca40 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 1 | 0x6bca4c | (ram, 0x324b30, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (const, 0x0, 4), (register, 0x4010, 1)) |  | (ram, 0x324b30, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (c... | inferred |
| 2 | 0x6bca4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bca40\n0x6bca4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bca40 | 0x6bca4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bca40\n0x6bca4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bca40 | 0x6bca4f | 4 |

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
    AddTaskPhysResponse["AddTaskPhysResponse"]
    AddTaskPhysResponse_caller["AddTaskPhysResponse"]
    AddTaskPhysResponse_caller --> AddTaskPhysResponse
    SetTask_callee["SetTask"]
    AddTaskPhysResponse -->|"call"| SetTask_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddTaskPhysResponse` | `CPedIntelligence` | `0x327ef0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x6bca4c` | No | Yes | SetTask |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945028` | — | — | DATA | No | Yes |
| `0x327efc` | CPedIntelligence::AddTaskPhysResponse | CPedIntelligence | COMPUTED_CALL | Yes | Yes |
| `0x87db48` | — | — | INDIRECTION | No | Yes |
| `0x8e6540` | — | — | DATA | No | Yes |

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

