# Function: `png_read_transform_info`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a660` |
| **Signature** | `void png_read_transform_info(png_structrp png_ptr, png_inforp info_ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a660` .. `0x32a66f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a660
 * Signature: void png_read_transform_info(png_structrp png_ptr, png_inforp info_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_read_transform_info @ 0x39ae1c | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 */

void png_read_transform_info(png_structrp png_ptr,png_inforp info_ptr)

{
  png_read_transform_info(png_ptr,info_ptr);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a66c` | **CALL** | `` | `(ram, 0x39ae1c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32a66c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| info_ptr | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a660 | — |
| stmt_0 | StmtNode | call | 0x32a66c | 0 |
| expr_1 | ExprNode | None (ram, 0x39ae1c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32a66c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a66c | (ram, 0x39ae1c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x39ae1c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32a66c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a660\n0x32a66c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a660 | 0x32a66c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a660\n0x32a66f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a660 | 0x32a66f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | info_ptr | typedef png_inforp png_info * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x39ae1c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_read_transform_info["png_read_transform_info"]
    png_image_read_direct_caller["png_image_read_direct"]
    png_image_read_direct_caller --> png_read_transform_info
    png_read_update_info_caller["png_read_update_info"]
    png_read_update_info_caller --> png_read_transform_info
    png_read_png_caller["png_read_png"]
    png_read_png_caller --> png_read_transform_info
    png_image_read_colormapped_caller["png_image_read_colormapped"]
    png_image_read_colormapped_caller --> png_read_transform_info
    png_read_transform_info_callee["png_read_transform_info"]
    png_read_transform_info -->|"call"| png_read_transform_info_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_image_read_direct` | `—` | `0x39743c` |
| `png_read_update_info` | `—` | `0x394930` |
| `png_read_png` | `—` | `0x395630` |
| `png_image_read_colormapped` | `—` | `0x3971d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_read_transform_info` | `—` | `0x39ae1c` | `0x32a66c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x39574c` | png_read_png | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39725c` | png_image_read_colormapped | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x397694` | png_image_read_direct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x394968` | png_read_update_info | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | png_read_transform_info | — | DATA | Yes | Yes |
