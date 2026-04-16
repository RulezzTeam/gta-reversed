# Function: `emu_glFrustum`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e550` |
| **Signature** | `void emu_glFrustum(GLdouble dleft, GLdouble dright, GLdouble dbottom, GLdouble dtop, GLdouble dzNear, GLdouble dzFar)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e550` .. `0x32e55f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e550
 * Signature: void emu_glFrustum(GLdouble dleft, GLdouble dright, GLdouble dbottom, GLdouble dtop, GLdouble dzNear, GLdouble dzFar)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_glFrustum @ 0x34dfec | (global)
 * TYPE: typedef GLdouble double | typedef GLdouble double
 */

void emu_glFrustum(GLdouble dleft,GLdouble dright,GLdouble dbottom,GLdouble dtop,GLdouble dzNear,
                  GLdouble dzFar)

{
  emu_glFrustum(dleft,dright,dbottom,dtop,dzNear,dzFar);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e55c` | **CALL** | `` | `(ram, 0x34dfec, 8), (register, 0x5000, 8), (register, 0x5020, 8), (re...` | Direct function call |
| 1 | `0x32e55c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dleft | (register, 0x5000, 8) | ? | — | 11 | 11 | 0 |
| dright | (register, 0x5020, 8) | ? | — | 11 | 11 | 0 |
| dbottom | (register, 0x5040, 8) | ? | — | 11 | 11 | 0 |
| dtop | (register, 0x5060, 8) | ? | — | 11 | 11 | 0 |
| dzNear | (register, 0x5080, 8) | ? | — | 11 | 11 | 0 |
| dzFar | (register, 0x50a0, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dleft | typedef GLdouble double | 1 |
| dright | typedef GLdouble double | 1 |
| dbottom | typedef GLdouble double | 1 |
| dtop | typedef GLdouble double | 1 |
| dzNear | typedef GLdouble double | 1 |
| dzFar | typedef GLdouble double | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e550 | — |
| stmt_0 | StmtNode | call | 0x32e55c | 0 |
| expr_1 | ExprNode | None (ram, 0x34dfec, 8), (register, 0x5000, 8), (register, 0x5020, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32e55c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e55c | (ram, 0x34dfec, 8)((register, 0x5000, 8), (register, 0x5020, 8), (register, 0x5040, 8), (register, 0x5060, 8), (register, 0x5080, 8), (register, 0x50a0, 8)) |  | (ram, 0x34dfec, 8), (register, 0x5000, 8), (register, 0x5020, 8), (... | inferred |
| 1 | 0x32e55c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e550\n0x32e55c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e550 | 0x32e55c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e550\n0x32e55f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e550 | 0x32e55f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dleft | typedef GLdouble double |
| parameter | dright | typedef GLdouble double |
| parameter | dbottom | typedef GLdouble double |
| parameter | dtop | typedef GLdouble double |
| parameter | dzNear | typedef GLdouble double |
| parameter | dzFar | typedef GLdouble double |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34dfec, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glFrustum["emu_glFrustum"]
    _rwOpenGLCameraBeginUpdate_caller["_rwOpenGLCameraBeginUpdate"]
    _rwOpenGLCameraBeginUpdate_caller --> emu_glFrustum
    emu_glFrustum_callee["emu_glFrustum"]
    emu_glFrustum -->|"call"| emu_glFrustum_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLCameraBeginUpdate` | `—` | `0x33ed98` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_glFrustum` | `—` | `0x34dfec` | `0x32e55c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x33ef10` | _rwOpenGLCameraBeginUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | emu_glFrustum | — | DATA | Yes | Yes |
