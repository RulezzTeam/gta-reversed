# Function: `FreeUpParticle`

> **Qualified Name:** `FxManager_c::FreeUpParticle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321090` |
| **Signature** | `void FreeUpParticle(FxManager_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxManager_c` |
| **Class** | `FxManager_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321090` .. `0x32109f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321090
 * Qualified namespace: FxManager_c
 * Class / struct (namespace): FxManager_c
 * Signature: void FreeUpParticle(FxManager_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FreeUpParticle @ 0x53e8c8 | FxManager_c
 * TYPE: FxManager_c * | FxManager_c
 */

void __thiscall FxManager_c::FreeUpParticle(FxManager_c *this)

{
  FreeUpParticle(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32109c` | **CALL** | `` | `(ram, 0x53e8c8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32109c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x321090 | — |
| stmt_0 | StmtNode | call | 0x32109c | 0 |
| expr_1 | ExprNode | None (ram, 0x53e8c8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32109c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32109c | (ram, 0x53e8c8, 8)((register, 0x4000, 8)) |  | (ram, 0x53e8c8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32109c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321090\n0x32109c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321090 | 0x32109c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321090\n0x32109f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321090 | 0x32109f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53e8c8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FreeUpParticle["FreeUpParticle"]
    CreateParticle_caller["CreateParticle"]
    CreateParticle_caller --> FreeUpParticle
    FreeUpParticle_callee["FreeUpParticle"]
    FreeUpParticle -->|"call"| FreeUpParticle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateParticle` | `FxEmitter_c` | `0x539210` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FreeUpParticle` | `FxManager_c` | `0x53e8c8` | `0x32109c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x539290` | FxEmitter_c::CreateParticle | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | FxManager_c::FreeUpParticle | FxManager_c | DATA | Yes | Yes |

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

