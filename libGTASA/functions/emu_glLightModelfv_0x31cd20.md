# Function: `emu_glLightModelfv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31cd20` |
| **Signature** | `void emu_glLightModelfv(GLenum pname, GLfloat * params)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31cd20` .. `0x31cd2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31cd20
 * Signature: void emu_glLightModelfv(GLenum pname, GLfloat * params)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_glLightModelfv @ 0x34cf78 | (global)
 * TYPE: typedef GLenum uint | typedef GLenum uint
 * TYPE: GLfloat * | GLfloat
 */

void emu_glLightModelfv(GLenum pname,GLfloat *params)

{
  emu_glLightModelfv(pname,params);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31cd2c` | **CALL** | `` | `(ram, 0x34cf78, 8), (register, 0x4000, 4), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31cd2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31cd20 | — |
| stmt_0 | StmtNode | call | 0x31cd2c | 0 |
| expr_1 | ExprNode | None (ram, 0x34cf78, 8), (register, 0x4000, 4), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31cd2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31cd2c | (ram, 0x34cf78, 8)((register, 0x4000, 4), (register, 0x4008, 8)) |  | (ram, 0x34cf78, 8), (register, 0x4000, 4), (register, 0x4008, 8) | inferred |
| 1 | 0x31cd2c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cd20\n0x31cd2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31cd20 | 0x31cd2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cd20\n0x31cd2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31cd20 | 0x31cd2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pname | typedef GLenum uint |
| parameter | params | GLfloat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34cf78, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glLightModelfv["emu_glLightModelfv"]
    _rwOpenGLSetInitialRenderState_caller["_rwOpenGLSetInitialRenderState"]
    _rwOpenGLSetInitialRenderState_caller --> emu_glLightModelfv
    _rwOpenGLLightsEnable_caller["_rwOpenGLLightsEnable"]
    _rwOpenGLLightsEnable_caller --> emu_glLightModelfv
    emu_glLightModelfv_callee["emu_glLightModelfv"]
    emu_glLightModelfv -->|"call"| emu_glLightModelfv_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLSetInitialRenderState` | `—` | `0x340f98` |
| `_rwOpenGLLightsEnable` | `—` | `0x3cc850` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_glLightModelfv` | `—` | `0x34cf78` | `0x31cd2c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x341374` | _rwOpenGLSetInitialRenderState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cc8a8` | _rwOpenGLLightsEnable | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | emu_glLightModelfv | — | DATA | Yes | Yes |
