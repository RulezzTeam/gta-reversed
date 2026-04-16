# Function: `emu_glColor4ubv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f700` |
| **Signature** | `void emu_glColor4ubv(GLubyte * v)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f700` .. `0x31f70f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f700
 * Signature: void emu_glColor4ubv(GLubyte * v)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_glColor4ubv @ 0x349f48 | (global)
 * TYPE: GLubyte * | GLubyte
 */

void emu_glColor4ubv(GLubyte *v)

{
  emu_glColor4ubv(v);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f70c` | **CALL** | `` | `(ram, 0x349f48, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31f70c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| v | GLubyte * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f700 | — |
| stmt_0 | StmtNode | call | 0x31f70c | 0 |
| expr_1 | ExprNode | None (ram, 0x349f48, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31f70c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f70c | (ram, 0x349f48, 8)((register, 0x4000, 8)) |  | (ram, 0x349f48, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31f70c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f700\n0x31f70c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f700 | 0x31f70c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f700\n0x31f70f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f700 | 0x31f70f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | v | GLubyte * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x349f48, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glColor4ubv["emu_glColor4ubv"]
    openGLSubmitNoLightNode_caller["openGLSubmitNoLightNode"]
    openGLSubmitNoLightNode_caller --> emu_glColor4ubv
    emu_glColor4ubv_callee["emu_glColor4ubv"]
    emu_glColor4ubv -->|"call"| emu_glColor4ubv_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `openGLSubmitNoLightNode` | `—` | `0x376b2c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_glColor4ubv` | `—` | `0x349f48` | `0x31f70c` | No | No |  |

## Reference Graph

**Incoming:** 24 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x376be8` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376c90` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376cdc` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376cf8` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376ea8` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376ecc` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376d4c` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376d68` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376d84` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376f08` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376f2c` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376f50` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376c34` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376dac` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376df0` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376e00` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376f80` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376f98` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376e4c` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376e5c` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376e6c` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376fc8` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376fe0` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376ff8` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | emu_glColor4ubv | — | DATA | Yes | Yes |
