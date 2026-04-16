# Function: `png_set_read_fn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ce60` |
| **Signature** | `void png_set_read_fn(png_structrp png_ptr, png_voidp io_ptr, png_rw_ptr read_data_fn)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ce60` .. `0x31ce6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ce60
 * Signature: void png_set_read_fn(png_structrp png_ptr, png_voidp io_ptr, png_rw_ptr read_data_fn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_set_read_fn @ 0x398f54 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_voidp void * | typedef png_voidp void
 * TYPE: typedef png_rw_ptr _func_void_png_structp_png_bytep_png_size_t * | typedef png_rw_ptr _func_void_png_structp_png_bytep_png_size_t
 */

void png_set_read_fn(png_structrp png_ptr,png_voidp io_ptr,png_rw_ptr read_data_fn)

{
  png_set_read_fn(png_ptr,io_ptr,read_data_fn);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ce6c` | **CALL** | `` | `(ram, 0x398f54, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31ce6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| read_data_fn | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| io_ptr | typedef png_voidp void * | 1 |
| read_data_fn | typedef png_rw_ptr _func_void_png_structp_png_bytep_png_size_t * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ce60 | — |
| stmt_0 | StmtNode | call | 0x31ce6c | 0 |
| expr_1 | ExprNode | None (ram, 0x398f54, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31ce6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ce6c | (ram, 0x398f54, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x398f54, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31ce6c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ce60\n0x31ce6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ce60 | 0x31ce6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ce60\n0x31ce6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ce60 | 0x31ce6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | io_ptr | typedef png_voidp void * |
| parameter | read_data_fn | typedef png_rw_ptr _func_void_png_str... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x398f54, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_read_fn["png_set_read_fn"]
    png_create_read_struct_caller["png_create_read_struct"]
    png_create_read_struct_caller --> png_set_read_fn
    png_image_read_init_caller["png_image_read_init"]
    png_image_read_init_caller --> png_set_read_fn
    png_create_read_struct_2_caller["png_create_read_struct_2"]
    png_create_read_struct_2_caller --> png_set_read_fn
    RtPNGImageRead_caller["RtPNGImageRead"]
    RtPNGImageRead_caller --> png_set_read_fn
    png_set_progressive_read_fn_caller["png_set_progressive_read_fn"]
    png_set_progressive_read_fn_caller --> png_set_read_fn
    png_set_read_fn_callee["png_set_read_fn"]
    png_set_read_fn -->|"call"| png_set_read_fn_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_create_read_struct` | `—` | `0x3943c4` |
| `png_image_read_init` | `—` | `0x395924` |
| `png_create_read_struct_2` | `—` | `0x394424` |
| `RtPNGImageRead` | `—` | `0x3ad8c8` |
| `png_set_progressive_read_fn` | `—` | `0x394398` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_set_read_fn` | `—` | `0x398f54` | `0x31ce6c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x394410` | png_create_read_struct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x394464` | png_create_read_struct_2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3959c0` | png_image_read_init | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ada20` | RtPNGImageRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3943b0` | png_set_progressive_read_fn | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | png_set_read_fn | — | DATA | Yes | Yes |
