# Function: `emu_glClear`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327af0` |
| **Signature** | `void emu_glClear(GLbitfield mask)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327af0` .. `0x327aff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327af0
 * Signature: void emu_glClear(GLbitfield mask)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_glClear @ 0x34eac0 | (global)
 * TYPE: typedef GLbitfield uint | typedef GLbitfield uint
 */

void emu_glClear(GLbitfield mask)

{
  emu_glClear(mask);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x327afc` | **CALL** | `` | `(ram, 0x34eac0, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x327afc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| mask | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mask | typedef GLbitfield uint | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327af0 | — |
| stmt_0 | StmtNode | call | 0x327afc | 0 |
| expr_1 | ExprNode | None (ram, 0x34eac0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x327afc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x327afc | (ram, 0x34eac0, 8)((register, 0x4000, 4)) |  | (ram, 0x34eac0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x327afc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327af0\n0x327afc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327af0 | 0x327afc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327af0\n0x327aff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327af0 | 0x327aff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mask | typedef GLbitfield uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34eac0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glClear["emu_glClear"]
    _rwOpenGLRasterClearRect_caller["_rwOpenGLRasterClearRect"]
    _rwOpenGLRasterClearRect_caller --> emu_glClear
    _rwOpenGLCameraClear_caller["_rwOpenGLCameraClear"]
    _rwOpenGLCameraClear_caller --> emu_glClear
    emu_glClear_callee["emu_glClear"]
    emu_glClear -->|"call"| emu_glClear_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLRasterClearRect` | `—` | `0x3423e8` |
| `_rwOpenGLCameraClear` | `—` | `0x33f03c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_glClear` | `—` | `0x34eac0` | `0x327afc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x33f290` | _rwOpenGLCameraClear | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33f348` | _rwOpenGLCameraClear | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x342650` | _rwOpenGLRasterClearRect | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34271c` | _rwOpenGLRasterClearRect | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | emu_glClear | — | DATA | Yes | Yes |
