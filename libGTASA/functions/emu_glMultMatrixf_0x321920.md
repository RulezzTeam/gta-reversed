# Function: `emu_glMultMatrixf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321920` |
| **Signature** | `void emu_glMultMatrixf(GLfloat * m)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321920` .. `0x32192f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321920
 * Signature: void emu_glMultMatrixf(GLfloat * m)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_glMultMatrixf @ 0x34daf8 | (global)
 * TYPE: GLfloat * | GLfloat
 */

void emu_glMultMatrixf(GLfloat *m)

{
  emu_glMultMatrixf(m);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32192c` | **CALL** | `` | `(ram, 0x34daf8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32192c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| m | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| m | GLfloat * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321920 | — |
| stmt_0 | StmtNode | call | 0x32192c | 0 |
| expr_1 | ExprNode | None (ram, 0x34daf8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32192c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32192c | (ram, 0x34daf8, 8)((register, 0x4000, 8)) |  | (ram, 0x34daf8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32192c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321920\n0x32192c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321920 | 0x32192c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321920\n0x32192f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321920 | 0x32192f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | m | GLfloat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34daf8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glMultMatrixf["emu_glMultMatrixf"]
    _rwOpenGLApplyRwMatrix_caller["_rwOpenGLApplyRwMatrix"]
    _rwOpenGLApplyRwMatrix_caller --> emu_glMultMatrixf
    _rwOpenGLCameraBeginUpdate_caller["_rwOpenGLCameraBeginUpdate"]
    _rwOpenGLCameraBeginUpdate_caller --> emu_glMultMatrixf
    emu_glMultMatrixf_callee["emu_glMultMatrixf"]
    emu_glMultMatrixf -->|"call"| emu_glMultMatrixf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLApplyRwMatrix` | `—` | `0x342db4` |
| `_rwOpenGLCameraBeginUpdate` | `—` | `0x33ed98` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_glMultMatrixf` | `—` | `0x34daf8` | `0x32192c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x33eec8` | _rwOpenGLCameraBeginUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33efdc` | _rwOpenGLCameraBeginUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x342e28` | _rwOpenGLApplyRwMatrix | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | emu_glMultMatrixf | — | DATA | Yes | Yes |
