# Function: `emu_glIsEnabled`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324330` |
| **Signature** | `GLboolean emu_glIsEnabled(GLenum cap)` |
| **Return Type** | `typedef GLboolean uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324330` .. `0x32433f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324330
 * Signature: GLboolean emu_glIsEnabled(GLenum cap)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_glIsEnabled @ 0x34e890 | (global)
 * TYPE: typedef GLenum uint | typedef GLenum uint
 * TYPE: typedef GLboolean uchar | typedef GLboolean uchar
 */

GLboolean emu_glIsEnabled(GLenum cap)

{
  GLboolean GVar1;
  
  GVar1 = emu_glIsEnabled(cap);
  return GVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32433c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x34e890, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32433c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32433c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cap | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| GVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cap | typedef GLenum uint | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| GVar1 | typedef GLboolean uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324330 | — |
| stmt_0 | StmtNode | call | 0x32433c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x34e890, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32433c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32433c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32433c | (register, 0x4000, 1) = (ram, 0x34e890, 8)((register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x34e890, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32433c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32433c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324330\n0x32433c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324330 | 0x32433c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324330\n0x32433f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324330 | 0x32433f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cap | typedef GLenum uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34e890, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    emu_glIsEnabled["emu_glIsEnabled"]
    _rwOpenGLLightsOpen_caller["_rwOpenGLLightsOpen"]
    _rwOpenGLLightsOpen_caller --> emu_glIsEnabled
    _rxOpenGLAllInOnePipelineInit_caller["_rxOpenGLAllInOnePipelineInit"]
    _rxOpenGLAllInOnePipelineInit_caller --> emu_glIsEnabled
    openglMatFXBumpMapRenderMP_caller["openglMatFXBumpMapRenderMP"]
    openglMatFXBumpMapRenderMP_caller --> emu_glIsEnabled
    emu_glIsEnabled_callee["emu_glIsEnabled"]
    emu_glIsEnabled -->|"call"| emu_glIsEnabled_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLLightsOpen` | `—` | `0x3cc6a4` |
| `_rxOpenGLAllInOnePipelineInit` | `—` | `0x3cd92c` |
| `openglMatFXBumpMapRenderMP` | `—` | `0x357408` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_glIsEnabled` | `—` | `0x34e890` | `0x32433c` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x357498` | openglMatFXBumpMapRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cc6e4` | _rwOpenGLLightsOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cc700` | _rwOpenGLLightsOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cc71c` | _rwOpenGLLightsOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cc77c` | _rwOpenGLLightsOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cd96c` | _rxOpenGLAllInOnePipelineInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cd988` | _rxOpenGLAllInOnePipelineInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cd9a4` | _rxOpenGLAllInOnePipelineInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cd9ec` | _rxOpenGLAllInOnePipelineInit | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | emu_glIsEnabled | — | DATA | Yes | Yes |
