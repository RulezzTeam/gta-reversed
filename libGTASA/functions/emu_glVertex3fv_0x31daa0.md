# Function: `emu_glVertex3fv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31daa0` |
| **Signature** | `void emu_glVertex3fv(GLfloat * v)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31daa0` .. `0x31daaf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31daa0
 * Signature: void emu_glVertex3fv(GLfloat * v)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_glVertex3fv @ 0x34bea8 | (global)
 * TYPE: GLfloat * | GLfloat
 */

void emu_glVertex3fv(GLfloat *v)

{
  emu_glVertex3fv(v);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31daac` | **CALL** | `` | `(ram, 0x34bea8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31daac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| v | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| v | GLfloat * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31daa0 | — |
| stmt_0 | StmtNode | call | 0x31daac | 0 |
| expr_1 | ExprNode | None (ram, 0x34bea8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31daac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31daac | (ram, 0x34bea8, 8)((register, 0x4000, 8)) |  | (ram, 0x34bea8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31daac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31daa0\n0x31daac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31daa0 | 0x31daac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31daa0\n0x31daaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31daa0 | 0x31daaf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | v | GLfloat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34bea8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glVertex3fv["emu_glVertex3fv"]
    openGLSubmitNoLightNode_caller["openGLSubmitNoLightNode"]
    openGLSubmitNoLightNode_caller --> emu_glVertex3fv
    emu_glVertex3fv_callee["emu_glVertex3fv"]
    emu_glVertex3fv -->|"call"| emu_glVertex3fv_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `openGLSubmitNoLightNode` | `—` | `0x376b2c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_glVertex3fv` | `—` | `0x34bea8` | `0x31daac` | No | No |  |

## Reference Graph

**Incoming:** 24 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x376bf0` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376ca0` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376ce4` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376d00` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376eb8` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376edc` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376d54` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376d70` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376d8c` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376f18` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376f3c` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376f60` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376c3c` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376dbc` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376df8` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376e08` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376f90` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376fa8` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376e54` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376e64` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376e74` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376fd8` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376ff0` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x377008` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | emu_glVertex3fv | — | DATA | Yes | Yes |
