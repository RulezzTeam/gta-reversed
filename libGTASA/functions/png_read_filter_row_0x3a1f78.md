# Function: `png_read_filter_row`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a1f78` |
| **Signature** | `void png_read_filter_row(png_structrp pp, png_row_infop row_info, png_bytep row, png_const_bytep prev_row, int filter)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x3a1f78` .. `0x3a1ff7` |

## Function Metadata

**Comment:**

pngrutil.c:4111
DWARF DIE: 1810b5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a1f78
 * Signature: void png_read_filter_row(png_structrp pp, png_row_infop row_info, png_bytep row, png_const_bytep prev_row, int filter)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4020, 8) | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_row_infop png_row_info * | typedef png_row_infop png_row_info
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: typedef png_const_bytep png_byte * | typedef png_const_bytep png_byte
 * TYPE: int | int
 * TYPE: _func_void_png_row_infop_png_bytep_png_const_bytep * | _func_void_png_row_infop_png_bytep_png_const_bytep
 */

/* pngrutil.c:4111
   DWARF DIE: 1810b5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void png_read_filter_row(png_structrp pp,png_row_infop row_info,png_bytep row,
                        png_const_bytep prev_row,int filter)

{
  _func_void_png_row_infop_png_bytep_png_const_bytep *p_Var1;
  
  if (filter - 1U < 4) {
    if (pp->read_filter[0] == (_func_void_png_row_infop_png_bytep_png_const_bytep *)0x0) {
                    /* Begin: inline void png_init_filter_functions(png_structrp pp) */
      p_Var1 = png_read_filter_row_paeth_1byte_pixel;
      if ((pp->pixel_depth + 7 & 0x1f8) != 8) {
        p_Var1 = png_read_filter_row_paeth_multibyte_pixel;
      }
      pp->read_filter[2] = png_read_filter_row_avg;
      pp->read_filter[1] = png_read_filter_row_up;
      pp->read_filter[0] = png_read_filter_row_sub;
      pp->read_filter[3] = p_Var1;
    }
                    /* WARNING: Could not recover jumptable at 0x003a1ff0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pp->read_filter[(int)(filter - 1U)])(row_info,row,prev_row);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a1f78` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 1 | `0x3a1f80` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 2 | `0x3a1f80` | **CBRANCH** | `` | `(ram, 0x3a1ff4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3a1f84` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x3a1f84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3a1f88` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x3a1f88` | **CBRANCH** | `` | `(ram, 0x3a1fdc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3a1f8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x3a1f8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a2, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3a1f9c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x7, 4)` | Integer addition |
| 10 | `0x3a1f9c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x3a1fa8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x1f8, 4)` | Bitwise AND |
| 12 | `0x3a1fb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x3a2c74, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3a1fbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x3a2bfc, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3a1fc0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 15 | `0x3a1fcc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3a1fcc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000c0, 8), (unique, 0x100000c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x3a1fcc` | **COPY** | `(unique, 0x100000c0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 18 | `0x3a1fcc` | **COPY** | `(unique, 0x100000c8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 19 | `0x3a1fd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000030, 8)` | Store value to memory address |
| 20 | `0x3a1fd0` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(const, 0x0, 8), (const, 0x3a2a34, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3a1fd0` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3a1fd0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000048, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x3a1fd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000009, 8), (unique, 0x10000028, 8)` | Store value to memory address |
| 24 | `0x3a1fd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10000020, 8)` | Store value to memory address |
| 25 | `0x3a1fd4` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(const, 0x0, 8), (const, 0x3a28ec, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3a1fd4` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(const, 0x0, 8), (const, 0x3a2994, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3a1fd4` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3a1fd4` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3a1fd4` | **PTRADD** | `(unique, 0x10000009, 8)` | `(unique, 0x10000060, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x3a1fd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 31 | `0x3a1fd8` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3a1fd8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000070, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x3a1fdc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100000d0, 4)` | Sign-extend integer to a larger bit-width |
| 34 | `0x3a1fdc` | **CAST** | `(unique, 0x100000d0, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 35 | `0x3a1fe0` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x3a1fe0` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3a1fe0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000090, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x3a1ff0` | **CALLIND** | `` | `(register, 0x4020, 8), (register, 0x4008, 8), (register, 0x4010, 8), ...` | Indirect (virtual/computed) function call |
| 39 | `0x3a1ff0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 40 | `0x3a1ff4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pp | (register, 0x4000, 8) | ? | — | 204 | 215 | 11 |
| row_info | (register, 0x4008, 8) | ? | — | 114 | 114 | 0 |
| row | (register, 0x4010, 8) | ? | — | 114 | 114 | 0 |
| prev_row | (register, 0x4018, 8) | ? | — | 114 | 114 | 0 |
| filter | (register, 0x4020, 4) | ? | — | 0 | 0 | 0 |
| p_Var1 | (unique, 0x3b500, 8) | ? | — | 97 | 134 | 37 |
| p_Var1 | (unique, 0x100000c0, 8) | ? | — | 134 | 221 | 87 |
| p_Var1 | (unique, 0x100000c8, 8) | ? | — | 134 | 222 | 88 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pp | typedef png_structrp png_struct * | 1 |
| row_info | typedef png_row_infop png_row_info * | 1 |
| row | typedef png_bytep png_byte * | 1 |
| prev_row | typedef png_const_bytep png_byte * | 1 |
| filter | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| p_Var1 | (unique, 0x3b500, 8) | 0x3a1fcc | STORE@0x3a1fd8 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 17

## Decompiler AST

Nodes: 90 | Edges: 89

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a1f78 | — |
| block_1 | BlockNode | B1 | 0x3a1ff4 | — |
| block_2 | BlockNode | B2 | 0x3a1f84 | — |
| block_3 | BlockNode | B3 | 0x3a1f8c | — |
| block_4 | BlockNode | B4 | 0x3a1fcc | — |
| block_5 | BlockNode | B5 | 0x3a1fcc | — |
| block_6 | BlockNode | B6 | 0x3a1fdc | — |
| stmt_0 | StmtNode | assignment | 0x3a1f78 | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (register, 0x4020, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3a1f80 | 1 |
| expr_3 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x3a1f80 | 2 |
| expr_5 | ExprNode | None (ram, 0x3a1ff4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_6 | StmtNode | load | 0x3a1f84 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a1f84 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4b0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a1f88 | 5 |
| expr_11 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x3a1f88 | 6 |
| expr_13 | ExprNode | None (ram, 0x3a1fdc, 1), (unique, 0x31400, 1) | — | — |
| stmt_14 | StmtNode | load | 0x3a1f8c | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3a1f8c | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a2, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3a1f9c | 9 |
| expr_19 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x7, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a1f9c | 10 |
| expr_21 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3a1fa8 | 11 |
| expr_23 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0x1f8, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3a1fb8 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x3a2c74, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3a1fbc | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x3a2bfc, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3a1fc0 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x8, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x3a1fcc | 15 |
| expr_31 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3a1fcc | 16 |
| expr_33 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000c0, 8), (unique, 0x100000c8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3a1fcc | 17 |
| expr_35 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3a1fcc | 18 |
| expr_37 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | store | 0x3a1fd0 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000030, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3a1fd0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000030, 8) (const, 0x0, 8), (const, 0x3a2a34, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3a1fd0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x4b0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a1fd0 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000048, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | store | 0x3a1fd4 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000009, 8), (unique, 0x10000028, 8) | — | — |
| stmt_48 | StmtNode | store | 0x3a1fd4 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10000020, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3a1fd4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000020, 8) (const, 0x0, 8), (const, 0x3a28ec, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3a1fd4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000028, 8) (const, 0x0, 8), (const, 0x3a2994, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3a1fd4 | 27 |
| expr_55 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x4b0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3a1fd4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x4b0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3a1fd4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000009, 8) (unique, 0x10000060, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_60 | StmtNode | store | 0x3a1fd8 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3a1fd8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x4b0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3a1fd8 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000070, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3a1fdc | 33 |
| expr_67 | ExprNode | (unique, 0xb700, 8) (unique, 0x100000d0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3a1fdc | 34 |
| expr_69 | ExprNode | (unique, 0x100000d0, 4) (unique, 0x78c00, 4) | — | — |
| stmt_70 | StmtNode | load | 0x3a1fe0 | 35 |
| expr_71 | ExprNode | (register, 0x4020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3a1fe0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x4b0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3a1fe0 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000090, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_76 | StmtNode | call | 0x3a1ff0 | 38 |
| expr_77 | ExprNode | None (register, 0x4020, 8), (register, 0x4008, 8), (register, 0x4010, 8), (re... | — | — |
| stmt_78 | StmtNode | return | 0x3a1ff0 | 39 |
| expr_79 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_80 | StmtNode | return | 0x3a1ff4 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a1f78 | (unique, 0x78c00, 4) = (register, 0x4020, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4020, 4), (const, 0x1, 4) | exact |
| 1 | 0x3a1f80 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x4, 4) | inferred |
| 2 | 0x3a1f80 | if ((unique, 0x1d00, 1)) goto (ram, 0x3a1ff4, 1) |  | (ram, 0x3a1ff4, 1), (unique, 0x1d00, 1) | inferred |
| 3 | 0x3a1f84 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x3a1f84 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4b0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4b0, 8) | inferred |
| 5 | 0x3a1f88 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3a1f88 | if ((unique, 0x31400, 1)) goto (ram, 0x3a1fdc, 1) |  | (ram, 0x3a1fdc, 1), (unique, 0x31400, 1) | inferred |
| 7 | 0x3a1f8c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x3a1f8c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a2, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a2, 8) | inferred |
| 9 | 0x3a1f9c | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x7, 4) | exact |
| 10 | 0x3a1f9c | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 11 | 0x3a1fa8 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x1f8, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x1f8, 4) | inferred |
| 12 | 0x3a1fb8 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x3a2c74, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x3a2c74, 8) | inferred |
| 13 | 0x3a1fbc | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x3a2bfc, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x3a2bfc, 8) | inferred |
| 14 | 0x3a1fc0 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x8, 4) | inferred |
| 15 | 0x3a1fcc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 16 | 0x3a1fcc | (unique, 0x3b500, 8) = phi((unique, 0x100000c0, 8), (unique, 0x100000c8, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000c0, 8), (unique, 0x100000c8, 8) | inferred |
| 17 | 0x3a1fcc | (unique, 0x100000c0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000c0, 8) | (unique, 0x23700, 8) | inferred |
| 18 | 0x3a1fcc | (unique, 0x100000c8, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000c8, 8) | (unique, 0x23700, 8) | inferred |
| 19 | 0x3a1fd0 | *((unique, 0xc200, 8)) = (unique, 0x10000030, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000030, 8) | exact |
| 20 | 0x3a1fd0 | (unique, 0x10000030, 8) = ptrsub((const, 0x0, 8), (const, 0x3a2a34, 8)) | (unique, 0x10000030, 8) | (const, 0x0, 8), (const, 0x3a2a34, 8) | inferred |
| 21 | 0x3a1fd0 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x4b0, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x4b0, 8) | inferred |
| 22 | 0x3a1fd0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000048, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000048, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 23 | 0x3a1fd4 | *((unique, 0x10000009, 8)) = (unique, 0x10000028, 8) |  | (const, 0x1b1, 4), (unique, 0x10000009, 8), (unique, 0x10000028, 8) | exact |
| 24 | 0x3a1fd4 | *((unique, 0xc400, 8)) = (unique, 0x10000020, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10000020, 8) | exact |
| 25 | 0x3a1fd4 | (unique, 0x10000020, 8) = ptrsub((const, 0x0, 8), (const, 0x3a28ec, 8)) | (unique, 0x10000020, 8) | (const, 0x0, 8), (const, 0x3a28ec, 8) | inferred |
| 26 | 0x3a1fd4 | (unique, 0x10000028, 8) = ptrsub((const, 0x0, 8), (const, 0x3a2994, 8)) | (unique, 0x10000028, 8) | (const, 0x0, 8), (const, 0x3a2994, 8) | inferred |
| 27 | 0x3a1fd4 | (unique, 0xc400, 8) = ptrsub((register, 0x4000, 8), (const, 0x4b0, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x4b0, 8) | inferred |
| 28 | 0x3a1fd4 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x4b0, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x4b0, 8) | inferred |
| 29 | 0x3a1fd4 | (unique, 0x10000009, 8) = ptradd((unique, 0x10000060, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000009, 8) | (unique, 0x10000060, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 30 | 0x3a1fd8 | *((unique, 0xc200, 8)) = (unique, 0x3b500, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | exact |
| 31 | 0x3a1fd8 | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x4b0, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x4b0, 8) | inferred |
| 32 | 0x3a1fd8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000070, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000070, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 33 | 0x3a1fdc | (unique, 0xb700, 8) = int_sext((unique, 0x100000d0, 4)) | (unique, 0xb700, 8) | (unique, 0x100000d0, 4) | inferred |
| 34 | 0x3a1fdc | (unique, 0x100000d0, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100000d0, 4) | (unique, 0x78c00, 4) | inferred |
| 35 | 0x3a1fe0 | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x3a1fe0 | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x4b0, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x4b0, 8) | inferred |
| 37 | 0x3a1fe0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000090, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000090, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 38 | 0x3a1ff0 | (register, 0x4020, 8)((register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (register, 0x4020, 8), (register, 0x4008, 8), (register, 0x4010, 8)... | inferred |
| 39 | 0x3a1ff0 | return  |  | (const, 0x1, 4) | inferred |
| 40 | 0x3a1ff4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x3a1f78\n0x3a1f80"]
    BB1["Block 1\n0x3a1ff4\n0x3a1ff4"]
    BB2["Block 2\n0x3a1f84\n0x3a1f88"]
    BB3["Block 3\n0x3a1f8c\n0x3a1fcc"]
    BB4["Block 4\n0x3a1fcc\n0x3a1fcc"]
    BB5["Block 5\n0x3a1fcc\n0x3a1fd8"]
    BB6["Block 6\n0x3a1fdc\n0x3a1ff0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a1f78 | 0x3a1f80 | 0 | 2 |
| 1 | 0x3a1ff4 | 0x3a1ff4 | 1 | 0 |
| 2 | 0x3a1f84 | 0x3a1f88 | 1 | 2 |
| 3 | 0x3a1f8c | 0x3a1fcc | 1 | 2 |
| 4 | 0x3a1fcc | 0x3a1fcc | 1 | 1 |
| 5 | 0x3a1fcc | 0x3a1fd8 | 2 | 1 |
| 6 | 0x3a1fdc | 0x3a1ff0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3a1f78\n0x3a1f83"]
    BB1["Block 1\n0x3a1f84\n0x3a1f8b"]
    BB2["Block 2\n0x3a1f8c\n0x3a1fdb"]
    BB3["Block 3\n0x3a1fdc\n0x3a1ff3"]
    BB4["Block 4\n0x3a1ff4\n0x3a1ff7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a1f78 | 0x3a1f83 | 3 |
| 1 | 0x3a1f84 | 0x3a1f8b | 2 |
| 2 | 0x3a1f8c | 0x3a1fdb | 20 |
| 3 | 0x3a1fdc | 0x3a1ff3 | 6 |
| 4 | 0x3a1ff4 | 0x3a1ff7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pp | typedef png_structrp png_struct * |
| parameter | row_info | typedef png_row_infop png_row_info * |
| parameter | row | typedef png_bytep png_byte * |
| parameter | prev_row | typedef png_const_bytep png_byte * |
| parameter | filter | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000009, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4020, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_read_filter_row["png_read_filter_row"]
    png_read_filter_row_caller["png_read_filter_row"]
    png_read_filter_row_caller --> png_read_filter_row
    None_callee[""]
    png_read_filter_row --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_read_filter_row` | `—` | `0x31e1b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4020, 8)` | `—` | `(register, 0x4020, 8)` | `0x3a1ff0` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940188` | — | — | DATA | No | Yes |
| `0x31e1bc` | png_read_filter_row | — | COMPUTED_CALL | Yes | Yes |
| `0x86a430` | — | — | INDIRECTION | No | Yes |
| `0x895a28` | — | — | DATA | No | Yes |
