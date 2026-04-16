# Function: `FxSphere_c`

> **Qualified Name:** `FxSphere_c::FxSphere_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d830` |
| **Signature** | `void FxSphere_c(FxSphere_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxSphere_c` |
| **Class** | `FxSphere_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d830` .. `0x32d83f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d830
 * Qualified namespace: FxSphere_c
 * Class / struct (namespace): FxSphere_c
 * Signature: void FxSphere_c(FxSphere_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FxSphere_c @ 0x53ec18 | FxSphere_c
 * TYPE: FxSphere_c * | FxSphere_c
 */

void __thiscall FxSphere_c::FxSphere_c(FxSphere_c *this)

{
  FxSphere_c(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d83c` | **CALL** | `` | `(ram, 0x53ec18, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32d83c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | FxSphere_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d830 | — |
| stmt_0 | StmtNode | call | 0x32d83c | 0 |
| expr_1 | ExprNode | None (ram, 0x53ec18, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32d83c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d83c | (ram, 0x53ec18, 8)((register, 0x4000, 8)) |  | (ram, 0x53ec18, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32d83c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d830\n0x32d83c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d830 | 0x32d83c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d830\n0x32d83f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d830 | 0x32d83f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxSphere_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53ec18, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FxSphere_c["FxSphere_c"]
    _GLOBAL__sub_I_fxManager_cpp_caller["_GLOBAL__sub_I_fxManager.cpp"]
    _GLOBAL__sub_I_fxManager_cpp_caller --> FxSphere_c
    ShouldCreate_caller["ShouldCreate"]
    ShouldCreate_caller --> FxSphere_c
    FxManager_c_caller["FxManager_c"]
    FxManager_c_caller --> FxSphere_c
    FxSphere_c_callee["FxSphere_c"]
    FxSphere_c -->|"call"| FxSphere_c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_GLOBAL__sub_I_fxManager.cpp` | `—` | `0x333c74` |
| `ShouldCreate` | `FxManager_c` | `0x53e75c` |
| `FxManager_c` | `FxManager_c` | `0x53dba4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FxSphere_c` | `FxSphere_c` | `0x53ec18` | `0x32d83c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x333ca4` | _GLOBAL__sub_I_fxManager.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53dbcc` | FxManager_c::FxManager_c | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e7f8` | FxManager_c::ShouldCreate | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | FxSphere_c::FxSphere_c | FxSphere_c | DATA | Yes | Yes |

## Class Context: `FxSphere_c`

```mermaid
classDiagram
    class FxSphere_c {
        RwV3d m_center
        float m_radius
        int32 m_lastPlaneRejected
        FxSphere_c()
        FxSphere_c()
        operator_new()
        operator_delete()
        IsCollision()
    }
    note "No inheritance relations found"
```

