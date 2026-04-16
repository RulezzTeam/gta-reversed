# Function: `emu_glTexCoord2fv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327780` |
| **Signature** | `void emu_glTexCoord2fv(GLfloat * v)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327780` .. `0x32778f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327780
 * Signature: void emu_glTexCoord2fv(GLfloat * v)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_glTexCoord2fv @ 0x34aa98 | (global)
 * TYPE: GLfloat * | GLfloat
 */

void emu_glTexCoord2fv(GLfloat *v)

{
  emu_glTexCoord2fv(v);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32778c` | **CALL** | `` | `(ram, 0x34aa98, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32778c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x327780 | — |
| stmt_0 | StmtNode | call | 0x32778c | 0 |
| expr_1 | ExprNode | None (ram, 0x34aa98, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32778c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32778c | (ram, 0x34aa98, 8)((register, 0x4000, 8)) |  | (ram, 0x34aa98, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32778c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327780\n0x32778c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327780 | 0x32778c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327780\n0x32778f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327780 | 0x32778f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | v | GLfloat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34aa98, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glTexCoord2fv["emu_glTexCoord2fv"]
    openGLSubmitNoLightNode_caller["openGLSubmitNoLightNode"]
    openGLSubmitNoLightNode_caller --> emu_glTexCoord2fv
    emu_glTexCoord2fv_callee["emu_glTexCoord2fv"]
    emu_glTexCoord2fv -->|"call"| emu_glTexCoord2fv_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `openGLSubmitNoLightNode` | `—` | `0x376b2c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_glTexCoord2fv` | `—` | `0x34aa98` | `0x32778c` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x376c98` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376eb0` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376ed4` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376f10` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376f34` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376f58` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376db4` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376f88` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376fa0` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376fd0` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376fe8` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x377000` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | emu_glTexCoord2fv | — | DATA | Yes | Yes |
