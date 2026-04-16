# Function: `png_read_start_row`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320350` |
| **Signature** | `void png_read_start_row(png_structrp png_ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320350` .. `0x32035f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320350
 * Signature: void png_read_start_row(png_structrp png_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_read_start_row @ 0x3a2448 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 */

void png_read_start_row(png_structrp png_ptr)

{
  png_read_start_row(png_ptr);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32035c` | **CALL** | `` | `(ram, 0x3a2448, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32035c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320350 | — |
| stmt_0 | StmtNode | call | 0x32035c | 0 |
| expr_1 | ExprNode | None (ram, 0x3a2448, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32035c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32035c | (ram, 0x3a2448, 8)((register, 0x4000, 8)) |  | (ram, 0x3a2448, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32035c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320350\n0x32035c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320350 | 0x32035c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320350\n0x32035f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320350 | 0x32035f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3a2448, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_read_start_row["png_read_start_row"]
    png_read_row_caller["png_read_row"]
    png_read_row_caller --> png_read_start_row
    png_image_read_direct_caller["png_image_read_direct"]
    png_image_read_direct_caller --> png_read_start_row
    png_read_update_info_caller["png_read_update_info"]
    png_read_update_info_caller --> png_read_start_row
    png_start_read_image_caller["png_start_read_image"]
    png_start_read_image_caller --> png_read_start_row
    png_read_png_caller["png_read_png"]
    png_read_png_caller --> png_read_start_row
    png_image_read_colormapped_caller["png_image_read_colormapped"]
    png_image_read_colormapped_caller --> png_read_start_row
    png_read_image_caller["png_read_image"]
    png_read_image_caller --> png_read_start_row
    png_read_start_row_callee["png_read_start_row"]
    png_read_start_row -->|"call"| png_read_start_row_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_read_row` | `—` | `0x3949b0` |
| `png_image_read_direct` | `—` | `0x39743c` |
| `png_read_update_info` | `—` | `0x394930` |
| `png_start_read_image` | `—` | `0x394990` |
| `png_read_png` | `—` | `0x395630` |
| `png_image_read_colormapped` | `—` | `0x3971d4` |
| `png_read_image` | `—` | `0x394e3c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_read_start_row` | `—` | `0x3a2448` | `0x32035c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x394954` | png_read_update_info | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3949e0` | png_read_row | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x394e80` | png_read_image | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x395740` | png_read_png | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x397250` | png_image_read_colormapped | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x397688` | png_image_read_direct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39499c` | png_start_read_image | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | png_read_start_row | — | DATA | Yes | Yes |
