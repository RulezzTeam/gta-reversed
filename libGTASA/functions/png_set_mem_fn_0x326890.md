# Function: `png_set_mem_fn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326890` |
| **Signature** | `void png_set_mem_fn(png_structrp png_ptr, png_voidp mem_ptr, png_malloc_ptr malloc_fn, png_free_ptr free_fn)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326890` .. `0x32689f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326890
 * Signature: void png_set_mem_fn(png_structrp png_ptr, png_voidp mem_ptr, png_malloc_ptr malloc_fn, png_free_ptr free_fn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_set_mem_fn @ 0x392a38 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_voidp void * | typedef png_voidp void
 * TYPE: typedef png_malloc_ptr _func_png_voidp_png_structp_png_alloc_size_t * | typedef png_malloc_ptr _func_png_voidp_png_structp_png_alloc_size_t
 * TYPE: typedef png_free_ptr _func_void_png_structp_png_voidp * | typedef png_free_ptr _func_void_png_structp_png_voidp
 */

void png_set_mem_fn(png_structrp png_ptr,png_voidp mem_ptr,png_malloc_ptr malloc_fn,
                   png_free_ptr free_fn)

{
  png_set_mem_fn(png_ptr,mem_ptr,malloc_fn,free_fn);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32689c` | **CALL** | `` | `(ram, 0x392a38, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32689c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| mem_ptr | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| malloc_fn | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| free_fn | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| mem_ptr | typedef png_voidp void * | 1 |
| malloc_fn | typedef png_malloc_ptr _func_png_voidp_png_structp_png_alloc_size_t * | 1 |
| free_fn | typedef png_free_ptr _func_void_png_structp_png_voidp * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326890 | — |
| stmt_0 | StmtNode | call | 0x32689c | 0 |
| expr_1 | ExprNode | None (ram, 0x392a38, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32689c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32689c | (ram, 0x392a38, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (ram, 0x392a38, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32689c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326890\n0x32689c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326890 | 0x32689c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326890\n0x32689f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326890 | 0x32689f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | mem_ptr | typedef png_voidp void * |
| parameter | malloc_fn | typedef png_malloc_ptr _func_png_void... |
| parameter | free_fn | typedef png_free_ptr _func_void_png_s... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x392a38, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_mem_fn["png_set_mem_fn"]
    png_create_png_struct_caller["png_create_png_struct"]
    png_create_png_struct_caller --> png_set_mem_fn
    png_set_mem_fn_callee["png_set_mem_fn"]
    png_set_mem_fn -->|"call"| png_set_mem_fn_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_create_png_struct` | `—` | `0x38b9c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_set_mem_fn` | `—` | `0x392a38` | `0x32689c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x38ba5c` | png_create_png_struct | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | png_set_mem_fn | — | DATA | Yes | Yes |
