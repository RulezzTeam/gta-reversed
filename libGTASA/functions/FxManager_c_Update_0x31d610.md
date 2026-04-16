# Function: `Update`

> **Qualified Name:** `FxManager_c::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d610` |
| **Signature** | `void Update(FxManager_c * this, RwCamera * camPtr, float deltaTime)` |
| **Return Type** | `void` |
| **Namespace** | `FxManager_c` |
| **Class** | `FxManager_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d610` .. `0x31d61f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d610
 * Qualified namespace: FxManager_c
 * Class / struct (namespace): FxManager_c
 * Signature: void Update(FxManager_c * this, RwCamera * camPtr, float deltaTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x53df04 | FxManager_c
 * TYPE: float | float
 * TYPE: RwCamera * | RwCamera
 * TYPE: FxManager_c * | FxManager_c
 */

void __thiscall FxManager_c::Update(FxManager_c *this,RwCamera *camPtr,float deltaTime)

{
  Update(this,camPtr,deltaTime);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d61c` | **CALL** | `` | `(ram, 0x53df04, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31d61c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| deltaTime | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| camPtr | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| deltaTime | float | 1 |
| camPtr | RwCamera * | 1 |
| this | FxManager_c * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d610 | — |
| stmt_0 | StmtNode | call | 0x31d61c | 0 |
| expr_1 | ExprNode | None (ram, 0x53df04, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31d61c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d61c | (ram, 0x53df04, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5000, 4)) |  | (ram, 0x53df04, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31d61c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d610\n0x31d61c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d610 | 0x31d61c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d610\n0x31d61f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d610 | 0x31d61f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | deltaTime | float |
| parameter | camPtr | RwCamera * |
| parameter | this | FxManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53df04, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    Update_callee["Update"]
    Update -->|"call"| Update_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `Fx_c` | `0x533f48` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update` | `FxManager_c` | `0x53df04` | `0x31d61c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x533f50` | Fx_c::Update | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | FxManager_c::Update | FxManager_c | DATA | Yes | Yes |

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

