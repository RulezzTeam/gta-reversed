# Function: `emu_SetRenderingSphere`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d970` |
| **Signature** | `void emu_SetRenderingSphere(float * direction, GLboolean with)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d970` .. `0x31d97f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d970
 * Signature: void emu_SetRenderingSphere(float * direction, GLboolean with)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_SetRenderingSphere @ 0x352b28 | (global)
 * TYPE: float * | float
 * TYPE: typedef GLboolean uchar | typedef GLboolean uchar
 */

void emu_SetRenderingSphere(float *direction,GLboolean with)

{
  emu_SetRenderingSphere(direction,with);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d97c` | **CALL** | `` | `(ram, 0x352b28, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x31d97c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| direction | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| with | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| direction | float * | 1 |
| with | typedef GLboolean uchar | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d970 | — |
| stmt_0 | StmtNode | call | 0x31d97c | 0 |
| expr_1 | ExprNode | None (ram, 0x352b28, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x31d97c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d97c | (ram, 0x352b28, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x352b28, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x31d97c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d970\n0x31d97c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d970 | 0x31d97c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d970\n0x31d97f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d970 | 0x31d97f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | direction | float * |
| parameter | with | typedef GLboolean uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x352b28, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_SetRenderingSphere["emu_SetRenderingSphere"]
    RenderReflections_caller["RenderReflections"]
    RenderReflections_caller --> emu_SetRenderingSphere
    emu_SetRenderingSphere_callee["emu_SetRenderingSphere"]
    emu_SetRenderingSphere -->|"call"| emu_SetRenderingSphere_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderReflections` | `CMirrors` | `0x7e9380` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_SetRenderingSphere` | `—` | `0x352b28` | `0x31d97c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7e947c` | CMirrors::RenderReflections | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e953c` | CMirrors::RenderReflections | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e95ac` | CMirrors::RenderReflections | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | emu_SetRenderingSphere | — | DATA | Yes | Yes |
