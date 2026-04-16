# Function: `emu_glPopMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ea00` |
| **Signature** | `void emu_glPopMatrix(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ea00` .. `0x32ea0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ea00
 * Signature: void emu_glPopMatrix(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_glPopMatrix @ 0x34da00 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void emu_glPopMatrix(void)

{
  emu_glPopMatrix();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ea0c` | **CALL** | `` | `(ram, 0x34da00, 8)` | Direct function call |
| 1 | `0x32ea0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32ea00 | — |
| stmt_0 | StmtNode | call | 0x32ea0c | 0 |
| expr_1 | ExprNode | None (ram, 0x34da00, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32ea0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ea0c | (ram, 0x34da00, 8)() |  | (ram, 0x34da00, 8) | inferred |
| 1 | 0x32ea0c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ea00\n0x32ea0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ea00 | 0x32ea0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ea00\n0x32ea0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ea00 | 0x32ea0f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34da00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glPopMatrix["emu_glPopMatrix"]
    OpenGLIm2DRenderIndexedPrimitive_caller["OpenGLIm2DRenderIndexedPrimitive"]
    OpenGLIm2DRenderIndexedPrimitive_caller --> emu_glPopMatrix
    _rxOpenGLDefaultAtomicAllInOneNode_caller["_rxOpenGLDefaultAtomicAllInOneNode"]
    _rxOpenGLDefaultAtomicAllInOneNode_caller --> emu_glPopMatrix
    CustomPipeRenderCB_caller["CustomPipeRenderCB"]
    CustomPipeRenderCB_caller --> emu_glPopMatrix
    OpenGLIm2DRenderPrimitive_caller["OpenGLIm2DRenderPrimitive"]
    OpenGLIm2DRenderPrimitive_caller --> emu_glPopMatrix
    openGLSubmitNoLightNode_caller["openGLSubmitNoLightNode"]
    openGLSubmitNoLightNode_caller --> emu_glPopMatrix
    ResetEnvMap_caller["ResetEnvMap"]
    ResetEnvMap_caller --> emu_glPopMatrix
    openglMatFXEnvMapRenderMP_caller["openglMatFXEnvMapRenderMP"]
    openglMatFXEnvMapRenderMP_caller --> emu_glPopMatrix
    emu_glPopMatrix_callee["emu_glPopMatrix"]
    emu_glPopMatrix -->|"call"| emu_glPopMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OpenGLIm2DRenderIndexedPrimitive` | `—` | `0x33ea8c` |
| `_rxOpenGLDefaultAtomicAllInOneNode` | `—` | `0x3cb5e0` |
| `CustomPipeRenderCB` | `CCustomBuildingDNPipeline` | `0x48bcf8` |
| `OpenGLIm2DRenderPrimitive` | `—` | `0x33e9c0` |
| `openGLSubmitNoLightNode` | `—` | `0x376b2c` |
| `ResetEnvMap` | `—` | `0x48bfc8` |
| `openglMatFXEnvMapRenderMP` | `—` | `0x357260` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_glPopMatrix` | `—` | `0x34da00` | `0x32ea0c` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x33ea5c` | OpenGLIm2DRenderPrimitive | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33ea68` | OpenGLIm2DRenderPrimitive | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33ea74` | OpenGLIm2DRenderPrimitive | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33eb44` | OpenGLIm2DRenderIndexedPrimitive | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33eb50` | OpenGLIm2DRenderIndexedPrimitive | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33eb5c` | OpenGLIm2DRenderIndexedPrimitive | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3573c8` | openglMatFXEnvMapRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37701c` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cb760` | _rxOpenGLDefaultAtomicAllInOneNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48bee4` | CCustomBuildingDNPipeline::CustomPipeRenderCB | CCustomBuildingDNPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48bfe8` | ResetEnvMap | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | emu_glPopMatrix | — | DATA | Yes | Yes |
