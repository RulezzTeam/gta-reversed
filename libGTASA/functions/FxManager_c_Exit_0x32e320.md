# Function: `Exit`

> **Qualified Name:** `FxManager_c::Exit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e320` |
| **Signature** | `void Exit(FxManager_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxManager_c` |
| **Class** | `FxManager_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e320` .. `0x32e32f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e320
 * Qualified namespace: FxManager_c
 * Class / struct (namespace): FxManager_c
 * Signature: void Exit(FxManager_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Exit @ 0x53dd00 | FxManager_c
 * TYPE: FxManager_c * | FxManager_c
 */

void __thiscall FxManager_c::Exit(FxManager_c *this)

{
  Exit(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e32c` | **CALL** | `` | `(ram, 0x53dd00, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32e32c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | FxManager_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e320 | — |
| stmt_0 | StmtNode | call | 0x32e32c | 0 |
| expr_1 | ExprNode | None (ram, 0x53dd00, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32e32c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e32c | (ram, 0x53dd00, 8)((register, 0x4000, 8)) |  | (ram, 0x53dd00, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32e32c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e320\n0x32e32c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e320 | 0x32e32c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e320\n0x32e32f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e320 | 0x32e32f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53dd00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Exit["Exit"]
    Exit_caller["Exit"]
    Exit_caller --> Exit
    Exit_callee["Exit"]
    Exit -->|"call"| Exit_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Exit` | `Fx_c` | `0x533d70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Exit` | `FxManager_c` | `0x53dd00` | `0x32e32c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x533df0` | Fx_c::Exit | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | FxManager_c::Exit | FxManager_c | DATA | Yes | Yes |

## Class Context: `FxManager_c`

```mermaid
classDiagram
    class FxManager_c {
        List_c m_fxSystemBPList
        List_c m_fxSystemList
        FxEmitterPrt_c * m_emitterParticles
        List_c m_emitterParticleList
        int32 m_txdIndex
        DestroyAllFxSystems()
        LoadFxProject()
        SetWindData()
        CreateFxSystem()
        FxRwMatrixCreate()
    }
    note "No inheritance relations found"
```

