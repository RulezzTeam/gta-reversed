# Function: `png_calloc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327040` |
| **Signature** | `png_voidp png_calloc(png_const_structrp png_ptr, png_alloc_size_t size)` |
| **Return Type** | `typedef png_voidp void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327040` .. `0x32704f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327040
 * Signature: png_voidp png_calloc(png_const_structrp png_ptr, png_alloc_size_t size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_calloc @ 0x392728 | (global)
 * TYPE: typedef png_voidp void * | typedef png_voidp void
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_alloc_size_t png_size_t | typedef png_alloc_size_t png_size_t
 */

png_voidp png_calloc(png_const_structrp png_ptr,png_alloc_size_t size)

{
  png_voidp pvVar1;
  
  pvVar1 = png_calloc(png_ptr,size);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32704c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x392728, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32704c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pvVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| size | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| size | typedef png_alloc_size_t png_size_t | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pvVar1 | typedef png_voidp void * | (register, 0x4000, 8) |
| png_ptr | typedef png_const_structrp png_struct.conflict * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327040 | — |
| stmt_0 | StmtNode | call | 0x32704c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x392728, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32704c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32704c | (register, 0x4000, 8) = (ram, 0x392728, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x392728, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32704c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327040\n0x32704c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327040 | 0x32704c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327040\n0x32704f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327040 | 0x32704f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | size | typedef png_alloc_size_t png_size_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x392728, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_calloc["png_calloc"]
    png_set_PLTE_caller["png_set_PLTE"]
    png_set_PLTE_caller --> png_calloc
    png_write_start_row_caller["png_write_start_row"]
    png_write_start_row_caller --> png_calloc
    png_build_16bit_table_caller["png_build_16bit_table"]
    png_build_16bit_table_caller --> png_calloc
    png_build_gamma_table_caller["png_build_gamma_table"]
    png_build_gamma_table_caller --> png_calloc
    png_set_quantize_caller["png_set_quantize"]
    png_set_quantize_caller --> png_calloc
    png_read_start_row_caller["png_read_start_row"]
    png_read_start_row_caller --> png_calloc
    png_calloc_callee["png_calloc"]
    png_calloc -->|"call"| png_calloc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_set_PLTE` | `—` | `0x3a3cc4` |
| `png_write_start_row` | `—` | `0x3ac17c` |
| `png_build_16bit_table` | `—` | `0x38fc98` |
| `png_build_gamma_table` | `—` | `0x38f3d0` |
| `png_set_quantize` | `—` | `0x3994dc` |
| `png_read_start_row` | `—` | `0x3a2448` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_calloc` | `—` | `0x392728` | `0x32704c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x38f928` | png_build_gamma_table | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38fd10` | png_build_16bit_table | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x399740` | png_set_quantize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x399bd4` | png_set_quantize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a268c` | png_read_start_row | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a3d48` | png_set_PLTE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ac27c` | png_write_start_row | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | png_calloc | — | DATA | Yes | Yes |
