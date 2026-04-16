# Function: `emu_glLoadIdentity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c4c0` |
| **Signature** | `void emu_glLoadIdentity(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c4c0` .. `0x32c4cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c4c0
 * Signature: void emu_glLoadIdentity(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_glLoadIdentity @ 0x34da30 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void emu_glLoadIdentity(void)

{
  emu_glLoadIdentity();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c4cc` | **CALL** | `` | `(ram, 0x34da30, 8)` | Direct function call |
| 1 | `0x32c4cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32c4c0 | — |
| stmt_0 | StmtNode | call | 0x32c4cc | 0 |
| expr_1 | ExprNode | None (ram, 0x34da30, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32c4cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c4cc | (ram, 0x34da30, 8)() |  | (ram, 0x34da30, 8) | inferred |
| 1 | 0x32c4cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c4c0\n0x32c4cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c4c0 | 0x32c4cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c4c0\n0x32c4cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c4c0 | 0x32c4cf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34da30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glLoadIdentity["emu_glLoadIdentity"]
    _rwOpenGLSetInitialRenderState_caller["_rwOpenGLSetInitialRenderState"]
    _rwOpenGLSetInitialRenderState_caller --> emu_glLoadIdentity
    _rwOpenGLCameraBeginUpdate_caller["_rwOpenGLCameraBeginUpdate"]
    _rwOpenGLCameraBeginUpdate_caller --> emu_glLoadIdentity
    SetNormalMatrix_caller["SetNormalMatrix"]
    SetNormalMatrix_caller --> emu_glLoadIdentity
    OpenGLRasterRenderFunc_caller["OpenGLRasterRenderFunc"]
    OpenGLRasterRenderFunc_caller --> emu_glLoadIdentity
    openglMatFXEnvMapRenderMP_caller["openglMatFXEnvMapRenderMP"]
    openglMatFXEnvMapRenderMP_caller --> emu_glLoadIdentity
    SetupScreenSpaceProjection_caller["SetupScreenSpaceProjection"]
    SetupScreenSpaceProjection_caller --> emu_glLoadIdentity
    _rwOpenGLRasterUnlock_caller["_rwOpenGLRasterUnlock"]
    _rwOpenGLRasterUnlock_caller --> emu_glLoadIdentity
    emu_glLoadIdentity_callee["emu_glLoadIdentity"]
    emu_glLoadIdentity -->|"call"| emu_glLoadIdentity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLSetInitialRenderState` | `—` | `0x340f98` |
| `_rwOpenGLCameraBeginUpdate` | `—` | `0x33ed98` |
| `SetNormalMatrix` | `—` | `0x48c56c` |
| `OpenGLRasterRenderFunc` | `—` | `0x341e10` |
| `openglMatFXEnvMapRenderMP` | `—` | `0x357260` |
| `SetupScreenSpaceProjection` | `—` | `0x33ec7c` |
| `_rwOpenGLRasterUnlock` | `—` | `0x33f6c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_glLoadIdentity` | `—` | `0x34da30` | `0x32c4cc` | No | No |  |

## Reference Graph

**Incoming:** 17 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x33ec94` | SetupScreenSpaceProjection | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33ed3c` | SetupScreenSpaceProjection | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x342010` | OpenGLRasterRenderFunc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34201c` | OpenGLRasterRenderFunc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x342028` | OpenGLRasterRenderFunc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33ee68` | _rwOpenGLCameraBeginUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33ef1c` | _rwOpenGLCameraBeginUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33efe8` | _rwOpenGLCameraBeginUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33f750` | _rwOpenGLRasterUnlock | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33f784` | _rwOpenGLRasterUnlock | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33f790` | _rwOpenGLRasterUnlock | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x341628` | _rwOpenGLSetInitialRenderState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x341634` | _rwOpenGLSetInitialRenderState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x341640` | _rwOpenGLSetInitialRenderState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3572c0` | openglMatFXEnvMapRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c5b8` | SetNormalMatrix | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33ed54` | SetupScreenSpaceProjection | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | emu_glLoadIdentity | — | DATA | Yes | Yes |
