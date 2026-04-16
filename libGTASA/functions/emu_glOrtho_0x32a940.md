# Function: `emu_glOrtho`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a940` |
| **Signature** | `void emu_glOrtho(GLdouble dleft, GLdouble dright, GLdouble dbottom, GLdouble dtop, GLdouble dzNear, GLdouble dzFar)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a940` .. `0x32a94f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a940
 * Signature: void emu_glOrtho(GLdouble dleft, GLdouble dright, GLdouble dbottom, GLdouble dtop, GLdouble dzNear, GLdouble dzFar)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_glOrtho @ 0x34e0bc | (global)
 * TYPE: typedef GLdouble double | typedef GLdouble double
 */

void emu_glOrtho(GLdouble dleft,GLdouble dright,GLdouble dbottom,GLdouble dtop,GLdouble dzNear,
                GLdouble dzFar)

{
  emu_glOrtho(dleft,dright,dbottom,dtop,dzNear,dzFar);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a94c` | **CALL** | `` | `(ram, 0x34e0bc, 8), (register, 0x5000, 8), (register, 0x5020, 8), (re...` | Direct function call |
| 1 | `0x32a94c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32a940 | — |
| stmt_0 | StmtNode | call | 0x32a94c | 0 |
| expr_1 | ExprNode | None (ram, 0x34e0bc, 8), (register, 0x5000, 8), (register, 0x5020, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32a94c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a94c | (ram, 0x34e0bc, 8)((register, 0x5000, 8), (register, 0x5020, 8), (register, 0x5040, 8), (register, 0x5060, 8), (register, 0x5080, 8), (register, 0x50a0, 8)) |  | (ram, 0x34e0bc, 8), (register, 0x5000, 8), (register, 0x5020, 8), (... | inferred |
| 1 | 0x32a94c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a940\n0x32a94c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a940 | 0x32a94c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a940\n0x32a94f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a940 | 0x32a94f | 4 |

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
| call_arg | callee: (ram, 0x34e0bc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glOrtho["emu_glOrtho"]
    _rwOpenGLRasterUnlock_caller["_rwOpenGLRasterUnlock"]
    _rwOpenGLRasterUnlock_caller --> emu_glOrtho
    emu_glOrtho_callee["emu_glOrtho"]
    emu_glOrtho -->|"call"| emu_glOrtho_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLRasterUnlock` | `—` | `0x33f6c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_glOrtho` | `—` | `0x34e0bc` | `0x32a94c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x33f778` | _rwOpenGLRasterUnlock | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | emu_glOrtho | — | DATA | Yes | Yes |
