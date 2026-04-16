# Function: `SetDefault`

> **Qualified Name:** `CDecision::SetDefault`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324220` |
| **Signature** | `void SetDefault(CDecision * this)` |
| **Return Type** | `void` |
| **Namespace** | `CDecision` |
| **Class** | `CDecision` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324220` .. `0x32422f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324220
 * Qualified namespace: CDecision
 * Class / struct (namespace): CDecision
 * Signature: void SetDefault(CDecision * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetDefault @ 0x6b9408 | CDecision
 * TYPE: CDecision * | CDecision
 */

void __thiscall CDecision::SetDefault(CDecision *this)

{
  SetDefault(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32422c` | **CALL** | `` | `(ram, 0x6b9408, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32422c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x324220 | — |
| stmt_0 | StmtNode | call | 0x32422c | 0 |
| expr_1 | ExprNode | None (ram, 0x6b9408, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32422c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32422c | (ram, 0x6b9408, 8)((register, 0x4000, 8)) |  | (ram, 0x6b9408, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32422c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324220\n0x32422c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324220 | 0x32422c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324220\n0x32422f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324220 | 0x32422f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDecision * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6b9408, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetDefault["SetDefault"]
    LoadDefaultDecisionMaker_caller["LoadDefaultDecisionMaker"]
    LoadDefaultDecisionMaker_caller --> SetDefault
    CDecisionMaker_caller["CDecisionMaker"]
    CDecisionMaker_caller --> SetDefault
    SetDefault_callee["SetDefault"]
    SetDefault -->|"call"| SetDefault_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadDefaultDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x660780` |
| `CDecisionMaker` | `CDecisionMaker` | `0x4f8684` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetDefault` | `CDecision` | `0x6b9408` | `0x32422c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f87e0` | CDecisionMaker::CDecisionMaker | CDecisionMaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660878` | CDecisionMakerTypesFileLoader::LoadDefaultDecisionMaker | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6608e8` | CDecisionMakerTypesFileLoader::LoadDefaultDecisionMaker | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660958` | CDecisionMakerTypesFileLoader::LoadDefaultDecisionMaker | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6609c8` | CDecisionMakerTypesFileLoader::LoadDefaultDecisionMaker | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660a38` | CDecisionMakerTypesFileLoader::LoadDefaultDecisionMaker | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CDecision::SetDefault | CDecision | DATA | Yes | Yes |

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

