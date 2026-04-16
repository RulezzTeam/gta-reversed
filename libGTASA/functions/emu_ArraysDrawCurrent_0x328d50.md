# Function: `emu_ArraysDrawCurrent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328d50` |
| **Signature** | `void emu_ArraysDrawCurrent(GLenum mode)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328d50` .. `0x328d5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328d50
 * Signature: void emu_ArraysDrawCurrent(GLenum mode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_ArraysDrawCurrent @ 0x3505c0 | (global)
 * TYPE: typedef GLenum uint | typedef GLenum uint
 */

void emu_ArraysDrawCurrent(GLenum mode)

{
  emu_ArraysDrawCurrent(mode);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328d5c` | **CALL** | `` | `(ram, 0x3505c0, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x328d5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| mode | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mode | typedef GLenum uint | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328d50 | — |
| stmt_0 | StmtNode | call | 0x328d5c | 0 |
| expr_1 | ExprNode | None (ram, 0x3505c0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x328d5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328d5c | (ram, 0x3505c0, 8)((register, 0x4000, 4)) |  | (ram, 0x3505c0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x328d5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328d50\n0x328d5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328d50 | 0x328d5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328d50\n0x328d5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328d50 | 0x328d5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mode | typedef GLenum uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3505c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_ArraysDrawCurrent["emu_ArraysDrawCurrent"]
    OpenGLIm2DRenderIndexedPrimitive_caller["OpenGLIm2DRenderIndexedPrimitive"]
    OpenGLIm2DRenderIndexedPrimitive_caller --> emu_ArraysDrawCurrent
    OpenGLIm2DRenderPrimitive_caller["OpenGLIm2DRenderPrimitive"]
    OpenGLIm2DRenderPrimitive_caller --> emu_ArraysDrawCurrent
    emu_ArraysDrawCurrent_callee["emu_ArraysDrawCurrent"]
    emu_ArraysDrawCurrent -->|"call"| emu_ArraysDrawCurrent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OpenGLIm2DRenderIndexedPrimitive` | `—` | `0x33ea8c` |
| `OpenGLIm2DRenderPrimitive` | `—` | `0x33e9c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_ArraysDrawCurrent` | `—` | `0x3505c0` | `0x328d5c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x33ea50` | OpenGLIm2DRenderPrimitive | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33eb38` | OpenGLIm2DRenderIndexedPrimitive | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | emu_ArraysDrawCurrent | — | DATA | Yes | Yes |
