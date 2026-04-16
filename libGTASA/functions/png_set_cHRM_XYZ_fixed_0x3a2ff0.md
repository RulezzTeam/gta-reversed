# Function: `png_set_cHRM_XYZ_fixed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a2ff0` |
| **Signature** | `void png_set_cHRM_XYZ_fixed(png_const_structrp png_ptr, png_inforp info_ptr, png_fixed_point int_red_X, png_fixed_point int_red_Y, png_fixed_point int_red_Z, png_fixed_point int_green_X, png_fixed_point int_green_Y, png_fixed_point int_green_Z, png_fixed_point int_blue_X, png_fixed_point int_blue_Y, png_fixed_point int_blue_Z)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x3a2ff0` .. `0x3a306f` |

## Function Metadata

**Comment:**

pngset.c:69
DWARF DIE: 181a3d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a2ff0
 * Signature: void png_set_cHRM_XYZ_fixed(png_const_structrp png_ptr, png_inforp info_ptr, png_fixed_point int_red_X, png_fixed_point int_red_Y, png_fixed_point int_red_Z, png_fixed_point int_green_X, png_fixed_point int_green_Y, png_fixed_point int_green_Z, png_fixed_point int_blue_X, png_fixed_point int_blue_Y, png_fixed_point int_blue_Z)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_colorspace_set_endpoints @ 0x31ad40 | (global)
 * CALLEE: png_colorspace_sync_info @ 0x321a80 | (global)
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: typedef png_fixed_point png_int_32 | typedef png_fixed_point png_int_32
 * TYPE: int | int
 * TYPE: /DWARF/pngstruct.h/png_XYZ
pack()
Structure png_XYZ {
   0   png_fixed_point   4   red_X   ""
   4   | /DWARF/pngstruct.h/png_XYZ
pack()
Structure png_XYZ {
   0   png_fixed_point   4   red_X   ""
   4   png_fixed_point   4   red_Y   ""
   8   png_fixed_point   4   red_Z   ""
   12   png_fixed_point   4   green_X   ""
   16   png_fixed_point   4   green_Y   ""
   20   png_fixed_point   4   green_Z   ""
   24   png_fixed_point   4   blue_X   ""
   28   png_fixed_point   4   blue_Y   ""
   32   png_fixed_point   4   blue_Z   ""
}
Length: 36 Alignment: 4
 */

/* pngset.c:69
   DWARF DIE: 181a3d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_set_cHRM_XYZ_fixed
               (png_const_structrp png_ptr,png_inforp info_ptr,png_fixed_point int_red_X,
               png_fixed_point int_red_Y,png_fixed_point int_red_Z,png_fixed_point int_green_X,
               png_fixed_point int_green_Y,png_fixed_point int_green_Z,png_fixed_point int_blue_X,
               png_fixed_point int_blue_Y,png_fixed_point int_blue_Z)

{
  int iVar1;
  png_XYZ local_48;
  
                    /* Unresolved local var: png_XYZ XYZ@[???] */
  if ((png_ptr != (png_const_structrp)0x0) && (info_ptr != (png_inforp)0x0)) {
    local_48.blue_X = int_blue_X;
    local_48.blue_Y = int_blue_Y;
    local_48.blue_Z = int_blue_Z;
    local_48.red_X = int_red_X;
    local_48.red_Y = int_red_Y;
    local_48.red_Z = int_red_Z;
    local_48.green_X = int_green_X;
    local_48.green_Y = int_green_Y;
    local_48.green_Z = int_green_Z;
    iVar1 = png_colorspace_set_endpoints(png_ptr,&info_ptr->colorspace,&local_48,2);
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
| 0 | `0x3a3008` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3a3008` | **CBRANCH** | `` | `(ram, 0x3a3060, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3a300c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x3a300c` | **CBRANCH** | `` | `(ram, 0x3a3060, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3a3020` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3a3024` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3a3038` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x3a3038` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 8 | `0x3a303c` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 9 | `0x3a3040` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ad40, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 10 | `0x3a3040` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x1000005d, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3a3040` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000061, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3a3040` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000065, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3a3040` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000069, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3a3040` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x1000006d, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3a3040` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000071, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3a3040` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3a3040` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3a3040` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3a3040` | **COPY** | `(unique, 0x1000005d, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 20 | `0x3a3040` | **COPY** | `(unique, 0x10000061, 4)` | `(register, 0x4018, 4)` | Direct copy/assignment of a value |
| 21 | `0x3a3040` | **COPY** | `(unique, 0x10000065, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 22 | `0x3a3040` | **COPY** | `(unique, 0x10000069, 4)` | `(register, 0x4028, 4)` | Direct copy/assignment of a value |
| 23 | `0x3a3040` | **COPY** | `(unique, 0x1000006d, 4)` | `(register, 0x4030, 4)` | Direct copy/assignment of a value |
| 24 | `0x3a3040` | **COPY** | `(unique, 0x10000071, 4)` | `(register, 0x4038, 4)` | Direct copy/assignment of a value |
| 25 | `0x3a3044` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 26 | `0x3a3044` | **CBRANCH** | `` | `(ram, 0x3a3054, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3a3048` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 28 | `0x3a3048` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3a3048` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000002d, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3a304c` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x10, 2)` | Bitwise OR |
| 31 | `0x3a3050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 32 | `0x3a3050` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3a3050` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000003d, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3a305c` | **CALL** | `` | `(ram, 0x321a80, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 35 | `0x3a305c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3a305c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3a305c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3a305c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3a305c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3a305c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3a305c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3a305c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3a305c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3a306c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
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
| png_ptr | (register, 0x4000, 8) | ? | — | 22 | 92 | 70 |
| info_ptr | (register, 0x4008, 8) | ? | — | 24 | 290 | 266 |
| int_red_X | (register, 0x4010, 4) | ? | — | 294 | 294 | 0 |
| int_red_Y | (register, 0x4018, 4) | ? | — | 295 | 295 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 78 | 79 | 1 |
| int_red_Z | (register, 0x4020, 4) | ? | — | 296 | 296 | 0 |
| local_48 | (unique, 0x1000005d, 4) | ? | — | 244 | 294 | 50 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 244 | 245 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 245 | 245 | 0 |
| int_green_X | (register, 0x4028, 4) | ? | — | 297 | 297 | 0 |
| int_green_Y | (register, 0x4030, 4) | ? | — | 298 | 298 | 0 |
| int_green_Z | (register, 0x4038, 4) | ? | — | 299 | 299 | 0 |
| int_blue_X | (stack, 0x0, 4) | ? | — | 72 | 72 | 0 |
| int_blue_Y | (stack, 0x8, 4) | ? | — | 74 | 74 | 0 |
| int_blue_Z | (stack, 0x10, 4) | ? | — | 76 | 76 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| int_red_X | typedef png_fixed_point png_int_32 | 1 |
| int_red_Y | typedef png_fixed_point png_int_32 | 1 |
| int_red_Z | typedef png_fixed_point png_int_32 | 1 |
| int_green_X | typedef png_fixed_point png_int_32 | 1 |
| int_green_Y | typedef png_fixed_point png_int_32 | 1 |
| int_green_Z | typedef png_fixed_point png_int_32 | 1 |
| int_blue_X | typedef png_fixed_point png_int_32 | 1 |
| int_blue_Y | typedef png_fixed_point png_int_32 | 1 |
| int_blue_Z | typedef png_fixed_point png_int_32 | 1 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 24

## Decompiler AST

Nodes: 97 | Edges: 96

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a2ff0 | — |
| block_1 | BlockNode | B1 | 0x3a300c | — |
| block_2 | BlockNode | B2 | 0x3a3010 | — |
| block_3 | BlockNode | B3 | 0x3a3048 | — |
| block_4 | BlockNode | B4 | 0x3a3054 | — |
| block_5 | BlockNode | B5 | 0x3a3060 | — |
| stmt_0 | StmtNode | assignment | 0x3a3008 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3a3008 | 1 |
| expr_3 | ExprNode | None (ram, 0x3a3060, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a300c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3a300c | 3 |
| expr_7 | ExprNode | None (ram, 0x3a3060, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a3020 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a3024 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a3038 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3a3038 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0x8, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3a303c | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0x10, 4) | — | — |
| stmt_18 | StmtNode | call | 0x3a3040 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (ram, 0x31ad40, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_20 | StmtNode | assignment | 0x3a3040 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x1000005d, 4), (const, 0x4e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3a3040 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffbc, 4) (unique, 0x10000061, 4), (const, 0x4e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3a3040 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffc0, 4) (unique, 0x10000065, 4), (const, 0x4e, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3a3040 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffc4, 4) (unique, 0x10000069, 4), (const, 0x4e, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3a3040 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x1000006d, 4), (const, 0x4e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3a3040 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffcc, 4) (unique, 0x10000071, 4), (const, 0x4e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3a3040 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x4e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3a3040 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x4e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3a3040 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x4e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3a3040 | 19 |
| expr_39 | ExprNode | (unique, 0x1000005d, 4) (register, 0x4010, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3a3040 | 20 |
| expr_41 | ExprNode | (unique, 0x10000061, 4) (register, 0x4018, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3a3040 | 21 |
| expr_43 | ExprNode | (unique, 0x10000065, 4) (register, 0x4020, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a3040 | 22 |
| expr_45 | ExprNode | (unique, 0x10000069, 4) (register, 0x4028, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3a3040 | 23 |
| expr_47 | ExprNode | (unique, 0x1000006d, 4) (register, 0x4030, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3a3040 | 24 |
| expr_49 | ExprNode | (unique, 0x10000071, 4) (register, 0x4038, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3a3044 | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x3a3044 | 26 |
| expr_53 | ExprNode | None (ram, 0x3a3054, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | load | 0x3a3048 | 27 |
| expr_55 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3a3048 | 28 |
| expr_57 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3a3048 | 29 |
| expr_59 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000002d, 8), (const, 0x4a, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3a304c | 30 |
| expr_61 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x10, 2) | — | — |
| stmt_62 | StmtNode | store | 0x3a3050 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x3a3050 | 32 |
| expr_65 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3a3050 | 33 |
| expr_67 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000003d, 8), (const, 0x4a, 8) | — | — |
| stmt_68 | StmtNode | call | 0x3a305c | 34 |
| expr_69 | ExprNode | None (ram, 0x321a80, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3a305c | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x5c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3a305c | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x5c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3a305c | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x5c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3a305c | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x5c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3a305c | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x5c, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3a305c | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x5c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3a305c | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x5c, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3a305c | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x5c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3a305c | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x5c, 4) | — | — |
| stmt_88 | StmtNode | return | 0x3a306c | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a3008 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3a3008 | if ((unique, 0x31600, 1)) goto (ram, 0x3a3060, 1) |  | (ram, 0x3a3060, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3a300c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3a300c | if ((unique, 0x31600, 1)) goto (ram, 0x3a3060, 1) |  | (ram, 0x3a3060, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3a3020 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 5 | 0x3a3024 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 6 | 0x3a3038 | (stack, 0xffffffffffffffd0, 4) = copy((stack, 0x0, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0x0, 4) | inferred |
| 7 | 0x3a3038 | (stack, 0xffffffffffffffd4, 4) = copy((stack, 0x8, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0x8, 4) | inferred |
| 8 | 0x3a303c | (stack, 0xffffffffffffffd8, 4) = copy((stack, 0x10, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0x10, 4) | inferred |
| 9 | 0x3a3040 | (register, 0x4000, 4) = (ram, 0x31ad40, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x2, 4)) | (register, 0x4000, 4) | (ram, 0x31ad40, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 10 | 0x3a3040 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x1000005d, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x1000005d, 4), (const, 0x4e, 4) | inferred |
| 11 | 0x3a3040 | (stack, 0xffffffffffffffbc, 4) = indirect((unique, 0x10000061, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffffbc, 4) | (unique, 0x10000061, 4), (const, 0x4e, 4) | inferred |
| 12 | 0x3a3040 | (stack, 0xffffffffffffffc0, 4) = indirect((unique, 0x10000065, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffffc0, 4) | (unique, 0x10000065, 4), (const, 0x4e, 4) | inferred |
| 13 | 0x3a3040 | (stack, 0xffffffffffffffc4, 4) = indirect((unique, 0x10000069, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffffc4, 4) | (unique, 0x10000069, 4), (const, 0x4e, 4) | inferred |
| 14 | 0x3a3040 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x1000006d, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x1000006d, 4), (const, 0x4e, 4) | inferred |
| 15 | 0x3a3040 | (stack, 0xffffffffffffffcc, 4) = indirect((unique, 0x10000071, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffffcc, 4) | (unique, 0x10000071, 4), (const, 0x4e, 4) | inferred |
| 16 | 0x3a3040 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x4e, 4) | inferred |
| 17 | 0x3a3040 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x4e, 4) | inferred |
| 18 | 0x3a3040 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x4e, 4) | inferred |
| 19 | 0x3a3040 | (unique, 0x1000005d, 4) = copy((register, 0x4010, 4)) | (unique, 0x1000005d, 4) | (register, 0x4010, 4) | inferred |
| 20 | 0x3a3040 | (unique, 0x10000061, 4) = copy((register, 0x4018, 4)) | (unique, 0x10000061, 4) | (register, 0x4018, 4) | inferred |
| 21 | 0x3a3040 | (unique, 0x10000065, 4) = copy((register, 0x4020, 4)) | (unique, 0x10000065, 4) | (register, 0x4020, 4) | inferred |
| 22 | 0x3a3040 | (unique, 0x10000069, 4) = copy((register, 0x4028, 4)) | (unique, 0x10000069, 4) | (register, 0x4028, 4) | inferred |
| 23 | 0x3a3040 | (unique, 0x1000006d, 4) = copy((register, 0x4030, 4)) | (unique, 0x1000006d, 4) | (register, 0x4030, 4) | inferred |
| 24 | 0x3a3040 | (unique, 0x10000071, 4) = copy((register, 0x4038, 4)) | (unique, 0x10000071, 4) | (register, 0x4038, 4) | inferred |
| 25 | 0x3a3044 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 26 | 0x3a3044 | if ((unique, 0x31500, 1)) goto (ram, 0x3a3054, 1) |  | (ram, 0x3a3054, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x3a3048 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 28 | 0x3a3048 | (unique, 0x1000002d, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x1000002d, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 29 | 0x3a3048 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000002d, 8), (const, 0x4a, 8) | inferred |
| 30 | 0x3a304c | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x10, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x10, 2) | inferred |
| 31 | 0x3a3050 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 32 | 0x3a3050 | (unique, 0x1000003d, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x1000003d, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 33 | 0x3a3050 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000003d, 8), (const, 0x4a, 8) | inferred |
| 34 | 0x3a305c | (ram, 0x321a80, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x321a80, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 35 | 0x3a305c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x5c, 4) | inferred |
| 36 | 0x3a305c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x5c, 4) | inferred |
| 37 | 0x3a305c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x5c, 4) | inferred |
| 38 | 0x3a305c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x5c, 4) | inferred |
| 39 | 0x3a305c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x5c, 4) | inferred |
| 40 | 0x3a305c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x5c, 4) | inferred |
| 41 | 0x3a305c | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x5c, 4) | inferred |
| 42 | 0x3a305c | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x5c, 4) | inferred |
| 43 | 0x3a305c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x5c, 4) | inferred |
| 44 | 0x3a306c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | int_blue_X | typedef png_fixed_point png_int_32 | parameter | 0 | 0 | 0 |
| 8 | int_blue_Y | typedef png_fixed_point png_int_32 | parameter | 0 | 0 | 0 |
| 16 | int_blue_Z | typedef png_fixed_point png_int_32 | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x3a2ff0\n0x3a3008"]
    BB1["Block 1\n0x3a300c\n0x3a300c"]
    BB2["Block 2\n0x3a3010\n0x3a3044"]
    BB3["Block 3\n0x3a3048\n0x3a3050"]
    BB4["Block 4\n0x3a3054\n0x3a305c"]
    BB5["Block 5\n0x3a3060\n0x3a306c"]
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
| 0 | 0x3a2ff0 | 0x3a3008 | 0 | 2 |
| 1 | 0x3a300c | 0x3a300c | 1 | 2 |
| 2 | 0x3a3010 | 0x3a3044 | 1 | 2 |
| 3 | 0x3a3048 | 0x3a3050 | 1 | 1 |
| 4 | 0x3a3054 | 0x3a305c | 2 | 1 |
| 5 | 0x3a3060 | 0x3a306c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x3a2ff0\n0x3a300b"]
    BB1["Block 1\n0x3a300c\n0x3a300f"]
    BB2["Block 2\n0x3a3010\n0x3a3047"]
    BB3["Block 3\n0x3a3048\n0x3a3053"]
    BB4["Block 4\n0x3a3054\n0x3a305f"]
    BB5["Block 5\n0x3a3060\n0x3a306f"]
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
| 0 | 0x3a2ff0 | 0x3a300b | 7 |
| 1 | 0x3a300c | 0x3a300f | 1 |
| 2 | 0x3a3010 | 0x3a3047 | 14 |
| 3 | 0x3a3048 | 0x3a3053 | 3 |
| 4 | 0x3a3054 | 0x3a305f | 3 |
| 5 | 0x3a3060 | 0x3a306f | 4 |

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
| parameter | int_red_X | typedef png_fixed_point png_int_32 |
| parameter | int_red_Y | typedef png_fixed_point png_int_32 |
| parameter | int_red_Z | typedef png_fixed_point png_int_32 |
| parameter | int_green_X | typedef png_fixed_point png_int_32 |
| parameter | int_green_Y | typedef png_fixed_point png_int_32 |
| parameter | int_green_Z | typedef png_fixed_point png_int_32 |
| parameter | int_blue_X | typedef png_fixed_point png_int_32 |
| parameter | int_blue_Y | typedef png_fixed_point png_int_32 |
| parameter | int_blue_Z | typedef png_fixed_point png_int_32 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ad40, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x321a80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_cHRM_XYZ_fixed["png_set_cHRM_XYZ_fixed"]
    png_colorspace_set_endpoints_callee["png_colorspace_set_endpoints"]
    png_set_cHRM_XYZ_fixed -->|"call"| png_colorspace_set_endpoints_callee
    png_colorspace_sync_info_callee["png_colorspace_sync_info"]
    png_set_cHRM_XYZ_fixed -->|"call"| png_colorspace_sync_info_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_colorspace_set_endpoints` | `—` | `0x31ad40` | `0x3a3040` | No | Yes | png_colorspace_set_endpoints |
| `png_colorspace_sync_info` | `—` | `0x321a80` | `0x3a305c` | No | Yes | png_colorspace_sync_info |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a498` | — | — | INDIRECTION | No | Yes |
| `0x895bb0` | — | — | DATA | No | Yes |
