# Function: `emu_CustomShaderDelete`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319610` |
| **Signature** | `void emu_CustomShaderDelete(GLvoid * toDelete)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319610` .. `0x31961f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319610
 * Signature: void emu_CustomShaderDelete(GLvoid * toDelete)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_CustomShaderDelete @ 0x348044 | (global)
 * TYPE: GLvoid * | GLvoid
 */

void emu_CustomShaderDelete(GLvoid *toDelete)

{
  emu_CustomShaderDelete(toDelete);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31961c` | **CALL** | `` | `(ram, 0x348044, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31961c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| toDelete | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| toDelete | GLvoid * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319610 | — |
| stmt_0 | StmtNode | call | 0x31961c | 0 |
| expr_1 | ExprNode | None (ram, 0x348044, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31961c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31961c | (ram, 0x348044, 8)((register, 0x4000, 8)) |  | (ram, 0x348044, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31961c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319610\n0x31961c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319610 | 0x31961c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319610\n0x31961f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319610 | 0x31961f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | toDelete | GLvoid * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x348044, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_CustomShaderDelete["emu_CustomShaderDelete"]
    emu_ShutdownAltRenderTarget_caller["emu_ShutdownAltRenderTarget"]
    emu_ShutdownAltRenderTarget_caller --> emu_CustomShaderDelete
    emu_CustomShaderDelete_callee["emu_CustomShaderDelete"]
    emu_CustomShaderDelete -->|"call"| emu_CustomShaderDelete_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_ShutdownAltRenderTarget` | `—` | `0x34fe30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_CustomShaderDelete` | `—` | `0x348044` | `0x31961c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x34fe9c` | emu_ShutdownAltRenderTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34feb0` | emu_ShutdownAltRenderTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34fec4` | emu_ShutdownAltRenderTarget | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | emu_CustomShaderDelete | — | DATA | Yes | Yes |
