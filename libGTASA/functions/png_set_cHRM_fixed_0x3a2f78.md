# Function: `png_set_cHRM_fixed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a2f78` |
| **Signature** | `void png_set_cHRM_fixed(png_const_structrp png_ptr, png_inforp info_ptr, png_fixed_point white_x, png_fixed_point white_y, png_fixed_point red_x, png_fixed_point red_y, png_fixed_point green_x, png_fixed_point green_y, png_fixed_point blue_x, png_fixed_point blue_y)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x3a2f78` .. `0x3a2fef` |

## Function Metadata

**Comment:**

pngset.c:40
DWARF DIE: 1819c6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a2f78
 * Signature: void png_set_cHRM_fixed(png_const_structrp png_ptr, png_inforp info_ptr, png_fixed_point white_x, png_fixed_point white_y, png_fixed_point red_x, png_fixed_point red_y, png_fixed_point green_x, png_fixed_point green_y, png_fixed_point blue_x, png_fixed_point blue_y)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_colorspace_set_chromaticities @ 0x32a820 | (global)
 * CALLEE: png_colorspace_sync_info @ 0x321a80 | (global)
 * TYPE: /DWARF/pngstruct.h/png_xy
pack()
Structure png_xy {
   0   png_fixed_point   4   redx   ""
   4   pn | /DWARF/pngstruct.h/png_xy
pack()
Structure png_xy {
   0   png_fixed_point   4   redx   ""
   4   png_fixed_point   4   redy   ""
   8   png_fixed_point   4   greenx   ""
   12   png_fixed_point   4   greeny   ""
   16   png_fixed_point   4   bluex   ""
   20   png_fixed_point   4   bluey   ""
   24   png_fixed_point   4   whitex   ""
   28   png_fixed_point   4   whitey   ""
}
Length: 32 Alignment: 4
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: typedef png_fixed_point png_int_32 | typedef png_fixed_point png_int_32
 * TYPE: int | int
 */

/* pngset.c:40
   DWARF DIE: 1819c6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_set_cHRM_fixed(png_const_structrp png_ptr,png_inforp info_ptr,png_fixed_point white_x,
                       png_fixed_point white_y,png_fixed_point red_x,png_fixed_point red_y,
                       png_fixed_point green_x,png_fixed_point green_y,png_fixed_point blue_x,
                       png_fixed_point blue_y)

{
  int iVar1;
  png_xy local_40;
  
                    /* Unresolved local var: png_xy xy@[???] */
  if ((png_ptr != (png_const_structrp)0x0) && (info_ptr != (png_inforp)0x0)) {
    local_40.bluex = blue_x;
    local_40.bluey = blue_y;
    local_40.redx = red_x;
    local_40.redy = red_y;
    local_40.greenx = green_x;
    local_40.greeny = green_y;
    local_40.whitex = white_x;
    local_40.whitey = white_y;
    iVar1 = png_colorspace_set_chromaticities(png_ptr,&info_ptr->colorspace,&local_40,2);
    if (iVar1 != 0) {
      (info_ptr->colorspace).flags = (info_ptr->colorspace).flags | 0x10;
    }
    png_colorspace_sync_info(png_ptr,info_ptr);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a2f78` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3a2f90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x3a2f90` | **CBRANCH** | `` | `(ram, 0x3a2fe0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3a2f94` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x3a2f94` | **CBRANCH** | `` | `(ram, 0x3a2fe0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3a2fa4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3a2fbc` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x3a2fbc` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 8 | `0x3a2fc0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a820, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 9 | `0x3a2fc0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x1000005d, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3a2fc0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000061, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3a2fc0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000065, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3a2fc0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000069, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3a2fc0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3a2fc0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3a2fc0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x1000006d, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3a2fc0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000071, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3a2fc0` | **COPY** | `(unique, 0x1000005d, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 18 | `0x3a2fc0` | **COPY** | `(unique, 0x10000061, 4)` | `(register, 0x4028, 4)` | Direct copy/assignment of a value |
| 19 | `0x3a2fc0` | **COPY** | `(unique, 0x10000065, 4)` | `(register, 0x4030, 4)` | Direct copy/assignment of a value |
| 20 | `0x3a2fc0` | **COPY** | `(unique, 0x10000069, 4)` | `(register, 0x4038, 4)` | Direct copy/assignment of a value |
| 21 | `0x3a2fc0` | **COPY** | `(unique, 0x1000006d, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 22 | `0x3a2fc0` | **COPY** | `(unique, 0x10000071, 4)` | `(register, 0x4018, 4)` | Direct copy/assignment of a value |
| 23 | `0x3a2fc4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 24 | `0x3a2fc4` | **CBRANCH** | `` | `(ram, 0x3a2fd4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 25 | `0x3a2fc8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 26 | `0x3a2fc8` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3a2fc8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000002d, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3a2fcc` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x10, 2)` | Bitwise OR |
| 29 | `0x3a2fd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 30 | `0x3a2fd0` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3a2fd0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000003d, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3a2fdc` | **CALL** | `` | `(ram, 0x321a80, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 33 | `0x3a2fdc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3a2fdc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3a2fdc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3a2fdc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3a2fdc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3a2fdc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3a2fdc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3a2fdc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3a2fec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_40 | (unique, 0x1000005d, 4) | ? | — | 226 | 273 | 47 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 226 | 227 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 227 | 227 | 0 |
| png_ptr | (register, 0x4000, 8) | ? | — | 22 | 81 | 59 |
| info_ptr | (register, 0x4008, 8) | ? | — | 24 | 269 | 245 |
| white_x | (register, 0x4010, 4) | ? | — | 277 | 277 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 67 | 68 | 1 |
| white_y | (register, 0x4018, 4) | ? | — | 278 | 278 | 0 |
| red_x | (register, 0x4020, 4) | ? | — | 273 | 273 | 0 |
| red_y | (register, 0x4028, 4) | ? | — | 274 | 274 | 0 |
| green_x | (register, 0x4030, 4) | ? | — | 275 | 275 | 0 |
| green_y | (register, 0x4038, 4) | ? | — | 276 | 276 | 0 |
| blue_x | (stack, 0x0, 4) | ? | — | 63 | 63 | 0 |
| blue_y | (stack, 0x8, 4) | ? | — | 65 | 65 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| white_x | typedef png_fixed_point png_int_32 | 1 |
| white_y | typedef png_fixed_point png_int_32 | 1 |
| red_x | typedef png_fixed_point png_int_32 | 1 |
| red_y | typedef png_fixed_point png_int_32 | 1 |
| green_x | typedef png_fixed_point png_int_32 | 1 |
| green_y | typedef png_fixed_point png_int_32 | 1 |
| blue_x | typedef png_fixed_point png_int_32 | 1 |
| blue_y | typedef png_fixed_point png_int_32 | 1 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 23

## Decompiler AST

Nodes: 91 | Edges: 90

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a2f78 | — |
| block_1 | BlockNode | B1 | 0x3a2f94 | — |
| block_2 | BlockNode | B2 | 0x3a2f98 | — |
| block_3 | BlockNode | B3 | 0x3a2fc8 | — |
| block_4 | BlockNode | B4 | 0x3a2fd4 | — |
| block_5 | BlockNode | B5 | 0x3a2fe0 | — |
| stmt_0 | StmtNode | assignment | 0x3a2f78 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3a2f90 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x3a2f90 | 2 |
| expr_5 | ExprNode | None (ram, 0x3a2fe0, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a2f94 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x3a2f94 | 4 |
| expr_9 | ExprNode | None (ram, 0x3a2fe0, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a2fa4 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a2fbc | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3a2fbc | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0x8, 4) | — | — |
| stmt_16 | StmtNode | call | 0x3a2fc0 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (ram, 0x32a820, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_18 | StmtNode | assignment | 0x3a2fc0 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffc0, 4) (unique, 0x1000005d, 4), (const, 0x43, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a2fc0 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffc4, 4) (unique, 0x10000061, 4), (const, 0x43, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3a2fc0 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x10000065, 4), (const, 0x43, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3a2fc0 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffcc, 4) (unique, 0x10000069, 4), (const, 0x43, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3a2fc0 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x43, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3a2fc0 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x43, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3a2fc0 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x1000006d, 4), (const, 0x43, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3a2fc0 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffdc, 4) (unique, 0x10000071, 4), (const, 0x43, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3a2fc0 | 17 |
| expr_35 | ExprNode | (unique, 0x1000005d, 4) (register, 0x4020, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3a2fc0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000061, 4) (register, 0x4028, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3a2fc0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000065, 4) (register, 0x4030, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3a2fc0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000069, 4) (register, 0x4038, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3a2fc0 | 21 |
| expr_43 | ExprNode | (unique, 0x1000006d, 4) (register, 0x4010, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a2fc0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000071, 4) (register, 0x4018, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3a2fc4 | 23 |
| expr_47 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x3a2fc4 | 24 |
| expr_49 | ExprNode | None (ram, 0x3a2fd4, 1), (unique, 0x31500, 1) | — | — |
| stmt_50 | StmtNode | load | 0x3a2fc8 | 25 |
| expr_51 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3a2fc8 | 26 |
| expr_53 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3a2fc8 | 27 |
| expr_55 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000002d, 8), (const, 0x4a, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3a2fcc | 28 |
| expr_57 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x10, 2) | — | — |
| stmt_58 | StmtNode | store | 0x3a2fd0 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x3a2fd0 | 30 |
| expr_61 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3a2fd0 | 31 |
| expr_63 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000003d, 8), (const, 0x4a, 8) | — | — |
| stmt_64 | StmtNode | call | 0x3a2fdc | 32 |
| expr_65 | ExprNode | None (ram, 0x321a80, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3a2fdc | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x51, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3a2fdc | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x51, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3a2fdc | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x51, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3a2fdc | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x51, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3a2fdc | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x51, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3a2fdc | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x51, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3a2fdc | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x51, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3a2fdc | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x51, 4) | — | — |
| stmt_82 | StmtNode | return | 0x3a2fec | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a2f78 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x3a2f90 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3a2f90 | if ((unique, 0x31600, 1)) goto (ram, 0x3a2fe0, 1) |  | (ram, 0x3a2fe0, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x3a2f94 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3a2f94 | if ((unique, 0x31600, 1)) goto (ram, 0x3a2fe0, 1) |  | (ram, 0x3a2fe0, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x3a2fa4 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 6 | 0x3a2fbc | (stack, 0xffffffffffffffd0, 4) = copy((stack, 0x0, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0x0, 4) | inferred |
| 7 | 0x3a2fbc | (stack, 0xffffffffffffffd4, 4) = copy((stack, 0x8, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0x8, 4) | inferred |
| 8 | 0x3a2fc0 | (register, 0x4000, 4) = (ram, 0x32a820, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x8, 8), (const, 0x2, 4)) | (register, 0x4000, 4) | (ram, 0x32a820, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 9 | 0x3a2fc0 | (stack, 0xffffffffffffffc0, 4) = indirect((unique, 0x1000005d, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffffc0, 4) | (unique, 0x1000005d, 4), (const, 0x43, 4) | inferred |
| 10 | 0x3a2fc0 | (stack, 0xffffffffffffffc4, 4) = indirect((unique, 0x10000061, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffffc4, 4) | (unique, 0x10000061, 4), (const, 0x43, 4) | inferred |
| 11 | 0x3a2fc0 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x10000065, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x10000065, 4), (const, 0x43, 4) | inferred |
| 12 | 0x3a2fc0 | (stack, 0xffffffffffffffcc, 4) = indirect((unique, 0x10000069, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffffcc, 4) | (unique, 0x10000069, 4), (const, 0x43, 4) | inferred |
| 13 | 0x3a2fc0 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x43, 4) | inferred |
| 14 | 0x3a2fc0 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x43, 4) | inferred |
| 15 | 0x3a2fc0 | (stack, 0xffffffffffffffd8, 4) = indirect((unique, 0x1000006d, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x1000006d, 4), (const, 0x43, 4) | inferred |
| 16 | 0x3a2fc0 | (stack, 0xffffffffffffffdc, 4) = indirect((unique, 0x10000071, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffffdc, 4) | (unique, 0x10000071, 4), (const, 0x43, 4) | inferred |
| 17 | 0x3a2fc0 | (unique, 0x1000005d, 4) = copy((register, 0x4020, 4)) | (unique, 0x1000005d, 4) | (register, 0x4020, 4) | inferred |
| 18 | 0x3a2fc0 | (unique, 0x10000061, 4) = copy((register, 0x4028, 4)) | (unique, 0x10000061, 4) | (register, 0x4028, 4) | inferred |
| 19 | 0x3a2fc0 | (unique, 0x10000065, 4) = copy((register, 0x4030, 4)) | (unique, 0x10000065, 4) | (register, 0x4030, 4) | inferred |
| 20 | 0x3a2fc0 | (unique, 0x10000069, 4) = copy((register, 0x4038, 4)) | (unique, 0x10000069, 4) | (register, 0x4038, 4) | inferred |
| 21 | 0x3a2fc0 | (unique, 0x1000006d, 4) = copy((register, 0x4010, 4)) | (unique, 0x1000006d, 4) | (register, 0x4010, 4) | inferred |
| 22 | 0x3a2fc0 | (unique, 0x10000071, 4) = copy((register, 0x4018, 4)) | (unique, 0x10000071, 4) | (register, 0x4018, 4) | inferred |
| 23 | 0x3a2fc4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 24 | 0x3a2fc4 | if ((unique, 0x31500, 1)) goto (ram, 0x3a2fd4, 1) |  | (ram, 0x3a2fd4, 1), (unique, 0x31500, 1) | inferred |
| 25 | 0x3a2fc8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 26 | 0x3a2fc8 | (unique, 0x1000002d, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x1000002d, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 27 | 0x3a2fc8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000002d, 8), (const, 0x4a, 8) | inferred |
| 28 | 0x3a2fcc | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x10, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x10, 2) | inferred |
| 29 | 0x3a2fd0 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 30 | 0x3a2fd0 | (unique, 0x1000003d, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x1000003d, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 31 | 0x3a2fd0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000003d, 8), (const, 0x4a, 8) | inferred |
| 32 | 0x3a2fdc | (ram, 0x321a80, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x321a80, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 33 | 0x3a2fdc | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x51, 4) | inferred |
| 34 | 0x3a2fdc | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x51, 4) | inferred |
| 35 | 0x3a2fdc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x51, 4) | inferred |
| 36 | 0x3a2fdc | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x51, 4) | inferred |
| 37 | 0x3a2fdc | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x51, 4) | inferred |
| 38 | 0x3a2fdc | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x51, 4) | inferred |
| 39 | 0x3a2fdc | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x51, 4) | inferred |
| 40 | 0x3a2fdc | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x51, 4) | inferred |
| 41 | 0x3a2fec | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | blue_x | typedef png_fixed_point png_int_32 | parameter | 0 | 0 | 0 |
| 8 | blue_y | typedef png_fixed_point png_int_32 | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x3a2f78\n0x3a2f90"]
    BB1["Block 1\n0x3a2f94\n0x3a2f94"]
    BB2["Block 2\n0x3a2f98\n0x3a2fc4"]
    BB3["Block 3\n0x3a2fc8\n0x3a2fd0"]
    BB4["Block 4\n0x3a2fd4\n0x3a2fdc"]
    BB5["Block 5\n0x3a2fe0\n0x3a2fec"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a2f78 | 0x3a2f90 | 0 | 2 |
| 1 | 0x3a2f94 | 0x3a2f94 | 1 | 2 |
| 2 | 0x3a2f98 | 0x3a2fc4 | 1 | 2 |
| 3 | 0x3a2fc8 | 0x3a2fd0 | 1 | 1 |
| 4 | 0x3a2fd4 | 0x3a2fdc | 2 | 1 |
| 5 | 0x3a2fe0 | 0x3a2fec | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x3a2f78\n0x3a2f93"]
    BB1["Block 1\n0x3a2f94\n0x3a2f97"]
    BB2["Block 2\n0x3a2f98\n0x3a2fc7"]
    BB3["Block 3\n0x3a2fc8\n0x3a2fd3"]
    BB4["Block 4\n0x3a2fd4\n0x3a2fdf"]
    BB5["Block 5\n0x3a2fe0\n0x3a2fef"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a2f78 | 0x3a2f93 | 7 |
| 1 | 0x3a2f94 | 0x3a2f97 | 1 |
| 2 | 0x3a2f98 | 0x3a2fc7 | 12 |
| 3 | 0x3a2fc8 | 0x3a2fd3 | 3 |
| 4 | 0x3a2fd4 | 0x3a2fdf | 3 |
| 5 | 0x3a2fe0 | 0x3a2fef | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | info_ptr | typedef png_inforp png_info * |
| parameter | white_x | typedef png_fixed_point png_int_32 |
| parameter | white_y | typedef png_fixed_point png_int_32 |
| parameter | red_x | typedef png_fixed_point png_int_32 |
| parameter | red_y | typedef png_fixed_point png_int_32 |
| parameter | green_x | typedef png_fixed_point png_int_32 |
| parameter | green_y | typedef png_fixed_point png_int_32 |
| parameter | blue_x | typedef png_fixed_point png_int_32 |
| parameter | blue_y | typedef png_fixed_point png_int_32 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32a820, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x321a80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_cHRM_fixed["png_set_cHRM_fixed"]
    png_set_cHRM_fixed_caller["png_set_cHRM_fixed"]
    png_set_cHRM_fixed_caller --> png_set_cHRM_fixed
    png_colorspace_set_chromaticities_callee["png_colorspace_set_chromaticities"]
    png_set_cHRM_fixed -->|"call"| png_colorspace_set_chromaticities_callee
    png_colorspace_sync_info_callee["png_colorspace_sync_info"]
    png_set_cHRM_fixed -->|"call"| png_colorspace_sync_info_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_set_cHRM_fixed` | `—` | `0x328c10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_colorspace_set_chromaticities` | `—` | `0x32a820` | `0x3a2fc0` | No | Yes | png_colorspace_set_chromaticities |
| `png_colorspace_sync_info` | `—` | `0x321a80` | `0x3a2fdc` | No | Yes | png_colorspace_sync_info |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9456b8` | — | — | DATA | No | Yes |
| `0x328c1c` | png_set_cHRM_fixed | — | COMPUTED_CALL | Yes | Yes |
| `0x86a490` | — | — | INDIRECTION | No | Yes |
| `0x895b90` | — | — | DATA | No | Yes |
