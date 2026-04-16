# Function: `emu_glEnable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331560` |
| **Signature** | `void emu_glEnable(GLenum cap)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331560` .. `0x33156f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331560
 * Signature: void emu_glEnable(GLenum cap)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_glEnable @ 0x34e374 | (global)
 * TYPE: typedef GLenum uint | typedef GLenum uint
 */

void emu_glEnable(GLenum cap)

{
  emu_glEnable(cap);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33156c` | **CALL** | `` | `(ram, 0x34e374, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x33156c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x331560 | — |
| stmt_0 | StmtNode | call | 0x33156c | 0 |
| expr_1 | ExprNode | None (ram, 0x34e374, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x33156c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33156c | (ram, 0x34e374, 8)((register, 0x4000, 4)) |  | (ram, 0x34e374, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x33156c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331560\n0x33156c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331560 | 0x33156c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331560\n0x33156f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331560 | 0x33156f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cap | typedef GLenum uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34e374, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glEnable["emu_glEnable"]
    _rwOpenGLRasterClearRect_caller["_rwOpenGLRasterClearRect"]
    _rwOpenGLRasterClearRect_caller --> emu_glEnable
    _rwOpenGLSetInitialRenderState_caller["_rwOpenGLSetInitialRenderState"]
    _rwOpenGLSetInitialRenderState_caller --> emu_glEnable
    _rwOpenGLCameraClear_caller["_rwOpenGLCameraClear"]
    _rwOpenGLCameraClear_caller --> emu_glEnable
    _rwOpenGLLightsGlobalLightsEnable_caller["_rwOpenGLLightsGlobalLightsEnable"]
    _rwOpenGLLightsGlobalLightsEnable_caller --> emu_glEnable
    _rwOpenGLSetRenderState_caller["_rwOpenGLSetRenderState"]
    _rwOpenGLSetRenderState_caller --> emu_glEnable
    _rwOpenGLLightsEnable_caller["_rwOpenGLLightsEnable"]
    _rwOpenGLLightsEnable_caller --> emu_glEnable
    _rwGLHandleBlend_caller["_rwGLHandleBlend"]
    _rwGLHandleBlend_caller --> emu_glEnable
    Menu_MapRender_caller["Menu_MapRender"]
    Menu_MapRender_caller --> emu_glEnable
    _rwOpenGLLightsLocalLightEnable_caller["_rwOpenGLLightsLocalLightEnable"]
    _rwOpenGLLightsLocalLightEnable_caller --> emu_glEnable
    _rwOpenGLLightsSetMaterialProperties_caller["_rwOpenGLLightsSetMaterialProperties"]
    _rwOpenGLLightsSetMaterialProperties_caller --> emu_glEnable
    OpenGLRasterRenderFunc_caller["OpenGLRasterRenderFunc"]
    OpenGLRasterRenderFunc_caller --> emu_glEnable
    _rwOpenGLSetRenderStateNoExtras_caller["_rwOpenGLSetRenderStateNoExtras"]
    _rwOpenGLSetRenderStateNoExtras_caller --> emu_glEnable
    openglMatFXBumpMapRenderMP_caller["openglMatFXBumpMapRenderMP"]
    openglMatFXBumpMapRenderMP_caller --> emu_glEnable
    emu_glEnable_callee["emu_glEnable"]
    emu_glEnable -->|"call"| emu_glEnable_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLRasterClearRect` | `—` | `0x3423e8` |
| `_rwOpenGLSetInitialRenderState` | `—` | `0x340f98` |
| `_rwOpenGLCameraClear` | `—` | `0x33f03c` |
| `_rwOpenGLLightsGlobalLightsEnable` | `—` | `0x3cc8d8` |
| `_rwOpenGLSetRenderState` | `—` | `0x3406fc` |
| `_rwOpenGLLightsEnable` | `—` | `0x3cc850` |
| `_rwGLHandleBlend` | `—` | `0x3404c0` |
| `Menu_MapRender` | `—` | `0x4699c0` |
| `_rwOpenGLLightsLocalLightEnable` | `—` | `0x3ccc48` |
| `_rwOpenGLLightsSetMaterialProperties` | `—` | `0x3cced0` |
| `OpenGLRasterRenderFunc` | `—` | `0x341e10` |
| `_rwOpenGLSetRenderStateNoExtras` | `—` | `0x3405b8` |
| `openglMatFXBumpMapRenderMP` | `—` | `0x357408` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_glEnable` | `—` | `0x34e374` | `0x33156c` | No | No |  |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x34203c` | OpenGLRasterRenderFunc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33f170` | _rwOpenGLCameraClear | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33f35c` | _rwOpenGLCameraClear | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x340594` | _rwGLHandleBlend | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3405f4` | _rwOpenGLSetRenderStateNoExtras | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x341084` | _rwOpenGLSetInitialRenderState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3425d8` | _rwOpenGLRasterClearRect | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x357570` | openglMatFXBumpMapRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cc8c0` | _rwOpenGLLightsEnable | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cca84` | _rwOpenGLLightsGlobalLightsEnable | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cce54` | _rwOpenGLLightsLocalLightEnable | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cd054` | _rwOpenGLLightsSetMaterialProperties | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469aec` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x340570` | _rwGLHandleBlend | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x340754` | _rwOpenGLSetRenderState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x340ac4` | _rwOpenGLSetRenderState | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | emu_glEnable | — | DATA | Yes | Yes |
