# Function: `operator_delete`

> **Qualified Name:** `CPedIntelligence::operator_delete`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328690` |
| **Signature** | `void operator_delete(void * pVoid)` |
| **Return Type** | `void` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328690` .. `0x32869f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328690
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: void operator_delete(void * pVoid)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_delete @ 0x6bf240 | CPedIntelligence
 * TYPE: void * | void
 */

void CPedIntelligence::operator_delete(void *pVoid)

{
  operator_delete(pVoid);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32869c` | **CALL** | `` | `(ram, 0x6bf240, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32869c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVoid | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVoid | void * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328690 | — |
| stmt_0 | StmtNode | call | 0x32869c | 0 |
| expr_1 | ExprNode | None (ram, 0x6bf240, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32869c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32869c | (ram, 0x6bf240, 8)((register, 0x4000, 8)) |  | (ram, 0x6bf240, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32869c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328690\n0x32869c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328690 | 0x32869c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328690\n0x32869f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328690 | 0x32869f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVoid | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6bf240, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    operator_delete["operator_delete"]
    _CPed_caller["~CPed"]
    _CPed_caller --> operator_delete
    operator_delete_callee["operator_delete"]
    operator_delete -->|"call"| operator_delete_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CPed` | `CPed` | `0x69541c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_delete` | `CPedIntelligence` | `0x6bf240` | `0x32869c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x695568` | CPed::~CPed | CPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CPedIntelligence::operator_delete | CPedIntelligence | DATA | Yes | Yes |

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

