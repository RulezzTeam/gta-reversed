# Function: `png_create_write_struct`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a614c` |
| **Signature** | `png_structp png_create_write_struct(png_const_charp user_png_ver, png_voidp error_ptr, png_error_ptr error_fn, png_error_ptr warn_fn)` |
| **Return Type** | `typedef png_structp png_struct *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x3a614c` .. `0x3a61c3` |

## Function Metadata

**Comment:**

pngwrite.c:497
DWARF DIE: 188952
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a614c
 * Signature: png_structp png_create_write_struct(png_const_charp user_png_ver, png_voidp error_ptr, png_error_ptr error_fn, png_error_ptr warn_fn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_create_png_struct @ 0x328c30 | (global)
 * CALLEE: png_set_write_fn @ 0x326010 | (global)
 * TYPE: typedef png_structp png_struct * | typedef png_structp png_struct
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
 * TYPE: typedef png_voidp void * | typedef png_voidp void
 * TYPE: typedef png_error_ptr _func_void_png_structp_png_const_charp * | typedef png_error_ptr _func_void_png_structp_png_const_charp
 */

/* pngwrite.c:497
   DWARF DIE: 188952
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

png_structp
png_create_write_struct
          (png_const_charp user_png_ver,png_voidp error_ptr,png_error_ptr error_fn,
          png_error_ptr warn_fn)

{
  png_structp png_ptr;
  
                    /* Begin: inline png_structp png_create_write_struct_2(png_const_charp
                       user_png_ver, png_voidp error_ptr, png_error_ptr error_fn, png_error_ptr
                       warn_fn, png_voidp mem_ptr, png_malloc_ptr malloc_fn, png_free_ptr free_fn)
                       Unresolved local var: png_structrp png_ptr@[???] */
  png_ptr = png_create_png_struct
                      (user_png_ver,error_ptr,error_fn,warn_fn,(png_voidp)0x0,(png_malloc_ptr)0x0,
                       (png_free_ptr)0x0);
  if (png_ptr != (png_structp)0x0) {
    png_ptr->zlib_text_strategy = 0;
    png_ptr->zlib_text_window_bits = 0xf;
    png_ptr->zlib_text_mem_level = 8;
    png_ptr->zlib_method = 8;
    png_ptr->zlib_window_bits = 0xf;
    png_ptr->zbuffer_size = 0x2000;
    png_ptr->zlib_level = -1;
    png_ptr->zlib_text_level = -1;
    png_ptr->zlib_text_method = 8;
    png_ptr->zlib_mem_level = 8;
    png_ptr->zlib_strategy = 1;
    png_ptr->flags = png_ptr->flags | 0x200000;
    png_set_write_fn(png_ptr,(png_voidp)0x0,(png_rw_ptr)0x0,(png_flush_ptr)0x0);
  }
  return png_ptr;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a6164` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328c30, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3a616c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x3a616c` | **CBRANCH** | `` | `(ram, 0x3a61b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3a6178` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x3a6178` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3a618c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x200000, 4)` | Bitwise OR |
| 6 | `0x3a61a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x3a61a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3a61a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000073, 8), (const, 0xf, 4)` | Store value to memory address |
| 9 | `0x3a61a4` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0x210, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3a61a4` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x214, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3a61a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007b, 8), (const, 0x8, 4)` | Store value to memory address |
| 12 | `0x3a61a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000083, 8), (const, 0x8, 4)` | Store value to memory address |
| 13 | `0x3a61a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000093, 8), (const, 0x2000, 4)` | Store value to memory address |
| 14 | `0x3a61a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a3, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 15 | `0x3a61a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b3, 8), (const, 0x8, 4)` | Store value to memory address |
| 16 | `0x3a61a8` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3a61a8` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x1fc, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3a61a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008b, 8), (const, 0xf, 4)` | Store value to memory address |
| 19 | `0x3a61a8` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8), (const, 0x1f0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3a61a8` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x1f4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3a61a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009b, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 22 | `0x3a61a8` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4000, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3a61a8` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8), (const, 0x20c, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3a61a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ab, 8), (const, 0x8, 4)` | Store value to memory address |
| 25 | `0x3a61a8` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4000, 8), (const, 0x200, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3a61a8` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0x204, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3a61a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bb, 8), (const, 0x1, 4)` | Store value to memory address |
| 28 | `0x3a61ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 29 | `0x3a61ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3a61b0` | **CALL** | `` | `(ram, 0x326010, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0...` | Direct function call |
| 31 | `0x3a61b8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 32 | `0x3a61c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 20 | 202 | 182 |
| user_png_ver | (register, 0x4000, 8) | ? | — | 20 | 20 | 0 |
| error_ptr | (register, 0x4008, 8) | ? | — | 20 | 20 | 0 |
| error_fn | (register, 0x4010, 8) | ? | — | 20 | 20 | 0 |
| warn_fn | (register, 0x4018, 8) | ? | — | 20 | 20 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| user_png_ver | typedef png_const_charp char * | 1 |
| error_ptr | typedef png_voidp void * | 1 |
| error_fn | typedef png_error_ptr _func_void_png_structp_png_const_charp * | 1 |
| warn_fn | typedef png_error_ptr _func_void_png_structp_png_const_charp * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| png_ptr | typedef png_structp png_struct * | (register, 0x4000, 8) |
| user_png_ver | typedef png_const_charp char * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 21

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a614c | — |
| block_1 | BlockNode | B1 | 0x3a6170 | — |
| block_2 | BlockNode | B2 | 0x3a61b4 | — |
| stmt_0 | StmtNode | call | 0x3a6164 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x328c30, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x3a616c | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x3a616c | 2 |
| expr_5 | ExprNode | None (ram, 0x3a61b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | load | 0x3a6178 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a6178 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a618c | 5 |
| expr_11 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x200000, 4) | — | — |
| stmt_12 | StmtNode | store | 0x3a61a0 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3a61a0 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_16 | StmtNode | store | 0x3a61a4 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000073, 8), (const, 0xf, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3a61a4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0x210, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a61a4 | 10 |
| expr_21 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x214, 8) | — | — |
| stmt_22 | StmtNode | store | 0x3a61a4 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007b, 8), (const, 0x8, 4) | — | — |
| stmt_24 | StmtNode | store | 0x3a61a8 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000083, 8), (const, 0x8, 4) | — | — |
| stmt_26 | StmtNode | store | 0x3a61a8 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000093, 8), (const, 0x2000, 4) | — | — |
| stmt_28 | StmtNode | store | 0x3a61a8 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a3, 8), (const, 0xffffffff, 4) | — | — |
| stmt_30 | StmtNode | store | 0x3a61a8 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b3, 8), (const, 0x8, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3a61a8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0x1f8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3a61a8 | 17 |
| expr_35 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x1fc, 8) | — | — |
| stmt_36 | StmtNode | store | 0x3a61a8 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008b, 8), (const, 0xf, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3a61a8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8), (const, 0x1f0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3a61a8 | 20 |
| expr_41 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x1f4, 8) | — | — |
| stmt_42 | StmtNode | store | 0x3a61a8 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009b, 8), (const, 0xffffffff, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a61a8 | 22 |
| expr_45 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4000, 8), (const, 0x208, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3a61a8 | 23 |
| expr_47 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8), (const, 0x20c, 8) | — | — |
| stmt_48 | StmtNode | store | 0x3a61a8 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ab, 8), (const, 0x8, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3a61a8 | 25 |
| expr_51 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4000, 8), (const, 0x200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3a61a8 | 26 |
| expr_53 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0x204, 8) | — | — |
| stmt_54 | StmtNode | store | 0x3a61a8 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000bb, 8), (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | store | 0x3a61ac | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3a61ac | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_60 | StmtNode | call | 0x3a61b0 | 30 |
| expr_61 | ExprNode | None (ram, 0x326010, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0x0,... | — | — |
| stmt_62 | StmtNode | assignment | 0x3a61b8 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | return | 0x3a61c0 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a6164 | (register, 0x4000, 8) = (ram, 0x328c30, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x328c30, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3a616c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3a616c | if ((unique, 0x31600, 1)) goto (ram, 0x3a61b4, 1) |  | (ram, 0x3a61b4, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x3a6178 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x3a6178 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 5 | 0x3a618c | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x200000, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x200000, 4) | inferred |
| 6 | 0x3a61a0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 7 | 0x3a61a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 8 | 0x3a61a4 | *((unique, 0x10000073, 8)) = (const, 0xf, 4) |  | (const, 0x1b1, 4), (unique, 0x10000073, 8), (const, 0xf, 4) | exact |
| 9 | 0x3a61a4 | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0x210, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0x210, 8) | inferred |
| 10 | 0x3a61a4 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x214, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x214, 8) | inferred |
| 11 | 0x3a61a4 | *((unique, 0x1000007b, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0x1000007b, 8), (const, 0x8, 4) | exact |
| 12 | 0x3a61a8 | *((unique, 0x10000083, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0x10000083, 8), (const, 0x8, 4) | exact |
| 13 | 0x3a61a8 | *((unique, 0x10000093, 8)) = (const, 0x2000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000093, 8), (const, 0x2000, 4) | exact |
| 14 | 0x3a61a8 | *((unique, 0x100000a3, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a3, 8), (const, 0xffffffff, 4) | exact |
| 15 | 0x3a61a8 | *((unique, 0x100000b3, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b3, 8), (const, 0x8, 4) | exact |
| 16 | 0x3a61a8 | (unique, 0x10000083, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 17 | 0x3a61a8 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x1fc, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x1fc, 8) | inferred |
| 18 | 0x3a61a8 | *((unique, 0x1000008b, 8)) = (const, 0xf, 4) |  | (const, 0x1b1, 4), (unique, 0x1000008b, 8), (const, 0xf, 4) | exact |
| 19 | 0x3a61a8 | (unique, 0x10000093, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f0, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8), (const, 0x1f0, 8) | inferred |
| 20 | 0x3a61a8 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f4, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x1f4, 8) | inferred |
| 21 | 0x3a61a8 | *((unique, 0x1000009b, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x1000009b, 8), (const, 0xffffffff, 4) | exact |
| 22 | 0x3a61a8 | (unique, 0x100000a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x208, 8)) | (unique, 0x100000a3, 8) | (register, 0x4000, 8), (const, 0x208, 8) | inferred |
| 23 | 0x3a61a8 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x20c, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8), (const, 0x20c, 8) | inferred |
| 24 | 0x3a61a8 | *((unique, 0x100000ab, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ab, 8), (const, 0x8, 4) | exact |
| 25 | 0x3a61a8 | (unique, 0x100000b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x200, 8)) | (unique, 0x100000b3, 8) | (register, 0x4000, 8), (const, 0x200, 8) | inferred |
| 26 | 0x3a61a8 | (unique, 0x100000bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x204, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0x204, 8) | inferred |
| 27 | 0x3a61a8 | *((unique, 0x100000bb, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100000bb, 8), (const, 0x1, 4) | exact |
| 28 | 0x3a61ac | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 29 | 0x3a61ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 30 | 0x3a61b0 | (ram, 0x326010, 8)((register, 0x4000, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (ram, 0x326010, 8), (register, 0x4000, 8), (const, 0x0, 8), (const,... | inferred |
| 31 | 0x3a61b8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 32 | 0x3a61c0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3a614c\n0x3a616c"]
    BB1["Block 1\n0x3a6170\n0x3a61b0"]
    BB2["Block 2\n0x3a61b4\n0x3a61c0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a614c | 0x3a616c | 0 | 2 |
| 1 | 0x3a6170 | 0x3a61b0 | 1 | 1 |
| 2 | 0x3a61b4 | 0x3a61c0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3a614c\n0x3a616f"]
    BB1["Block 1\n0x3a6170\n0x3a61b3"]
    BB2["Block 2\n0x3a61b4\n0x3a61c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a614c | 0x3a616f | 9 |
| 1 | 0x3a6170 | 0x3a61b3 | 17 |
| 2 | 0x3a61b4 | 0x3a61c3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | user_png_ver | typedef png_const_charp char * |
| parameter | error_ptr | typedef png_voidp void * |
| parameter | error_fn | typedef png_error_ptr _func_void_png_... |
| parameter | warn_fn | typedef png_error_ptr _func_void_png_... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328c30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000073, 8) |
| global_write | addr: (unique, 0x1000007b, 8) |
| global_write | addr: (unique, 0x10000083, 8) |
| global_write | addr: (unique, 0x10000093, 8) |
| global_write | addr: (unique, 0x100000a3, 8) |
| global_write | addr: (unique, 0x100000b3, 8) |
| global_write | addr: (unique, 0x1000008b, 8) |
| global_write | addr: (unique, 0x1000009b, 8) |
| global_write | addr: (unique, 0x100000ab, 8) |
| global_write | addr: (unique, 0x100000bb, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x326010, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_create_write_struct["png_create_write_struct"]
    png_create_png_struct_callee["png_create_png_struct"]
    png_create_write_struct -->|"call"| png_create_png_struct_callee
    png_set_write_fn_callee["png_set_write_fn"]
    png_create_write_struct -->|"call"| png_set_write_fn_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_create_png_struct` | `—` | `0x328c30` | `0x3a6164` | No | Yes | png_create_png_struct |
| `png_set_write_fn` | `—` | `0x326010` | `0x3a61b0` | No | Yes | png_set_write_fn |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a6d0` | — | — | INDIRECTION | No | Yes |
| `0x896450` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | png_create_write_struct | — | WRITE | Yes | Yes |
