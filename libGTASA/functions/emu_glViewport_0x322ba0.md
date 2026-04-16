# Function: `emu_glViewport`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322ba0` |
| **Signature** | `void emu_glViewport(GLint x, GLint y, GLsizei width, GLsizei height)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322ba0` .. `0x322baf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322ba0
 * Signature: void emu_glViewport(GLint x, GLint y, GLsizei width, GLsizei height)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_glViewport @ 0x34e9b4 | (global)
 * TYPE: typedef GLint int | typedef GLint int
 * TYPE: typedef GLsizei int | typedef GLsizei int
 */

void emu_glViewport(GLint x,GLint y,GLsizei width,GLsizei height)

{
  emu_glViewport(x,y,width,height);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x322bac` | **CALL** | `` | `(ram, 0x34e9b4, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x322bac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| x | typedef GLint int | 1 |
| y | typedef GLint int | 1 |
| width | typedef GLsizei int | 1 |
| height | typedef GLsizei int | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322ba0 | — |
| stmt_0 | StmtNode | call | 0x322bac | 0 |
| expr_1 | ExprNode | None (ram, 0x34e9b4, 8), (register, 0x4000, 4), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x322bac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x322bac | (ram, 0x34e9b4, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4)) |  | (ram, 0x34e9b4, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 1 | 0x322bac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322ba0\n0x322bac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322ba0 | 0x322bac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322ba0\n0x322baf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322ba0 | 0x322baf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | x | typedef GLint int |
| parameter | y | typedef GLint int |
| parameter | width | typedef GLsizei int |
| parameter | height | typedef GLsizei int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34e9b4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glViewport["emu_glViewport"]
    OpenGLRasterRenderFunc_caller["OpenGLRasterRenderFunc"]
    OpenGLRasterRenderFunc_caller --> emu_glViewport
    _rwOpenGLRasterUnlock_caller["_rwOpenGLRasterUnlock"]
    _rwOpenGLRasterUnlock_caller --> emu_glViewport
    emu_glViewport_callee["emu_glViewport"]
    emu_glViewport -->|"call"| emu_glViewport_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OpenGLRasterRenderFunc` | `—` | `0x341e10` |
| `_rwOpenGLRasterUnlock` | `—` | `0x33f6c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_glViewport` | `—` | `0x34e9b4` | `0x322bac` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x341f78` | OpenGLRasterRenderFunc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33f744` | _rwOpenGLRasterUnlock | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | emu_glViewport | — | DATA | Yes | Yes |
