# Function: `_rwOpenGLGetRenderState`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3302e0` |
| **Signature** | `RwBool _rwOpenGLGetRenderState(RwRenderState state, void * param)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3302e0` .. `0x3302ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3302e0
 * Signature: RwBool _rwOpenGLGetRenderState(RwRenderState state, void * param)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwOpenGLGetRenderState @ 0x340e68 | (global)
 * TYPE: RwRenderState | RwRenderState
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: void * | void
 */

RwBool _rwOpenGLGetRenderState(RwRenderState state,void *param)

{
  RwBool RVar1;
  
  RVar1 = _rwOpenGLGetRenderState(state,param);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3302ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x340e68, 8), (register, 0x4000, 4), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x3302ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x3302ec` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| state | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 23 | 12 |
| param | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| state | RwRenderState | 1 |
| param | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| state | RwRenderState | (register, 0x4000, 4) |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3302e0 | — |
| stmt_0 | StmtNode | call | 0x3302ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x340e68, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3302ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3302ec | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3302ec | (register, 0x4000, 4) = (ram, 0x340e68, 8)((register, 0x4000, 4), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x340e68, 8), (register, 0x4000, 4), (register, 0x4008, 8) | inferred |
| 1 | 0x3302ec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x3302ec | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3302e0\n0x3302ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3302e0 | 0x3302ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3302e0\n0x3302ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3302e0 | 0x3302ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | state | RwRenderState |
| parameter | param | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x340e68, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLGetRenderState["_rwOpenGLGetRenderState"]
    openglMatFXDualRenderMP_caller["openglMatFXDualRenderMP"]
    openglMatFXDualRenderMP_caller --> _rwOpenGLGetRenderState
    _rwOpenGLCameraClear_caller["_rwOpenGLCameraClear"]
    _rwOpenGLCameraClear_caller --> _rwOpenGLGetRenderState
    _rwOpenGLRasterDestroy_caller["_rwOpenGLRasterDestroy"]
    _rwOpenGLRasterDestroy_caller --> _rwOpenGLGetRenderState
    openglMatFXBumpMapRenderMP_caller["openglMatFXBumpMapRenderMP"]
    openglMatFXBumpMapRenderMP_caller --> _rwOpenGLGetRenderState
    _rwOpenGLGetRenderState_callee["_rwOpenGLGetRenderState"]
    _rwOpenGLGetRenderState -->|"call"| _rwOpenGLGetRenderState_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `openglMatFXDualRenderMP` | `—` | `0x357600` |
| `_rwOpenGLCameraClear` | `—` | `0x33f03c` |
| `_rwOpenGLRasterDestroy` | `—` | `0x33feb4` |
| `openglMatFXBumpMapRenderMP` | `—` | `0x357408` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwOpenGLGetRenderState` | `—` | `0x340e68` | `0x3302ec` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x33f1a8` | _rwOpenGLCameraClear | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33f1b4` | _rwOpenGLCameraClear | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33fee0` | _rwOpenGLRasterDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x357454` | openglMatFXBumpMapRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x357460` | openglMatFXBumpMapRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35746c` | openglMatFXBumpMapRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3574b8` | openglMatFXBumpMapRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35766c` | openglMatFXDualRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x357678` | openglMatFXDualRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x357684` | openglMatFXDualRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x357690` | openglMatFXDualRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | _rwOpenGLGetRenderState | — | DATA | Yes | Yes |
