# Function: `emu_SetTextureMatrixEnabled`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e130` |
| **Signature** | `void emu_SetTextureMatrixEnabled(float * values, GLboolean with)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e130` .. `0x32e13f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e130
 * Signature: void emu_SetTextureMatrixEnabled(float * values, GLboolean with)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_SetTextureMatrixEnabled @ 0x348158 | (global)
 * TYPE: float * | float
 * TYPE: typedef GLboolean uchar | typedef GLboolean uchar
 */

void emu_SetTextureMatrixEnabled(float *values,GLboolean with)

{
  emu_SetTextureMatrixEnabled(values,with);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e13c` | **CALL** | `` | `(ram, 0x348158, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x32e13c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| values | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| with | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| values | float * | 1 |
| with | typedef GLboolean uchar | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e130 | — |
| stmt_0 | StmtNode | call | 0x32e13c | 0 |
| expr_1 | ExprNode | None (ram, 0x348158, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32e13c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e13c | (ram, 0x348158, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x348158, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x32e13c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e130\n0x32e13c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e130 | 0x32e13c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e130\n0x32e13f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e130 | 0x32e13f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | values | float * |
| parameter | with | typedef GLboolean uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x348158, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_SetTextureMatrixEnabled["emu_SetTextureMatrixEnabled"]
    openglUVAnimRender_caller["openglUVAnimRender"]
    openglUVAnimRender_caller --> emu_SetTextureMatrixEnabled
    emu_SetTextureMatrixEnabled_callee["emu_SetTextureMatrixEnabled"]
    emu_SetTextureMatrixEnabled -->|"call"| emu_SetTextureMatrixEnabled_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `openglUVAnimRender` | `—` | `0x357738` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_SetTextureMatrixEnabled` | `—` | `0x348158` | `0x32e13c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x35776c` | openglUVAnimRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x357808` | openglUVAnimRender | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | emu_SetTextureMatrixEnabled | — | DATA | Yes | Yes |
