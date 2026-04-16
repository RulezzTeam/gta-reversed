# Function: `_rwOpenGLSetRenderState`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327dd0` |
| **Signature** | `RwBool _rwOpenGLSetRenderState(RwRenderState state, void * param)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327dd0` .. `0x327ddf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327dd0
 * Signature: RwBool _rwOpenGLSetRenderState(RwRenderState state, void * param)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwOpenGLSetRenderState @ 0x3406fc | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RwRenderState | RwRenderState
 * TYPE: void * | void
 */

RwBool _rwOpenGLSetRenderState(RwRenderState state,void *param)

{
  RwBool RVar1;
  
  RVar1 = _rwOpenGLSetRenderState(state,param);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x327ddc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3406fc, 8), (register, 0x4000, 4), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x327ddc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x327ddc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 23 | 12 |
| state | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| param | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| state | RwRenderState | 1 |
| param | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| state | RwRenderState | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327dd0 | — |
| stmt_0 | StmtNode | call | 0x327ddc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3406fc, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x327ddc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x327ddc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x327ddc | (register, 0x4000, 4) = (ram, 0x3406fc, 8)((register, 0x4000, 4), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x3406fc, 8), (register, 0x4000, 4), (register, 0x4008, 8) | inferred |
| 1 | 0x327ddc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x327ddc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327dd0\n0x327ddc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327dd0 | 0x327ddc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327dd0\n0x327ddf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327dd0 | 0x327ddf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | state | RwRenderState |
| parameter | param | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3406fc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLSetRenderState["_rwOpenGLSetRenderState"]
    openglUVAnimRender_caller["openglUVAnimRender"]
    openglUVAnimRender_caller --> _rwOpenGLSetRenderState
    CustomPipeRenderCB_caller["CustomPipeRenderCB"]
    CustomPipeRenderCB_caller --> _rwOpenGLSetRenderState
    CustomPipeRenderCB_caller["CustomPipeRenderCB"]
    CustomPipeRenderCB_caller --> _rwOpenGLSetRenderState
    openglMatFXDualRenderMP_caller["openglMatFXDualRenderMP"]
    openglMatFXDualRenderMP_caller --> _rwOpenGLSetRenderState
    _rpMatFXOpenGLDefaultRender_caller["_rpMatFXOpenGLDefaultRender"]
    _rpMatFXOpenGLDefaultRender_caller --> _rwOpenGLSetRenderState
    CustomPipeRenderCB_caller["CustomPipeRenderCB"]
    CustomPipeRenderCB_caller --> _rwOpenGLSetRenderState
    _rwOpenGLRasterDestroy_caller["_rwOpenGLRasterDestroy"]
    _rwOpenGLRasterDestroy_caller --> _rwOpenGLSetRenderState
    _rpMatFXOpenGLAllInOneRenderCB_caller["_rpMatFXOpenGLAllInOneRenderCB"]
    _rpMatFXOpenGLAllInOneRenderCB_caller --> _rwOpenGLSetRenderState
    openglMatFXEnvMapRenderMP_caller["openglMatFXEnvMapRenderMP"]
    openglMatFXEnvMapRenderMP_caller --> _rwOpenGLSetRenderState
    openglMatFXBumpMapRenderMP_caller["openglMatFXBumpMapRenderMP"]
    openglMatFXBumpMapRenderMP_caller --> _rwOpenGLSetRenderState
    _rxOpenGLDefaultAllInOneRenderCB_caller["_rxOpenGLDefaultAllInOneRenderCB"]
    _rxOpenGLDefaultAllInOneRenderCB_caller --> _rwOpenGLSetRenderState
    _rwOpenGLSetRenderState_callee["_rwOpenGLSetRenderState"]
    _rwOpenGLSetRenderState -->|"call"| _rwOpenGLSetRenderState_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `openglUVAnimRender` | `—` | `0x357738` |
| `CustomPipeRenderCB` | `CCustomBuildingPipeline` | `0x48c990` |
| `CustomPipeRenderCB` | `CCustomBuildingDNPipeline` | `0x48bcf8` |
| `openglMatFXDualRenderMP` | `—` | `0x357600` |
| `_rpMatFXOpenGLDefaultRender` | `—` | `0x357abc` |
| `CustomPipeRenderCB` | `CCustomCarEnvMapPipeline` | `0x48d1d0` |
| `_rwOpenGLRasterDestroy` | `—` | `0x33feb4` |
| `_rpMatFXOpenGLAllInOneRenderCB` | `—` | `0x3578d0` |
| `openglMatFXEnvMapRenderMP` | `—` | `0x357260` |
| `openglMatFXBumpMapRenderMP` | `—` | `0x357408` |
| `_rxOpenGLDefaultAllInOneRenderCB` | `—` | `0x3cd73c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwOpenGLSetRenderState` | `—` | `0x3406fc` | `0x327ddc` | No | No |  |

## Reference Graph

**Incoming:** 39 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x33fef8` | _rwOpenGLRasterDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3573b8` | openglMatFXEnvMapRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3573ec` | openglMatFXEnvMapRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x357448` | openglMatFXBumpMapRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x357478` | openglMatFXBumpMapRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x357484` | openglMatFXBumpMapRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x357490` | openglMatFXBumpMapRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3574c4` | openglMatFXBumpMapRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3574d0` | openglMatFXBumpMapRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3574dc` | openglMatFXBumpMapRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35757c` | openglMatFXBumpMapRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x357588` | openglMatFXBumpMapRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x357594` | openglMatFXBumpMapRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3575a0` | openglMatFXBumpMapRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3575d8` | openglMatFXBumpMapRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x357650` | openglMatFXDualRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35769c` | openglMatFXDualRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3576a8` | openglMatFXDualRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3576b4` | openglMatFXDualRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3576c0` | openglMatFXDualRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3576e8` | openglMatFXDualRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3576fc` | openglMatFXDualRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x357708` | openglMatFXDualRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x357714` | openglMatFXDualRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x357720` | openglMatFXDualRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3577c8` | openglUVAnimRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3577e8` | openglUVAnimRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x357958` | _rpMatFXOpenGLAllInOneRenderCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x357a1c` | _rpMatFXOpenGLAllInOneRenderCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x357b00` | _rpMatFXOpenGLDefaultRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cd824` | _rxOpenGLDefaultAllInOneRenderCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cd8a0` | _rxOpenGLDefaultAllInOneRenderCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48bdc0` | CCustomBuildingDNPipeline::CustomPipeRenderCB | CCustomBuildingDNPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48bebc` | CCustomBuildingDNPipeline::CustomPipeRenderCB | CCustomBuildingDNPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ca2c` | CCustomBuildingPipeline::CustomPipeRenderCB | CCustomBuildingPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48caa4` | CCustomBuildingPipeline::CustomPipeRenderCB | CCustomBuildingPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d3d4` | CCustomCarEnvMapPipeline::CustomPipeRenderCB | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d70c` | CCustomCarEnvMapPipeline::CustomPipeRenderCB | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d724` | CCustomCarEnvMapPipeline::CustomPipeRenderCB | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | _rwOpenGLSetRenderState | — | DATA | Yes | Yes |
