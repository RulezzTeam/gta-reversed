# Function: `ProcessEventHandler`

> **Qualified Name:** `CPedIntelligence::ProcessEventHandler`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bde6c` |
| **Signature** | `void ProcessEventHandler(CPedIntelligence * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6bde6c` .. `0x6bde73` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:4854
DWARF DIE: de9430
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ProcessEventHandler(CPedIntelligence * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bde6c
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: void ProcessEventHandler(CPedIntelligence * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: HandleEvents @ 0x32ee60 | CEventHandler
 * TYPE: CPedIntelligence * | CPedIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:4854
   DWARF DIE: de9430
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ProcessEventHandler(CPedIntelligence * this) */

void __thiscall CPedIntelligence::ProcessEventHandler(CPedIntelligence *this)

{
  CEventHandler::HandleEvents(&this->m_eventHandler);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bde6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6bde70` | **CALL** | `` | `(ram, 0x32ee60, 8), (unique, 0x23700, 8)` | Direct function call |
| 2 | `0x6bde70` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 16 | 16 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedIntelligence * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bde6c | — |
| stmt_0 | StmtNode | assignment | 0x6bde6c | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6bde70 | 1 |
| expr_3 | ExprNode | None (ram, 0x32ee60, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | return | 0x6bde70 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bde6c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 1 | 0x6bde70 | (ram, 0x32ee60, 8)((unique, 0x23700, 8)) |  | (ram, 0x32ee60, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x6bde70 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bde6c\n0x6bde70"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bde6c | 0x6bde70 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bde6c\n0x6bde73"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bde6c | 0x6bde73 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ee60, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessEventHandler["ProcessEventHandler"]
    ProcessEventHandler_caller["ProcessEventHandler"]
    ProcessEventHandler_caller --> ProcessEventHandler
    HandleEvents_callee["HandleEvents"]
    ProcessEventHandler -->|"call"| HandleEvents_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessEventHandler` | `CPedIntelligence` | `0x32e4b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `HandleEvents` | `CEventHandler` | `0x32ee60` | `0x6bde70` | No | Yes | HandleEvents |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948308` | — | — | DATA | No | Yes |
| `0x32e4bc` | CPedIntelligence::ProcessEventHandler | CPedIntelligence | COMPUTED_CALL | Yes | Yes |
| `0x87dc00` | — | — | INDIRECTION | No | Yes |
| `0x8e6830` | — | — | DATA | No | Yes |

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

