# Function: `png_malloc_base`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32bd40` |
| **Signature** | `png_voidp png_malloc_base(png_const_structrp png_ptr, png_alloc_size_t size)` |
| **Return Type** | `typedef png_voidp void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32bd40` .. `0x32bd4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32bd40
 * Signature: png_voidp png_malloc_base(png_const_structrp png_ptr, png_alloc_size_t size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_malloc_base @ 0x392804 | (global)
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_alloc_size_t png_size_t | typedef png_alloc_size_t png_size_t
 * TYPE: typedef png_voidp void * | typedef png_voidp void
 */

png_voidp png_malloc_base(png_const_structrp png_ptr,png_alloc_size_t size)

{
  png_voidp pvVar1;
  
  pvVar1 = png_malloc_base(png_ptr,size);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32bd4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x392804, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32bd4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32bd40 | — |
| stmt_0 | StmtNode | call | 0x32bd4c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x392804, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32bd4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32bd4c | (register, 0x4000, 8) = (ram, 0x392804, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x392804, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32bd4c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bd40\n0x32bd4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32bd40 | 0x32bd4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bd40\n0x32bd4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32bd40 | 0x32bd4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | size | typedef png_alloc_size_t png_size_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x392804, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_malloc_base["png_malloc_base"]
    png_handle_tEXt_caller["png_handle_tEXt"]
    png_handle_tEXt_caller --> png_malloc_base
    png_info_init_3_caller["png_info_init_3"]
    png_info_init_3_caller --> png_malloc_base
    png_handle_iCCP_caller["png_handle_iCCP"]
    png_handle_iCCP_caller --> png_malloc_base
    png_handle_iTXt_caller["png_handle_iTXt"]
    png_handle_iTXt_caller --> png_malloc_base
    png_decompress_chunk_caller["png_decompress_chunk"]
    png_decompress_chunk_caller --> png_malloc_base
    png_handle_zTXt_caller["png_handle_zTXt"]
    png_handle_zTXt_caller --> png_malloc_base
    png_handle_sCAL_caller["png_handle_sCAL"]
    png_handle_sCAL_caller --> png_malloc_base
    png_read_IDAT_data_caller["png_read_IDAT_data"]
    png_read_IDAT_data_caller --> png_malloc_base
    png_text_compress_caller["png_text_compress"]
    png_text_compress_caller --> png_malloc_base
    png_set_unknown_chunks_caller["png_set_unknown_chunks"]
    png_set_unknown_chunks_caller --> png_malloc_base
    png_handle_sPLT_caller["png_handle_sPLT"]
    png_handle_sPLT_caller --> png_malloc_base
    png_handle_pCAL_caller["png_handle_pCAL"]
    png_handle_pCAL_caller --> png_malloc_base
    png_set_text_2_caller["png_set_text_2"]
    png_set_text_2_caller --> png_malloc_base
    png_create_info_struct_caller["png_create_info_struct"]
    png_create_info_struct_caller --> png_malloc_base
    png_set_sPLT_caller["png_set_sPLT"]
    png_set_sPLT_caller --> png_malloc_base
    png_malloc_base_callee["png_malloc_base"]
    png_malloc_base -->|"call"| png_malloc_base_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_handle_tEXt` | `—` | `0x3a0900` |
| `png_info_init_3` | `—` | `0x38c028` |
| `png_handle_iCCP` | `—` | `0x39eed4` |
| `png_handle_iTXt` | `—` | `0x3a0f40` |
| `png_decompress_chunk` | `—` | `0x3a0d30` |
| `png_handle_zTXt` | `—` | `0x3a0ac0` |
| `png_handle_sCAL` | `—` | `0x3a0590` |
| `png_read_IDAT_data` | `—` | `0x3a1ff8` |
| `png_text_compress` | `—` | `0x3aa030` |
| `png_set_unknown_chunks` | `—` | `0x3a46e8` |
| `png_handle_sPLT` | `—` | `0x39f634` |
| `png_handle_pCAL` | `—` | `0x3a0270` |
| `png_set_text_2` | `—` | `0x3a4058` |
| `png_create_info_struct` | `—` | `0x38bb34` |
| `png_set_sPLT` | `—` | `0x3a4548` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_malloc_base` | `—` | `0x392804` | `0x32bd4c` | No | No |  |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x38bb48` | png_create_info_struct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38c058` | png_info_init_3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39f18c` | png_handle_iCCP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39f2f0` | png_handle_iCCP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39f6d8` | png_handle_sPLT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a02e8` | png_handle_pCAL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a0638` | png_handle_sCAL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a09b0` | png_handle_tEXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a0b80` | png_handle_zTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a0e5c` | png_decompress_chunk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a1010` | png_handle_iTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a20dc` | png_read_IDAT_data | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a4220` | png_set_text_2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a45f8` | png_set_sPLT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a47ec` | png_set_unknown_chunks | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aa0e0` | png_text_compress | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | png_malloc_base | — | DATA | Yes | Yes |
