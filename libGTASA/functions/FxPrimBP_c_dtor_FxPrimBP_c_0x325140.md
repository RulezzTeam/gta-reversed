# Function: `~FxPrimBP_c`

> **Qualified Name:** `FxPrimBP_c::~FxPrimBP_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325140` |
| **Signature** | `void ~FxPrimBP_c(FxPrimBP_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxPrimBP_c` |
| **Class** | `FxPrimBP_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325140` .. `0x32514f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325140
 * Qualified namespace: FxPrimBP_c
 * Class / struct (namespace): FxPrimBP_c
 * Signature: void ~FxPrimBP_c(FxPrimBP_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~FxPrimBP_c @ 0x53ea08 | FxPrimBP_c
 * TYPE: FxPrimBP_c * | FxPrimBP_c
 */

void __thiscall FxPrimBP_c::~FxPrimBP_c(FxPrimBP_c *this)

{
  ~FxPrimBP_c(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32514c` | **CALL** | `` | `(ram, 0x53ea08, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32514c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | FxPrimBP_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325140 | — |
| stmt_0 | StmtNode | call | 0x32514c | 0 |
| expr_1 | ExprNode | None (ram, 0x53ea08, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32514c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32514c | (ram, 0x53ea08, 8)((register, 0x4000, 8)) |  | (ram, 0x53ea08, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32514c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325140\n0x32514c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325140 | 0x32514c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325140\n0x32514f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325140 | 0x32514f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxPrimBP_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53ea08, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _FxPrimBP_c["~FxPrimBP_c"]
    _FxEmitterBP_c_caller["~FxEmitterBP_c"]
    _FxEmitterBP_c_caller --> _FxPrimBP_c
    _FxPrimBP_c_callee["~FxPrimBP_c"]
    _FxPrimBP_c -->|"call"| _FxPrimBP_c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~FxEmitterBP_c` | `FxEmitterBP_c` | `0x537118` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~FxPrimBP_c` | `FxPrimBP_c` | `0x53ea08` | `0x32514c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x537114` | FxEmitterBP_c::~FxEmitterBP_c | FxEmitterBP_c | UNCONDITIONAL_JUMP | No | Yes |
| `0x537128` | FxEmitterBP_c::~FxEmitterBP_c | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | FxPrimBP_c::~FxPrimBP_c | FxPrimBP_c | DATA | Yes | Yes |

## Class Context: `FxPrimBP_c`

```mermaid
classDiagram
    class FxPrimBP_c {
        _func_int * * _vptr$FxPrimBP_c
        int8 m_type
        int8 m_srcBlendId
        int8 m_dstBlendId
        bool8 m_alphaOn
        GetRWMatrix()
        FxPrimBP_c()
        ~FxPrimBP_c()
        FxPrimBP_c()
        ~FxPrimBP_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cac0`
