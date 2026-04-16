# Function: `SetRenderWareCamera`

> **Qualified Name:** `CVisibilityPlugins::SetRenderWareCamera`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321c90` |
| **Signature** | `void SetRenderWareCamera(RwCamera * pCamera)` |
| **Return Type** | `void` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321c90` .. `0x321c9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321c90
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: void SetRenderWareCamera(RwCamera * pCamera)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetRenderWareCamera @ 0x7fb5bc | CVisibilityPlugins
 * TYPE: RwCamera * | RwCamera
 */

void CVisibilityPlugins::SetRenderWareCamera(RwCamera *pCamera)

{
  SetRenderWareCamera(pCamera);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x321c9c` | **CALL** | `` | `(ram, 0x7fb5bc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x321c9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCamera | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCamera | RwCamera * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321c90 | — |
| stmt_0 | StmtNode | call | 0x321c9c | 0 |
| expr_1 | ExprNode | None (ram, 0x7fb5bc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x321c9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x321c9c | (ram, 0x7fb5bc, 8)((register, 0x4000, 8)) |  | (ram, 0x7fb5bc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x321c9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321c90\n0x321c9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321c90 | 0x321c9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321c90\n0x321c9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321c90 | 0x321c9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCamera | RwCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7fb5bc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetRenderWareCamera["SetRenderWareCamera"]
    Idle_caller["Idle"]
    Idle_caller --> SetRenderWareCamera
    DoRWStuffStartOfFrame_Horizon_caller["DoRWStuffStartOfFrame_Horizon"]
    DoRWStuffStartOfFrame_Horizon_caller --> SetRenderWareCamera
    NewTileRendererCB_caller["NewTileRendererCB"]
    NewTileRendererCB_caller --> SetRenderWareCamera
    FrontendIdle_caller["FrontendIdle"]
    FrontendIdle_caller --> SetRenderWareCamera
    DoRWStuffStartOfFrame_caller["DoRWStuffStartOfFrame"]
    DoRWStuffStartOfFrame_caller --> SetRenderWareCamera
    SetRenderWareCamera_callee["SetRenderWareCamera"]
    SetRenderWareCamera -->|"call"| SetRenderWareCamera_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Idle` | `—` | `0x5d8e60` |
| `DoRWStuffStartOfFrame_Horizon` | `—` | `0x5d7d54` |
| `NewTileRendererCB` | `—` | `0x5d8158` |
| `FrontendIdle` | `—` | `0x5d92c4` |
| `DoRWStuffStartOfFrame` | `—` | `0x5d7c28` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetRenderWareCamera` | `CVisibilityPlugins` | `0x7fb5bc` | `0x321c9c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d7cd0` | DoRWStuffStartOfFrame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7db0` | DoRWStuffStartOfFrame_Horizon | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d81a4` | NewTileRendererCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9168` | Idle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d936c` | FrontendIdle | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CVisibilityPlugins::SetRenderWareCamera | CVisibilityPlugins | DATA | Yes | Yes |

## Class Context: `CVisibilityPlugins`

```mermaid
classDiagram
    class CVisibilityPlugins {
        undefined ?
        RenderFadingEntities()
        InitAlphaEntityList()
        GetModelInfoIndex()
        SetAtomicFlag()
        InsertEntityIntoSortedList()
    }
    note "No inheritance relations found"
```

