# Function: `SetupVehicleVariables`

> **Qualified Name:** `CVisibilityPlugins::SetupVehicleVariables`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b600` |
| **Signature** | `void SetupVehicleVariables(RpClump * pClump)` |
| **Return Type** | `void` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b600` .. `0x31b60f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b600
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: void SetupVehicleVariables(RpClump * pClump)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetupVehicleVariables @ 0x7f9db0 | CVisibilityPlugins
 * TYPE: RpClump * | RpClump
 */

void CVisibilityPlugins::SetupVehicleVariables(RpClump *pClump)

{
  SetupVehicleVariables(pClump);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b60c` | **CALL** | `` | `(ram, 0x7f9db0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31b60c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pClump | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b600 | — |
| stmt_0 | StmtNode | call | 0x31b60c | 0 |
| expr_1 | ExprNode | None (ram, 0x7f9db0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31b60c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b60c | (ram, 0x7f9db0, 8)((register, 0x4000, 8)) |  | (ram, 0x7f9db0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31b60c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b600\n0x31b60c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b600 | 0x31b60c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b600\n0x31b60f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b600 | 0x31b60f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f9db0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetupVehicleVariables["SetupVehicleVariables"]
    Update_caller["Update"]
    Update_caller --> SetupVehicleVariables
    RenderOneNonRoad_caller["RenderOneNonRoad"]
    RenderOneNonRoad_caller --> SetupVehicleVariables
    SetupVehicleVariables_callee["SetupVehicleVariables"]
    SetupVehicleVariables -->|"call"| SetupVehicleVariables_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CShadowCamera` | `0x7db428` |
| `RenderOneNonRoad` | `CRenderer` | `0x5f56e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetupVehicleVariables` | `CVisibilityPlugins` | `0x7f9db0` | `0x31b60c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f5740` | CRenderer::RenderOneNonRoad | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db4ac` | CShadowCamera::Update | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CVisibilityPlugins::SetupVehicleVariables | CVisibilityPlugins | DATA | Yes | Yes |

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

