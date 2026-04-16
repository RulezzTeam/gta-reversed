# Function: `emu_glClearColor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a540` |
| **Signature** | `void emu_glClearColor(GLclampf red, GLclampf green, GLclampf blue, GLclampf alpha)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a540` .. `0x31a54f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a540
 * Signature: void emu_glClearColor(GLclampf red, GLclampf green, GLclampf blue, GLclampf alpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_glClearColor @ 0x34eafc | (global)
 * TYPE: typedef GLclampf float | typedef GLclampf float
 */

/* WARNING: Unknown calling convention */

void emu_glClearColor(GLclampf red,GLclampf green,GLclampf blue,GLclampf alpha)

{
  emu_glClearColor(red,green,blue,alpha);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a54c` | **CALL** | `` | `(ram, 0x34eafc, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 1 | `0x31a54c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| blue | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| alpha | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| red | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| green | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| blue | typedef GLclampf float | 1 |
| alpha | typedef GLclampf float | 1 |
| red | typedef GLclampf float | 1 |
| green | typedef GLclampf float | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a540 | — |
| stmt_0 | StmtNode | call | 0x31a54c | 0 |
| expr_1 | ExprNode | None (ram, 0x34eafc, 8), (register, 0x5000, 4), (register, 0x5020, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31a54c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a54c | (ram, 0x34eafc, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4)) |  | (ram, 0x34eafc, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 1 | 0x31a54c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a540\n0x31a54c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a540 | 0x31a54c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a540\n0x31a54f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a540 | 0x31a54f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | blue | typedef GLclampf float |
| parameter | alpha | typedef GLclampf float |
| parameter | red | typedef GLclampf float |
| parameter | green | typedef GLclampf float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34eafc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glClearColor["emu_glClearColor"]
    _rwOpenGLRasterClearRect_caller["_rwOpenGLRasterClearRect"]
    _rwOpenGLRasterClearRect_caller --> emu_glClearColor
    _rwOpenGLSetInitialRenderState_caller["_rwOpenGLSetInitialRenderState"]
    _rwOpenGLSetInitialRenderState_caller --> emu_glClearColor
    _rwOpenGLCameraClear_caller["_rwOpenGLCameraClear"]
    _rwOpenGLCameraClear_caller --> emu_glClearColor
    emu_glClearColor_callee["emu_glClearColor"]
    emu_glClearColor -->|"call"| emu_glClearColor_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLRasterClearRect` | `—` | `0x3423e8` |
| `_rwOpenGLSetInitialRenderState` | `—` | `0x340f98` |
| `_rwOpenGLCameraClear` | `—` | `0x33f03c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_glClearColor` | `—` | `0x34eafc` | `0x31a54c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x33f0ec` | _rwOpenGLCameraClear | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34107c` | _rwOpenGLSetInitialRenderState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x342648` | _rwOpenGLRasterClearRect | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34265c` | _rwOpenGLRasterClearRect | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | emu_glClearColor | — | DATA | Yes | Yes |
