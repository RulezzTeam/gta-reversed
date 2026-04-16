# Function: `png_set_write_fn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326010` |
| **Signature** | `void png_set_write_fn(png_structrp png_ptr, png_voidp io_ptr, png_rw_ptr write_data_fn, png_flush_ptr output_flush_fn)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326010` .. `0x32601f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326010
 * Signature: void png_set_write_fn(png_structrp png_ptr, png_voidp io_ptr, png_rw_ptr write_data_fn, png_flush_ptr output_flush_fn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_set_write_fn @ 0x3a59c4 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_voidp void * | typedef png_voidp void
 * TYPE: typedef png_rw_ptr _func_void_png_structp_png_bytep_png_size_t * | typedef png_rw_ptr _func_void_png_structp_png_bytep_png_size_t
 * TYPE: typedef png_flush_ptr _func_void_png_structp * | typedef png_flush_ptr _func_void_png_structp
 */

void png_set_write_fn(png_structrp png_ptr,png_voidp io_ptr,png_rw_ptr write_data_fn,
                     png_flush_ptr output_flush_fn)

{
  png_set_write_fn(png_ptr,io_ptr,write_data_fn,output_flush_fn);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32601c` | **CALL** | `` | `(ram, 0x3a59c4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32601c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| io_ptr | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| write_data_fn | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| output_flush_fn | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| io_ptr | typedef png_voidp void * | 1 |
| write_data_fn | typedef png_rw_ptr _func_void_png_structp_png_bytep_png_size_t * | 1 |
| output_flush_fn | typedef png_flush_ptr _func_void_png_structp * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326010 | — |
| stmt_0 | StmtNode | call | 0x32601c | 0 |
| expr_1 | ExprNode | None (ram, 0x3a59c4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32601c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32601c | (ram, 0x3a59c4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (ram, 0x3a59c4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32601c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326010\n0x32601c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326010 | 0x32601c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326010\n0x32601f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326010 | 0x32601f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | io_ptr | typedef png_voidp void * |
| parameter | write_data_fn | typedef png_rw_ptr _func_void_png_str... |
| parameter | output_flush_fn | typedef png_flush_ptr _func_void_png_... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3a59c4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_write_fn["png_set_write_fn"]
    png_image_write_init_caller["png_image_write_init"]
    png_image_write_init_caller --> png_set_write_fn
    png_image_write_memory_caller["png_image_write_memory"]
    png_image_write_memory_caller --> png_set_write_fn
    RtPNGImageWrite_caller["RtPNGImageWrite"]
    RtPNGImageWrite_caller --> png_set_write_fn
    png_create_write_struct_2_caller["png_create_write_struct_2"]
    png_create_write_struct_2_caller --> png_set_write_fn
    png_create_write_struct_caller["png_create_write_struct"]
    png_create_write_struct_caller --> png_set_write_fn
    png_set_write_fn_callee["png_set_write_fn"]
    png_set_write_fn -->|"call"| png_set_write_fn_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_image_write_init` | `—` | `0x3a6da8` |
| `png_image_write_memory` | `—` | `0x3a6ec8` |
| `RtPNGImageWrite` | `—` | `0x3ad4d0` |
| `png_create_write_struct_2` | `—` | `0x3a61c4` |
| `png_create_write_struct` | `—` | `0x3a614c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_set_write_fn` | `—` | `0x3a59c4` | `0x32601c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3ad5d0` | RtPNGImageWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a61b0` | png_create_write_struct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a621c` | png_create_write_struct_2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a6e34` | png_image_write_init | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a6ef8` | png_image_write_memory | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | png_set_write_fn | — | DATA | Yes | Yes |
