# Function: `ProcessFirst`

> **Qualified Name:** `CPedIntelligence::ProcessFirst`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e2f0` |
| **Signature** | `void ProcessFirst(CPedIntelligence * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e2f0` .. `0x32e2ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e2f0
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: void ProcessFirst(CPedIntelligence * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessFirst @ 0x6bd5d0 | CPedIntelligence
 * TYPE: CPedIntelligence * | CPedIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CPedIntelligence::ProcessFirst(CPedIntelligence *this)

{
  ProcessFirst(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e2fc` | **CALL** | `` | `(ram, 0x6bd5d0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32e2fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedIntelligence * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e2f0 | — |
| stmt_0 | StmtNode | call | 0x32e2fc | 0 |
| expr_1 | ExprNode | None (ram, 0x6bd5d0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32e2fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e2fc | (ram, 0x6bd5d0, 8)((register, 0x4000, 8)) |  | (ram, 0x6bd5d0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32e2fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e2f0\n0x32e2fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e2f0 | 0x32e2fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e2f0\n0x32e2ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e2f0 | 0x32e2ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6bd5d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessFirst["ProcessFirst"]
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> ProcessFirst
    ProcessFirst_callee["ProcessFirst"]
    ProcessFirst -->|"call"| ProcessFirst_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControl` | `CPed` | `0x698730` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessFirst` | `CPedIntelligence` | `0x6bd5d0` | `0x32e2fc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x698bfc` | CPed::ProcessControl | CPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CPedIntelligence::ProcessFirst | CPedIntelligence | DATA | Yes | Yes |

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

