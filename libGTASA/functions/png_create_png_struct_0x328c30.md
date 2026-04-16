# Function: `png_create_png_struct`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328c30` |
| **Signature** | `png_structp png_create_png_struct(png_const_charp user_png_ver, png_voidp error_ptr, png_error_ptr error_fn, png_error_ptr warn_fn, png_voidp mem_ptr, png_malloc_ptr malloc_fn, png_free_ptr free_fn)` |
| **Return Type** | `typedef png_structp png_struct *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328c30` .. `0x328c3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328c30
 * Signature: png_structp png_create_png_struct(png_const_charp user_png_ver, png_voidp error_ptr, png_error_ptr error_fn, png_error_ptr warn_fn, png_voidp mem_ptr, png_malloc_ptr malloc_fn, png_free_ptr free_fn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_create_png_struct @ 0x38b9c8 | (global)
 * TYPE: typedef png_free_ptr _func_void_png_structp_png_voidp * | typedef png_free_ptr _func_void_png_structp_png_voidp
 * TYPE: typedef png_structp png_struct * | typedef png_structp png_struct
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
 * TYPE: typedef png_voidp void * | typedef png_voidp void
 * TYPE: typedef png_error_ptr _func_void_png_structp_png_const_charp * | typedef png_error_ptr _func_void_png_structp_png_const_charp
 * TYPE: typedef png_malloc_ptr _func_png_voidp_png_structp_png_alloc_size_t * | typedef png_malloc_ptr _func_png_voidp_png_structp_png_alloc_size_t
 */

png_structp
png_create_png_struct
          (png_const_charp user_png_ver,png_voidp error_ptr,png_error_ptr error_fn,
          png_error_ptr warn_fn,png_voidp mem_ptr,png_malloc_ptr malloc_fn,png_free_ptr free_fn)

{
  png_structp ppVar1;
  
  ppVar1 = png_create_png_struct(user_png_ver,error_ptr,error_fn,warn_fn,mem_ptr,malloc_fn,free_fn);
  return ppVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328c3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x38b9c8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x328c3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| free_fn | (register, 0x4030, 8) | ? | — | 11 | 11 | 0 |
| ppVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| user_png_ver | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| error_ptr | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| error_fn | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| warn_fn | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| mem_ptr | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| malloc_fn | (register, 0x4028, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| free_fn | typedef png_free_ptr _func_void_png_structp_png_voidp * | 1 |
| user_png_ver | typedef png_const_charp char * | 1 |
| error_ptr | typedef png_voidp void * | 1 |
| error_fn | typedef png_error_ptr _func_void_png_structp_png_const_charp * | 1 |
| warn_fn | typedef png_error_ptr _func_void_png_structp_png_const_charp * | 1 |
| mem_ptr | typedef png_voidp void * | 1 |
| malloc_fn | typedef png_malloc_ptr _func_png_voidp_png_structp_png_alloc_size_t * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| ppVar1 | typedef png_structp png_struct * | (register, 0x4000, 8) |
| user_png_ver | typedef png_const_charp char * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 8 | Edges: 9

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328c30 | — |
| stmt_0 | StmtNode | call | 0x328c3c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x38b9c8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x328c3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328c3c | (register, 0x4000, 8) = (ram, 0x38b9c8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x4028, 8), (register, 0x4030, 8)) | (register, 0x4000, 8) | (ram, 0x38b9c8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x328c3c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328c30\n0x328c3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328c30 | 0x328c3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328c30\n0x328c3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328c30 | 0x328c3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | free_fn | typedef png_free_ptr _func_void_png_s... |
| parameter | user_png_ver | typedef png_const_charp char * |
| parameter | error_ptr | typedef png_voidp void * |
| parameter | error_fn | typedef png_error_ptr _func_void_png_... |
| parameter | warn_fn | typedef png_error_ptr _func_void_png_... |
| parameter | mem_ptr | typedef png_voidp void * |
| parameter | malloc_fn | typedef png_malloc_ptr _func_png_void... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x38b9c8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_create_png_struct["png_create_png_struct"]
    png_image_write_init_caller["png_image_write_init"]
    png_image_write_init_caller --> png_create_png_struct
    png_create_read_struct_caller["png_create_read_struct"]
    png_create_read_struct_caller --> png_create_png_struct
    png_image_read_init_caller["png_image_read_init"]
    png_image_read_init_caller --> png_create_png_struct
    png_create_read_struct_2_caller["png_create_read_struct_2"]
    png_create_read_struct_2_caller --> png_create_png_struct
    png_create_write_struct_2_caller["png_create_write_struct_2"]
    png_create_write_struct_2_caller --> png_create_png_struct
    png_create_write_struct_caller["png_create_write_struct"]
    png_create_write_struct_caller --> png_create_png_struct
    png_create_png_struct_callee["png_create_png_struct"]
    png_create_png_struct -->|"call"| png_create_png_struct_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_image_write_init` | `—` | `0x3a6da8` |
| `png_create_read_struct` | `—` | `0x3943c4` |
| `png_image_read_init` | `—` | `0x395924` |
| `png_create_read_struct_2` | `—` | `0x394424` |
| `png_create_write_struct_2` | `—` | `0x3a61c4` |
| `png_create_write_struct` | `—` | `0x3a614c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_create_png_struct` | `—` | `0x38b9c8` | `0x328c3c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3943dc` | png_create_read_struct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x394430` | png_create_read_struct_2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39598c` | png_image_read_init | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a6164` | png_create_write_struct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a61d0` | png_create_write_struct_2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a6de8` | png_image_write_init | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | png_create_png_struct | — | DATA | Yes | Yes |
