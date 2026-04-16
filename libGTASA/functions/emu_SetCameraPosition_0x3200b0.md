# Function: `emu_SetCameraPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3200b0` |
| **Signature** | `void emu_SetCameraPosition(GLfloat * cameraPosition)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3200b0` .. `0x3200bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3200b0
 * Signature: void emu_SetCameraPosition(GLfloat * cameraPosition)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_SetCameraPosition @ 0x352b70 | (global)
 * TYPE: GLfloat * | GLfloat
 */

void emu_SetCameraPosition(GLfloat *cameraPosition)

{
  emu_SetCameraPosition(cameraPosition);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3200bc` | **CALL** | `` | `(ram, 0x352b70, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3200bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cameraPosition | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cameraPosition | GLfloat * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3200b0 | — |
| stmt_0 | StmtNode | call | 0x3200bc | 0 |
| expr_1 | ExprNode | None (ram, 0x352b70, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3200bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3200bc | (ram, 0x352b70, 8)((register, 0x4000, 8)) |  | (ram, 0x352b70, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3200bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3200b0\n0x3200bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3200b0 | 0x3200bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3200b0\n0x3200bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3200b0 | 0x3200bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cameraPosition | GLfloat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x352b70, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_SetCameraPosition["emu_SetCameraPosition"]
    RenderScene_caller["RenderScene"]
    RenderScene_caller --> emu_SetCameraPosition
    RenderReflections_caller["RenderReflections"]
    RenderReflections_caller --> emu_SetCameraPosition
    emu_SetCameraPosition_callee["emu_SetCameraPosition"]
    emu_SetCameraPosition -->|"call"| emu_SetCameraPosition_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderScene` | `—` | `0x5d85fc` |
| `RenderReflections` | `CMirrors` | `0x7e9380` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_SetCameraPosition` | `—` | `0x352b70` | `0x3200bc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d8630` | RenderScene | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e9580` | CMirrors::RenderReflections | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | emu_SetCameraPosition | — | DATA | Yes | Yes |
