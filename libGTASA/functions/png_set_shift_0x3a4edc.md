# Function: `png_set_shift`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a4edc` |
| **Signature** | `void png_set_shift(png_structrp png_ptr, png_const_color_8p true_bits)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x3a4edc` .. `0x3a4f03` |

## Function Metadata

**Comment:**

pngtrans.c:84
DWARF DIE: 184266
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a4edc
 * Signature: void png_set_shift(png_structrp png_ptr, png_const_color_8p true_bits)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef png_byte uchar | typedef png_byte uchar
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_const_color_8p png_color_8 * | typedef png_const_color_8p png_color_8
 */

/* pngtrans.c:84
   DWARF DIE: 184266
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void png_set_shift(png_structrp png_ptr,png_const_color_8p true_bits)

{
  png_byte pVar1;
  png_byte pVar2;
  png_byte pVar3;
  
  if (png_ptr != (png_structrp)0x0) {
    png_ptr->transformations = png_ptr->transformations | 8;
    (png_ptr->shift).alpha = true_bits->alpha;
    pVar1 = true_bits->green;
    pVar2 = true_bits->blue;
    pVar3 = true_bits->gray;
    (png_ptr->shift).red = true_bits->red;
    (png_ptr->shift).green = pVar1;
    (png_ptr->shift).blue = pVar2;
    (png_ptr->shift).gray = pVar3;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a4edc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3a4edc` | **CBRANCH** | `` | `(ram, 0x3a4f00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3a4ee0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x3a4ee0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3a4ee8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Bitwise OR |
| 5 | `0x3a4eec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 6 | `0x3a4eec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3a4ef0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x3a4ef0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3a4ef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 10 | `0x3a4ef4` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x315, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3a4ef4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000021, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3a4ef8` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3a4ef8` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4008, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3a4ef8` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4008, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3a4ef8` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4008, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3a4ef8` | **LOAD** | `(unique, 0x10000059, 1)` | `(const, 0x1b1, 4), (unique, 0x10000039, 8)` | Load value from memory address |
| 17 | `0x3a4ef8` | **LOAD** | `(unique, 0x1000005a, 1)` | `(const, 0x1b1, 4), (unique, 0x10000041, 8)` | Load value from memory address |
| 18 | `0x3a4ef8` | **LOAD** | `(unique, 0x1000005b, 1)` | `(const, 0x1b1, 4), (unique, 0x10000049, 8)` | Load value from memory address |
| 19 | `0x3a4ef8` | **LOAD** | `(unique, 0x1000005c, 1)` | `(const, 0x1b1, 4), (unique, 0x10000051, 8)` | Load value from memory address |
| 20 | `0x3a4efc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000065, 8), (unique, 0x10000059, 1)` | Store value to memory address |
| 21 | `0x3a4efc` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8), (const, 0x315, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3a4efc` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(unique, 0x1000005d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3a4efc` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8), (const, 0x315, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3a4efc` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(unique, 0x1000006d, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3a4efc` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0x315, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3a4efc` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(unique, 0x1000007d, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3a4efc` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x315, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3a4efc` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(unique, 0x1000008d, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3a4efc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000075, 8), (unique, 0x1000005a, 1)` | Store value to memory address |
| 30 | `0x3a4efc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000085, 8), (unique, 0x1000005b, 1)` | Store value to memory address |
| 31 | `0x3a4efc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000095, 8), (unique, 0x1000005c, 1)` | Store value to memory address |
| 32 | `0x3a4f00` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVar1 | (unique, 0x1000005a, 1) | ? | — | 68 | 79 | 11 |
| pVar2 | (unique, 0x1000005b, 1) | ? | — | 69 | 80 | 11 |
| pVar3 | (unique, 0x1000005c, 1) | ? | — | 70 | 81 | 11 |
| png_ptr | (register, 0x4000, 8) | ? | — | 0 | 77 | 77 |
| true_bits | (register, 0x4008, 8) | ? | — | 59 | 66 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| true_bits | typedef png_const_color_8p png_color_8 * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 19

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a4edc | — |
| block_1 | BlockNode | B1 | 0x3a4ee0 | — |
| block_2 | BlockNode | B2 | 0x3a4f00 | — |
| stmt_0 | StmtNode | assignment | 0x3a4edc | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3a4edc | 1 |
| expr_3 | ExprNode | None (ram, 0x3a4f00, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x3a4ee0 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a4ee0 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a4ee8 | 4 |
| expr_9 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_10 | StmtNode | store | 0x3a4eec | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a4eec | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_14 | StmtNode | load | 0x3a4ef0 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3a4ef0 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | store | 0x3a4ef4 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a4ef4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x315, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3a4ef4 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000021, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3a4ef8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000039, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3a4ef8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000041, 8) (register, 0x4008, 8), (const, 0x1, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3a4ef8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000049, 8) (register, 0x4008, 8), (const, 0x2, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3a4ef8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000051, 8) (register, 0x4008, 8), (const, 0x3, 8) | — | — |
| stmt_32 | StmtNode | load | 0x3a4ef8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000059, 1) (const, 0x1b1, 4), (unique, 0x10000039, 8) | — | — |
| stmt_34 | StmtNode | load | 0x3a4ef8 | 17 |
| expr_35 | ExprNode | (unique, 0x1000005a, 1) (const, 0x1b1, 4), (unique, 0x10000041, 8) | — | — |
| stmt_36 | StmtNode | load | 0x3a4ef8 | 18 |
| expr_37 | ExprNode | (unique, 0x1000005b, 1) (const, 0x1b1, 4), (unique, 0x10000049, 8) | — | — |
| stmt_38 | StmtNode | load | 0x3a4ef8 | 19 |
| expr_39 | ExprNode | (unique, 0x1000005c, 1) (const, 0x1b1, 4), (unique, 0x10000051, 8) | — | — |
| stmt_40 | StmtNode | store | 0x3a4efc | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000065, 8), (unique, 0x10000059, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x3a4efc | 21 |
| expr_43 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8), (const, 0x315, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a4efc | 22 |
| expr_45 | ExprNode | (unique, 0x10000065, 8) (unique, 0x1000005d, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3a4efc | 23 |
| expr_47 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8), (const, 0x315, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3a4efc | 24 |
| expr_49 | ExprNode | (unique, 0x10000075, 8) (unique, 0x1000006d, 8), (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3a4efc | 25 |
| expr_51 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0x315, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3a4efc | 26 |
| expr_53 | ExprNode | (unique, 0x10000085, 8) (unique, 0x1000007d, 8), (const, 0x2, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3a4efc | 27 |
| expr_55 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x315, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3a4efc | 28 |
| expr_57 | ExprNode | (unique, 0x10000095, 8) (unique, 0x1000008d, 8), (const, 0x3, 8) | — | — |
| stmt_58 | StmtNode | store | 0x3a4efc | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000075, 8), (unique, 0x1000005a, 1) | — | — |
| stmt_60 | StmtNode | store | 0x3a4efc | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000085, 8), (unique, 0x1000005b, 1) | — | — |
| stmt_62 | StmtNode | store | 0x3a4efc | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000095, 8), (unique, 0x1000005c, 1) | — | — |
| stmt_64 | StmtNode | return | 0x3a4f00 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a4edc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3a4edc | if ((unique, 0x31600, 1)) goto (ram, 0x3a4f00, 1) |  | (ram, 0x3a4f00, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3a4ee0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x3a4ee0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 4 | 0x3a4ee8 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 5 | 0x3a4eec | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 6 | 0x3a4eec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 7 | 0x3a4ef0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x3a4ef0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 9 | 0x3a4ef4 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 10 | 0x3a4ef4 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x315, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x315, 8) | inferred |
| 11 | 0x3a4ef4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000021, 8), (const, 0x4, 8) | inferred |
| 12 | 0x3a4ef8 | (unique, 0x10000039, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 13 | 0x3a4ef8 | (unique, 0x10000041, 8) = ptrsub((register, 0x4008, 8), (const, 0x1, 8)) | (unique, 0x10000041, 8) | (register, 0x4008, 8), (const, 0x1, 8) | inferred |
| 14 | 0x3a4ef8 | (unique, 0x10000049, 8) = ptrsub((register, 0x4008, 8), (const, 0x2, 8)) | (unique, 0x10000049, 8) | (register, 0x4008, 8), (const, 0x2, 8) | inferred |
| 15 | 0x3a4ef8 | (unique, 0x10000051, 8) = ptrsub((register, 0x4008, 8), (const, 0x3, 8)) | (unique, 0x10000051, 8) | (register, 0x4008, 8), (const, 0x3, 8) | inferred |
| 16 | 0x3a4ef8 | (unique, 0x10000059, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000059, 1) | (const, 0x1b1, 4), (unique, 0x10000039, 8) | exact |
| 17 | 0x3a4ef8 | (unique, 0x1000005a, 1) = *((const, 0x1b1, 4)) | (unique, 0x1000005a, 1) | (const, 0x1b1, 4), (unique, 0x10000041, 8) | exact |
| 18 | 0x3a4ef8 | (unique, 0x1000005b, 1) = *((const, 0x1b1, 4)) | (unique, 0x1000005b, 1) | (const, 0x1b1, 4), (unique, 0x10000049, 8) | exact |
| 19 | 0x3a4ef8 | (unique, 0x1000005c, 1) = *((const, 0x1b1, 4)) | (unique, 0x1000005c, 1) | (const, 0x1b1, 4), (unique, 0x10000051, 8) | exact |
| 20 | 0x3a4efc | *((unique, 0x10000065, 8)) = (unique, 0x10000059, 1) |  | (const, 0x1b1, 4), (unique, 0x10000065, 8), (unique, 0x10000059, 1) | exact |
| 21 | 0x3a4efc | (unique, 0x1000005d, 8) = ptrsub((register, 0x4000, 8), (const, 0x315, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8), (const, 0x315, 8) | inferred |
| 22 | 0x3a4efc | (unique, 0x10000065, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (unique, 0x1000005d, 8), (const, 0x0, 8) | inferred |
| 23 | 0x3a4efc | (unique, 0x1000006d, 8) = ptrsub((register, 0x4000, 8), (const, 0x315, 8)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8), (const, 0x315, 8) | inferred |
| 24 | 0x3a4efc | (unique, 0x10000075, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x1, 8)) | (unique, 0x10000075, 8) | (unique, 0x1000006d, 8), (const, 0x1, 8) | inferred |
| 25 | 0x3a4efc | (unique, 0x1000007d, 8) = ptrsub((register, 0x4000, 8), (const, 0x315, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0x315, 8) | inferred |
| 26 | 0x3a4efc | (unique, 0x10000085, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x2, 8)) | (unique, 0x10000085, 8) | (unique, 0x1000007d, 8), (const, 0x2, 8) | inferred |
| 27 | 0x3a4efc | (unique, 0x1000008d, 8) = ptrsub((register, 0x4000, 8), (const, 0x315, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x315, 8) | inferred |
| 28 | 0x3a4efc | (unique, 0x10000095, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x3, 8)) | (unique, 0x10000095, 8) | (unique, 0x1000008d, 8), (const, 0x3, 8) | inferred |
| 29 | 0x3a4efc | *((unique, 0x10000075, 8)) = (unique, 0x1000005a, 1) |  | (const, 0x1b1, 4), (unique, 0x10000075, 8), (unique, 0x1000005a, 1) | exact |
| 30 | 0x3a4efc | *((unique, 0x10000085, 8)) = (unique, 0x1000005b, 1) |  | (const, 0x1b1, 4), (unique, 0x10000085, 8), (unique, 0x1000005b, 1) | exact |
| 31 | 0x3a4efc | *((unique, 0x10000095, 8)) = (unique, 0x1000005c, 1) |  | (const, 0x1b1, 4), (unique, 0x10000095, 8), (unique, 0x1000005c, 1) | exact |
| 32 | 0x3a4f00 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3a4edc\n0x3a4edc"]
    BB1["Block 1\n0x3a4ee0\n0x3a4efc"]
    BB2["Block 2\n0x3a4f00\n0x3a4f00"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a4edc | 0x3a4edc | 0 | 2 |
| 1 | 0x3a4ee0 | 0x3a4efc | 1 | 1 |
| 2 | 0x3a4f00 | 0x3a4f00 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3a4edc\n0x3a4edf"]
    BB1["Block 1\n0x3a4ee0\n0x3a4eff"]
    BB2["Block 2\n0x3a4f00\n0x3a4f03"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a4edc | 0x3a4edf | 1 |
| 1 | 0x3a4ee0 | 0x3a4eff | 8 |
| 2 | 0x3a4f00 | 0x3a4f03 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | true_bits | typedef png_const_color_8p png_color_8 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000065, 8) |
| global_write | addr: (unique, 0x10000075, 8) |
| global_write | addr: (unique, 0x10000085, 8) |
| global_write | addr: (unique, 0x10000095, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_shift["png_set_shift"]
    png_set_shift_caller["png_set_shift"]
    png_set_shift_caller --> png_set_shift
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_set_shift` | `—` | `0x31e340` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940250` | — | — | DATA | No | Yes |
| `0x31e34c` | png_set_shift | — | COMPUTED_CALL | Yes | Yes |
| `0x86a5f0` | — | — | INDIRECTION | No | Yes |
| `0x896158` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3a4f00` | png_set_shift | png_set_shift | — | CONDITIONAL_JUMP | No | Yes |
