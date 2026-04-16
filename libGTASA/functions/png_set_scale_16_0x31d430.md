# Function: `png_set_scale_16`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d430` |
| **Signature** | `void png_set_scale_16(png_structrp png_ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d430` .. `0x31d43f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d430
 * Signature: void png_set_scale_16(png_structrp png_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_set_scale_16 @ 0x399204 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 */

void png_set_scale_16(png_structrp png_ptr)

{
  png_set_scale_16(png_ptr);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d43c` | **CALL** | `` | `(ram, 0x399204, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31d43c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31d430 | — |
| stmt_0 | StmtNode | call | 0x31d43c | 0 |
| expr_1 | ExprNode | None (ram, 0x399204, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31d43c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d43c | (ram, 0x399204, 8)((register, 0x4000, 8)) |  | (ram, 0x399204, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31d43c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d430\n0x31d43c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d430 | 0x31d43c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d430\n0x31d43f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d430 | 0x31d43f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x399204, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_scale_16["png_set_scale_16"]
    png_image_read_direct_caller["png_image_read_direct"]
    png_image_read_direct_caller --> png_set_scale_16
    png_read_png_caller["png_read_png"]
    png_read_png_caller --> png_set_scale_16
    png_image_read_colormap_caller["png_image_read_colormap"]
    png_image_read_colormap_caller --> png_set_scale_16
    png_set_scale_16_callee["png_set_scale_16"]
    png_set_scale_16 -->|"call"| png_set_scale_16_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_image_read_direct` | `—` | `0x39743c` |
| `png_read_png` | `—` | `0x395630` |
| `png_image_read_colormap` | `—` | `0x395f54` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_set_scale_16` | `—` | `0x399204` | `0x31d43c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3956bc` | png_read_png | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3975a4` | png_image_read_direct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x397044` | png_image_read_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | png_set_scale_16 | — | DATA | Yes | Yes |
