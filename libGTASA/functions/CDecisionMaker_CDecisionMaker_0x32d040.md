# Function: `CDecisionMaker`

> **Qualified Name:** `CDecisionMaker::CDecisionMaker`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d040` |
| **Signature** | `void CDecisionMaker(CDecisionMaker * this)` |
| **Return Type** | `void` |
| **Namespace** | `CDecisionMaker` |
| **Class** | `CDecisionMaker` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d040` .. `0x32d04f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d040
 * Qualified namespace: CDecisionMaker
 * Class / struct (namespace): CDecisionMaker
 * Signature: void CDecisionMaker(CDecisionMaker * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CDecisionMaker @ 0x4f8684 | CDecisionMaker
 * TYPE: CDecisionMaker * | CDecisionMaker
 */

void __thiscall CDecisionMaker::CDecisionMaker(CDecisionMaker *this)

{
  CDecisionMaker(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d04c` | **CALL** | `` | `(ram, 0x4f8684, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32d04c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CDecisionMaker * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d040 | — |
| stmt_0 | StmtNode | call | 0x32d04c | 0 |
| expr_1 | ExprNode | None (ram, 0x4f8684, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32d04c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d04c | (ram, 0x4f8684, 8)((register, 0x4000, 8)) |  | (ram, 0x4f8684, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32d04c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d040\n0x32d04c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d040 | 0x32d04c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d040\n0x32d04f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d040 | 0x32d04f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDecisionMaker * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f8684, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CDecisionMaker["CDecisionMaker"]
    LoadDefaultDecisionMaker_caller["LoadDefaultDecisionMaker"]
    LoadDefaultDecisionMaker_caller --> CDecisionMaker
    LoadDecisionMaker_caller["LoadDecisionMaker"]
    LoadDecisionMaker_caller --> CDecisionMaker
    CDecisionMakerTypes_caller["CDecisionMakerTypes"]
    CDecisionMakerTypes_caller --> CDecisionMaker
    CDecisionMaker_callee["CDecisionMaker"]
    CDecisionMaker -->|"call"| CDecisionMaker_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadDefaultDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x660780` |
| `LoadDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x6ba704` |
| `CDecisionMakerTypes` | `CDecisionMakerTypes` | `0x4f850c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CDecisionMaker` | `CDecisionMaker` | `0x4f8684` | `0x32d04c` | No | No |  |

## Reference Graph

**Incoming:** 27 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f8520` | CDecisionMakerTypes::CDecisionMakerTypes | CDecisionMakerTypes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f8528` | CDecisionMakerTypes::CDecisionMakerTypes | CDecisionMakerTypes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f8534` | CDecisionMakerTypes::CDecisionMakerTypes | CDecisionMakerTypes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f8540` | CDecisionMakerTypes::CDecisionMakerTypes | CDecisionMakerTypes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f854c` | CDecisionMakerTypes::CDecisionMakerTypes | CDecisionMakerTypes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f8558` | CDecisionMakerTypes::CDecisionMakerTypes | CDecisionMakerTypes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f8564` | CDecisionMakerTypes::CDecisionMakerTypes | CDecisionMakerTypes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f8570` | CDecisionMakerTypes::CDecisionMakerTypes | CDecisionMakerTypes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f857c` | CDecisionMakerTypes::CDecisionMakerTypes | CDecisionMakerTypes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f8588` | CDecisionMakerTypes::CDecisionMakerTypes | CDecisionMakerTypes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f8594` | CDecisionMakerTypes::CDecisionMakerTypes | CDecisionMakerTypes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f85a0` | CDecisionMakerTypes::CDecisionMakerTypes | CDecisionMakerTypes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f85ac` | CDecisionMakerTypes::CDecisionMakerTypes | CDecisionMakerTypes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f85b8` | CDecisionMakerTypes::CDecisionMakerTypes | CDecisionMakerTypes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f85c4` | CDecisionMakerTypes::CDecisionMakerTypes | CDecisionMakerTypes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f85d0` | CDecisionMakerTypes::CDecisionMakerTypes | CDecisionMakerTypes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f85dc` | CDecisionMakerTypes::CDecisionMakerTypes | CDecisionMakerTypes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f85e8` | CDecisionMakerTypes::CDecisionMakerTypes | CDecisionMakerTypes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f85f4` | CDecisionMakerTypes::CDecisionMakerTypes | CDecisionMakerTypes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f8600` | CDecisionMakerTypes::CDecisionMakerTypes | CDecisionMakerTypes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f860c` | CDecisionMakerTypes::CDecisionMakerTypes | CDecisionMakerTypes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f8618` | CDecisionMakerTypes::CDecisionMakerTypes | CDecisionMakerTypes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f8624` | CDecisionMakerTypes::CDecisionMakerTypes | CDecisionMakerTypes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f8630` | CDecisionMakerTypes::CDecisionMakerTypes | CDecisionMakerTypes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f863c` | CDecisionMakerTypes::CDecisionMakerTypes | CDecisionMakerTypes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66086c` | CDecisionMakerTypesFileLoader::LoadDefaultDecisionMaker | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ba730` | CDecisionMakerTypesFileLoader::LoadDecisionMaker | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CDecisionMaker::CDecisionMaker | CDecisionMaker | DATA | Yes | Yes |

## Class Context: `CDecisionMaker`

```mermaid
classDiagram
    class CDecisionMaker {
        CDecision[41] m_decisions
        CDecisionMaker()
        CDecisionMaker()
    }
    note "No inheritance relations found"
```

