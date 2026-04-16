# Function: `png_get_pHYs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3923ec` |
| **Signature** | `png_uint_32 png_get_pHYs(png_const_structrp png_ptr, png_const_inforp info_ptr, png_uint_32 * res_x, png_uint_32 * res_y, int * unit_type)` |
| **Return Type** | `typedef png_uint_32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x3923ec` .. `0x39244b` |

## Function Metadata

**Comment:**

pngget.c:977
DWARF DIE: 170fcc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3923ec
 * Signature: png_uint_32 png_get_pHYs(png_const_structrp png_ptr, png_const_inforp info_ptr, png_uint_32 * res_x, png_uint_32 * res_y, int * unit_type)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_const_inforp png_info * | typedef png_const_inforp png_info
 * TYPE: png_uint_32 * | png_uint_32
 * TYPE: int * | int
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 */

/* pngget.c:977
   DWARF DIE: 170fcc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

png_uint_32
png_get_pHYs(png_const_structrp png_ptr,png_const_inforp info_ptr,png_uint_32 *res_x,
            png_uint_32 *res_y,int *unit_type)

{
  png_uint_32 pVar1;
  
                    /* Unresolved local var: png_uint_32 retval@[???] */
  pVar1 = 0;
  if ((png_ptr != (png_const_structrp)0x0) && (info_ptr != (png_const_inforp)0x0)) {
    if (-1 < (char)info_ptr->valid) {
      return 0;
    }
    if (res_x == (png_uint_32 *)0x0) {
      pVar1 = 0;
    }
    else {
      pVar1 = 0x80;
      *res_x = info_ptr->x_pixels_per_unit;
    }
    if (res_y != (png_uint_32 *)0x0) {
      pVar1 = 0x80;
      *res_y = info_ptr->y_pixels_per_unit;
    }
    if (unit_type != (int *)0x0) {
      pVar1 = 0x80;
      *unit_type = (uint)info_ptr->phys_unit_type;
    }
  }
  return pVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3923f0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x3923f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x3923f4` | **CBRANCH** | `` | `(ram, 0x39243c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3923f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x3923f8` | **CBRANCH** | `` | `(ram, 0x39243c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3923fc` | **LOAD** | `(unique, 0x1000002c, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x3923fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3923fc` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000002c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x392400` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x4a100, 1)` | Signed integer less-than (<) |
| 9 | `0x392400` | **CBRANCH** | `` | `(ram, 0x39240c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x392408` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 11 | `0x392408` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x39240c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x39240c` | **CBRANCH** | `` | `(ram, 0x392440, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x392410` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x392410` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x392414` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x80, 4)` | Direct copy/assignment of a value |
| 17 | `0x392418` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 18 | `0x392420` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x392420` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xe4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x392424` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x80, 4)` | Direct copy/assignment of a value |
| 21 | `0x392428` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 22 | `0x39242c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x39242c` | **CBRANCH** | `` | `(ram, 0x39243c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x39242c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x10000025, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x392430` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x392430` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x392434` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x80, 4)` | Direct copy/assignment of a value |
| 28 | `0x392438` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x4040, 4)` | Store value to memory address |
| 29 | `0x392438` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 30 | `0x39243c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 31 | `0x39243c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 32 | `0x39243c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x392440` | **COPY** | `(unique, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 34 | `0x392444` | **INT_NOTEQUAL** | `(unique, 0x10000029, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x392444` | **CBRANCH** | `` | `(ram, 0x392420, 1), (unique, 0x10000029, 1)` | Conditional branch based on boolean condition |
| 36 | `0x392444` | **MULTIEQUAL** | `(unique, 0x10000025, 4)` | `(unique, 0x0, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 3 | 3 | 0 |
| info_ptr | (register, 0x4008, 8) | ? | — | 5 | 104 | 99 |
| res_x | (register, 0x4010, 8) | ? | — | 19 | 26 | 7 |
| res_y | (register, 0x4018, 8) | ? | — | 34 | 47 | 13 |
| unit_type | (register, 0x4020, 8) | ? | — | 35 | 42 | 7 |
| pVar1 | (unique, 0x0, 4) | ? | — | 45 | 105 | 60 |
| pVar1 | (unique, 0x10000025, 4) | ? | — | 89 | 105 | 16 |
| pVar1 | (register, 0x4000, 4) | ? | — | 75 | 87 | 12 |
| pVar1 | (register, 0x4000, 4) | ? | — | 86 | 87 | 1 |
| pVar1 | (register, 0x4000, 4) | ? | — | 87 | 89 | 2 |
| pVar1 | (register, 0x4000, 4) | ? | — | 87 | 88 | 1 |
| pVar1 | (register, 0x4000, 4) | ? | — | 89 | 91 | 2 |
| pVar1 | (register, 0x4000, 4) | ? | — | 92 | 105 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_const_inforp png_info * | 1 |
| res_x | png_uint_32 * | 1 |
| res_y | png_uint_32 * | 1 |
| unit_type | int * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pVar1 | typedef png_uint_32 dword | (register, 0x4000, 4) |
| pVar1 | typedef png_uint_32 dword | (register, 0x4000, 4) |
| pVar1 | typedef png_uint_32 dword | (register, 0x4000, 4) |
| pVar1 | typedef png_uint_32 dword | (register, 0x4000, 4) |
| pVar1 | typedef png_uint_32 dword | (register, 0x4000, 4) |
| pVar1 | typedef png_uint_32 dword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pVar1 | (unique, 0x10000025, 4) | 0x392444 | MULTIEQUAL@0x39242c |
| pVar1 | (register, 0x4000, 4) | 0x39243c | COPY@0x39243c |
| pVar1 | (register, 0x4000, 4) | 0x39242c | MULTIEQUAL@0x39243c |

### SSA Def-Use Graph

Nodes: 13 | Edges: 29

## Decompiler AST

Nodes: 87 | Edges: 86

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3923ec | — |
| block_1 | BlockNode | B1 | 0x3923f8 | — |
| block_2 | BlockNode | B2 | 0x3923fc | — |
| block_3 | BlockNode | B3 | 0x392404 | — |
| block_4 | BlockNode | B4 | 0x39240c | — |
| block_5 | BlockNode | B5 | 0x392440 | — |
| block_6 | BlockNode | B6 | 0x392410 | — |
| block_7 | BlockNode | B7 | 0x392444 | — |
| block_8 | BlockNode | B8 | 0x392420 | — |
| block_9 | BlockNode | B9 | 0x39242c | — |
| block_10 | BlockNode | B10 | 0x392430 | — |
| block_11 | BlockNode | B11 | 0x39243c | — |
| stmt_0 | StmtNode | assignment | 0x3923f0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3923f4 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x3923f4 | 2 |
| expr_5 | ExprNode | None (ram, 0x39243c, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3923f8 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x3923f8 | 4 |
| expr_9 | ExprNode | None (ram, 0x39243c, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x3923fc | 5 |
| expr_11 | ExprNode | (unique, 0x1000002c, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3923fc | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3923fc | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000002c, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x392400 | 8 |
| expr_17 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x4a100, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x392400 | 9 |
| expr_19 | ExprNode | None (ram, 0x39240c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_20 | StmtNode | return | 0x392408 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x392408 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x39240c | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x39240c | 13 |
| expr_27 | ExprNode | None (ram, 0x392440, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | load | 0x392410 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x392410 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xe0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x392414 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (const, 0x80, 4) | — | — |
| stmt_34 | StmtNode | store | 0x392418 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4) | — | — |
| stmt_36 | StmtNode | load | 0x392420 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x392420 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xe4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x392424 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (const, 0x80, 4) | — | — |
| stmt_42 | StmtNode | store | 0x392428 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x39242c | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x39242c | 23 |
| expr_47 | ExprNode | None (ram, 0x39243c, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x39242c | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (unique, 0x10000025, 4), (register, 0x4000, 4) | — | — |
| stmt_50 | StmtNode | load | 0x392430 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x392430 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0xe8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x392434 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (const, 0x80, 4) | — | — |
| stmt_56 | StmtNode | store | 0x392438 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x4040, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x392438 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_60 | StmtNode | return | 0x39243c | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x39243c | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x39243c | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_66 | StmtNode | assignment | 0x392440 | 33 |
| expr_67 | ExprNode | (unique, 0x0, 4) (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x392444 | 34 |
| expr_69 | ExprNode | (unique, 0x10000029, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x392444 | 35 |
| expr_71 | ExprNode | None (ram, 0x392420, 1), (unique, 0x10000029, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x392444 | 36 |
| expr_73 | ExprNode | (unique, 0x10000025, 4) (unique, 0x0, 4), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3923f0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x3923f4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3923f4 | if ((unique, 0x31600, 1)) goto (ram, 0x39243c, 1) |  | (ram, 0x39243c, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x3923f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3923f8 | if ((unique, 0x31600, 1)) goto (ram, 0x39243c, 1) |  | (ram, 0x39243c, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x3923fc | (unique, 0x1000002c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000002c, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x3923fc | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 7 | 0x3923fc | (unique, 0x4a100, 1) = subpiece((unique, 0x1000002c, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000002c, 4), (const, 0x0, 4) | inferred |
| 8 | 0x392400 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x4a100, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x4a100, 1) | inferred |
| 9 | 0x392400 | if ((unique, 0x30c00, 1)) goto (ram, 0x39240c, 1) |  | (ram, 0x39240c, 1), (unique, 0x30c00, 1) | inferred |
| 10 | 0x392408 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 11 | 0x392408 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x39240c | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 13 | 0x39240c | if ((unique, 0x31600, 1)) goto (ram, 0x392440, 1) |  | (ram, 0x392440, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x392410 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x392410 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xe0, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xe0, 8) | inferred |
| 16 | 0x392414 | (register, 0x4000, 4) = copy((const, 0x80, 4)) | (register, 0x4000, 4) | (const, 0x80, 4) | inferred |
| 17 | 0x392418 | *((register, 0x4010, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4) | exact |
| 18 | 0x392420 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x392420 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xe4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xe4, 8) | inferred |
| 20 | 0x392424 | (register, 0x4000, 4) = copy((const, 0x80, 4)) | (register, 0x4000, 4) | (const, 0x80, 4) | inferred |
| 21 | 0x392428 | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 22 | 0x39242c | (unique, 0x31600, 1) = int_notequal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 23 | 0x39242c | if ((unique, 0x31600, 1)) goto (ram, 0x39243c, 1) |  | (ram, 0x39243c, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x39242c | (register, 0x4000, 4) = phi((unique, 0x10000025, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x10000025, 4), (register, 0x4000, 4) | inferred |
| 25 | 0x392430 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x392430 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0xe8, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xe8, 8) | inferred |
| 27 | 0x392434 | (register, 0x4000, 4) = copy((const, 0x80, 4)) | (register, 0x4000, 4) | (const, 0x80, 4) | inferred |
| 28 | 0x392438 | *((register, 0x4020, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x4040, 4) | exact |
| 29 | 0x392438 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 30 | 0x39243c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 31 | 0x39243c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 32 | 0x39243c | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)... | inferred |
| 33 | 0x392440 | (unique, 0x0, 4) = copy((const, 0x0, 4)) | (unique, 0x0, 4) | (const, 0x0, 4) | inferred |
| 34 | 0x392444 | (unique, 0x10000029, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000029, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 35 | 0x392444 | if ((unique, 0x10000029, 1)) goto (ram, 0x392420, 1) |  | (ram, 0x392420, 1), (unique, 0x10000029, 1) | inferred |
| 36 | 0x392444 | (unique, 0x10000025, 4) = phi((unique, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x10000025, 4) | (unique, 0x0, 4), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x3923ec\n0x3923f4"]
    BB1["Block 1\n0x3923f8\n0x3923f8"]
    BB2["Block 2\n0x3923fc\n0x392400"]
    BB3["Block 3\n0x392404\n0x392408"]
    BB4["Block 4\n0x39240c\n0x39240c"]
    BB5["Block 5\n0x392440\n0x392444"]
    BB6["Block 6\n0x392410\n0x39241c"]
    BB7["Block 7\n0x392444\n0x392444"]
    BB8["Block 8\n0x392420\n0x392428"]
    BB9["Block 9\n0x39242c\n0x39242c"]
    BB10["Block 10\n0x392430\n0x392438"]
    BB11["Block 11\n0x39243c\n0x39243c"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3923ec | 0x3923f4 | 0 | 2 |
| 1 | 0x3923f8 | 0x3923f8 | 1 | 2 |
| 2 | 0x3923fc | 0x392400 | 1 | 2 |
| 3 | 0x392404 | 0x392408 | 1 | 0 |
| 4 | 0x39240c | 0x39240c | 1 | 2 |
| 5 | 0x392440 | 0x392444 | 1 | 1 |
| 6 | 0x392410 | 0x39241c | 1 | 1 |
| 7 | 0x392444 | 0x392444 | 2 | 2 |
| 8 | 0x392420 | 0x392428 | 1 | 1 |
| 9 | 0x39242c | 0x39242c | 2 | 2 |
| 10 | 0x392430 | 0x392438 | 1 | 1 |
| 11 | 0x39243c | 0x39243c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x3923ec\n0x3923f7"]
    BB1["Block 1\n0x3923f8\n0x3923fb"]
    BB2["Block 2\n0x3923fc\n0x392403"]
    BB3["Block 3\n0x392404\n0x39240b"]
    BB4["Block 4\n0x39240c\n0x39240f"]
    BB5["Block 5\n0x392410\n0x39241f"]
    BB6["Block 6\n0x392420\n0x39242b"]
    BB7["Block 7\n0x39242c\n0x39242f"]
    BB8["Block 8\n0x392430\n0x39243b"]
    BB9["Block 9\n0x39243c\n0x39243f"]
    BB10["Block 10\n0x392440\n0x392447"]
    BB11["Block 11\n0x392448\n0x39244b"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"CONDITIONAL JUMP"| BB6
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3923ec | 0x3923f7 | 3 |
| 1 | 0x3923f8 | 0x3923fb | 1 |
| 2 | 0x3923fc | 0x392403 | 2 |
| 3 | 0x392404 | 0x39240b | 2 |
| 4 | 0x39240c | 0x39240f | 1 |
| 5 | 0x392410 | 0x39241f | 4 |
| 6 | 0x392420 | 0x39242b | 3 |
| 7 | 0x39242c | 0x39242f | 1 |
| 8 | 0x392430 | 0x39243b | 3 |
| 9 | 0x39243c | 0x39243f | 1 |
| 10 | 0x392440 | 0x392447 | 2 |
| 11 | 0x392448 | 0x39244b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | info_ptr | typedef png_const_inforp png_info * |
| parameter | res_x | png_uint_32 * |
| parameter | res_y | png_uint_32 * |
| parameter | unit_type | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4020, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869fb0` | — | — | INDIRECTION | No | Yes |
| `0x894798` | — | — | DATA | No | Yes |
