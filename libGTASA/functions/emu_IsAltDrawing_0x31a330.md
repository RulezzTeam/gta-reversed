# Function: `emu_IsAltDrawing`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a330` |
| **Signature** | `GLboolean emu_IsAltDrawing(void)` |
| **Return Type** | `typedef GLboolean uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a330` .. `0x31a33f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a330
 * Signature: GLboolean emu_IsAltDrawing(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_IsAltDrawing @ 0x34eb30 | (global)
 * TYPE: typedef GLboolean uchar | typedef GLboolean uchar
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GLboolean emu_IsAltDrawing(void)

{
  GLboolean GVar1;
  
  GVar1 = emu_IsAltDrawing();
  return GVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a33c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x34eb30, 8)` | Direct function call |
| 1 | `0x31a33c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| GVar1 | (register, 0x4000, 1) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| GVar1 | typedef GLboolean uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a330 | — |
| stmt_0 | StmtNode | call | 0x31a33c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x34eb30, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31a33c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a33c | (register, 0x4000, 1) = (ram, 0x34eb30, 8)() | (register, 0x4000, 1) | (ram, 0x34eb30, 8) | inferred |
| 1 | 0x31a33c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a330\n0x31a33c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a330 | 0x31a33c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a330\n0x31a33f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a330 | 0x31a33f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34eb30, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    emu_IsAltDrawing["emu_IsAltDrawing"]
    emu_glReadPixels_caller["emu_glReadPixels"]
    emu_glReadPixels_caller --> emu_IsAltDrawing
    EvaluateRenderFlags_caller["EvaluateRenderFlags"]
    EvaluateRenderFlags_caller --> emu_IsAltDrawing
    emu_IsAltDrawing_callee["emu_IsAltDrawing"]
    emu_IsAltDrawing -->|"call"| emu_IsAltDrawing_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_glReadPixels` | `—` | `0x347e98` |
| `EvaluateRenderFlags` | `EmuShader` | `0x353368` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_IsAltDrawing` | `—` | `0x34eb30` | `0x31a33c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x347ec0` | emu_glReadPixels | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3533ac` | EmuShader::EvaluateRenderFlags | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | emu_IsAltDrawing | — | DATA | Yes | Yes |
