# Function: `SetDefaultTask`

> **Qualified Name:** `CPedGroupIntelligence::SetDefaultTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ad27c` |
| **Signature** | `void SetDefaultTask(CPedGroupIntelligence * this, CPed * pPed, CTask * Task)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGroupIntelligence` |
| **Class** | `CPedGroupIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x6ad27c` .. `0x6ad28b` |

## Function Metadata

**Comment:**

PedGroup.cpp:1028
DWARF DIE: db0de4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetDefaultTask(CPedGroupIntelligence * this, CPed * pPed, CTask * Task)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ad27c
 * Qualified namespace: CPedGroupIntelligence
 * Class / struct (namespace): CPedGroupIntelligence
 * Signature: void SetDefaultTask(CPedGroupIntelligence * this, CPed * pPed, CTask * Task)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetTask @ 0x6ad008 | CPedGroupIntelligence
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 * TYPE: CTask * | CTask
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:1028
   DWARF DIE: db0de4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetDefaultTask(CPedGroupIntelligence * this, CPed * pPed, CTask *
   Task) */

void __thiscall
CPedGroupIntelligence::SetDefaultTask(CPedGroupIntelligence *this,CPed *pPed,CTask *Task)

{
  SetTask(this,pPed,Task,this->m_defaultPedTaskPairs,-1,false);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ad27c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6ad288` | **CALL** | `` | `(ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 2 | `0x6ad288` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 10 | 27 | 17 |
| Task | (register, 0x4010, 8) | ? | — | 10 | 10 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 10 | 10 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedGroupIntelligence * | 1 |
| Task | CTask * | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ad27c | — |
| stmt_0 | StmtNode | assignment | 0x6ad27c | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x318, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6ad288 | 1 |
| expr_3 | ExprNode | None (ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_4 | StmtNode | return | 0x6ad288 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ad27c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x318, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x318, 8) | inferred |
| 1 | 0x6ad288 | (ram, 0x6ad008, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (const, 0xffffffff, 4), (const, 0x0, 1)) |  | (ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 2 | 0x6ad288 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ad27c\n0x6ad288"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ad27c | 0x6ad288 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ad27c\n0x6ad28b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ad27c | 0x6ad28b | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedGroupIntelligence * |
| parameter | Task | CTask * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6ad008, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetDefaultTask["SetDefaultTask"]
    SetDefaultTask_caller["SetDefaultTask"]
    SetDefaultTask_caller --> SetDefaultTask
    SetTask_callee["SetTask"]
    SetDefaultTask -->|"call"| SetTask_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetDefaultTask` | `CPedGroupIntelligence` | `0x323460` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetTask` | `CPedGroupIntelligence` | `0x6ad008` | `0x6ad288` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942ae0` | — | — | DATA | No | Yes |
| `0x32346c` | CPedGroupIntelligence::SetDefaultTask | CPedGroupIntelligence | COMPUTED_CALL | Yes | Yes |
| `0x87d510` | — | — | INDIRECTION | No | Yes |
| `0x8e49f8` | — | — | DATA | No | Yes |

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

