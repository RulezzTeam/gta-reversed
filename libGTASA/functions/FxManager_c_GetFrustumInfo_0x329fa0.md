# Function: `GetFrustumInfo`

> **Qualified Name:** `FxManager_c::GetFrustumInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329fa0` |
| **Signature** | `FxFrustumInfo_c * GetFrustumInfo(FxManager_c * this)` |
| **Return Type** | `FxFrustumInfo_c *` |
| **Namespace** | `FxManager_c` |
| **Class** | `FxManager_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329fa0` .. `0x329faf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329fa0
 * Qualified namespace: FxManager_c
 * Class / struct (namespace): FxManager_c
 * Signature: FxFrustumInfo_c * GetFrustumInfo(FxManager_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFrustumInfo @ 0x53ddd0 | FxManager_c
 * TYPE: FxFrustumInfo_c * | FxFrustumInfo_c
 * TYPE: FxManager_c * | FxManager_c
 */

FxFrustumInfo_c * __thiscall FxManager_c::GetFrustumInfo(FxManager_c *this)

{
  FxFrustumInfo_c *pFVar1;
  
  pFVar1 = GetFrustumInfo(this);
  return pFVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x329fac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x53ddd0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x329fac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pFVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxManager_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pFVar1 | FxFrustumInfo_c * | (register, 0x4000, 8) |
| this | FxManager_c * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329fa0 | — |
| stmt_0 | StmtNode | call | 0x329fac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x53ddd0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x329fac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x329fac | (register, 0x4000, 8) = (ram, 0x53ddd0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x53ddd0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x329fac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329fa0\n0x329fac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329fa0 | 0x329fac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329fa0\n0x329faf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329fa0 | 0x329faf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53ddd0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetFrustumInfo["GetFrustumInfo"]
    Update_caller["Update"]
    Update_caller --> GetFrustumInfo
    IsVisible_caller["IsVisible"]
    IsVisible_caller --> GetFrustumInfo
    GetFrustumInfo_callee["GetFrustumInfo"]
    GetFrustumInfo -->|"call"| GetFrustumInfo_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `FxSystem_c` | `0x53fa20` |
| `IsVisible` | `FxSystem_c` | `0x53f904` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFrustumInfo` | `FxManager_c` | `0x53ddd0` | `0x329fac` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53f92c` | FxSystem_c::IsVisible | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53fb78` | FxSystem_c::Update | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | FxManager_c::GetFrustumInfo | FxManager_c | DATA | Yes | Yes |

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

