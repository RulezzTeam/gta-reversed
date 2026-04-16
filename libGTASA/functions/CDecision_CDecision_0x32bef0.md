# Function: `CDecision`

> **Qualified Name:** `CDecision::CDecision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32bef0` |
| **Signature** | `void CDecision(CDecision * this)` |
| **Return Type** | `void` |
| **Namespace** | `CDecision` |
| **Class** | `CDecision` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32bef0` .. `0x32beff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32bef0
 * Qualified namespace: CDecision
 * Class / struct (namespace): CDecision
 * Signature: void CDecision(CDecision * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CDecision @ 0x6b93dc | CDecision
 * TYPE: CDecision * | CDecision
 */

void __thiscall CDecision::CDecision(CDecision *this)

{
  CDecision(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32befc` | **CALL** | `` | `(ram, 0x6b93dc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32befc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CDecision * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32bef0 | — |
| stmt_0 | StmtNode | call | 0x32befc | 0 |
| expr_1 | ExprNode | None (ram, 0x6b93dc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32befc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32befc | (ram, 0x6b93dc, 8)((register, 0x4000, 8)) |  | (ram, 0x6b93dc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32befc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bef0\n0x32befc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32bef0 | 0x32befc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bef0\n0x32beff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32bef0 | 0x32beff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDecision * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6b93dc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CDecision["CDecision"]
    CDecisionMaker_caller["CDecisionMaker"]
    CDecisionMaker_caller --> CDecision
    CDecision_callee["CDecision"]
    CDecision -->|"call"| CDecision_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CDecisionMaker` | `CDecisionMaker` | `0x4f8684` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CDecision` | `CDecision` | `0x6b93dc` | `0x32befc` | No | No |  |

## Reference Graph

**Incoming:** 41 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f8694` | CDecisionMaker::CDecisionMaker | CDecisionMaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f869c` | CDecisionMaker::CDecisionMaker | CDecisionMaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f86a4` | CDecisionMaker::CDecisionMaker | CDecisionMaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f86ac` | CDecisionMaker::CDecisionMaker | CDecisionMaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f86b4` | CDecisionMaker::CDecisionMaker | CDecisionMaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f86bc` | CDecisionMaker::CDecisionMaker | CDecisionMaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f86c4` | CDecisionMaker::CDecisionMaker | CDecisionMaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f86cc` | CDecisionMaker::CDecisionMaker | CDecisionMaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f86d4` | CDecisionMaker::CDecisionMaker | CDecisionMaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f86dc` | CDecisionMaker::CDecisionMaker | CDecisionMaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f86e4` | CDecisionMaker::CDecisionMaker | CDecisionMaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f86ec` | CDecisionMaker::CDecisionMaker | CDecisionMaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f86f4` | CDecisionMaker::CDecisionMaker | CDecisionMaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f86fc` | CDecisionMaker::CDecisionMaker | CDecisionMaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f8704` | CDecisionMaker::CDecisionMaker | CDecisionMaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f870c` | CDecisionMaker::CDecisionMaker | CDecisionMaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f8714` | CDecisionMaker::CDecisionMaker | CDecisionMaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f871c` | CDecisionMaker::CDecisionMaker | CDecisionMaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f8724` | CDecisionMaker::CDecisionMaker | CDecisionMaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f872c` | CDecisionMaker::CDecisionMaker | CDecisionMaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f8734` | CDecisionMaker::CDecisionMaker | CDecisionMaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f873c` | CDecisionMaker::CDecisionMaker | CDecisionMaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f8744` | CDecisionMaker::CDecisionMaker | CDecisionMaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f874c` | CDecisionMaker::CDecisionMaker | CDecisionMaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f8754` | CDecisionMaker::CDecisionMaker | CDecisionMaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f875c` | CDecisionMaker::CDecisionMaker | CDecisionMaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f8764` | CDecisionMaker::CDecisionMaker | CDecisionMaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f876c` | CDecisionMaker::CDecisionMaker | CDecisionMaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f8774` | CDecisionMaker::CDecisionMaker | CDecisionMaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f877c` | CDecisionMaker::CDecisionMaker | CDecisionMaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f8784` | CDecisionMaker::CDecisionMaker | CDecisionMaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f878c` | CDecisionMaker::CDecisionMaker | CDecisionMaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f8794` | CDecisionMaker::CDecisionMaker | CDecisionMaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f879c` | CDecisionMaker::CDecisionMaker | CDecisionMaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f87a4` | CDecisionMaker::CDecisionMaker | CDecisionMaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f87ac` | CDecisionMaker::CDecisionMaker | CDecisionMaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f87b4` | CDecisionMaker::CDecisionMaker | CDecisionMaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f87bc` | CDecisionMaker::CDecisionMaker | CDecisionMaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f87c4` | CDecisionMaker::CDecisionMaker | CDecisionMaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f87cc` | CDecisionMaker::CDecisionMaker | CDecisionMaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f87d4` | CDecisionMaker::CDecisionMaker | CDecisionMaker | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CDecision::CDecision | CDecision | DATA | Yes | Yes |

## Class Context: `CDecision`

```mermaid
classDiagram
    class CDecision {
        eTaskType[6] m_tasks
        uint8[6][4] m_probs
        bool[6][2] m_bools
        From()
        SetDefault()
        operator=()
        CDecision()
        CDecision()
    }
    note "No inheritance relations found"
```

