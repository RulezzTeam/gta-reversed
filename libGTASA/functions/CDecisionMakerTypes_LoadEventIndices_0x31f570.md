# Function: `LoadEventIndices`

> **Qualified Name:** `CDecisionMakerTypes::LoadEventIndices`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f570` |
| **Signature** | `void LoadEventIndices(CDecisionMakerTypes * this)` |
| **Return Type** | `void` |
| **Namespace** | `CDecisionMakerTypes` |
| **Class** | `CDecisionMakerTypes` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f570` .. `0x31f57f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f570
 * Qualified namespace: CDecisionMakerTypes
 * Class / struct (namespace): CDecisionMakerTypes
 * Signature: void LoadEventIndices(CDecisionMakerTypes * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadEventIndices @ 0x6b9e74 | CDecisionMakerTypes
 * TYPE: CDecisionMakerTypes * | CDecisionMakerTypes
 */

void __thiscall CDecisionMakerTypes::LoadEventIndices(CDecisionMakerTypes *this)

{
  LoadEventIndices(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f57c` | **CALL** | `` | `(ram, 0x6b9e74, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31f57c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CDecisionMakerTypes * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f570 | — |
| stmt_0 | StmtNode | call | 0x31f57c | 0 |
| expr_1 | ExprNode | None (ram, 0x6b9e74, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31f57c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f57c | (ram, 0x6b9e74, 8)((register, 0x4000, 8)) |  | (ram, 0x6b9e74, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31f57c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f570\n0x31f57c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f570 | 0x31f57c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f570\n0x31f57f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f570 | 0x31f57f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDecisionMakerTypes * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6b9e74, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadEventIndices["LoadEventIndices"]
    LoadDefaultDecisionMaker_caller["LoadDefaultDecisionMaker"]
    LoadDefaultDecisionMaker_caller --> LoadEventIndices
    LoadEventIndices_callee["LoadEventIndices"]
    LoadEventIndices -->|"call"| LoadEventIndices_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadDefaultDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x660780` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadEventIndices` | `CDecisionMakerTypes` | `0x6b9e74` | `0x31f57c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6607c0` | CDecisionMakerTypesFileLoader::LoadDefaultDecisionMaker | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CDecisionMakerTypes::LoadEventIndices | CDecisionMakerTypes | DATA | Yes | Yes |

## Class Context: `CDecisionMakerTypes`

```mermaid
classDiagram
    class CDecisionMakerTypes {
        int m_iNoOfDecisionMakers
        CDecisionMaker[20] m_decisionMakers
        int[96] m_eventIndices
        CDecisionMaker m_defaultRandomPedDecisionMaker
        CDecisionMaker m_defaultMissionPedDecisionMaker
        CDecisionMakerTypes()
        LoadEventIndices()
        MakeDecision()
        CopyDecisionMaker()
        LoadEventIndices()
    }
    note "No inheritance relations found"
```

