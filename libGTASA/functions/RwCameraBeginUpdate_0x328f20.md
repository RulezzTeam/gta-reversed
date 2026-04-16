# Function: `RwCameraBeginUpdate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328f20` |
| **Signature** | `RwCamera * RwCameraBeginUpdate(RwCamera * camera)` |
| **Return Type** | `RwCamera *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328f20` .. `0x328f2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328f20
 * Signature: RwCamera * RwCameraBeginUpdate(RwCamera * camera)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwCameraBeginUpdate @ 0x36cf50 | (global)
 * TYPE: RwCamera * | RwCamera
 */

RwCamera * RwCameraBeginUpdate(RwCamera *camera)

{
  RwCamera *pRVar1;
  
  pRVar1 = RwCameraBeginUpdate(camera);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328f2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x36cf50, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x328f2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| camera | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| camera | RwCamera * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwCamera * | (register, 0x4000, 8) |
| camera | RwCamera * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328f20 | — |
| stmt_0 | StmtNode | call | 0x328f2c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x36cf50, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x328f2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328f2c | (register, 0x4000, 8) = (ram, 0x36cf50, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x36cf50, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x328f2c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328f20\n0x328f2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328f20 | 0x328f2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328f20\n0x328f2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328f20 | 0x328f2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | camera | RwCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x36cf50, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwCameraBeginUpdate["RwCameraBeginUpdate"]
    psCameraBeginUpdate_caller["psCameraBeginUpdate"]
    psCameraBeginUpdate_caller --> RwCameraBeginUpdate
    RasterGradient_caller["RasterGradient"]
    RasterGradient_caller --> RwCameraBeginUpdate
    RenderScene_caller["RenderScene"]
    RenderScene_caller --> RwCameraBeginUpdate
    RasterResample_caller["RasterResample"]
    RasterResample_caller --> RwCameraBeginUpdate
    RenderEverythingBarRoads_caller["RenderEverythingBarRoads"]
    RenderEverythingBarRoads_caller --> RwCameraBeginUpdate
    PreInstanceClump_caller["PreInstanceClump"]
    PreInstanceClump_caller --> RwCameraBeginUpdate
    DisplayPCScreen_caller["DisplayPCScreen"]
    DisplayPCScreen_caller --> RwCameraBeginUpdate
    Update_caller["Update"]
    Update_caller --> RwCameraBeginUpdate
    Update_caller["Update"]
    Update_caller --> RwCameraBeginUpdate
    DisplayNextSplash_caller["DisplayNextSplash"]
    DisplayNextSplash_caller --> RwCameraBeginUpdate
    MakeGradientRaster_caller["MakeGradientRaster"]
    MakeGradientRaster_caller --> RwCameraBeginUpdate
    RwCameraBeginUpdate_callee["RwCameraBeginUpdate"]
    RwCameraBeginUpdate -->|"call"| RwCameraBeginUpdate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `psCameraBeginUpdate` | `—` | `0x80a80c` |
| `RasterGradient` | `CShadowCamera` | `0x7dc04c` |
| `RenderScene` | `—` | `0x5d85fc` |
| `RasterResample` | `CShadowCamera` | `0x7dbef4` |
| `RenderEverythingBarRoads` | `CRenderer` | `0x5f51ac` |
| `PreInstanceClump` | `—` | `0x641bd0` |
| `DisplayPCScreen` | `CLoadingScreen` | `0x620370` |
| `Update` | `CShadowCamera` | `0x7db428` |
| `Update` | `CShadowCamera` | `0x7dba20` |
| `DisplayNextSplash` | `CLoadingScreen` | `0x620a14` |
| `MakeGradientRaster` | `CShadowCamera` | `0x7dbad8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwCameraBeginUpdate` | `—` | `0x36cf50` | `0x328f2c` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d8670` | RenderScene | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5628` | CRenderer::RenderEverythingBarRoads | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x620388` | CLoadingScreen::DisplayPCScreen | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x620a60` | CLoadingScreen::DisplayNextSplash | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641c10` | PreInstanceClump | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db484` | CShadowCamera::Update | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dba6c` | CShadowCamera::Update | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dbb30` | CShadowCamera::MakeGradientRaster | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dbf2c` | CShadowCamera::RasterResample | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc084` | CShadowCamera::RasterGradient | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a820` | psCameraBeginUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f56dc` | CRenderer::RenderEverythingBarRoads | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | RwCameraBeginUpdate | — | DATA | Yes | Yes |
