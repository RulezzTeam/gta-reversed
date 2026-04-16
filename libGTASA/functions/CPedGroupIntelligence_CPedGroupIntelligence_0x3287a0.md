# Function: `CPedGroupIntelligence`

> **Qualified Name:** `CPedGroupIntelligence::CPedGroupIntelligence`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3287a0` |
| **Signature** | `void CPedGroupIntelligence(CPedGroupIntelligence * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGroupIntelligence` |
| **Class** | `CPedGroupIntelligence` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3287a0` .. `0x3287af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3287a0
 * Qualified namespace: CPedGroupIntelligence
 * Class / struct (namespace): CPedGroupIntelligence
 * Signature: void CPedGroupIntelligence(CPedGroupIntelligence * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CPedGroupIntelligence @ 0x6ac824 | CPedGroupIntelligence
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CPedGroupIntelligence::CPedGroupIntelligence(CPedGroupIntelligence *this)

{
  CPedGroupIntelligence(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3287ac` | **CALL** | `` | `(ram, 0x6ac824, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3287ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CPedGroupIntelligence * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3287a0 | — |
| stmt_0 | StmtNode | call | 0x3287ac | 0 |
| expr_1 | ExprNode | None (ram, 0x6ac824, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3287ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3287ac | (ram, 0x6ac824, 8)((register, 0x4000, 8)) |  | (ram, 0x6ac824, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3287ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3287a0\n0x3287ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3287a0 | 0x3287ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3287a0\n0x3287af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3287a0 | 0x3287af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedGroupIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6ac824, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CPedGroupIntelligence["CPedGroupIntelligence"]
    _GLOBAL__sub_I_PedGroup_cpp_caller["_GLOBAL__sub_I_PedGroup.cpp"]
    _GLOBAL__sub_I_PedGroup_cpp_caller --> CPedGroupIntelligence
    CPedGroupIntelligence_callee["CPedGroupIntelligence"]
    CPedGroupIntelligence -->|"call"| CPedGroupIntelligence_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_GLOBAL__sub_I_PedGroup.cpp` | `—` | `0x336f94` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CPedGroupIntelligence` | `CPedGroupIntelligence` | `0x6ac824` | `0x3287ac` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x33705c` | _GLOBAL__sub_I_PedGroup.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3370ac` | _GLOBAL__sub_I_PedGroup.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3370f4` | _GLOBAL__sub_I_PedGroup.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33713c` | _GLOBAL__sub_I_PedGroup.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x337190` | _GLOBAL__sub_I_PedGroup.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3371ec` | _GLOBAL__sub_I_PedGroup.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x337244` | _GLOBAL__sub_I_PedGroup.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3372a0` | _GLOBAL__sub_I_PedGroup.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CPedGroupIntelligence::CPedGroupIntelligence | CPedGroupIntelligence | DATA | Yes | Yes |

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

