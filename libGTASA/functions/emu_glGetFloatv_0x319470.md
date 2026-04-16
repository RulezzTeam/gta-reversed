# Function: `emu_glGetFloatv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319470` |
| **Signature** | `void emu_glGetFloatv(GLenum pname, GLfloat * params)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319470` .. `0x31947f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319470
 * Signature: void emu_glGetFloatv(GLenum pname, GLfloat * params)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_glGetFloatv @ 0x34e94c | (global)
 * TYPE: typedef GLenum uint | typedef GLenum uint
 * TYPE: GLfloat * | GLfloat
 */

void emu_glGetFloatv(GLenum pname,GLfloat *params)

{
  emu_glGetFloatv(pname,params);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31947c` | **CALL** | `` | `(ram, 0x34e94c, 8), (register, 0x4000, 4), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31947c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pname | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| params | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pname | typedef GLenum uint | 1 |
| params | GLfloat * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319470 | — |
| stmt_0 | StmtNode | call | 0x31947c | 0 |
| expr_1 | ExprNode | None (ram, 0x34e94c, 8), (register, 0x4000, 4), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31947c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31947c | (ram, 0x34e94c, 8)((register, 0x4000, 4), (register, 0x4008, 8)) |  | (ram, 0x34e94c, 8), (register, 0x4000, 4), (register, 0x4008, 8) | inferred |
| 1 | 0x31947c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319470\n0x31947c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319470 | 0x31947c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319470\n0x31947f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319470 | 0x31947f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pname | typedef GLenum uint |
| parameter | params | GLfloat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34e94c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glGetFloatv["emu_glGetFloatv"]
    _rwOpenGLRasterClearRect_caller["_rwOpenGLRasterClearRect"]
    _rwOpenGLRasterClearRect_caller --> emu_glGetFloatv
    emu_glGetFloatv_callee["emu_glGetFloatv"]
    emu_glGetFloatv -->|"call"| emu_glGetFloatv_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLRasterClearRect` | `—` | `0x3423e8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_glGetFloatv` | `—` | `0x34e94c` | `0x31947c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x34260c` | _rwOpenGLRasterClearRect | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | emu_glGetFloatv | — | DATA | Yes | Yes |
