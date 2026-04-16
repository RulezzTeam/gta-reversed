# Function: `emu_glClearStencil`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3270d0` |
| **Signature** | `void emu_glClearStencil(GLint s)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3270d0` .. `0x3270df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3270d0
 * Signature: void emu_glClearStencil(GLint s)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_glClearStencil @ 0x34eb20 | (global)
 * TYPE: typedef GLint int | typedef GLint int
 */

void emu_glClearStencil(GLint s)

{
  emu_glClearStencil(s);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3270dc` | **CALL** | `` | `(ram, 0x34eb20, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x3270dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| s | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| s | typedef GLint int | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3270d0 | — |
| stmt_0 | StmtNode | call | 0x3270dc | 0 |
| expr_1 | ExprNode | None (ram, 0x34eb20, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x3270dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3270dc | (ram, 0x34eb20, 8)((register, 0x4000, 4)) |  | (ram, 0x34eb20, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x3270dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3270d0\n0x3270dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3270d0 | 0x3270dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3270d0\n0x3270df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3270d0 | 0x3270df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | s | typedef GLint int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34eb20, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glClearStencil["emu_glClearStencil"]
    RwOpenGLSetStencilClear_caller["RwOpenGLSetStencilClear"]
    RwOpenGLSetStencilClear_caller --> emu_glClearStencil
    emu_glClearStencil_callee["emu_glClearStencil"]
    emu_glClearStencil -->|"call"| emu_glClearStencil_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwOpenGLSetStencilClear` | `—` | `0x341658` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_glClearStencil` | `—` | `0x34eb20` | `0x3270dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x341674` | RwOpenGLSetStencilClear | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | emu_glClearStencil | — | DATA | Yes | Yes |
