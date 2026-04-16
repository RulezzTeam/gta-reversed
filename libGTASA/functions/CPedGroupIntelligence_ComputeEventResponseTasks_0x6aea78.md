# Function: `ComputeEventResponseTasks`

> **Qualified Name:** `CPedGroupIntelligence::ComputeEventResponseTasks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6aea78` |
| **Signature** | `CTaskAllocator * ComputeEventResponseTasks(CPedGroupIntelligence * this)` |
| **Return Type** | `CTaskAllocator *` |
| **Namespace** | `CPedGroupIntelligence` |
| **Class** | `CPedGroupIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x6aea78` .. `0x6aeaaf` |

## Function Metadata

**Comment:**

PedGroup.cpp:1627
DWARF DIE: db1a62
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTaskAllocator * ComputeEventResponseTasks(CPedGroupIntelligence * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6aea78
 * Qualified namespace: CPedGroupIntelligence
 * Class / struct (namespace): CPedGroupIntelligence
 * Signature: CTaskAllocator * ComputeEventResponseTasks(CPedGroupIntelligence * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FlushTasks @ 0x6ae4bc | CPedGroupIntelligence
 * CALLEE: ComputeEventResponseTasks @ 0x6aeab0 | CGroupEventHandler
 * TYPE: CTaskAllocator * | CTaskAllocator
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:1627
   DWARF DIE: db1a62
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTaskAllocator * ComputeEventResponseTasks(CPedGroupIntelligence *
   this) */

CTaskAllocator * __thiscall
CPedGroupIntelligence::ComputeEventResponseTasks(CPedGroupIntelligence *this)

{
  CPedGroupIntelligence *this_00;
  CTaskAllocator *pCVar1;
  
  FlushTasks(this,this->m_pedTaskPairs,(CPed *)0x0);
  FlushTasks(this_00,this->m_secondaryPedTaskPairs,(CPed *)0x0);
  pCVar1 = CGroupEventHandler::ComputeEventResponseTasks(this->m_pCurrentEvent,this->m_pPedGroup);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6aea88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6aea90` | **CALL** | `` | `(ram, 0x6ae4bc, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 2 | `0x6aea90` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x6aea94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6aea9c` | **CALL** | `` | `(ram, 0x6ae4bc, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 5 | `0x6aeaa0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002b, 8)` | Load value from memory address |
| 6 | `0x6aeaa0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 7 | `0x6aeaa0` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6aeaa0` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6aeaac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6aeab0, 8), (unique, 0x48700, 8), (unique, 0x48400, 8)` | Direct function call |
| 10 | `0x6aeaac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 52 | 53 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 36 | 72 | 36 |
| this | (register, 0x4000, 8) | ? | — | 26 | 92 | 66 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedGroupIntelligence * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CTaskAllocator * | (register, 0x4000, 8) |
| this_00 | CPedGroupIntelligence * | (register, 0x4000, 8) |
| this | CPedGroupIntelligence * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 9

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6aea78 | — |
| stmt_0 | StmtNode | assignment | 0x6aea88 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6aea90 | 1 |
| expr_3 | ExprNode | None (ram, 0x6ae4bc, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_4 | StmtNode | assignment | 0x6aea90 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x1a, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6aea94 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_8 | StmtNode | call | 0x6aea9c | 4 |
| expr_9 | ExprNode | None (ram, 0x6ae4bc, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_10 | StmtNode | load | 0x6aeaa0 | 5 |
| expr_11 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000002b, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6aeaa0 | 6 |
| expr_13 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6aeaa0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6aeaa0 | 8 |
| expr_17 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x6aeaac | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x6aeab0, 8), (unique, 0x48700, 8), (unique, 0x48... | — | — |
| stmt_20 | StmtNode | return | 0x6aeaac | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6aea88 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 1 | 0x6aea90 | (ram, 0x6ae4bc, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x0, 8)) |  | (ram, 0x6ae4bc, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 2 | 0x6aea90 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x1a, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x1a, 4) | inferred |
| 3 | 0x6aea94 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 4 | 0x6aea9c | (ram, 0x6ae4bc, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x0, 8)) |  | (ram, 0x6ae4bc, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 5 | 0x6aeaa0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000002b, 8) | exact |
| 6 | 0x6aeaa0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 7 | 0x6aeaa0 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6aeaa0 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6aeaac | (register, 0x4000, 8) = (ram, 0x6aeab0, 8)((unique, 0x48700, 8), (unique, 0x48400, 8)) | (register, 0x4000, 8) | (ram, 0x6aeab0, 8), (unique, 0x48700, 8), (unique, 0x48400, 8) | inferred |
| 10 | 0x6aeaac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6aea78\n0x6aeaac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6aea78 | 0x6aeaac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6aea78\n0x6aeaaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6aea78 | 0x6aeaaf | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedGroupIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6ae4bc, 8) |
| call_arg | callee: (ram, 0x6ae4bc, 8) |
| call_arg | callee: (ram, 0x6aeab0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ComputeEventResponseTasks["ComputeEventResponseTasks"]
    FlushTasks_callee["FlushTasks"]
    ComputeEventResponseTasks -->|"call"| FlushTasks_callee
    FlushTasks_callee["FlushTasks"]
    ComputeEventResponseTasks -->|"call"| FlushTasks_callee
    ComputeEventResponseTasks_callee["ComputeEventResponseTasks"]
    ComputeEventResponseTasks -->|"call"| ComputeEventResponseTasks_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FlushTasks` | `CPedGroupIntelligence` | `0x6ae4bc` | `0x6aea90` | No | No |  |
| `FlushTasks` | `CPedGroupIntelligence` | `0x6ae4bc` | `0x6aea9c` | No | No |  |
| `ComputeEventResponseTasks` | `CGroupEventHandler` | `0x6aeab0` | `0x6aeaac` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d5b8` | — | — | INDIRECTION | No | Yes |
| `0x8e4c70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPedGroupIntelligence::ComputeEventResponseTasks | CPedGroupIntelligence | WRITE | Yes | Yes |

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

