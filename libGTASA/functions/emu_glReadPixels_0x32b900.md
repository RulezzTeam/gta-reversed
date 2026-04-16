# Function: `emu_glReadPixels`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b900` |
| **Signature** | `void emu_glReadPixels(GLint x, GLint y, GLsizei width, GLsizei height, GLenum format, GLenum type, GLvoid * pixels)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b900` .. `0x32b90f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b900
 * Signature: void emu_glReadPixels(GLint x, GLint y, GLsizei width, GLsizei height, GLenum format, GLenum type, GLvoid * pixels)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_glReadPixels @ 0x347e98 | (global)
 * TYPE: typedef GLint int | typedef GLint int
 * TYPE: typedef GLsizei int | typedef GLsizei int
 * TYPE: typedef GLenum uint | typedef GLenum uint
 * TYPE: GLvoid * | GLvoid
 */

void emu_glReadPixels(GLint x,GLint y,GLsizei width,GLsizei height,GLenum format,GLenum type,
                     GLvoid *pixels)

{
  emu_glReadPixels(x,y,width,height,format,type,pixels);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b90c` | **CALL** | `` | `(ram, 0x347e98, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32b90c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| x | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| y | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| width | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| height | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| format | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| type | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |
| pixels | (register, 0x4030, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| x | typedef GLint int | 1 |
| y | typedef GLint int | 1 |
| width | typedef GLsizei int | 1 |
| height | typedef GLsizei int | 1 |
| format | typedef GLenum uint | 1 |
| type | typedef GLenum uint | 1 |
| pixels | GLvoid * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b900 | — |
| stmt_0 | StmtNode | call | 0x32b90c | 0 |
| expr_1 | ExprNode | None (ram, 0x347e98, 8), (register, 0x4000, 4), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32b90c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b90c | (ram, 0x347e98, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 4), (register, 0x4028, 4), (register, 0x4030, 8)) |  | (ram, 0x347e98, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32b90c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b900\n0x32b90c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b900 | 0x32b90c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b900\n0x32b90f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b900 | 0x32b90f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | x | typedef GLint int |
| parameter | y | typedef GLint int |
| parameter | width | typedef GLsizei int |
| parameter | height | typedef GLsizei int |
| parameter | format | typedef GLenum uint |
| parameter | type | typedef GLenum uint |
| parameter | pixels | GLvoid * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x347e98, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glReadPixels["emu_glReadPixels"]
    _rwOpenGLRasterLock_caller["_rwOpenGLRasterLock"]
    _rwOpenGLRasterLock_caller --> emu_glReadPixels
    emu_glReadPixels_callee["emu_glReadPixels"]
    emu_glReadPixels -->|"call"| emu_glReadPixels_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLRasterLock` | `—` | `0x33f3a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_glReadPixels` | `—` | `0x347e98` | `0x32b90c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x33f478` | _rwOpenGLRasterLock | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | emu_glReadPixels | — | DATA | Yes | Yes |
