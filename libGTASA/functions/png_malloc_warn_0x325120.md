# Function: `png_malloc_warn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325120` |
| **Signature** | `png_voidp png_malloc_warn(png_const_structrp png_ptr, png_alloc_size_t size)` |
| **Return Type** | `typedef png_voidp void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325120` .. `0x32512f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325120
 * Signature: png_voidp png_malloc_warn(png_const_structrp png_ptr, png_alloc_size_t size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_malloc_warn @ 0x3929c8 | (global)
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_alloc_size_t png_size_t | typedef png_alloc_size_t png_size_t
 * TYPE: typedef png_voidp void * | typedef png_voidp void
 */

png_voidp png_malloc_warn(png_const_structrp png_ptr,png_alloc_size_t size)

{
  png_voidp pvVar1;
  
  pvVar1 = png_malloc_warn(png_ptr,size);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32512c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3929c8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32512c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| size | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pvVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| size | typedef png_alloc_size_t png_size_t | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | (register, 0x4000, 8) |
| pvVar1 | typedef png_voidp void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325120 | — |
| stmt_0 | StmtNode | call | 0x32512c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3929c8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32512c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32512c | (register, 0x4000, 8) = (ram, 0x3929c8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x3929c8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32512c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325120\n0x32512c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325120 | 0x32512c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325120\n0x32512f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325120 | 0x32512f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | size | typedef png_alloc_size_t png_size_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3929c8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_malloc_warn["png_malloc_warn"]
    png_set_hIST_caller["png_set_hIST"]
    png_set_hIST_caller --> png_malloc_warn
    png_image_write_init_caller["png_image_write_init"]
    png_image_write_init_caller --> png_malloc_warn
    png_set_pCAL_caller["png_set_pCAL"]
    png_set_pCAL_caller --> png_malloc_warn
    png_image_read_init_caller["png_image_read_init"]
    png_image_read_init_caller --> png_malloc_warn
    png_handle_eXIf_caller["png_handle_eXIf"]
    png_handle_eXIf_caller --> png_malloc_warn
    png_set_longjmp_fn_caller["png_set_longjmp_fn"]
    png_set_longjmp_fn_caller --> png_malloc_warn
    png_set_quantize_caller["png_set_quantize"]
    png_set_quantize_caller --> png_malloc_warn
    png_set_sCAL_s_caller["png_set_sCAL_s"]
    png_set_sCAL_s_caller --> png_malloc_warn
    png_create_png_struct_caller["png_create_png_struct"]
    png_create_png_struct_caller --> png_malloc_warn
    png_handle_sPLT_caller["png_handle_sPLT"]
    png_handle_sPLT_caller --> png_malloc_warn
    png_handle_pCAL_caller["png_handle_pCAL"]
    png_handle_pCAL_caller --> png_malloc_warn
    png_push_save_buffer_caller["png_push_save_buffer"]
    png_push_save_buffer_caller --> png_malloc_warn
    png_cache_unknown_chunk_caller["png_cache_unknown_chunk"]
    png_cache_unknown_chunk_caller --> png_malloc_warn
    png_set_eXIf_1_caller["png_set_eXIf_1"]
    png_set_eXIf_1_caller --> png_malloc_warn
    png_set_iCCP_caller["png_set_iCCP"]
    png_set_iCCP_caller --> png_malloc_warn
    png_zalloc_caller["png_zalloc"]
    png_zalloc_caller --> png_malloc_warn
    png_malloc_warn_callee["png_malloc_warn"]
    png_malloc_warn -->|"call"| png_malloc_warn_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_set_hIST` | `—` | `0x3a3514` |
| `png_image_write_init` | `—` | `0x3a6da8` |
| `png_set_pCAL` | `—` | `0x3a36f0` |
| `png_image_read_init` | `—` | `0x395924` |
| `png_handle_eXIf` | `—` | `0x39fd18` |
| `png_set_longjmp_fn` | `—` | `0x391238` |
| `png_set_quantize` | `—` | `0x3994dc` |
| `png_set_sCAL_s` | `—` | `0x3a3978` |
| `png_create_png_struct` | `—` | `0x38b9c8` |
| `png_handle_sPLT` | `—` | `0x39f634` |
| `png_handle_pCAL` | `—` | `0x3a0270` |
| `png_push_save_buffer` | `—` | `0x392b84` |
| `png_cache_unknown_chunk` | `—` | `0x3a1428` |
| `png_set_eXIf_1` | `—` | `0x3a339c` |
| `png_set_iCCP` | `—` | `0x3a3eb8` |
| `png_zalloc` | `—` | `0x38b7a4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_malloc_warn` | `—` | `0x3929c8` | `0x32512c` | No | No |  |

## Reference Graph

**Incoming:** 21 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x392c30` | png_push_save_buffer | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38bae8` | png_create_png_struct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3912c0` | png_set_longjmp_fn | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3959fc` | png_image_read_init | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x399820` | png_set_quantize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39f7fc` | png_handle_sPLT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39fd84` | png_handle_eXIf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a04cc` | png_handle_pCAL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a14e8` | png_cache_unknown_chunk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a33e4` | png_set_eXIf_1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a3570` | png_set_hIST | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a3804` | png_set_pCAL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a3844` | png_set_pCAL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a386c` | png_set_pCAL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a38ac` | png_set_pCAL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a3a28` | png_set_sCAL_s | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a3a4c` | png_set_sCAL_s | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a3f58` | png_set_iCCP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a3f80` | png_set_iCCP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a6e58` | png_image_write_init | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38b7c4` | png_zalloc | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | png_malloc_warn | — | DATA | Yes | Yes |
