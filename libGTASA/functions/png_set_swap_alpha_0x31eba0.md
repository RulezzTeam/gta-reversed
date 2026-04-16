# Function: `png_set_swap_alpha`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31eba0` |
| **Signature** | `void png_set_swap_alpha(png_structrp png_ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31eba0` .. `0x31ebaf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31eba0
 * Signature: void png_set_swap_alpha(png_structrp png_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_set_swap_alpha @ 0x3a5074 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 */

void png_set_swap_alpha(png_structrp png_ptr)

{
  png_set_swap_alpha(png_ptr);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ebac` | **CALL** | `` | `(ram, 0x3a5074, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31ebac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31eba0 | — |
| stmt_0 | StmtNode | call | 0x31ebac | 0 |
| expr_1 | ExprNode | None (ram, 0x3a5074, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31ebac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ebac | (ram, 0x3a5074, 8)((register, 0x4000, 8)) |  | (ram, 0x3a5074, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31ebac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31eba0\n0x31ebac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31eba0 | 0x31ebac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31eba0\n0x31ebaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31eba0 | 0x31ebaf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3a5074, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_swap_alpha["png_set_swap_alpha"]
    png_image_read_direct_caller["png_image_read_direct"]
    png_image_read_direct_caller --> png_set_swap_alpha
    png_read_png_caller["png_read_png"]
    png_read_png_caller --> png_set_swap_alpha
    png_write_png_caller["png_write_png"]
    png_write_png_caller --> png_set_swap_alpha
    png_image_write_main_caller["png_image_write_main"]
    png_image_write_main_caller --> png_set_swap_alpha
    png_set_swap_alpha_callee["png_set_swap_alpha"]
    png_set_swap_alpha -->|"call"| png_set_swap_alpha_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_image_read_direct` | `—` | `0x39743c` |
| `png_read_png` | `—` | `0x395630` |
| `png_write_png` | `—` | `0x3a6ad0` |
| `png_image_write_main` | `—` | `0x3a7000` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_set_swap_alpha` | `—` | `0x3a5074` | `0x31ebac` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x395764` | png_read_png | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x397880` | png_image_read_direct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a6b9c` | png_write_png | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a775c` | png_image_write_main | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | png_set_swap_alpha | — | DATA | Yes | Yes |
