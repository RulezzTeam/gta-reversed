# Function: `emu_glMatrixMode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c000` |
| **Signature** | `void emu_glMatrixMode(GLenum mode)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c000` .. `0x32c00f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c000
 * Signature: void emu_glMatrixMode(GLenum mode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_glMatrixMode @ 0x34d8dc | (global)
 * TYPE: typedef GLenum uint | typedef GLenum uint
 */

void emu_glMatrixMode(GLenum mode)

{
  emu_glMatrixMode(mode);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c00c` | **CALL** | `` | `(ram, 0x34d8dc, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32c00c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| mode | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mode | typedef GLenum uint | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c000 | — |
| stmt_0 | StmtNode | call | 0x32c00c | 0 |
| expr_1 | ExprNode | None (ram, 0x34d8dc, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32c00c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c00c | (ram, 0x34d8dc, 8)((register, 0x4000, 4)) |  | (ram, 0x34d8dc, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32c00c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c000\n0x32c00c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c000 | 0x32c00c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c000\n0x32c00f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c000 | 0x32c00f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mode | typedef GLenum uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34d8dc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glMatrixMode["emu_glMatrixMode"]
    OpenGLIm2DRenderIndexedPrimitive_caller["OpenGLIm2DRenderIndexedPrimitive"]
    OpenGLIm2DRenderIndexedPrimitive_caller --> emu_glMatrixMode
    _rwOpenGLSetInitialRenderState_caller["_rwOpenGLSetInitialRenderState"]
    _rwOpenGLSetInitialRenderState_caller --> emu_glMatrixMode
    CustomPipeRenderCB_caller["CustomPipeRenderCB"]
    CustomPipeRenderCB_caller --> emu_glMatrixMode
    _rwOpenGLCameraBeginUpdate_caller["_rwOpenGLCameraBeginUpdate"]
    _rwOpenGLCameraBeginUpdate_caller --> emu_glMatrixMode
    OpenGLIm2DRenderPrimitive_caller["OpenGLIm2DRenderPrimitive"]
    OpenGLIm2DRenderPrimitive_caller --> emu_glMatrixMode
    openGLSubmitNoLightNode_caller["openGLSubmitNoLightNode"]
    openGLSubmitNoLightNode_caller --> emu_glMatrixMode
    SetNormalMatrix_caller["SetNormalMatrix"]
    SetNormalMatrix_caller --> emu_glMatrixMode
    ResetEnvMap_caller["ResetEnvMap"]
    ResetEnvMap_caller --> emu_glMatrixMode
    OpenGLRasterRenderFunc_caller["OpenGLRasterRenderFunc"]
    OpenGLRasterRenderFunc_caller --> emu_glMatrixMode
    openglMatFXEnvMapRenderMP_caller["openglMatFXEnvMapRenderMP"]
    openglMatFXEnvMapRenderMP_caller --> emu_glMatrixMode
    SetupScreenSpaceProjection_caller["SetupScreenSpaceProjection"]
    SetupScreenSpaceProjection_caller --> emu_glMatrixMode
    _rwOpenGLRasterUnlock_caller["_rwOpenGLRasterUnlock"]
    _rwOpenGLRasterUnlock_caller --> emu_glMatrixMode
    emu_glMatrixMode_callee["emu_glMatrixMode"]
    emu_glMatrixMode -->|"call"| emu_glMatrixMode_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OpenGLIm2DRenderIndexedPrimitive` | `—` | `0x33ea8c` |
| `_rwOpenGLSetInitialRenderState` | `—` | `0x340f98` |
| `CustomPipeRenderCB` | `CCustomBuildingDNPipeline` | `0x48bcf8` |
| `_rwOpenGLCameraBeginUpdate` | `—` | `0x33ed98` |
| `OpenGLIm2DRenderPrimitive` | `—` | `0x33e9c0` |
| `openGLSubmitNoLightNode` | `—` | `0x376b2c` |
| `SetNormalMatrix` | `—` | `0x48c56c` |
| `ResetEnvMap` | `—` | `0x48bfc8` |
| `OpenGLRasterRenderFunc` | `—` | `0x341e10` |
| `openglMatFXEnvMapRenderMP` | `—` | `0x357260` |
| `SetupScreenSpaceProjection` | `—` | `0x33ec7c` |
| `_rwOpenGLRasterUnlock` | `—` | `0x33f6c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_glMatrixMode` | `—` | `0x34d8dc` | `0x32c00c` | No | No |  |

## Reference Graph

**Incoming:** 27 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x33ec8c` | SetupScreenSpaceProjection | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33ed34` | SetupScreenSpaceProjection | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33ed44` | SetupScreenSpaceProjection | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34200c` | OpenGLRasterRenderFunc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x342018` | OpenGLRasterRenderFunc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x342024` | OpenGLRasterRenderFunc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33ea58` | OpenGLIm2DRenderPrimitive | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33ea64` | OpenGLIm2DRenderPrimitive | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33ea70` | OpenGLIm2DRenderPrimitive | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33eb40` | OpenGLIm2DRenderIndexedPrimitive | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33eb4c` | OpenGLIm2DRenderIndexedPrimitive | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33eb58` | OpenGLIm2DRenderIndexedPrimitive | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33ee64` | _rwOpenGLCameraBeginUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33ef18` | _rwOpenGLCameraBeginUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33efe4` | _rwOpenGLCameraBeginUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33f74c` | _rwOpenGLRasterUnlock | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33f780` | _rwOpenGLRasterUnlock | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33f78c` | _rwOpenGLRasterUnlock | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x341624` | _rwOpenGLSetInitialRenderState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x341630` | _rwOpenGLSetInitialRenderState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34163c` | _rwOpenGLSetInitialRenderState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3572b8` | openglMatFXEnvMapRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376b54` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48beec` | CCustomBuildingDNPipeline::CustomPipeRenderCB | CCustomBuildingDNPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c5b0` | SetNormalMatrix | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3573e0` | openglMatFXEnvMapRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48bff4` | ResetEnvMap | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | emu_glMatrixMode | — | DATA | Yes | Yes |
