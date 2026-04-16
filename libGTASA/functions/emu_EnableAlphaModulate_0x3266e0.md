# Function: `emu_EnableAlphaModulate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3266e0` |
| **Signature** | `void emu_EnableAlphaModulate(float modValue)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3266e0` .. `0x3266ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3266e0
 * Signature: void emu_EnableAlphaModulate(float modValue)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_EnableAlphaModulate @ 0x34d834 | (global)
 * TYPE: float | float
 */

/* WARNING: Unknown calling convention */

void emu_EnableAlphaModulate(float modValue)

{
  emu_EnableAlphaModulate(modValue);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3266ec` | **CALL** | `` | `(ram, 0x34d834, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 1 | `0x3266ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| modValue | (VARIABLE, 0x0, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| modValue | float | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3266e0 | — |
| stmt_0 | StmtNode | call | 0x3266ec | 0 |
| expr_1 | ExprNode | None (ram, 0x34d834, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_2 | StmtNode | return | 0x3266ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3266ec | (ram, 0x34d834, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x34d834, 8), (VARIABLE, 0x0, 4) | inferred |
| 1 | 0x3266ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3266e0\n0x3266ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3266e0 | 0x3266ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3266e0\n0x3266ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3266e0 | 0x3266ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | modValue | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34d834, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_EnableAlphaModulate["emu_EnableAlphaModulate"]
    RenderFadingClumpCB_caller["RenderFadingClumpCB"]
    RenderFadingClumpCB_caller --> emu_EnableAlphaModulate
    RenderAtomicWithAlpha_caller["RenderAtomicWithAlpha"]
    RenderAtomicWithAlpha_caller --> emu_EnableAlphaModulate
    CustomPipeRenderCB_caller["CustomPipeRenderCB"]
    CustomPipeRenderCB_caller --> emu_EnableAlphaModulate
    CustomPipeRenderCB_caller["CustomPipeRenderCB"]
    CustomPipeRenderCB_caller --> emu_EnableAlphaModulate
    RenderEntity_caller["RenderEntity"]
    RenderEntity_caller --> emu_EnableAlphaModulate
    RenderAtomicWithAlphaCB_caller["RenderAtomicWithAlphaCB"]
    RenderAtomicWithAlphaCB_caller --> emu_EnableAlphaModulate
    RenderVehicleReallyLowDetailCB_caller["RenderVehicleReallyLowDetailCB"]
    RenderVehicleReallyLowDetailCB_caller --> emu_EnableAlphaModulate
    RenderVehicleLoDetailCB_Boat_caller["RenderVehicleLoDetailCB_Boat"]
    RenderVehicleLoDetailCB_Boat_caller --> emu_EnableAlphaModulate
    _rxOpenGLDefaultAllInOneRenderCB_caller["_rxOpenGLDefaultAllInOneRenderCB"]
    _rxOpenGLDefaultAllInOneRenderCB_caller --> emu_EnableAlphaModulate
    RenderPedCB_caller["RenderPedCB"]
    RenderPedCB_caller --> emu_EnableAlphaModulate
    CustomPipeRenderCB_caller["CustomPipeRenderCB"]
    CustomPipeRenderCB_caller --> emu_EnableAlphaModulate
    Render_caller["Render"]
    Render_caller --> emu_EnableAlphaModulate
    RenderFadingAtomic_caller["RenderFadingAtomic"]
    RenderFadingAtomic_caller --> emu_EnableAlphaModulate
    emu_EnableAlphaModulate_callee["emu_EnableAlphaModulate"]
    emu_EnableAlphaModulate -->|"call"| emu_EnableAlphaModulate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderFadingClumpCB` | `CVisibilityPlugins` | `0x7fb488` |
| `RenderAtomicWithAlpha` | `CVisibilityPlugins` | `0x7f9f84` |
| `CustomPipeRenderCB` | `CCustomBuildingPipeline` | `0x48c990` |
| `CustomPipeRenderCB` | `CCustomBuildingDNPipeline` | `0x48bcf8` |
| `RenderEntity` | `CVisibilityPlugins` | `0x7fbcb4` |
| `RenderAtomicWithAlphaCB` | `CVisibilityPlugins` | `0x7fa134` |
| `RenderVehicleReallyLowDetailCB` | `CVisibilityPlugins` | `0x7fa1e8` |
| `RenderVehicleLoDetailCB_Boat` | `CVisibilityPlugins` | `0x7fb07c` |
| `_rxOpenGLDefaultAllInOneRenderCB` | `—` | `0x3cd73c` |
| `RenderPedCB` | `CVisibilityPlugins` | `0x7fb3cc` |
| `CustomPipeRenderCB` | `CCustomCarEnvMapPipeline` | `0x48d1d0` |
| `Render` | `C3dMarker` | `0x7e74a4` |
| `RenderFadingAtomic` | `CVisibilityPlugins` | `0x7fa0b4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_EnableAlphaModulate` | `—` | `0x34d834` | `0x3266ec` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3cd814` | _rxOpenGLDefaultAllInOneRenderCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48bdb0` | CCustomBuildingDNPipeline::CustomPipeRenderCB | CCustomBuildingDNPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ca1c` | CCustomBuildingPipeline::CustomPipeRenderCB | CCustomBuildingPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d3c4` | CCustomCarEnvMapPipeline::CustomPipeRenderCB | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e76f4` | C3dMarker::Render | C3dMarker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9fa4` | CVisibilityPlugins::RenderAtomicWithAlpha | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fa0f4` | CVisibilityPlugins::RenderFadingAtomic | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fa160` | CVisibilityPlugins::RenderAtomicWithAlphaCB | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fa270` | CVisibilityPlugins::RenderVehicleReallyLowDetailCB | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fb104` | CVisibilityPlugins::RenderVehicleLoDetailCB_Boat | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fb468` | CVisibilityPlugins::RenderPedCB | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fb4d4` | CVisibilityPlugins::RenderFadingClumpCB | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fbe84` | CVisibilityPlugins::RenderEntity | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | emu_EnableAlphaModulate | — | DATA | Yes | Yes |
