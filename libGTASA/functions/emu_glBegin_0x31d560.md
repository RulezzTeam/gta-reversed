# Function: `emu_glBegin`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d560` |
| **Signature** | `void emu_glBegin(GLenum mode)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d560` .. `0x31d56f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d560
 * Signature: void emu_glBegin(GLenum mode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_glBegin @ 0x34830c | (global)
 * TYPE: typedef GLenum uint | typedef GLenum uint
 */

void emu_glBegin(GLenum mode)

{
  emu_glBegin(mode);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d56c` | **CALL** | `` | `(ram, 0x34830c, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x31d56c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31d560 | — |
| stmt_0 | StmtNode | call | 0x31d56c | 0 |
| expr_1 | ExprNode | None (ram, 0x34830c, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31d56c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d56c | (ram, 0x34830c, 8)((register, 0x4000, 4)) |  | (ram, 0x34830c, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x31d56c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d560\n0x31d56c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d560 | 0x31d56c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d560\n0x31d56f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d560 | 0x31d56f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mode | typedef GLenum uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34830c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glBegin["emu_glBegin"]
    emu_ResolveShadowTarget_caller["emu_ResolveShadowTarget"]
    emu_ResolveShadowTarget_caller --> emu_glBegin
    openGLSubmitNoLightNode_caller["openGLSubmitNoLightNode"]
    openGLSubmitNoLightNode_caller --> emu_glBegin
    emu_FlushAltRenderTarget_caller["emu_FlushAltRenderTarget"]
    emu_FlushAltRenderTarget_caller --> emu_glBegin
    OpenGLRasterRenderFunc_caller["OpenGLRasterRenderFunc"]
    OpenGLRasterRenderFunc_caller --> emu_glBegin
    emu_ShaderListCompile_caller["emu_ShaderListCompile"]
    emu_ShaderListCompile_caller --> emu_glBegin
    emu_glBegin_callee["emu_glBegin"]
    emu_glBegin -->|"call"| emu_glBegin_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_ResolveShadowTarget` | `—` | `0x34ee78` |
| `openGLSubmitNoLightNode` | `—` | `0x376b2c` |
| `emu_FlushAltRenderTarget` | `—` | `0x34f5b8` |
| `OpenGLRasterRenderFunc` | `—` | `0x341e10` |
| `emu_ShaderListCompile` | `—` | `0x354060` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_glBegin` | `—` | `0x34830c` | `0x31d56c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x34231c` | OpenGLRasterRenderFunc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34f254` | emu_ResolveShadowTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34f910` | emu_FlushAltRenderTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3544a4` | emu_ShaderListCompile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376b90` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | emu_glBegin | — | DATA | Yes | Yes |
