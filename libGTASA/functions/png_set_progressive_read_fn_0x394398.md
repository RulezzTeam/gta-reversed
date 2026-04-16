# Function: `png_set_progressive_read_fn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x394398` |
| **Signature** | `void png_set_progressive_read_fn(png_structrp png_ptr, png_voidp progressive_ptr, png_progressive_info_ptr info_fn, png_progressive_row_ptr row_fn, png_progressive_end_ptr end_fn)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x394398` .. `0x3943b7` |

## Function Metadata

**Comment:**

pngpread.c:1074
DWARF DIE: 174cdc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x394398
 * Signature: void png_set_progressive_read_fn(png_structrp png_ptr, png_voidp progressive_ptr, png_progressive_info_ptr info_fn, png_progressive_row_ptr row_fn, png_progressive_end_ptr end_fn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_set_read_fn @ 0x31ce60 | (global)
 * TYPE: typedef png_progressive_row_ptr _func_void_png_structp_png_bytep_png_uint_32_int * | typedef png_progressive_row_ptr _func_void_png_structp_png_bytep_png_uint_32_int
 * TYPE: typedef png_progressive_end_ptr _func_void_png_structp_png_infop * | typedef png_progressive_end_ptr _func_void_png_structp_png_infop
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_voidp void * | typedef png_voidp void
 * TYPE: typedef png_progressive_info_ptr _func_void_png_structp_png_infop * | typedef png_progressive_info_ptr _func_void_png_structp_png_infop
 */

/* pngpread.c:1074
   DWARF DIE: 174cdc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void png_set_progressive_read_fn
               (png_structrp png_ptr,png_voidp progressive_ptr,png_progressive_info_ptr info_fn,
               png_progressive_row_ptr row_fn,png_progressive_end_ptr end_fn)

{
  if (png_ptr != (png_structrp)0x0) {
    png_ptr->info_fn = info_fn;
    png_ptr->row_fn = row_fn;
    png_ptr->end_fn = end_fn;
    png_set_read_fn(png_ptr,progressive_ptr,png_push_fill_buffer);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x394398` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x394398` | **CBRANCH** | `` | `(ram, 0x3943b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x39439c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8)` | Store value to memory address |
| 3 | `0x39439c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x348, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3943a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4018, 8)` | Store value to memory address |
| 5 | `0x3943a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x350, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3943ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4020, 8)` | Store value to memory address |
| 7 | `0x3943ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x358, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3943b0` | **CALL** | `` | `(ram, 0x31ce60, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 9 | `0x3943b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x3943b0` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0x393874, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3943b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| row_fn | (register, 0x4018, 8) | ? | — | 5 | 5 | 0 |
| end_fn | (register, 0x4020, 8) | ? | — | 10 | 10 | 0 |
| png_ptr | (register, 0x4000, 8) | ? | — | 0 | 27 | 27 |
| progressive_ptr | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| info_fn | (register, 0x4010, 8) | ? | — | 3 | 3 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| row_fn | typedef png_progressive_row_ptr _func_void_png_structp_png_bytep_png_uint_32_int * | 1 |
| end_fn | typedef png_progressive_end_ptr _func_void_png_structp_png_infop * | 1 |
| png_ptr | typedef png_structrp png_struct * | 1 |
| progressive_ptr | typedef png_voidp void * | 1 |
| info_fn | typedef png_progressive_info_ptr _func_void_png_structp_png_infop * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 9

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x394398 | — |
| block_1 | BlockNode | B1 | 0x3943b4 | — |
| block_2 | BlockNode | B2 | 0x39439c | — |
| stmt_0 | StmtNode | assignment | 0x394398 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x394398 | 1 |
| expr_3 | ExprNode | None (ram, 0x3943b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | store | 0x39439c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x39439c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x348, 8) | — | — |
| stmt_8 | StmtNode | store | 0x3943a0 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4018, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3943a0 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x350, 8) | — | — |
| stmt_12 | StmtNode | store | 0x3943ac | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4020, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3943ac | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x358, 8) | — | — |
| stmt_16 | StmtNode | call | 0x3943b0 | 8 |
| expr_17 | ExprNode | None (ram, 0x31ce60, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_18 | StmtNode | return | 0x3943b0 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3943b0 | 10 |
| expr_21 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0x393874, 8) | — | — |
| stmt_22 | StmtNode | return | 0x3943b4 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x394398 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x394398 | if ((unique, 0x31600, 1)) goto (ram, 0x3943b4, 1) |  | (ram, 0x3943b4, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x39439c | *((unique, 0xc200, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | exact |
| 3 | 0x39439c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x348, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x348, 8) | inferred |
| 4 | 0x3943a0 | *((unique, 0xc200, 8)) = (register, 0x4018, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4018, 8) | exact |
| 5 | 0x3943a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x350, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x350, 8) | inferred |
| 6 | 0x3943ac | *((unique, 0xc200, 8)) = (register, 0x4020, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4020, 8) | exact |
| 7 | 0x3943ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x358, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x358, 8) | inferred |
| 8 | 0x3943b0 | (ram, 0x31ce60, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x1000000a, 8)) |  | (ram, 0x31ce60, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 9 | 0x3943b0 | return  |  | (const, 0x0, 8) | inferred |
| 10 | 0x3943b0 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0x393874, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0x393874, 8) | inferred |
| 11 | 0x3943b4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x394398\n0x394398"]
    BB1["Block 1\n0x3943b4\n0x3943b4"]
    BB2["Block 2\n0x39439c\n0x3943b0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x394398 | 0x394398 | 0 | 2 |
| 1 | 0x3943b4 | 0x3943b4 | 1 | 0 |
| 2 | 0x39439c | 0x3943b0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x394398\n0x39439b"]
    BB1["Block 1\n0x39439c\n0x3943b3"]
    BB2["Block 2\n0x3943b4\n0x3943b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x394398 | 0x39439b | 1 |
| 1 | 0x39439c | 0x3943b3 | 6 |
| 2 | 0x3943b4 | 0x3943b7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | row_fn | typedef png_progressive_row_ptr _func... |
| parameter | end_fn | typedef png_progressive_end_ptr _func... |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | progressive_ptr | typedef png_voidp void * |
| parameter | info_fn | typedef png_progressive_info_ptr _fun... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31ce60, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_progressive_read_fn["png_set_progressive_read_fn"]
    png_set_read_fn_callee["png_set_read_fn"]
    png_set_progressive_read_fn -->|"call"| png_set_read_fn_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_set_read_fn` | `—` | `0x31ce60` | `0x3943b0` | No | Yes | png_set_read_fn |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a120` | — | — | INDIRECTION | No | Yes |
| `0x894cb8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3943b4` | png_set_progressive_read_fn | png_set_progressive_read_fn | — | CONDITIONAL_JUMP | No | Yes |
