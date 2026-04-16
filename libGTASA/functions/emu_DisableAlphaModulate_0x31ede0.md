# Function: `emu_DisableAlphaModulate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ede0` |
| **Signature** | `void emu_DisableAlphaModulate(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ede0` .. `0x31edef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ede0
 * Signature: void emu_DisableAlphaModulate(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_DisableAlphaModulate @ 0x34d804 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void emu_DisableAlphaModulate(void)

{
  emu_DisableAlphaModulate();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31edec` | **CALL** | `` | `(ram, 0x34d804, 8)` | Direct function call |
| 1 | `0x31edec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ede0 | — |
| stmt_0 | StmtNode | call | 0x31edec | 0 |
| expr_1 | ExprNode | None (ram, 0x34d804, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31edec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31edec | (ram, 0x34d804, 8)() |  | (ram, 0x34d804, 8) | inferred |
| 1 | 0x31edec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ede0\n0x31edec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ede0 | 0x31edec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ede0\n0x31edef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ede0 | 0x31edef | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34d804, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_DisableAlphaModulate["emu_DisableAlphaModulate"]
    RenderFadingClumpCB_caller["RenderFadingClumpCB"]
    RenderFadingClumpCB_caller --> emu_DisableAlphaModulate
    RenderAtomicWithAlpha_caller["RenderAtomicWithAlpha"]
    RenderAtomicWithAlpha_caller --> emu_DisableAlphaModulate
    CustomPipeRenderCB_caller["CustomPipeRenderCB"]
    CustomPipeRenderCB_caller --> emu_DisableAlphaModulate
    CustomPipeRenderCB_caller["CustomPipeRenderCB"]
    CustomPipeRenderCB_caller --> emu_DisableAlphaModulate
    RenderEntity_caller["RenderEntity"]
    RenderEntity_caller --> emu_DisableAlphaModulate
    RenderAtomicWithAlphaCB_caller["RenderAtomicWithAlphaCB"]
    RenderAtomicWithAlphaCB_caller --> emu_DisableAlphaModulate
    RenderVehicleReallyLowDetailCB_caller["RenderVehicleReallyLowDetailCB"]
    RenderVehicleReallyLowDetailCB_caller --> emu_DisableAlphaModulate
    RenderVehicleLoDetailCB_Boat_caller["RenderVehicleLoDetailCB_Boat"]
    RenderVehicleLoDetailCB_Boat_caller --> emu_DisableAlphaModulate
    _rxOpenGLDefaultAllInOneRenderCB_caller["_rxOpenGLDefaultAllInOneRenderCB"]
    _rxOpenGLDefaultAllInOneRenderCB_caller --> emu_DisableAlphaModulate
    RenderPedCB_caller["RenderPedCB"]
    RenderPedCB_caller --> emu_DisableAlphaModulate
    CustomPipeRenderCB_caller["CustomPipeRenderCB"]
    CustomPipeRenderCB_caller --> emu_DisableAlphaModulate
    Render_caller["Render"]
    Render_caller --> emu_DisableAlphaModulate
    RenderFadingAtomic_caller["RenderFadingAtomic"]
    RenderFadingAtomic_caller --> emu_DisableAlphaModulate
    emu_DisableAlphaModulate_callee["emu_DisableAlphaModulate"]
    emu_DisableAlphaModulate -->|"call"| emu_DisableAlphaModulate_callee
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
| `emu_DisableAlphaModulate` | `—` | `0x34d804` | `0x31edec` | No | No |  |

## Reference Graph

**Incoming:** 17 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3cd7a8` | _rxOpenGLDefaultAllInOneRenderCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cd8d0` | _rxOpenGLDefaultAllInOneRenderCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48bed0` | CCustomBuildingDNPipeline::CustomPipeRenderCB | CCustomBuildingDNPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48bf10` | CCustomBuildingDNPipeline::CustomPipeRenderCB | CCustomBuildingDNPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48cab8` | CCustomBuildingPipeline::CustomPipeRenderCB | CCustomBuildingPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48cadc` | CCustomBuildingPipeline::CustomPipeRenderCB | CCustomBuildingPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d758` | CCustomCarEnvMapPipeline::CustomPipeRenderCB | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d790` | CCustomCarEnvMapPipeline::CustomPipeRenderCB | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e7748` | C3dMarker::Render | C3dMarker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fa100` | CVisibilityPlugins::RenderFadingAtomic | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fa16c` | CVisibilityPlugins::RenderAtomicWithAlphaCB | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fa27c` | CVisibilityPlugins::RenderVehicleReallyLowDetailCB | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fb110` | CVisibilityPlugins::RenderVehicleLoDetailCB_Boat | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fb474` | CVisibilityPlugins::RenderPedCB | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fb4e0` | CVisibilityPlugins::RenderFadingClumpCB | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fbe90` | CVisibilityPlugins::RenderEntity | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9fb8` | CVisibilityPlugins::RenderAtomicWithAlpha | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | emu_DisableAlphaModulate | — | DATA | Yes | Yes |
