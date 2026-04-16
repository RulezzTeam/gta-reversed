# Function: `ReportAllTasksFinished`

> **Qualified Name:** `CPedGroupIntelligence::ReportAllTasksFinished`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6adc54` |
| **Signature** | `void ReportAllTasksFinished(CPedGroupIntelligence * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGroupIntelligence` |
| **Class** | `CPedGroupIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x6adc54` .. `0x6adc83` |

## Function Metadata

**Comment:**

PedGroup.cpp:1274
DWARF DIE: db1369
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ReportAllTasksFinished(CPedGroupIntelligence * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6adc54
 * Qualified namespace: CPedGroupIntelligence
 * Class / struct (namespace): CPedGroupIntelligence
 * Signature: void ReportAllTasksFinished(CPedGroupIntelligence * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReportAllTasksFinished @ 0x6adc84 | CPedGroupIntelligence
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:1274
   DWARF DIE: db1369
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ReportAllTasksFinished(CPedGroupIntelligence * this) */

void __thiscall CPedGroupIntelligence::ReportAllTasksFinished(CPedGroupIntelligence *this)

{
  CPedGroupIntelligence *this_00;
  CPedGroupIntelligence *this_01;
  
  ReportAllTasksFinished(this,this->m_pedTaskPairs);
  ReportAllTasksFinished(this_00,this->m_scriptCommandPedTaskPairs);
  ReportAllTasksFinished(this_01,this->m_secondaryPedTaskPairs);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6adc64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6adc68` | **CALL** | `` | `(ram, 0x6adc84, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 2 | `0x6adc68` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x6adc6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6adc70` | **CALL** | `` | `(ram, 0x6adc84, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 5 | `0x6adc70` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6adc78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6adc80` | **CALL** | `` | `(ram, 0x6adc84, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 8 | `0x6adc80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 25 | 88 | 63 |
| this_00 | (register, 0x4000, 8) | ? | — | 34 | 71 | 37 |
| this_01 | (register, 0x4000, 8) | ? | — | 51 | 72 | 21 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedGroupIntelligence * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6adc54 | — |
| stmt_0 | StmtNode | assignment | 0x6adc64 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6adc68 | 1 |
| expr_3 | ExprNode | None (ram, 0x6adc84, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6adc68 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x19, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6adc6c | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_8 | StmtNode | call | 0x6adc70 | 4 |
| expr_9 | ExprNode | None (ram, 0x6adc84, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6adc70 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x22, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6adc78 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_14 | StmtNode | call | 0x6adc80 | 7 |
| expr_15 | ExprNode | None (ram, 0x6adc84, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | return | 0x6adc80 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6adc64 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 1 | 0x6adc68 | (ram, 0x6adc84, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x6adc84, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x6adc68 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x19, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x19, 4) | inferred |
| 3 | 0x6adc6c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 4 | 0x6adc70 | (ram, 0x6adc84, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x6adc84, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x6adc70 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x22, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x22, 4) | inferred |
| 6 | 0x6adc78 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 7 | 0x6adc80 | (ram, 0x6adc84, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x6adc84, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x6adc80 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6adc54\n0x6adc80"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6adc54 | 0x6adc80 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6adc54\n0x6adc83"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6adc54 | 0x6adc83 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedGroupIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6adc84, 8) |
| call_arg | callee: (ram, 0x6adc84, 8) |
| call_arg | callee: (ram, 0x6adc84, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReportAllTasksFinished["ReportAllTasksFinished"]
    ReportAllTasksFinished_callee["ReportAllTasksFinished"]
    ReportAllTasksFinished -->|"call"| ReportAllTasksFinished_callee
    ReportAllTasksFinished_callee["ReportAllTasksFinished"]
    ReportAllTasksFinished -->|"call"| ReportAllTasksFinished_callee
    ReportAllTasksFinished_callee["ReportAllTasksFinished"]
    ReportAllTasksFinished -->|"call"| ReportAllTasksFinished_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReportAllTasksFinished` | `CPedGroupIntelligence` | `0x6adc84` | `0x6adc68` | No | No |  |
| `ReportAllTasksFinished` | `CPedGroupIntelligence` | `0x6adc84` | `0x6adc70` | No | No |  |
| `ReportAllTasksFinished` | `CPedGroupIntelligence` | `0x6adc84` | `0x6adc80` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d568` | — | — | INDIRECTION | No | Yes |
| `0x8e4b38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPedGroupIntelligence::ReportAllTasksFinished | CPedGroupIntelligence | WRITE | Yes | Yes |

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

