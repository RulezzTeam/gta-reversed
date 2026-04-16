# Function: `GetTask`

> **Qualified Name:** `CPedGroupIntelligence::GetTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322410` |
| **Signature** | `CTask * GetTask(CPedGroupIntelligence * this, CPed * pPed, CPedTaskPair * p)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CPedGroupIntelligence` |
| **Class** | `CPedGroupIntelligence` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322410` .. `0x32241f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322410
 * Qualified namespace: CPedGroupIntelligence
 * Class / struct (namespace): CPedGroupIntelligence
 * Signature: CTask * GetTask(CPedGroupIntelligence * this, CPed * pPed, CPedTaskPair * p)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTask @ 0x6ad584 | CPedGroupIntelligence
 * TYPE: CPedTaskPair * | CPedTaskPair
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CTask * __thiscall
CPedGroupIntelligence::GetTask(CPedGroupIntelligence *this,CPed *pPed,CPedTaskPair *p)

{
  CTask *pCVar1;
  
  pCVar1 = GetTask(this,pPed,p);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32241c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6ad584, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32241c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| p | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| p | CPedTaskPair * | 1 |
| pPed | CPed * | 1 |
| this | CPedGroupIntelligence * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CTask * | (register, 0x4000, 8) |
| this | CPedGroupIntelligence * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322410 | — |
| stmt_0 | StmtNode | call | 0x32241c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x6ad584, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32241c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32241c | (register, 0x4000, 8) = (ram, 0x6ad584, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x6ad584, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32241c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322410\n0x32241c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322410 | 0x32241c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322410\n0x32241f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322410 | 0x32241f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | p | CPedTaskPair * |
| parameter | pPed | CPed * |
| parameter | this | CPedGroupIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6ad584, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetTask["GetTask"]
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> GetTask
    GetTask_callee["GetTask"]
    GetTask -->|"call"| GetTask_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AllocateTasks` | `CTaskAllocatorKillOnFoot` | `0x768dec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTask` | `CPedGroupIntelligence` | `0x6ad584` | `0x32241c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x768f60` | CTaskAllocatorKillOnFoot::AllocateTasks | CTaskAllocatorKillOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769124` | CTaskAllocatorKillOnFoot::AllocateTasks | CTaskAllocatorKillOnFoot | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CPedGroupIntelligence::GetTask | CPedGroupIntelligence | DATA | Yes | Yes |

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

