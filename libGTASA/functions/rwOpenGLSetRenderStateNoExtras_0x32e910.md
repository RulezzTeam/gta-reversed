# Function: `_rwOpenGLSetRenderStateNoExtras`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e910` |
| **Signature** | `RwBool _rwOpenGLSetRenderStateNoExtras(RwRenderState state, void * param)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e910` .. `0x32e91f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e910
 * Signature: RwBool _rwOpenGLSetRenderStateNoExtras(RwRenderState state, void * param)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwOpenGLSetRenderStateNoExtras @ 0x3405b8 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RwRenderState | RwRenderState
 * TYPE: void * | void
 */

RwBool _rwOpenGLSetRenderStateNoExtras(RwRenderState state,void *param)

{
  RwBool RVar1;
  
  RVar1 = _rwOpenGLSetRenderStateNoExtras(state,param);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e91c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3405b8, 8), (register, 0x4000, 4), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32e91c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32e91c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x32e910 | — |
| stmt_0 | StmtNode | call | 0x32e91c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3405b8, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32e91c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32e91c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e91c | (register, 0x4000, 4) = (ram, 0x3405b8, 8)((register, 0x4000, 4), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x3405b8, 8), (register, 0x4000, 4), (register, 0x4008, 8) | inferred |
| 1 | 0x32e91c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32e91c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e910\n0x32e91c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e910 | 0x32e91c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e910\n0x32e91f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e910 | 0x32e91f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | state | RwRenderState |
| parameter | param | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3405b8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLSetRenderStateNoExtras["_rwOpenGLSetRenderStateNoExtras"]
    openglUVAnimRender_caller["openglUVAnimRender"]
    openglUVAnimRender_caller --> _rwOpenGLSetRenderStateNoExtras
    CustomPipeRenderCB_caller["CustomPipeRenderCB"]
    CustomPipeRenderCB_caller --> _rwOpenGLSetRenderStateNoExtras
    CustomPipeRenderCB_caller["CustomPipeRenderCB"]
    CustomPipeRenderCB_caller --> _rwOpenGLSetRenderStateNoExtras
    openglMatFXDualRenderMP_caller["openglMatFXDualRenderMP"]
    openglMatFXDualRenderMP_caller --> _rwOpenGLSetRenderStateNoExtras
    _rpMatFXOpenGLDefaultRender_caller["_rpMatFXOpenGLDefaultRender"]
    _rpMatFXOpenGLDefaultRender_caller --> _rwOpenGLSetRenderStateNoExtras
    CustomPipeRenderCB_caller["CustomPipeRenderCB"]
    CustomPipeRenderCB_caller --> _rwOpenGLSetRenderStateNoExtras
    _rpMatFXOpenGLAllInOneRenderCB_caller["_rpMatFXOpenGLAllInOneRenderCB"]
    _rpMatFXOpenGLAllInOneRenderCB_caller --> _rwOpenGLSetRenderStateNoExtras
    openglMatFXEnvMapRenderMP_caller["openglMatFXEnvMapRenderMP"]
    openglMatFXEnvMapRenderMP_caller --> _rwOpenGLSetRenderStateNoExtras
    openglMatFXBumpMapRenderMP_caller["openglMatFXBumpMapRenderMP"]
    openglMatFXBumpMapRenderMP_caller --> _rwOpenGLSetRenderStateNoExtras
    _rxOpenGLDefaultAllInOneRenderCB_caller["_rxOpenGLDefaultAllInOneRenderCB"]
    _rxOpenGLDefaultAllInOneRenderCB_caller --> _rwOpenGLSetRenderStateNoExtras
    _rwOpenGLSetRenderStateNoExtras_callee["_rwOpenGLSetRenderStateNoExtras"]
    _rwOpenGLSetRenderStateNoExtras -->|"call"| _rwOpenGLSetRenderStateNoExtras_callee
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
| `_rpMatFXOpenGLAllInOneRenderCB` | `—` | `0x3578d0` |
| `openglMatFXEnvMapRenderMP` | `—` | `0x357260` |
| `openglMatFXBumpMapRenderMP` | `—` | `0x357408` |
| `_rxOpenGLDefaultAllInOneRenderCB` | `—` | `0x3cd73c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwOpenGLSetRenderStateNoExtras` | `—` | `0x3405b8` | `0x32e91c` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x357378` | openglMatFXEnvMapRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3573a0` | openglMatFXEnvMapRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35743c` | openglMatFXBumpMapRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3575c0` | openglMatFXBumpMapRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x357638` | openglMatFXDualRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3576d0` | openglMatFXDualRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x357788` | openglUVAnimRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3577b0` | openglUVAnimRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x357a04` | _rpMatFXOpenGLAllInOneRenderCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x357ae8` | _rpMatFXOpenGLDefaultRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cd888` | _rxOpenGLDefaultAllInOneRenderCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48bea4` | CCustomBuildingDNPipeline::CustomPipeRenderCB | CCustomBuildingDNPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ca8c` | CCustomBuildingPipeline::CustomPipeRenderCB | CCustomBuildingPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d700` | CCustomCarEnvMapPipeline::CustomPipeRenderCB | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | _rwOpenGLSetRenderStateNoExtras | — | DATA | Yes | Yes |
