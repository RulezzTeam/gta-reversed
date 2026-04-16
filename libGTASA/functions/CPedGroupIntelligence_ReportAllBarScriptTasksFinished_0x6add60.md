# Function: `ReportAllBarScriptTasksFinished`

> **Qualified Name:** `CPedGroupIntelligence::ReportAllBarScriptTasksFinished`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6add60` |
| **Signature** | `void ReportAllBarScriptTasksFinished(CPedGroupIntelligence * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGroupIntelligence` |
| **Class** | `CPedGroupIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x6add60` .. `0x6add87` |

## Function Metadata

**Comment:**

PedGroup.cpp:1281
DWARF DIE: db13e3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ReportAllBarScriptTasksFinished(CPedGroupIntelligence * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6add60
 * Qualified namespace: CPedGroupIntelligence
 * Class / struct (namespace): CPedGroupIntelligence
 * Signature: void ReportAllBarScriptTasksFinished(CPedGroupIntelligence * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReportAllTasksFinished @ 0x6adc84 | CPedGroupIntelligence
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:1281
   DWARF DIE: db13e3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ReportAllBarScriptTasksFinished(CPedGroupIntelligence * this) */

void __thiscall CPedGroupIntelligence::ReportAllBarScriptTasksFinished(CPedGroupIntelligence *this)

{
  CPedGroupIntelligence *this_00;
  
  ReportAllTasksFinished(this,this->m_pedTaskPairs);
  ReportAllTasksFinished(this_00,this->m_secondaryPedTaskPairs);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6add70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6add74` | **CALL** | `` | `(ram, 0x6adc84, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 2 | `0x6add74` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x6add7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6add84` | **CALL** | `` | `(ram, 0x6adc84, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 5 | `0x6add84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 25 | 67 | 42 |
| this_00 | (register, 0x4000, 8) | ? | — | 42 | 56 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedGroupIntelligence * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6add60 | — |
| stmt_0 | StmtNode | assignment | 0x6add70 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6add74 | 1 |
| expr_3 | ExprNode | None (ram, 0x6adc84, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6add74 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x19, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6add7c | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_8 | StmtNode | call | 0x6add84 | 4 |
| expr_9 | ExprNode | None (ram, 0x6adc84, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | return | 0x6add84 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6add70 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 1 | 0x6add74 | (ram, 0x6adc84, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x6adc84, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x6add74 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x19, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x19, 4) | inferred |
| 3 | 0x6add7c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 4 | 0x6add84 | (ram, 0x6adc84, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x6adc84, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x6add84 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6add60\n0x6add84"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6add60 | 0x6add84 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6add60\n0x6add87"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6add60 | 0x6add87 | 10 |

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
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReportAllBarScriptTasksFinished["ReportAllBarScriptTasksFinished"]
    ReportAllBarScriptTasksFinished_caller["ReportAllBarScriptTasksFinished"]
    ReportAllBarScriptTasksFinished_caller --> ReportAllBarScriptTasksFinished
    ReportAllTasksFinished_callee["ReportAllTasksFinished"]
    ReportAllBarScriptTasksFinished -->|"call"| ReportAllTasksFinished_callee
    ReportAllTasksFinished_callee["ReportAllTasksFinished"]
    ReportAllBarScriptTasksFinished -->|"call"| ReportAllTasksFinished_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReportAllBarScriptTasksFinished` | `CPedGroupIntelligence` | `0x326370` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReportAllTasksFinished` | `CPedGroupIntelligence` | `0x6adc84` | `0x6add74` | No | No |  |
| `ReportAllTasksFinished` | `CPedGroupIntelligence` | `0x6adc84` | `0x6add84` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944268` | — | — | DATA | No | Yes |
| `0x32637c` | CPedGroupIntelligence::ReportAllBarScriptTasksFinished | CPedGroupIntelligence | COMPUTED_CALL | Yes | Yes |
| `0x87d578` | — | — | INDIRECTION | No | Yes |
| `0x8e4b78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPedGroupIntelligence::ReportAllBarScriptTasksFinished | CPedGroupIntelligence | WRITE | Yes | Yes |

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

