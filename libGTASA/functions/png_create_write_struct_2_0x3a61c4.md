# Function: `png_create_write_struct_2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a61c4` |
| **Signature** | `png_structp png_create_write_struct_2(png_const_charp user_png_ver, png_voidp error_ptr, png_error_ptr error_fn, png_error_ptr warn_fn, png_voidp mem_ptr, png_malloc_ptr malloc_fn, png_free_ptr free_fn)` |
| **Return Type** | `typedef png_structp png_struct *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x3a61c4` .. `0x3a622f` |

## Function Metadata

**Comment:**

pngwrite.c:510
DWARF DIE: 1889e7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a61c4
 * Signature: png_structp png_create_write_struct_2(png_const_charp user_png_ver, png_voidp error_ptr, png_error_ptr error_fn, png_error_ptr warn_fn, png_voidp mem_ptr, png_malloc_ptr malloc_fn, png_free_ptr free_fn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_create_png_struct @ 0x328c30 | (global)
 * CALLEE: png_set_write_fn @ 0x326010 | (global)
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
 * TYPE: typedef png_voidp void * | typedef png_voidp void
 * TYPE: typedef png_error_ptr _func_void_png_structp_png_const_charp * | typedef png_error_ptr _func_void_png_structp_png_const_charp
 * TYPE: typedef png_malloc_ptr _func_png_voidp_png_structp_png_alloc_size_t * | typedef png_malloc_ptr _func_png_voidp_png_structp_png_alloc_size_t
 * TYPE: typedef png_free_ptr _func_void_png_structp_png_voidp * | typedef png_free_ptr _func_void_png_structp_png_voidp
 * TYPE: typedef png_structp png_struct * | typedef png_structp png_struct
 */

/* pngwrite.c:510
   DWARF DIE: 1889e7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

png_structp
png_create_write_struct_2
          (png_const_charp user_png_ver,png_voidp error_ptr,png_error_ptr error_fn,
          png_error_ptr warn_fn,png_voidp mem_ptr,png_malloc_ptr malloc_fn,png_free_ptr free_fn)

{
  png_structp png_ptr;
  
                    /* Unresolved local var: png_structrp png_ptr@[???] */
  png_ptr = png_create_png_struct(user_png_ver,error_ptr,error_fn,warn_fn,mem_ptr,malloc_fn,free_fn)
  ;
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
| 0 | `0x3a61d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328c30, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3a61d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x3a61d8` | **CBRANCH** | `` | `(ram, 0x3a6220, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3a61e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x3a61e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3a61f8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x200000, 4)` | Bitwise OR |
| 6 | `0x3a620c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x3a620c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3a6210` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000073, 8), (const, 0xf, 4)` | Store value to memory address |
| 9 | `0x3a6210` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0x210, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3a6210` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x214, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3a6210` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007b, 8), (const, 0x8, 4)` | Store value to memory address |
| 12 | `0x3a6214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000083, 8), (const, 0x8, 4)` | Store value to memory address |
| 13 | `0x3a6214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000093, 8), (const, 0x2000, 4)` | Store value to memory address |
| 14 | `0x3a6214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a3, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 15 | `0x3a6214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b3, 8), (const, 0x8, 4)` | Store value to memory address |
| 16 | `0x3a6214` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3a6214` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x1fc, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3a6214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008b, 8), (const, 0xf, 4)` | Store value to memory address |
| 19 | `0x3a6214` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8), (const, 0x1f0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3a6214` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x1f4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3a6214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009b, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 22 | `0x3a6214` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4000, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3a6214` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8), (const, 0x20c, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3a6214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ab, 8), (const, 0x8, 4)` | Store value to memory address |
| 25 | `0x3a6214` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4000, 8), (const, 0x200, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3a6214` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0x204, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3a6214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bb, 8), (const, 0x1, 4)` | Store value to memory address |
| 28 | `0x3a6218` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 29 | `0x3a6218` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3a621c` | **CALL** | `` | `(ram, 0x326010, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0...` | Direct function call |
| 31 | `0x3a6224` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 32 | `0x3a622c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| user_png_ver | (register, 0x4000, 8) | ? | — | 17 | 17 | 0 |
| error_ptr | (register, 0x4008, 8) | ? | — | 17 | 17 | 0 |
| error_fn | (register, 0x4010, 8) | ? | — | 17 | 17 | 0 |
| warn_fn | (register, 0x4018, 8) | ? | — | 17 | 17 | 0 |
| mem_ptr | (register, 0x4020, 8) | ? | — | 17 | 17 | 0 |
| malloc_fn | (register, 0x4028, 8) | ? | — | 17 | 17 | 0 |
| free_fn | (register, 0x4030, 8) | ? | — | 17 | 17 | 0 |
| png_ptr | (register, 0x4000, 8) | ? | — | 17 | 199 | 182 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| user_png_ver | typedef png_const_charp char * | 1 |
| error_ptr | typedef png_voidp void * | 1 |
| error_fn | typedef png_error_ptr _func_void_png_structp_png_const_charp * | 1 |
| warn_fn | typedef png_error_ptr _func_void_png_structp_png_const_charp * | 1 |
| mem_ptr | typedef png_voidp void * | 1 |
| malloc_fn | typedef png_malloc_ptr _func_png_voidp_png_structp_png_alloc_size_t * | 1 |
| free_fn | typedef png_free_ptr _func_void_png_structp_png_voidp * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| user_png_ver | typedef png_const_charp char * | (register, 0x4000, 8) |
| png_ptr | typedef png_structp png_struct * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 8 | Edges: 24

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a61c4 | — |
| block_1 | BlockNode | B1 | 0x3a61dc | — |
| block_2 | BlockNode | B2 | 0x3a6220 | — |
| stmt_0 | StmtNode | call | 0x3a61d0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x328c30, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x3a61d8 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x3a61d8 | 2 |
| expr_5 | ExprNode | None (ram, 0x3a6220, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | load | 0x3a61e4 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a61e4 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a61f8 | 5 |
| expr_11 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x200000, 4) | — | — |
| stmt_12 | StmtNode | store | 0x3a620c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3a620c | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_16 | StmtNode | store | 0x3a6210 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000073, 8), (const, 0xf, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3a6210 | 9 |
| expr_19 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0x210, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a6210 | 10 |
| expr_21 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x214, 8) | — | — |
| stmt_22 | StmtNode | store | 0x3a6210 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007b, 8), (const, 0x8, 4) | — | — |
| stmt_24 | StmtNode | store | 0x3a6214 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000083, 8), (const, 0x8, 4) | — | — |
| stmt_26 | StmtNode | store | 0x3a6214 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000093, 8), (const, 0x2000, 4) | — | — |
| stmt_28 | StmtNode | store | 0x3a6214 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a3, 8), (const, 0xffffffff, 4) | — | — |
| stmt_30 | StmtNode | store | 0x3a6214 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b3, 8), (const, 0x8, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3a6214 | 16 |
| expr_33 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0x1f8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3a6214 | 17 |
| expr_35 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x1fc, 8) | — | — |
| stmt_36 | StmtNode | store | 0x3a6214 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008b, 8), (const, 0xf, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3a6214 | 19 |
| expr_39 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8), (const, 0x1f0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3a6214 | 20 |
| expr_41 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x1f4, 8) | — | — |
| stmt_42 | StmtNode | store | 0x3a6214 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009b, 8), (const, 0xffffffff, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a6214 | 22 |
| expr_45 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4000, 8), (const, 0x208, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3a6214 | 23 |
| expr_47 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8), (const, 0x20c, 8) | — | — |
| stmt_48 | StmtNode | store | 0x3a6214 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ab, 8), (const, 0x8, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3a6214 | 25 |
| expr_51 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4000, 8), (const, 0x200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3a6214 | 26 |
| expr_53 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0x204, 8) | — | — |
| stmt_54 | StmtNode | store | 0x3a6214 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000bb, 8), (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | store | 0x3a6218 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3a6218 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_60 | StmtNode | call | 0x3a621c | 30 |
| expr_61 | ExprNode | None (ram, 0x326010, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0x0,... | — | — |
| stmt_62 | StmtNode | assignment | 0x3a6224 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | return | 0x3a622c | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a61d0 | (register, 0x4000, 8) = (ram, 0x328c30, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x4028, 8), (register, 0x4030, 8)) | (register, 0x4000, 8) | (ram, 0x328c30, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3a61d8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3a61d8 | if ((unique, 0x31600, 1)) goto (ram, 0x3a6220, 1) |  | (ram, 0x3a6220, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x3a61e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x3a61e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 5 | 0x3a61f8 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x200000, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x200000, 4) | inferred |
| 6 | 0x3a620c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 7 | 0x3a620c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 8 | 0x3a6210 | *((unique, 0x10000073, 8)) = (const, 0xf, 4) |  | (const, 0x1b1, 4), (unique, 0x10000073, 8), (const, 0xf, 4) | exact |
| 9 | 0x3a6210 | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0x210, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0x210, 8) | inferred |
| 10 | 0x3a6210 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x214, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x214, 8) | inferred |
| 11 | 0x3a6210 | *((unique, 0x1000007b, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0x1000007b, 8), (const, 0x8, 4) | exact |
| 12 | 0x3a6214 | *((unique, 0x10000083, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0x10000083, 8), (const, 0x8, 4) | exact |
| 13 | 0x3a6214 | *((unique, 0x10000093, 8)) = (const, 0x2000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000093, 8), (const, 0x2000, 4) | exact |
| 14 | 0x3a6214 | *((unique, 0x100000a3, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a3, 8), (const, 0xffffffff, 4) | exact |
| 15 | 0x3a6214 | *((unique, 0x100000b3, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b3, 8), (const, 0x8, 4) | exact |
| 16 | 0x3a6214 | (unique, 0x10000083, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 17 | 0x3a6214 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x1fc, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x1fc, 8) | inferred |
| 18 | 0x3a6214 | *((unique, 0x1000008b, 8)) = (const, 0xf, 4) |  | (const, 0x1b1, 4), (unique, 0x1000008b, 8), (const, 0xf, 4) | exact |
| 19 | 0x3a6214 | (unique, 0x10000093, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f0, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8), (const, 0x1f0, 8) | inferred |
| 20 | 0x3a6214 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f4, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x1f4, 8) | inferred |
| 21 | 0x3a6214 | *((unique, 0x1000009b, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x1000009b, 8), (const, 0xffffffff, 4) | exact |
| 22 | 0x3a6214 | (unique, 0x100000a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x208, 8)) | (unique, 0x100000a3, 8) | (register, 0x4000, 8), (const, 0x208, 8) | inferred |
| 23 | 0x3a6214 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x20c, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8), (const, 0x20c, 8) | inferred |
| 24 | 0x3a6214 | *((unique, 0x100000ab, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ab, 8), (const, 0x8, 4) | exact |
| 25 | 0x3a6214 | (unique, 0x100000b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x200, 8)) | (unique, 0x100000b3, 8) | (register, 0x4000, 8), (const, 0x200, 8) | inferred |
| 26 | 0x3a6214 | (unique, 0x100000bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x204, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0x204, 8) | inferred |
| 27 | 0x3a6214 | *((unique, 0x100000bb, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100000bb, 8), (const, 0x1, 4) | exact |
| 28 | 0x3a6218 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 29 | 0x3a6218 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 30 | 0x3a621c | (ram, 0x326010, 8)((register, 0x4000, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (ram, 0x326010, 8), (register, 0x4000, 8), (const, 0x0, 8), (const,... | inferred |
| 31 | 0x3a6224 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 32 | 0x3a622c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3a61c4\n0x3a61d8"]
    BB1["Block 1\n0x3a61dc\n0x3a621c"]
    BB2["Block 2\n0x3a6220\n0x3a622c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a61c4 | 0x3a61d8 | 0 | 2 |
| 1 | 0x3a61dc | 0x3a621c | 1 | 1 |
| 2 | 0x3a6220 | 0x3a622c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3a61c4\n0x3a61db"]
    BB1["Block 1\n0x3a61dc\n0x3a621f"]
    BB2["Block 2\n0x3a6220\n0x3a622f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a61c4 | 0x3a61db | 6 |
| 1 | 0x3a61dc | 0x3a621f | 17 |
| 2 | 0x3a6220 | 0x3a622f | 4 |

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
| parameter | mem_ptr | typedef png_voidp void * |
| parameter | malloc_fn | typedef png_malloc_ptr _func_png_void... |
| parameter | free_fn | typedef png_free_ptr _func_void_png_s... |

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
    png_create_write_struct_2["png_create_write_struct_2"]
    png_create_write_struct_2_caller["png_create_write_struct_2"]
    png_create_write_struct_2_caller --> png_create_write_struct_2
    png_create_png_struct_callee["png_create_png_struct"]
    png_create_write_struct_2 -->|"call"| png_create_png_struct_callee
    png_set_write_fn_callee["png_set_write_fn"]
    png_create_write_struct_2 -->|"call"| png_set_write_fn_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_create_write_struct_2` | `—` | `0x329910` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_create_png_struct` | `—` | `0x328c30` | `0x3a61d0` | No | Yes | png_create_png_struct |
| `png_set_write_fn` | `—` | `0x326010` | `0x3a621c` | No | Yes | png_set_write_fn |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945d38` | — | — | DATA | No | Yes |
| `0x32991c` | png_create_write_struct_2 | — | COMPUTED_CALL | Yes | Yes |
| `0x86a6d8` | — | — | INDIRECTION | No | Yes |
| `0x896470` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | png_create_write_struct_2 | — | WRITE | Yes | Yes |
