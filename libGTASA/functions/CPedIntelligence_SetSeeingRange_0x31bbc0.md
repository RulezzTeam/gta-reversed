# Function: `SetSeeingRange`

> **Qualified Name:** `CPedIntelligence::SetSeeingRange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31bbc0` |
| **Signature** | `void SetSeeingRange(CPedIntelligence * this, float fRange)` |
| **Return Type** | `void` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31bbc0` .. `0x31bbcf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31bbc0
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: void SetSeeingRange(CPedIntelligence * this, float fRange)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetSeeingRange @ 0x6bc89c | CPedIntelligence
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CPedIntelligence::SetSeeingRange(CPedIntelligence *this,float fRange)

{
  SetSeeingRange(this,fRange);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31bbcc` | **CALL** | `` | `(ram, 0x6bc89c, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x31bbcc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| fRange | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedIntelligence * | 1 |
| fRange | float | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31bbc0 | — |
| stmt_0 | StmtNode | call | 0x31bbcc | 0 |
| expr_1 | ExprNode | None (ram, 0x6bc89c, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31bbcc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31bbcc | (ram, 0x6bc89c, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x6bc89c, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x31bbcc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bbc0\n0x31bbcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31bbc0 | 0x31bbcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bbc0\n0x31bbcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31bbc0 | 0x31bbcf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedIntelligence * |
| parameter | fRange | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6bc89c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetSeeingRange["SetSeeingRange"]
    SetCharCreatedBy_caller["SetCharCreatedBy"]
    SetCharCreatedBy_caller --> SetSeeingRange
    SetSeeingRange_callee["SetSeeingRange"]
    SetSeeingRange -->|"call"| SetSeeingRange_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetCharCreatedBy` | `CPed` | `0x6958ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetSeeingRange` | `CPedIntelligence` | `0x6bc89c` | `0x31bbcc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x695920` | CPed::SetCharCreatedBy | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5230f0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52318c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CPedIntelligence::SetSeeingRange | CPedIntelligence | DATA | Yes | Yes |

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

