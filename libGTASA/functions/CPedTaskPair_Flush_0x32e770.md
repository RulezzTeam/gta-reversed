# Function: `Flush`

> **Qualified Name:** `CPedTaskPair::Flush`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e770` |
| **Signature** | `void Flush(CPedTaskPair * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPedTaskPair` |
| **Class** | `CPedTaskPair` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e770` .. `0x32e77f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e770
 * Qualified namespace: CPedTaskPair
 * Class / struct (namespace): CPedTaskPair
 * Signature: void Flush(CPedTaskPair * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Flush @ 0x69f838 | CPedTaskPair
 * TYPE: CPedTaskPair * | CPedTaskPair
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CPedTaskPair::Flush(CPedTaskPair *this)

{
  Flush(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e77c` | **CALL** | `` | `(ram, 0x69f838, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32e77c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CPedTaskPair * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e770 | — |
| stmt_0 | StmtNode | call | 0x32e77c | 0 |
| expr_1 | ExprNode | None (ram, 0x69f838, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32e77c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e77c | (ram, 0x69f838, 8)((register, 0x4000, 8)) |  | (ram, 0x69f838, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32e77c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e770\n0x32e77c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e770 | 0x32e77c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e770\n0x32e77f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e770 | 0x32e77f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedTaskPair * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69f838, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Flush["Flush"]
    Flush_caller["Flush"]
    Flush_caller --> Flush
    Flush_callee["Flush"]
    Flush -->|"call"| Flush_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Flush` | `CPedGroupIntelligence` | `0x6acacc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Flush` | `CPedTaskPair` | `0x69f838` | `0x32e77c` | No | No |  |

## Reference Graph

**Incoming:** 32 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6acae4` | CPedGroupIntelligence::Flush | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6acaec` | CPedGroupIntelligence::Flush | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6acaf4` | CPedGroupIntelligence::Flush | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6acafc` | CPedGroupIntelligence::Flush | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6acb04` | CPedGroupIntelligence::Flush | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6acb0c` | CPedGroupIntelligence::Flush | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6acb14` | CPedGroupIntelligence::Flush | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6acb1c` | CPedGroupIntelligence::Flush | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6acb24` | CPedGroupIntelligence::Flush | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6acb2c` | CPedGroupIntelligence::Flush | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6acb34` | CPedGroupIntelligence::Flush | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6acb3c` | CPedGroupIntelligence::Flush | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6acb44` | CPedGroupIntelligence::Flush | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6acb4c` | CPedGroupIntelligence::Flush | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6acb54` | CPedGroupIntelligence::Flush | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6acb5c` | CPedGroupIntelligence::Flush | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6acb64` | CPedGroupIntelligence::Flush | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6acb6c` | CPedGroupIntelligence::Flush | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6acb74` | CPedGroupIntelligence::Flush | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6acb7c` | CPedGroupIntelligence::Flush | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6acb84` | CPedGroupIntelligence::Flush | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6acb8c` | CPedGroupIntelligence::Flush | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6acb94` | CPedGroupIntelligence::Flush | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6acb9c` | CPedGroupIntelligence::Flush | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6acba4` | CPedGroupIntelligence::Flush | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6acbac` | CPedGroupIntelligence::Flush | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6acbb4` | CPedGroupIntelligence::Flush | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6acbbc` | CPedGroupIntelligence::Flush | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6acbc4` | CPedGroupIntelligence::Flush | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6acbcc` | CPedGroupIntelligence::Flush | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6acbd4` | CPedGroupIntelligence::Flush | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6acbdc` | CPedGroupIntelligence::Flush | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CPedTaskPair::Flush | CPedTaskPair | DATA | Yes | Yes |

## Class Context: `CPedTaskPair`

```mermaid
classDiagram
    class CPedTaskPair {
        CPed * m_pPed
        CTask * m_pTask
        int m_iSlot
        int m_matchID
        bool m_bUsedTask
        Flush()
        Flush()
    }
    note "No inheritance relations found"
```

