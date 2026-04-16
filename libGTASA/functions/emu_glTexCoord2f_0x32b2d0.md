# Function: `emu_glTexCoord2f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b2d0` |
| **Signature** | `void emu_glTexCoord2f(GLfloat s, GLfloat t)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b2d0` .. `0x32b2df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b2d0
 * Signature: void emu_glTexCoord2f(GLfloat s, GLfloat t)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_glTexCoord2f @ 0x34a9d0 | (global)
 * TYPE: typedef GLfloat float | typedef GLfloat float
 */

void emu_glTexCoord2f(GLfloat s,GLfloat t)

{
  emu_glTexCoord2f(s,t);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b2dc` | **CALL** | `` | `(ram, 0x34a9d0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 1 | `0x32b2dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| s | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| t | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| s | typedef GLfloat float | 1 |
| t | typedef GLfloat float | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b2d0 | — |
| stmt_0 | StmtNode | call | 0x32b2dc | 0 |
| expr_1 | ExprNode | None (ram, 0x34a9d0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32b2dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b2dc | (ram, 0x34a9d0, 8)((register, 0x5000, 4), (register, 0x5020, 4)) |  | (ram, 0x34a9d0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 1 | 0x32b2dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b2d0\n0x32b2dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b2d0 | 0x32b2dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b2d0\n0x32b2df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b2d0 | 0x32b2df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | s | typedef GLfloat float |
| parameter | t | typedef GLfloat float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34a9d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glTexCoord2f["emu_glTexCoord2f"]
    emu_ResolveShadowTarget_caller["emu_ResolveShadowTarget"]
    emu_ResolveShadowTarget_caller --> emu_glTexCoord2f
    SetTargetCoords_caller["SetTargetCoords"]
    SetTargetCoords_caller --> emu_glTexCoord2f
    emu_FlushAltRenderTarget_caller["emu_FlushAltRenderTarget"]
    emu_FlushAltRenderTarget_caller --> emu_glTexCoord2f
    OpenGLRasterRenderFunc_caller["OpenGLRasterRenderFunc"]
    OpenGLRasterRenderFunc_caller --> emu_glTexCoord2f
    emu_ShaderListCompile_caller["emu_ShaderListCompile"]
    emu_ShaderListCompile_caller --> emu_glTexCoord2f
    emu_glTexCoord2f_callee["emu_glTexCoord2f"]
    emu_glTexCoord2f -->|"call"| emu_glTexCoord2f_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_ResolveShadowTarget` | `—` | `0x34ee78` |
| `SetTargetCoords` | `—` | `0x34ed9c` |
| `emu_FlushAltRenderTarget` | `—` | `0x34f5b8` |
| `OpenGLRasterRenderFunc` | `—` | `0x341e10` |
| `emu_ShaderListCompile` | `—` | `0x354060` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_glTexCoord2f` | `—` | `0x34a9d0` | `0x32b2dc` | No | No |  |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x34233c` | OpenGLRasterRenderFunc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x342358` | OpenGLRasterRenderFunc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x342384` | OpenGLRasterRenderFunc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3423a4` | OpenGLRasterRenderFunc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34edd4` | SetTargetCoords | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34edf0` | SetTargetCoords | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34ee0c` | SetTargetCoords | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34f280` | emu_ResolveShadowTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34f29c` | emu_ResolveShadowTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34f2b8` | emu_ResolveShadowTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34f2d4` | emu_ResolveShadowTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34f93c` | emu_FlushAltRenderTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34f958` | emu_FlushAltRenderTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34f974` | emu_FlushAltRenderTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34f990` | emu_FlushAltRenderTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3544c0` | emu_ShaderListCompile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3544dc` | emu_ShaderListCompile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3544f8` | emu_ShaderListCompile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34ee34` | SetTargetCoords | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | emu_glTexCoord2f | — | DATA | Yes | Yes |
