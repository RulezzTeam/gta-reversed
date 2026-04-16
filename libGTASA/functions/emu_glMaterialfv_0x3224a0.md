# Function: `emu_glMaterialfv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3224a0` |
| **Signature** | `void emu_glMaterialfv(GLenum face, GLenum pname, GLfloat * params)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3224a0` .. `0x3224af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3224a0
 * Signature: void emu_glMaterialfv(GLenum face, GLenum pname, GLfloat * params)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_glMaterialfv @ 0x34d5f8 | (global)
 * TYPE: typedef GLenum uint | typedef GLenum uint
 * TYPE: GLfloat * | GLfloat
 */

void emu_glMaterialfv(GLenum face,GLenum pname,GLfloat *params)

{
  emu_glMaterialfv(face,pname,params);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3224ac` | **CALL** | `` | `(ram, 0x34d5f8, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x3224ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| face | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| pname | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| params | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| face | typedef GLenum uint | 1 |
| pname | typedef GLenum uint | 1 |
| params | GLfloat * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3224a0 | — |
| stmt_0 | StmtNode | call | 0x3224ac | 0 |
| expr_1 | ExprNode | None (ram, 0x34d5f8, 8), (register, 0x4000, 4), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3224ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3224ac | (ram, 0x34d5f8, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 8)) |  | (ram, 0x34d5f8, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 1 | 0x3224ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3224a0\n0x3224ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3224a0 | 0x3224ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3224a0\n0x3224af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3224a0 | 0x3224af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | face | typedef GLenum uint |
| parameter | pname | typedef GLenum uint |
| parameter | params | GLfloat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34d5f8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glMaterialfv["emu_glMaterialfv"]
    _rwOpenGLSetInitialRenderState_caller["_rwOpenGLSetInitialRenderState"]
    _rwOpenGLSetInitialRenderState_caller --> emu_glMaterialfv
    _rwOpenGLLightsSetMaterialProperties_caller["_rwOpenGLLightsSetMaterialProperties"]
    _rwOpenGLLightsSetMaterialProperties_caller --> emu_glMaterialfv
    emu_glMaterialfv_callee["emu_glMaterialfv"]
    emu_glMaterialfv -->|"call"| emu_glMaterialfv_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLSetInitialRenderState` | `—` | `0x340f98` |
| `_rwOpenGLLightsSetMaterialProperties` | `—` | `0x3cced0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_glMaterialfv` | `—` | `0x34d5f8` | `0x3224ac` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x341544` | _rwOpenGLSetInitialRenderState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x341554` | _rwOpenGLSetInitialRenderState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x341564` | _rwOpenGLSetInitialRenderState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cd000` | _rwOpenGLLightsSetMaterialProperties | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cd010` | _rwOpenGLLightsSetMaterialProperties | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cd044` | _rwOpenGLLightsSetMaterialProperties | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | emu_glMaterialfv | — | DATA | Yes | Yes |
