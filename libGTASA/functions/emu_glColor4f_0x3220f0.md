# Function: `emu_glColor4f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3220f0` |
| **Signature** | `void emu_glColor4f(GLfloat red, GLfloat green, GLfloat blue, GLfloat alpha)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3220f0` .. `0x3220ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3220f0
 * Signature: void emu_glColor4f(GLfloat red, GLfloat green, GLfloat blue, GLfloat alpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_glColor4f @ 0x34983c | (global)
 * TYPE: typedef GLfloat float | typedef GLfloat float
 */

void emu_glColor4f(GLfloat red,GLfloat green,GLfloat blue,GLfloat alpha)

{
  emu_glColor4f(red,green,blue,alpha);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3220fc` | **CALL** | `` | `(ram, 0x34983c, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 1 | `0x3220fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| red | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| green | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| blue | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| alpha | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| red | typedef GLfloat float | 1 |
| green | typedef GLfloat float | 1 |
| blue | typedef GLfloat float | 1 |
| alpha | typedef GLfloat float | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3220f0 | — |
| stmt_0 | StmtNode | call | 0x3220fc | 0 |
| expr_1 | ExprNode | None (ram, 0x34983c, 8), (register, 0x5000, 4), (register, 0x5020, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3220fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3220fc | (ram, 0x34983c, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4)) |  | (ram, 0x34983c, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 1 | 0x3220fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3220f0\n0x3220fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3220f0 | 0x3220fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3220f0\n0x3220ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3220f0 | 0x3220ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | red | typedef GLfloat float |
| parameter | green | typedef GLfloat float |
| parameter | blue | typedef GLfloat float |
| parameter | alpha | typedef GLfloat float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34983c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glColor4f["emu_glColor4f"]
    _rwOpenGLSetRenderState_caller["_rwOpenGLSetRenderState"]
    _rwOpenGLSetRenderState_caller --> emu_glColor4f
    OpenGLRasterRenderFunc_caller["OpenGLRasterRenderFunc"]
    OpenGLRasterRenderFunc_caller --> emu_glColor4f
    emu_glColor4f_callee["emu_glColor4f"]
    emu_glColor4f -->|"call"| emu_glColor4f_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLSetRenderState` | `—` | `0x3406fc` |
| `OpenGLRasterRenderFunc` | `—` | `0x341e10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_glColor4f` | `—` | `0x34983c` | `0x3220fc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x342330` | OpenGLRasterRenderFunc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x340d4c` | _rwOpenGLSetRenderState | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | emu_glColor4f | — | DATA | Yes | Yes |
