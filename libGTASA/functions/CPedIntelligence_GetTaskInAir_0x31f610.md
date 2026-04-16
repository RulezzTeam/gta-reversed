# Function: `GetTaskInAir`

> **Qualified Name:** `CPedIntelligence::GetTaskInAir`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f610` |
| **Signature** | `CTaskSimpleInAir * GetTaskInAir(CPedIntelligence * this)` |
| **Return Type** | `CTaskSimpleInAir *` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f610` .. `0x31f61f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f610
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: CTaskSimpleInAir * GetTaskInAir(CPedIntelligence * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTaskInAir @ 0x6bcd8c | CPedIntelligence
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CTaskSimpleInAir * | CTaskSimpleInAir
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CTaskSimpleInAir * __thiscall CPedIntelligence::GetTaskInAir(CPedIntelligence *this)

{
  CTaskSimpleInAir *pCVar1;
  
  pCVar1 = GetTaskInAir(this);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f61c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6bcd8c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31f61c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedIntelligence * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CPedIntelligence * | (register, 0x4000, 8) |
| pCVar1 | CTaskSimpleInAir * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f610 | — |
| stmt_0 | StmtNode | call | 0x31f61c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x6bcd8c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31f61c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f61c | (register, 0x4000, 8) = (ram, 0x6bcd8c, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x6bcd8c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31f61c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f610\n0x31f61c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f610 | 0x31f61c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f610\n0x31f61f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f610 | 0x31f61f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6bcd8c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetTaskInAir["GetTaskInAir"]
    PreRenderAfterTest_caller["PreRenderAfterTest"]
    PreRenderAfterTest_caller --> GetTaskInAir
    GetTaskInAir_callee["GetTaskInAir"]
    GetTaskInAir -->|"call"| GetTaskInAir_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreRenderAfterTest` | `CPed` | `0x69c254` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTaskInAir` | `CPedIntelligence` | `0x6bcd8c` | `0x31f61c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x69c2d8` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c2e4` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CPedIntelligence::GetTaskInAir | CPedIntelligence | DATA | Yes | Yes |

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

