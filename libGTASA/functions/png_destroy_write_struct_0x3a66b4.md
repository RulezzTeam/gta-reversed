# Function: `png_destroy_write_struct`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a66b4` |
| **Signature** | `void png_destroy_write_struct(png_structpp png_ptr_ptr, png_infopp info_ptr_ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x3a66b4` .. `0x3a6767` |

## Function Metadata

**Comment:**

pngwrite.c:979
DWARF DIE: 188cb1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a66b4
 * Signature: void png_destroy_write_struct(png_structpp png_ptr_ptr, png_infopp info_ptr_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_destroy_info_struct @ 0x32a850 | (global)
 * CALLEE: deflateEnd @ 0x31ff60 | (global)
 * CALLEE: png_free_buffer_list @ 0x320640 | (global)
 * CALLEE: png_free @ 0x32cd20 | (global)
 * CALLEE: png_destroy_png_struct @ 0x326d30 | (global)
 * TYPE: typedef png_structpp png_struct * * | typedef png_structpp png_struct
 * TYPE: typedef png_infopp png_info * * | typedef png_infopp png_info
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 */

/* pngwrite.c:979
   DWARF DIE: 188cb1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_destroy_write_struct(png_structpp png_ptr_ptr,png_infopp info_ptr_ptr)

{
  png_const_structrp png_ptr;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: png_structrp png_ptr@[???] */
  if ((png_ptr_ptr != (png_structpp)0x0) &&
     (png_ptr = *png_ptr_ptr, png_ptr != (png_const_structrp)0x0)) {
    png_destroy_info_struct(png_ptr,info_ptr_ptr);
    *png_ptr_ptr = (png_struct *)0x0;
                    /* Begin: inline void png_write_destroy(png_structrp png_ptr) */
    if (((byte)png_ptr->flags >> 1 & 1) != 0) {
      deflateEnd((z_streamp)&png_ptr->zstream);
    }
    png_free_buffer_list(png_ptr,&png_ptr->zbuffer_list);
    png_free(png_ptr,png_ptr->row_buf);
    png_ptr->row_buf = (png_bytep)0x0;
    png_free(png_ptr,png_ptr->prev_row);
    png_free(png_ptr,png_ptr->try_row);
    png_free(png_ptr,png_ptr->tst_row);
    png_ptr->prev_row = (png_bytep)0x0;
    png_ptr->tst_row = (png_bytep)0x0;
    png_ptr->try_row = (png_bytep)0x0;
    png_free(png_ptr,png_ptr->chunk_list);
    png_ptr->chunk_list = (png_bytep)0x0;
    png_destroy_png_struct(png_ptr);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a66c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3a66c4` | **CBRANCH** | `` | `(ram, 0x3a675c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3a66c8` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 3 | `0x3a66cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x3a66cc` | **CBRANCH** | `` | `(ram, 0x3a675c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3a66d4` | **CALL** | `` | `(ram, 0x32a850, 8), (register, 0x4098, 8), (register, 0x4008, 8)` | Direct function call |
| 6 | `0x3a66d8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 8)` | Store value to memory address |
| 7 | `0x3a66dc` | **LOAD** | `(unique, 0x100000c6, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x3a66dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3a66dc` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100000c6, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10 | `0x3a66e0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000005a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 11 | `0x3a66e0` | **CBRANCH** | `` | `(ram, 0x3a66ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3a66e0` | **INT_RIGHT** | `(unique, 0x10000059, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 13 | `0x3a66e0` | **INT_AND** | `(unique, 0x1000005a, 1)` | `(unique, 0x10000059, 1), (const, 0x1, 1)` | Bitwise AND |
| 14 | `0x3a66e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3a66e8` | **CALL** | `` | `(ram, 0x31ff60, 8), (unique, 0x100000ca, 8)` | Direct function call |
| 16 | `0x3a66e8` | **CAST** | `(unique, 0x100000ca, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 17 | `0x3a66ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1e8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3a66f4` | **CALL** | `` | `(ram, 0x320640, 8), (register, 0x4098, 8), (unique, 0x23700, 8)` | Direct function call |
| 19 | `0x3a66f8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x3a66f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3a6700` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4098, 8), (register, 0x4008, 8)` | Direct function call |
| 22 | `0x3a6704` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x3a6704` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3a670c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 25 | `0x3a670c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3a6710` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4098, 8), (register, 0x4008, 8)` | Direct function call |
| 27 | `0x3a6714` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x3a6714` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x268, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3a671c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x268, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3a6720` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4098, 8), (register, 0x4008, 8)` | Direct function call |
| 31 | `0x3a6724` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x3a6724` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x270, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3a672c` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4098, 8), (register, 0x4008, 8)` | Direct function call |
| 34 | `0x3a6734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 35 | `0x3a6734` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3a6738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000051, 8), (const, 0x0, 8)` | Store value to memory address |
| 37 | `0x3a6738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 38 | `0x3a6738` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4098, 8), (const, 0x270, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3a673c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x3a673c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3a6744` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4098, 8), (register, 0x4008, 8)` | Direct function call |
| 42 | `0x3a6748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 43 | `0x3a6748` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3a6758` | **CALL** | `` | `(ram, 0x326d30, 8), (register, 0x4098, 8)` | Direct function call |
| 45 | `0x3a6758` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 46 | `0x3a6764` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr_ptr | (register, 0x4000, 8) | ? | — | 20 | 31 | 11 |
| info_ptr_ptr | (register, 0x4008, 8) | ? | — | 28 | 28 | 0 |
| png_ptr | (register, 0x4098, 8) | ? | — | 23 | 347 | 324 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr_ptr | typedef png_structpp png_struct * * | 1 |
| info_ptr_ptr | typedef png_infopp png_info * * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 27

## Decompiler AST

Nodes: 101 | Edges: 100

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a66b4 | — |
| block_1 | BlockNode | B1 | 0x3a66c8 | — |
| block_2 | BlockNode | B2 | 0x3a675c | — |
| block_3 | BlockNode | B3 | 0x3a66d0 | — |
| block_4 | BlockNode | B4 | 0x3a66e4 | — |
| block_5 | BlockNode | B5 | 0x3a66ec | — |
| stmt_0 | StmtNode | assignment | 0x3a66c4 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3a66c4 | 1 |
| expr_3 | ExprNode | None (ram, 0x3a675c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x3a66c8 | 2 |
| expr_5 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a66cc | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x3a66cc | 4 |
| expr_9 | ExprNode | None (ram, 0x3a675c, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | call | 0x3a66d4 | 5 |
| expr_11 | ExprNode | None (ram, 0x32a850, 8), (register, 0x4098, 8), (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | store | 0x3a66d8 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x3a66dc | 7 |
| expr_15 | ExprNode | (unique, 0x100000c6, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3a66dc | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0x168, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3a66dc | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100000c6, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a66e0 | 10 |
| expr_21 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000005a, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x3a66e0 | 11 |
| expr_23 | ExprNode | None (ram, 0x3a66ec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3a66e0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000059, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3a66e0 | 13 |
| expr_27 | ExprNode | (unique, 0x1000005a, 1) (unique, 0x10000059, 1), (const, 0x1, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3a66e4 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x178, 8) | — | — |
| stmt_30 | StmtNode | call | 0x3a66e8 | 15 |
| expr_31 | ExprNode | None (ram, 0x31ff60, 8), (unique, 0x100000ca, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3a66e8 | 16 |
| expr_33 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3a66ec | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1e8, 8) | — | — |
| stmt_36 | StmtNode | call | 0x3a66f4 | 18 |
| expr_37 | ExprNode | None (ram, 0x320640, 8), (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | load | 0x3a66f8 | 19 |
| expr_39 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3a66f8 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x260, 8) | — | — |
| stmt_42 | StmtNode | call | 0x3a6700 | 21 |
| expr_43 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4098, 8), (register, 0x4008, 8) | — | — |
| stmt_44 | StmtNode | load | 0x3a6704 | 22 |
| expr_45 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3a6704 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x258, 8) | — | — |
| stmt_48 | StmtNode | store | 0x3a670c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3a670c | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x260, 8) | — | — |
| stmt_52 | StmtNode | call | 0x3a6710 | 26 |
| expr_53 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4098, 8), (register, 0x4008, 8) | — | — |
| stmt_54 | StmtNode | load | 0x3a6714 | 27 |
| expr_55 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3a6714 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x268, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3a671c | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x268, 8) | — | — |
| stmt_60 | StmtNode | call | 0x3a6720 | 30 |
| expr_61 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4098, 8), (register, 0x4008, 8) | — | — |
| stmt_62 | StmtNode | load | 0x3a6724 | 31 |
| expr_63 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3a6724 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x270, 8) | — | — |
| stmt_66 | StmtNode | call | 0x3a672c | 33 |
| expr_67 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4098, 8), (register, 0x4008, 8) | — | — |
| stmt_68 | StmtNode | store | 0x3a6734 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3a6734 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x258, 8) | — | — |
| stmt_72 | StmtNode | store | 0x3a6738 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000051, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | store | 0x3a6738 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3a6738 | 38 |
| expr_77 | ExprNode | (unique, 0x10000051, 8) (register, 0x4098, 8), (const, 0x270, 8) | — | — |
| stmt_78 | StmtNode | load | 0x3a673c | 39 |
| expr_79 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3a673c | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x400, 8) | — | — |
| stmt_82 | StmtNode | call | 0x3a6744 | 41 |
| expr_83 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4098, 8), (register, 0x4008, 8) | — | — |
| stmt_84 | StmtNode | store | 0x3a6748 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3a6748 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x400, 8) | — | — |
| stmt_88 | StmtNode | call | 0x3a6758 | 44 |
| expr_89 | ExprNode | None (ram, 0x326d30, 8), (register, 0x4098, 8) | — | — |
| stmt_90 | StmtNode | return | 0x3a6758 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | return | 0x3a6764 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a66c4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3a66c4 | if ((unique, 0x31600, 1)) goto (ram, 0x3a675c, 1) |  | (ram, 0x3a675c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3a66c8 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 3 | 0x3a66cc | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3a66cc | if ((unique, 0x31600, 1)) goto (ram, 0x3a675c, 1) |  | (ram, 0x3a675c, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x3a66d4 | (ram, 0x32a850, 8)((register, 0x4098, 8), (register, 0x4008, 8)) |  | (ram, 0x32a850, 8), (register, 0x4098, 8), (register, 0x4008, 8) | inferred |
| 6 | 0x3a66d8 | *((register, 0x4000, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 8) | exact |
| 7 | 0x3a66dc | (unique, 0x100000c6, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000c6, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x3a66dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x168, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x168, 8) | inferred |
| 9 | 0x3a66dc | (unique, 0x4a100, 1) = subpiece((unique, 0x100000c6, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100000c6, 4), (const, 0x0, 4) | inferred |
| 10 | 0x3a66e0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000005a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000005a, 1), (const, 0x0, 1) | inferred |
| 11 | 0x3a66e0 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a66ec, 1) |  | (ram, 0x3a66ec, 1), (unique, 0x30c00, 1) | inferred |
| 12 | 0x3a66e0 | (unique, 0x10000059, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000059, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 13 | 0x3a66e0 | (unique, 0x1000005a, 1) = int_and((unique, 0x10000059, 1), (const, 0x1, 1)) | (unique, 0x1000005a, 1) | (unique, 0x10000059, 1), (const, 0x1, 1) | inferred |
| 14 | 0x3a66e4 | (unique, 0x23700, 8) = ptrsub((register, 0x4098, 8), (const, 0x178, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x178, 8) | inferred |
| 15 | 0x3a66e8 | (ram, 0x31ff60, 8)((unique, 0x100000ca, 8)) |  | (ram, 0x31ff60, 8), (unique, 0x100000ca, 8) | inferred |
| 16 | 0x3a66e8 | (unique, 0x100000ca, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000ca, 8) | (unique, 0x23700, 8) | inferred |
| 17 | 0x3a66ec | (unique, 0x23700, 8) = ptrsub((register, 0x4098, 8), (const, 0x1e8, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1e8, 8) | inferred |
| 18 | 0x3a66f4 | (ram, 0x320640, 8)((register, 0x4098, 8), (unique, 0x23700, 8)) |  | (ram, 0x320640, 8), (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 19 | 0x3a66f8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x3a66f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x260, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x260, 8) | inferred |
| 21 | 0x3a6700 | (ram, 0x32cd20, 8)((register, 0x4098, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4098, 8), (register, 0x4008, 8) | inferred |
| 22 | 0x3a6704 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x3a6704 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x258, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x258, 8) | inferred |
| 24 | 0x3a670c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 25 | 0x3a670c | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x260, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x260, 8) | inferred |
| 26 | 0x3a6710 | (ram, 0x32cd20, 8)((register, 0x4098, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4098, 8), (register, 0x4008, 8) | inferred |
| 27 | 0x3a6714 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x3a6714 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x268, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x268, 8) | inferred |
| 29 | 0x3a671c | (unique, 0x23700, 8) = ptrsub((register, 0x4098, 8), (const, 0x268, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x268, 8) | inferred |
| 30 | 0x3a6720 | (ram, 0x32cd20, 8)((register, 0x4098, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4098, 8), (register, 0x4008, 8) | inferred |
| 31 | 0x3a6724 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x3a6724 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x270, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x270, 8) | inferred |
| 33 | 0x3a672c | (ram, 0x32cd20, 8)((register, 0x4098, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4098, 8), (register, 0x4008, 8) | inferred |
| 34 | 0x3a6734 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 35 | 0x3a6734 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x258, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x258, 8) | inferred |
| 36 | 0x3a6738 | *((unique, 0x10000051, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000051, 8), (const, 0x0, 8) | exact |
| 37 | 0x3a6738 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 38 | 0x3a6738 | (unique, 0x10000051, 8) = ptrsub((register, 0x4098, 8), (const, 0x270, 8)) | (unique, 0x10000051, 8) | (register, 0x4098, 8), (const, 0x270, 8) | inferred |
| 39 | 0x3a673c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x3a673c | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x400, 8) | inferred |
| 41 | 0x3a6744 | (ram, 0x32cd20, 8)((register, 0x4098, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4098, 8), (register, 0x4008, 8) | inferred |
| 42 | 0x3a6748 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 43 | 0x3a6748 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x400, 8) | inferred |
| 44 | 0x3a6758 | (ram, 0x326d30, 8)((register, 0x4098, 8)) |  | (ram, 0x326d30, 8), (register, 0x4098, 8) | inferred |
| 45 | 0x3a6758 | return  |  | (const, 0x0, 8) | inferred |
| 46 | 0x3a6764 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3a66b4\n0x3a66c4"]
    BB1["Block 1\n0x3a66c8\n0x3a66cc"]
    BB2["Block 2\n0x3a675c\n0x3a6764"]
    BB3["Block 3\n0x3a66d0\n0x3a66e0"]
    BB4["Block 4\n0x3a66e4\n0x3a66e8"]
    BB5["Block 5\n0x3a66ec\n0x3a6758"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a66b4 | 0x3a66c4 | 0 | 2 |
| 1 | 0x3a66c8 | 0x3a66cc | 1 | 2 |
| 2 | 0x3a675c | 0x3a6764 | 2 | 0 |
| 3 | 0x3a66d0 | 0x3a66e0 | 1 | 2 |
| 4 | 0x3a66e4 | 0x3a66e8 | 1 | 1 |
| 5 | 0x3a66ec | 0x3a6758 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3a66b4\n0x3a66c7"]
    BB1["Block 1\n0x3a66c8\n0x3a66cf"]
    BB2["Block 2\n0x3a66d0\n0x3a66e3"]
    BB3["Block 3\n0x3a66e4\n0x3a66eb"]
    BB4["Block 4\n0x3a66ec\n0x3a675b"]
    BB5["Block 5\n0x3a675c\n0x3a6767"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a66b4 | 0x3a66c7 | 5 |
| 1 | 0x3a66c8 | 0x3a66cf | 2 |
| 2 | 0x3a66d0 | 0x3a66e3 | 5 |
| 3 | 0x3a66e4 | 0x3a66eb | 2 |
| 4 | 0x3a66ec | 0x3a675b | 28 |
| 5 | 0x3a675c | 0x3a6767 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr_ptr | typedef png_structpp png_struct * * |
| parameter | info_ptr_ptr | typedef png_infopp png_info * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32a850, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x31ff60, 8) |
| call_arg | callee: (ram, 0x320640, 8) |
| call_arg | callee: (ram, 0x32cd20, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32cd20, 8) |
| call_arg | callee: (ram, 0x32cd20, 8) |
| call_arg | callee: (ram, 0x32cd20, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000051, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (ram, 0x32cd20, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x326d30, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_destroy_write_struct["png_destroy_write_struct"]
    png_image_write_init_caller["png_image_write_init"]
    png_image_write_init_caller --> png_destroy_write_struct
    png_destroy_write_struct_caller["png_destroy_write_struct"]
    png_destroy_write_struct_caller --> png_destroy_write_struct
    png_destroy_info_struct_callee["png_destroy_info_struct"]
    png_destroy_write_struct -->|"call"| png_destroy_info_struct_callee
    deflateEnd_callee["deflateEnd"]
    png_destroy_write_struct -->|"call"| deflateEnd_callee
    png_free_buffer_list_callee["png_free_buffer_list"]
    png_destroy_write_struct -->|"call"| png_free_buffer_list_callee
    png_free_callee["png_free"]
    png_destroy_write_struct -->|"call"| png_free_callee
    png_free_callee["png_free"]
    png_destroy_write_struct -->|"call"| png_free_callee
    png_free_callee["png_free"]
    png_destroy_write_struct -->|"call"| png_free_callee
    png_free_callee["png_free"]
    png_destroy_write_struct -->|"call"| png_free_callee
    png_free_callee["png_free"]
    png_destroy_write_struct -->|"call"| png_free_callee
    png_destroy_png_struct_callee["png_destroy_png_struct"]
    png_destroy_write_struct -->|"call"| png_destroy_png_struct_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_image_write_init` | `—` | `0x3a6da8` |
| `png_destroy_write_struct` | `—` | `0x31eb20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_destroy_info_struct` | `—` | `0x32a850` | `0x3a66d4` | No | Yes | png_destroy_info_struct |
| `deflateEnd` | `—` | `0x31ff60` | `0x3a66e8` | No | Yes | deflateEnd |
| `png_free_buffer_list` | `—` | `0x320640` | `0x3a66f4` | No | Yes | png_free_buffer_list |
| `png_free` | `—` | `0x32cd20` | `0x3a6700` | No | Yes | png_free |
| `png_free` | `—` | `0x32cd20` | `0x3a6710` | No | Yes | png_free |
| `png_free` | `—` | `0x32cd20` | `0x3a6720` | No | Yes | png_free |
| `png_free` | `—` | `0x32cd20` | `0x3a672c` | No | Yes | png_free |
| `png_free` | `—` | `0x32cd20` | `0x3a6744` | No | Yes | png_free |
| `png_destroy_png_struct` | `—` | `0x326d30` | `0x3a6758` | No | Yes | png_destroy_png_struct |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940640` | — | — | DATA | No | Yes |
| `0x31eb2c` | png_destroy_write_struct | — | COMPUTED_CALL | Yes | Yes |
| `0x86a708` | — | — | INDIRECTION | No | Yes |
| `0x896530` | — | — | DATA | No | Yes |
| `0x3a6e98` | png_image_write_init | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | png_destroy_write_struct | — | WRITE | Yes | Yes |
