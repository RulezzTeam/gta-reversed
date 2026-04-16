# Function: `FxEmitterBP_c`

> **Qualified Name:** `FxEmitterBP_c::FxEmitterBP_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ebe0` |
| **Signature** | `void FxEmitterBP_c(FxEmitterBP_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxEmitterBP_c` |
| **Class** | `FxEmitterBP_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ebe0` .. `0x31ebef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ebe0
 * Qualified namespace: FxEmitterBP_c
 * Class / struct (namespace): FxEmitterBP_c
 * Signature: void FxEmitterBP_c(FxEmitterBP_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FxEmitterBP_c @ 0x5370e0 | FxEmitterBP_c
 * TYPE: FxEmitterBP_c * | FxEmitterBP_c
 */

void __thiscall FxEmitterBP_c::FxEmitterBP_c(FxEmitterBP_c *this)

{
  FxEmitterBP_c(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ebec` | **CALL** | `` | `(ram, 0x5370e0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31ebec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | FxEmitterBP_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ebe0 | — |
| stmt_0 | StmtNode | call | 0x31ebec | 0 |
| expr_1 | ExprNode | None (ram, 0x5370e0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31ebec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ebec | (ram, 0x5370e0, 8)((register, 0x4000, 8)) |  | (ram, 0x5370e0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31ebec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ebe0\n0x31ebec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ebe0 | 0x31ebec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ebe0\n0x31ebef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ebe0 | 0x31ebef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxEmitterBP_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5370e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FxEmitterBP_c["FxEmitterBP_c"]
    Load_caller["Load"]
    Load_caller --> FxEmitterBP_c
    FxEmitterBP_c_callee["FxEmitterBP_c"]
    FxEmitterBP_c -->|"call"| FxEmitterBP_c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `FxSystemBP_c` | `0x659940` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FxEmitterBP_c` | `FxEmitterBP_c` | `0x5370e0` | `0x31ebec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x659bd8` | FxSystemBP_c::Load | FxSystemBP_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | FxEmitterBP_c::FxEmitterBP_c | FxEmitterBP_c | DATA | Yes | Yes |

## Class Context: `FxEmitterBP_c`

```mermaid
classDiagram
    class FxEmitterBP_c {
        FxPrimBP_c super_FxPrimBP_c
        uint16 m_lodStart_ui16
        uint16 m_lodEnd_ui16
        bool8 m_hasFlatFxInfo
        bool8 m_hasHeatHazeFxInfo
        IsFxInfoPresent()
        operator_new()
        FxEmitterBP_c()
        FxEmitterBP_c()
        virtual ~FxEmitterBP_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92c360`
