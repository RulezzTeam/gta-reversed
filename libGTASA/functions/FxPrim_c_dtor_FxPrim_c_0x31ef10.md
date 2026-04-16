# Function: `~FxPrim_c`

> **Qualified Name:** `FxPrim_c::~FxPrim_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ef10` |
| **Signature** | `void ~FxPrim_c(FxPrim_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxPrim_c` |
| **Class** | `FxPrim_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ef10` .. `0x31ef1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ef10
 * Qualified namespace: FxPrim_c
 * Class / struct (namespace): FxPrim_c
 * Signature: void ~FxPrim_c(FxPrim_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~FxPrim_c @ 0x53ebf4 | FxPrim_c
 * TYPE: FxPrim_c * | FxPrim_c
 */

void __thiscall FxPrim_c::~FxPrim_c(FxPrim_c *this)

{
  ~FxPrim_c(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ef1c` | **CALL** | `` | `(ram, 0x53ebf4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31ef1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | FxPrim_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ef10 | — |
| stmt_0 | StmtNode | call | 0x31ef1c | 0 |
| expr_1 | ExprNode | None (ram, 0x53ebf4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31ef1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ef1c | (ram, 0x53ebf4, 8)((register, 0x4000, 8)) |  | (ram, 0x53ebf4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31ef1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ef10\n0x31ef1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ef10 | 0x31ef1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ef10\n0x31ef1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ef10 | 0x31ef1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxPrim_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53ebf4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _FxPrim_c["~FxPrim_c"]
    _FxEmitter_c_caller["~FxEmitter_c"]
    _FxEmitter_c_caller --> _FxPrim_c
    _FxPrim_c_callee["~FxPrim_c"]
    _FxPrim_c -->|"call"| _FxPrim_c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~FxEmitter_c` | `FxEmitter_c` | `0x539aec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~FxPrim_c` | `FxPrim_c` | `0x53ebf4` | `0x31ef1c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x539afc` | FxEmitter_c::~FxEmitter_c | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | FxPrim_c::~FxPrim_c | FxPrim_c | DATA | Yes | Yes |

## Class Context: `FxPrim_c`

```mermaid
classDiagram
    class FxPrim_c {
        _func_int * * _vptr$FxPrim_c
        FxPrimBP_c * m_bpPtr
        FxSystem_c * m_fxSysPtr
        bool8 m_enabled
        Enable()
        ~FxPrim_c()
        FxPrim_c()
        FxPrim_c()
        ~FxPrim_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cb10`
