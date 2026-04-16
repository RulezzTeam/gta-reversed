# Function: `emu_glDisable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3286d0` |
| **Signature** | `void emu_glDisable(GLenum cap)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3286d0` .. `0x3286df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3286d0
 * Signature: void emu_glDisable(GLenum cap)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_glDisable @ 0x34e5f8 | (global)
 * TYPE: typedef GLenum uint | typedef GLenum uint
 */

void emu_glDisable(GLenum cap)

{
  emu_glDisable(cap);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3286dc` | **CALL** | `` | `(ram, 0x34e5f8, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x3286dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cap | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cap | typedef GLenum uint | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3286d0 | — |
| stmt_0 | StmtNode | call | 0x3286dc | 0 |
| expr_1 | ExprNode | None (ram, 0x34e5f8, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x3286dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3286dc | (ram, 0x34e5f8, 8)((register, 0x4000, 4)) |  | (ram, 0x34e5f8, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x3286dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3286d0\n0x3286dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3286d0 | 0x3286dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3286d0\n0x3286df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3286d0 | 0x3286df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cap | typedef GLenum uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34e5f8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glDisable["emu_glDisable"]
    _rwOpenGLRasterClearRect_caller["_rwOpenGLRasterClearRect"]
    _rwOpenGLRasterClearRect_caller --> emu_glDisable
    openglWorldSectorAllInOneNode_caller["openglWorldSectorAllInOneNode"]
    openglWorldSectorAllInOneNode_caller --> emu_glDisable
    _rwOpenGLSetInitialRenderState_caller["_rwOpenGLSetInitialRenderState"]
    _rwOpenGLSetInitialRenderState_caller --> emu_glDisable
    CustomPipeRenderCB_caller["CustomPipeRenderCB"]
    CustomPipeRenderCB_caller --> emu_glDisable
    CustomPipeRenderCB_caller["CustomPipeRenderCB"]
    CustomPipeRenderCB_caller --> emu_glDisable
    _rwOpenGLCameraClear_caller["_rwOpenGLCameraClear"]
    _rwOpenGLCameraClear_caller --> emu_glDisable
    _rwOpenGLLightsClose_caller["_rwOpenGLLightsClose"]
    _rwOpenGLLightsClose_caller --> emu_glDisable
    _rxOpenGLAllInOnePipelineTerm_caller["_rxOpenGLAllInOnePipelineTerm"]
    _rxOpenGLAllInOnePipelineTerm_caller --> emu_glDisable
    _rpMatFXOpenGLAllInOneRenderCB_caller["_rpMatFXOpenGLAllInOneRenderCB"]
    _rpMatFXOpenGLAllInOneRenderCB_caller --> emu_glDisable
    _rwOpenGLLightsGlobalLightsEnable_caller["_rwOpenGLLightsGlobalLightsEnable"]
    _rwOpenGLLightsGlobalLightsEnable_caller --> emu_glDisable
    _rwOpenGLSetRenderState_caller["_rwOpenGLSetRenderState"]
    _rwOpenGLSetRenderState_caller --> emu_glDisable
    _rwOpenGLLightsEnable_caller["_rwOpenGLLightsEnable"]
    _rwOpenGLLightsEnable_caller --> emu_glDisable
    HandleTextureEnhancements_caller["HandleTextureEnhancements"]
    HandleTextureEnhancements_caller --> emu_glDisable
    _rxOpenGLDefaultAllInOneRenderCB_caller["_rxOpenGLDefaultAllInOneRenderCB"]
    _rxOpenGLDefaultAllInOneRenderCB_caller --> emu_glDisable
    _rwGLHandleBlend_caller["_rwGLHandleBlend"]
    _rwGLHandleBlend_caller --> emu_glDisable
    _rxOpenGLDefaultAtomicAllInOneNode_caller["_rxOpenGLDefaultAtomicAllInOneNode"]
    _rxOpenGLDefaultAtomicAllInOneNode_caller --> emu_glDisable
    CustomPipeRenderCB_caller["CustomPipeRenderCB"]
    CustomPipeRenderCB_caller --> emu_glDisable
    _rwOpenGLLightsSetMaterialProperties_caller["_rwOpenGLLightsSetMaterialProperties"]
    _rwOpenGLLightsSetMaterialProperties_caller --> emu_glDisable
    OpenGLRasterRenderFunc_caller["OpenGLRasterRenderFunc"]
    OpenGLRasterRenderFunc_caller --> emu_glDisable
    _rwOpenGLSetRenderStateNoExtras_caller["_rwOpenGLSetRenderStateNoExtras"]
    _rwOpenGLSetRenderStateNoExtras_caller --> emu_glDisable
    openglMatFXBumpMapRenderMP_caller["openglMatFXBumpMapRenderMP"]
    openglMatFXBumpMapRenderMP_caller --> emu_glDisable
    emu_glDisable_callee["emu_glDisable"]
    emu_glDisable -->|"call"| emu_glDisable_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLRasterClearRect` | `—` | `0x3423e8` |
| `openglWorldSectorAllInOneNode` | `—` | `0x3cbfc4` |
| `_rwOpenGLSetInitialRenderState` | `—` | `0x340f98` |
| `CustomPipeRenderCB` | `CCustomBuildingPipeline` | `0x48c990` |
| `CustomPipeRenderCB` | `CCustomBuildingDNPipeline` | `0x48bcf8` |
| `_rwOpenGLCameraClear` | `—` | `0x33f03c` |
| `_rwOpenGLLightsClose` | `—` | `0x3cc7bc` |
| `_rxOpenGLAllInOnePipelineTerm` | `—` | `0x3cda24` |
| `_rpMatFXOpenGLAllInOneRenderCB` | `—` | `0x3578d0` |
| `_rwOpenGLLightsGlobalLightsEnable` | `—` | `0x3cc8d8` |
| `_rwOpenGLSetRenderState` | `—` | `0x3406fc` |
| `_rwOpenGLLightsEnable` | `—` | `0x3cc850` |
| `HandleTextureEnhancements` | `—` | `0x341688` |
| `_rxOpenGLDefaultAllInOneRenderCB` | `—` | `0x3cd73c` |
| `_rwGLHandleBlend` | `—` | `0x3404c0` |
| `_rxOpenGLDefaultAtomicAllInOneNode` | `—` | `0x3cb5e0` |
| `CustomPipeRenderCB` | `CCustomCarEnvMapPipeline` | `0x48d1d0` |
| `_rwOpenGLLightsSetMaterialProperties` | `—` | `0x3cced0` |
| `OpenGLRasterRenderFunc` | `—` | `0x341e10` |
| `_rwOpenGLSetRenderStateNoExtras` | `—` | `0x3405b8` |
| `openglMatFXBumpMapRenderMP` | `—` | `0x357408` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_glDisable` | `—` | `0x34e5f8` | `0x3286dc` | No | No |  |

## Reference Graph

**Incoming:** 47 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x341f80` | OpenGLRasterRenderFunc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x342154` | OpenGLRasterRenderFunc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33f1c8` | _rwOpenGLCameraClear | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33f368` | _rwOpenGLCameraClear | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x340578` | _rwGLHandleBlend | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x340698` | _rwOpenGLSetRenderStateNoExtras | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3406a0` | _rwOpenGLSetRenderStateNoExtras | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3406bc` | _rwOpenGLSetRenderStateNoExtras | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x341358` | _rwOpenGLSetInitialRenderState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3413ac` | _rwOpenGLSetInitialRenderState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3413e4` | _rwOpenGLSetInitialRenderState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34141c` | _rwOpenGLSetInitialRenderState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x341454` | _rwOpenGLSetInitialRenderState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34148c` | _rwOpenGLSetInitialRenderState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3414c4` | _rwOpenGLSetInitialRenderState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3414fc` | _rwOpenGLSetInitialRenderState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x341534` | _rwOpenGLSetInitialRenderState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34156c` | _rwOpenGLSetInitialRenderState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x342724` | _rwOpenGLRasterClearRect | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3574a4` | openglMatFXBumpMapRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x357984` | _rpMatFXOpenGLAllInOneRenderCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cb794` | _rxOpenGLDefaultAtomicAllInOneNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cc0dc` | openglWorldSectorAllInOneNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cc124` | openglWorldSectorAllInOneNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cc800` | _rwOpenGLLightsClose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cc890` | _rwOpenGLLightsEnable | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ccafc` | _rwOpenGLLightsGlobalLightsEnable | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ccb24` | _rwOpenGLLightsGlobalLightsEnable | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ccb4c` | _rwOpenGLLightsGlobalLightsEnable | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ccb74` | _rwOpenGLLightsGlobalLightsEnable | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ccb9c` | _rwOpenGLLightsGlobalLightsEnable | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ccbc4` | _rwOpenGLLightsGlobalLightsEnable | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ccbec` | _rwOpenGLLightsGlobalLightsEnable | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ccc14` | _rwOpenGLLightsGlobalLightsEnable | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cd02c` | _rwOpenGLLightsSetMaterialProperties | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cd850` | _rxOpenGLDefaultAllInOneRenderCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cda5c` | _rxOpenGLAllInOnePipelineTerm | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cda78` | _rxOpenGLAllInOnePipelineTerm | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48bde8` | CCustomBuildingDNPipeline::CustomPipeRenderCB | CCustomBuildingDNPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ca58` | CCustomBuildingPipeline::CustomPipeRenderCB | CCustomBuildingPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d404` | CCustomCarEnvMapPipeline::CustomPipeRenderCB | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x341918` | HandleTextureEnhancements | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3405b4` | _rwGLHandleBlend | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x340cf8` | _rwOpenGLSetRenderState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x340d00` | _rwOpenGLSetRenderState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x340d1c` | _rwOpenGLSetRenderState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x340d60` | _rwOpenGLSetRenderState | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | emu_glDisable | — | DATA | Yes | Yes |
