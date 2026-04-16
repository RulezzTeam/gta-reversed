# Function: `png_image_free`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e760` |
| **Signature** | `void png_image_free(png_imagep image)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e760` .. `0x32e76f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e760
 * Signature: void png_image_free(png_imagep image)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_image_free @ 0x38ff74 | (global)
 * TYPE: typedef png_imagep anon_struct_104_9_a88dac66 * | typedef png_imagep anon_struct_104_9_a88dac66
 */

void png_image_free(png_imagep image)

{
  png_image_free(image);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e76c` | **CALL** | `` | `(ram, 0x38ff74, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32e76c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| image | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| image | typedef png_imagep anon_struct_104_9_a88dac66 * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e760 | — |
| stmt_0 | StmtNode | call | 0x32e76c | 0 |
| expr_1 | ExprNode | None (ram, 0x38ff74, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32e76c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e76c | (ram, 0x38ff74, 8)((register, 0x4000, 8)) |  | (ram, 0x38ff74, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32e76c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e760\n0x32e76c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e760 | 0x32e76c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e760\n0x32e76f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e760 | 0x32e76f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | image | typedef png_imagep anon_struct_104_9_... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x38ff74, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_image_free["png_image_free"]
    png_image_finish_read_caller["png_image_finish_read"]
    png_image_finish_read_caller --> png_image_free
    png_image_write_to_memory_caller["png_image_write_to_memory"]
    png_image_write_to_memory_caller --> png_image_free
    png_safe_execute_caller["png_safe_execute"]
    png_safe_execute_caller --> png_image_free
    png_image_write_to_stdio_caller["png_image_write_to_stdio"]
    png_image_write_to_stdio_caller --> png_image_free
    png_image_free_callee["png_image_free"]
    png_image_free -->|"call"| png_image_free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_image_finish_read` | `—` | `0x395d94` |
| `png_image_write_to_memory` | `—` | `0x3a6c7c` |
| `png_safe_execute` | `—` | `0x391508` |
| `png_image_write_to_stdio` | `—` | `0x3a6f0c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_image_free` | `—` | `0x38ff74` | `0x32e76c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x39158c` | png_safe_execute | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x395f4c` | png_image_finish_read | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a6d2c` | png_image_write_to_memory | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a6fa8` | png_image_write_to_stdio | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | png_image_free | — | DATA | Yes | Yes |
