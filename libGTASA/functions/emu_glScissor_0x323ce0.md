# Function: `emu_glScissor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323ce0` |
| **Signature** | `void emu_glScissor(GLint x, GLint y, GLsizei width, GLsizei height)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323ce0` .. `0x323cef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323ce0
 * Signature: void emu_glScissor(GLint x, GLint y, GLsizei width, GLsizei height)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_glScissor @ 0x34eb2c | (global)
 * TYPE: typedef GLint int | typedef GLint int
 * TYPE: typedef GLsizei int | typedef GLsizei int
 */

void emu_glScissor(GLint x,GLint y,GLsizei width,GLsizei height)

{
  emu_glScissor(x,y,width,height);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323cec` | **CALL** | `` | `(ram, 0x34eb2c, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x323cec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x323ce0 | — |
| stmt_0 | StmtNode | call | 0x323cec | 0 |
| expr_1 | ExprNode | None (ram, 0x34eb2c, 8), (register, 0x4000, 4), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x323cec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323cec | (ram, 0x34eb2c, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4)) |  | (ram, 0x34eb2c, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 1 | 0x323cec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323ce0\n0x323cec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323ce0 | 0x323cec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323ce0\n0x323cef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323ce0 | 0x323cef | 4 |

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
| call_arg | callee: (ram, 0x34eb2c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glScissor["emu_glScissor"]
    _rwOpenGLRasterClearRect_caller["_rwOpenGLRasterClearRect"]
    _rwOpenGLRasterClearRect_caller --> emu_glScissor
    _rwOpenGLCameraClear_caller["_rwOpenGLCameraClear"]
    _rwOpenGLCameraClear_caller --> emu_glScissor
    emu_glScissor_callee["emu_glScissor"]
    emu_glScissor -->|"call"| emu_glScissor_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLRasterClearRect` | `—` | `0x3423e8` |
| `_rwOpenGLCameraClear` | `—` | `0x33f03c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_glScissor` | `—` | `0x34eb2c` | `0x323cec` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x33f194` | _rwOpenGLCameraClear | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3425f4` | _rwOpenGLRasterClearRect | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | emu_glScissor | — | DATA | Yes | Yes |
