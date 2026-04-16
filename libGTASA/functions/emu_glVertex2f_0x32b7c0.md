# Function: `emu_glVertex2f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b7c0` |
| **Signature** | `void emu_glVertex2f(GLfloat x, GLfloat y)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b7c0` .. `0x32b7cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b7c0
 * Signature: void emu_glVertex2f(GLfloat x, GLfloat y)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_glVertex2f @ 0x34b8ec | (global)
 * TYPE: typedef GLfloat float | typedef GLfloat float
 */

void emu_glVertex2f(GLfloat x,GLfloat y)

{
  emu_glVertex2f(x,y);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b7cc` | **CALL** | `` | `(ram, 0x34b8ec, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 1 | `0x32b7cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| x | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| y | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| x | typedef GLfloat float | 1 |
| y | typedef GLfloat float | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b7c0 | — |
| stmt_0 | StmtNode | call | 0x32b7cc | 0 |
| expr_1 | ExprNode | None (ram, 0x34b8ec, 8), (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32b7cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b7cc | (ram, 0x34b8ec, 8)((register, 0x5000, 4), (register, 0x5020, 4)) |  | (ram, 0x34b8ec, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 1 | 0x32b7cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b7c0\n0x32b7cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b7c0 | 0x32b7cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b7c0\n0x32b7cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b7c0 | 0x32b7cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | x | typedef GLfloat float |
| parameter | y | typedef GLfloat float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34b8ec, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glVertex2f["emu_glVertex2f"]
    OpenGLRasterRenderFunc_caller["OpenGLRasterRenderFunc"]
    OpenGLRasterRenderFunc_caller --> emu_glVertex2f
    emu_glVertex2f_callee["emu_glVertex2f"]
    emu_glVertex2f -->|"call"| emu_glVertex2f_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OpenGLRasterRenderFunc` | `—` | `0x341e10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_glVertex2f` | `—` | `0x34b8ec` | `0x32b7cc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x342348` | OpenGLRasterRenderFunc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x342370` | OpenGLRasterRenderFunc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x342398` | OpenGLRasterRenderFunc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3423b0` | OpenGLRasterRenderFunc | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | emu_glVertex2f | — | DATA | Yes | Yes |
