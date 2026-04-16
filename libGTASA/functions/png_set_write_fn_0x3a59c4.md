# Function: `png_set_write_fn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a59c4` |
| **Signature** | `void png_set_write_fn(png_structrp png_ptr, png_voidp io_ptr, png_rw_ptr write_data_fn, png_flush_ptr output_flush_fn)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x3a59c4` .. `0x3a5a0f` |

## Function Metadata

**Comment:**

pngwio.c:122
DWARF DIE: 185deb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a59c4
 * Signature: void png_set_write_fn(png_structrp png_ptr, png_voidp io_ptr, png_rw_ptr write_data_fn, png_flush_ptr output_flush_fn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_warning @ 0x323ee0 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_voidp void * | typedef png_voidp void
 * TYPE: typedef png_rw_ptr _func_void_png_structp_png_bytep_png_size_t * | typedef png_rw_ptr _func_void_png_structp_png_bytep_png_size_t
 * TYPE: typedef png_flush_ptr _func_void_png_structp * | typedef png_flush_ptr _func_void_png_structp
 */

/* pngwio.c:122
   DWARF DIE: 185deb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void png_set_write_fn(png_structrp png_ptr,png_voidp io_ptr,png_rw_ptr write_data_fn,
                     png_flush_ptr output_flush_fn)

{
  if (png_ptr != (png_structrp)0x0) {
    png_ptr->io_ptr = io_ptr;
    if (write_data_fn == (png_rw_ptr)0x0) {
      write_data_fn = png_default_write_data;
    }
    png_ptr->write_data_fn = write_data_fn;
    if (output_flush_fn == (png_flush_ptr)0x0) {
      output_flush_fn = png_default_flush;
    }
    png_ptr->output_flush_fn = output_flush_fn;
    if (png_ptr->read_data_fn != (png_rw_ptr)0x0) {
      png_ptr->read_data_fn = (png_rw_ptr)0x0;
      png_warning(png_ptr,"Can\'t set both read_data_fn and write_data_fn in the same structure");
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a59c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3a59c4` | **CBRANCH** | `` | `(ram, 0x3a5a0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3a59c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 3 | `0x3a59c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3a59d0` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x3a5950, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3a59d8` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0x3a59b4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3a59dc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x3a59dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3a59e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x3a59e4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3a59e4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(register, 0x4010, 8), (unique, 0x10000055, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x3a59e4` | **COPY** | `(unique, 0x10000055, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 12 | `0x3a59e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x3a59ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 14 | `0x3a59ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3a59f0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3a59f0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(register, 0x4018, 8), (unique, 0x1000004d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x3a59f0` | **COPY** | `(unique, 0x1000004d, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 18 | `0x3a59f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 19 | `0x3a59f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2c8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3a59f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x3a59f8` | **CBRANCH** | `` | `(ram, 0x3a5a0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3a5a04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 23 | `0x3a5a04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3a5a08` | **CALL** | `` | `(ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x1000001d, 8)` | Direct function call |
| 25 | `0x3a5a08` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 26 | `0x3a5a08` | **COPY** | `(unique, 0x1000001d, 8)` | `(const, 0x81695d, 8)` | Direct copy/assignment of a value |
| 27 | `0x3a5a0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 0 | 111 | 111 |
| io_ptr | (register, 0x4008, 8) | ? | — | 3 | 3 | 0 |
| write_data_fn | (unique, 0x3b500, 8) | ? | — | 38 | 72 | 34 |
| write_data_fn | (unique, 0x10000055, 8) | ? | — | 72 | 113 | 41 |
| write_data_fn | (register, 0x4010, 8) | ? | — | 17 | 72 | 55 |
| output_flush_fn | (unique, 0x3b500, 8) | ? | — | 45 | 70 | 25 |
| output_flush_fn | (unique, 0x1000004d, 8) | ? | — | 70 | 112 | 42 |
| output_flush_fn | (register, 0x4018, 8) | ? | — | 32 | 70 | 38 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| io_ptr | typedef png_voidp void * | 1 |
| write_data_fn | typedef png_rw_ptr _func_void_png_structp_png_bytep_png_size_t * | 3 |
| output_flush_fn | typedef png_flush_ptr _func_void_png_structp * | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| write_data_fn | (unique, 0x3b500, 8) | 0x3a59e4 | STORE@0x3a59ec |
| output_flush_fn | (unique, 0x3b500, 8) | 0x3a59f0 | STORE@0x3a59f4 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 20

## Decompiler AST

Nodes: 65 | Edges: 64

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a59c4 | — |
| block_1 | BlockNode | B1 | 0x3a59c8 | — |
| block_2 | BlockNode | B2 | 0x3a59e4 | — |
| block_3 | BlockNode | B3 | 0x3a59e4 | — |
| block_4 | BlockNode | B4 | 0x3a59f0 | — |
| block_5 | BlockNode | B5 | 0x3a59f0 | — |
| block_6 | BlockNode | B6 | 0x3a5a0c | — |
| block_7 | BlockNode | B7 | 0x3a59fc | — |
| stmt_0 | StmtNode | assignment | 0x3a59c4 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3a59c4 | 1 |
| expr_3 | ExprNode | None (ram, 0x3a5a0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | store | 0x3a59c8 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a59c8 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x140, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a59d0 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x3a5950, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a59d8 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0x3a59b4, 8) | — | — |
| stmt_12 | StmtNode | load | 0x3a59dc | 6 |
| expr_13 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3a59dc | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x138, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3a59e0 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x3a59e4 | 9 |
| expr_19 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a59e4 | 10 |
| expr_21 | ExprNode | (unique, 0x3b500, 8) (register, 0x4010, 8), (unique, 0x10000055, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3a59e4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000055, 8) (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3a59e8 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | store | 0x3a59ec | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3a59ec | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x130, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x3a59f0 | 15 |
| expr_31 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3a59f0 | 16 |
| expr_33 | ExprNode | (unique, 0x3b500, 8) (register, 0x4018, 8), (unique, 0x1000004d, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3a59f0 | 17 |
| expr_35 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4048, 8) | — | — |
| stmt_36 | StmtNode | store | 0x3a59f4 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3a59f4 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2c8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3a59f8 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x3a59f8 | 21 |
| expr_43 | ExprNode | None (ram, 0x3a5a0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | store | 0x3a5a04 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3a5a04 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x138, 8) | — | — |
| stmt_48 | StmtNode | call | 0x3a5a08 | 24 |
| expr_49 | ExprNode | None (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x1000001d, 8) | — | — |
| stmt_50 | StmtNode | return | 0x3a5a08 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3a5a08 | 26 |
| expr_53 | ExprNode | (unique, 0x1000001d, 8) (const, 0x81695d, 8) | — | — |
| stmt_54 | StmtNode | return | 0x3a5a0c | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a59c4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3a59c4 | if ((unique, 0x31600, 1)) goto (ram, 0x3a5a0c, 1) |  | (ram, 0x3a5a0c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3a59c8 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 3 | 0x3a59c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x140, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x140, 8) | inferred |
| 4 | 0x3a59d0 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x3a5950, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x3a5950, 8) | inferred |
| 5 | 0x3a59d8 | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0x3a59b4, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0x3a59b4, 8) | inferred |
| 6 | 0x3a59dc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x3a59dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x138, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x138, 8) | inferred |
| 8 | 0x3a59e0 | (register, 0x108, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3a59e4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 10 | 0x3a59e4 | (unique, 0x3b500, 8) = phi((register, 0x4010, 8), (unique, 0x10000055, 8)) | (unique, 0x3b500, 8) | (register, 0x4010, 8), (unique, 0x10000055, 8) | inferred |
| 11 | 0x3a59e4 | (unique, 0x10000055, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000055, 8) | (register, 0x4040, 8) | inferred |
| 12 | 0x3a59e8 | (register, 0x108, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 13 | 0x3a59ec | *((unique, 0xc200, 8)) = (unique, 0x3b500, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | exact |
| 14 | 0x3a59ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x130, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x130, 8) | inferred |
| 15 | 0x3a59f0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 16 | 0x3a59f0 | (unique, 0x3b500, 8) = phi((register, 0x4018, 8), (unique, 0x1000004d, 8)) | (unique, 0x3b500, 8) | (register, 0x4018, 8), (unique, 0x1000004d, 8) | inferred |
| 17 | 0x3a59f0 | (unique, 0x1000004d, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000004d, 8) | (register, 0x4048, 8) | inferred |
| 18 | 0x3a59f4 | *((unique, 0xc200, 8)) = (unique, 0x3b500, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | exact |
| 19 | 0x3a59f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2c8, 8) | inferred |
| 20 | 0x3a59f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 21 | 0x3a59f8 | if ((unique, 0x31600, 1)) goto (ram, 0x3a5a0c, 1) |  | (ram, 0x3a5a0c, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x3a5a04 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 23 | 0x3a5a04 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x138, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x138, 8) | inferred |
| 24 | 0x3a5a08 | (ram, 0x323ee0, 8)((register, 0x4000, 8), (unique, 0x1000001d, 8)) |  | (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x1000001d, 8) | inferred |
| 25 | 0x3a5a08 | return  |  | (const, 0x0, 8) | inferred |
| 26 | 0x3a5a08 | (unique, 0x1000001d, 8) = copy((const, 0x81695d, 8)) | (unique, 0x1000001d, 8) | (const, 0x81695d, 8) | inferred |
| 27 | 0x3a5a0c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x3a59c4\n0x3a59c4"]
    BB1["Block 1\n0x3a59c8\n0x3a59e4"]
    BB2["Block 2\n0x3a59e4\n0x3a59e4"]
    BB3["Block 3\n0x3a59e4\n0x3a59f0"]
    BB4["Block 4\n0x3a59f0\n0x3a59f0"]
    BB5["Block 5\n0x3a59f0\n0x3a59f8"]
    BB6["Block 6\n0x3a5a0c\n0x3a5a0c"]
    BB7["Block 7\n0x3a59fc\n0x3a5a08"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a59c4 | 0x3a59c4 | 0 | 2 |
| 1 | 0x3a59c8 | 0x3a59e4 | 1 | 2 |
| 2 | 0x3a59e4 | 0x3a59e4 | 1 | 1 |
| 3 | 0x3a59e4 | 0x3a59f0 | 2 | 2 |
| 4 | 0x3a59f0 | 0x3a59f0 | 1 | 1 |
| 5 | 0x3a59f0 | 0x3a59f8 | 2 | 2 |
| 6 | 0x3a5a0c | 0x3a5a0c | 2 | 0 |
| 7 | 0x3a59fc | 0x3a5a08 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x3a59c4\n0x3a59c7"]
    BB1["Block 1\n0x3a59c8\n0x3a59fb"]
    BB2["Block 2\n0x3a59fc\n0x3a5a0b"]
    BB3["Block 3\n0x3a5a0c\n0x3a5a0f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a59c4 | 0x3a59c7 | 1 |
| 1 | 0x3a59c8 | 0x3a59fb | 13 |
| 2 | 0x3a59fc | 0x3a5a0b | 4 |
| 3 | 0x3a5a0c | 0x3a5a0f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 5 | 7 |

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
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x323ee0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_write_fn["png_set_write_fn"]
    png_set_write_fn_caller["png_set_write_fn"]
    png_set_write_fn_caller --> png_set_write_fn
    png_warning_callee["png_warning"]
    png_set_write_fn -->|"call"| png_warning_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_set_write_fn` | `—` | `0x326010` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_warning` | `—` | `0x323ee0` | `0x3a5a08` | No | Yes | png_warning |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9440b8` | — | — | DATA | No | Yes |
| `0x32601c` | png_set_write_fn | — | COMPUTED_CALL | Yes | Yes |
| `0x86a698` | — | — | INDIRECTION | No | Yes |
| `0x896368` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3a5a0c` | png_set_write_fn | png_set_write_fn | — | CONDITIONAL_JUMP | No | Yes |
