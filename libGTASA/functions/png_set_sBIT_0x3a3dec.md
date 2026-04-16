# Function: `png_set_sBIT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a3dec` |
| **Signature** | `void png_set_sBIT(png_const_structrp png_ptr, png_inforp info_ptr, png_const_color_8p sig_bit)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x3a3dec` .. `0x3a3e17` |

## Function Metadata

**Comment:**

pngset.c:638
DWARF DIE: 183773
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a3dec
 * Signature: void png_set_sBIT(png_const_structrp png_ptr, png_inforp info_ptr, png_const_color_8p sig_bit)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef png_byte uchar | typedef png_byte uchar
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: typedef png_const_color_8p png_color_8 * | typedef png_const_color_8p png_color_8
 * TYPE: uint | uint
 */

/* pngset.c:638
   DWARF DIE: 183773
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void png_set_sBIT(png_const_structrp png_ptr,png_inforp info_ptr,png_const_color_8p sig_bit)

{
  uint uVar1;
  png_byte pVar2;
  png_byte pVar3;
  png_byte pVar4;
  png_byte pVar5;
  
  if (((png_ptr != (png_const_structrp)0x0) && (info_ptr != (png_inforp)0x0)) &&
     (sig_bit != (png_const_color_8p)0x0)) {
    uVar1 = info_ptr->valid;
    (info_ptr->sig_bit).alpha = sig_bit->alpha;
    pVar2 = sig_bit->red;
    pVar3 = sig_bit->green;
    pVar4 = sig_bit->blue;
    pVar5 = sig_bit->gray;
    info_ptr->valid = uVar1 | 2;
    (info_ptr->sig_bit).red = pVar2;
    (info_ptr->sig_bit).green = pVar3;
    (info_ptr->sig_bit).blue = pVar4;
    (info_ptr->sig_bit).gray = pVar5;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a3dec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3a3dec` | **CBRANCH** | `` | `(ram, 0x3a3e14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3a3df0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x3a3df0` | **CBRANCH** | `` | `(ram, 0x3a3e14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3a3df4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x3a3df4` | **CBRANCH** | `` | `(ram, 0x3a3e14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3a3df8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x3a3df8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3a3dfc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x3a3dfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3a3e00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 11 | `0x3a3e00` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(register, 0x4008, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3a3e00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000013, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3a3e04` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3a3e04` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4010, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3a3e04` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4010, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3a3e04` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4010, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3a3e04` | **LOAD** | `(unique, 0x1000005b, 1)` | `(const, 0x1b1, 4), (unique, 0x1000003b, 8)` | Load value from memory address |
| 18 | `0x3a3e04` | **LOAD** | `(unique, 0x1000005c, 1)` | `(const, 0x1b1, 4), (unique, 0x10000043, 8)` | Load value from memory address |
| 19 | `0x3a3e04` | **LOAD** | `(unique, 0x1000005d, 1)` | `(const, 0x1b1, 4), (unique, 0x1000004b, 8)` | Load value from memory address |
| 20 | `0x3a3e04` | **LOAD** | `(unique, 0x1000005e, 1)` | `(const, 0x1b1, 4), (unique, 0x10000053, 8)` | Load value from memory address |
| 21 | `0x3a3e08` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Bitwise OR |
| 22 | `0x3a3e0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 23 | `0x3a3e0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3a3e10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000067, 8), (unique, 0x1000005b, 1)` | Store value to memory address |
| 25 | `0x3a3e10` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4008, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3a3e10` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(unique, 0x1000005f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3a3e10` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4008, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3a3e10` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(unique, 0x1000006f, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3a3e10` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4008, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3a3e10` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(unique, 0x1000007f, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3a3e10` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x4008, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3a3e10` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(unique, 0x1000008f, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3a3e10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000077, 8), (unique, 0x1000005c, 1)` | Store value to memory address |
| 34 | `0x3a3e10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000087, 8), (unique, 0x1000005d, 1)` | Store value to memory address |
| 35 | `0x3a3e10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000097, 8), (unique, 0x1000005e, 1)` | Store value to memory address |
| 36 | `0x3a3e14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVar5 | (unique, 0x1000005e, 1) | ? | — | 64 | 75 | 11 |
| png_ptr | (register, 0x4000, 8) | ? | — | 0 | 0 | 0 |
| info_ptr | (register, 0x4008, 8) | ? | — | 2 | 71 | 69 |
| sig_bit | (register, 0x4010, 8) | ? | — | 4 | 60 | 56 |
| pVar2 | (unique, 0x1000005b, 1) | ? | — | 23 | 61 | 38 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 10 | 18 | 8 |
| pVar4 | (unique, 0x1000005d, 1) | ? | — | 63 | 74 | 11 |
| pVar3 | (unique, 0x1000005c, 1) | ? | — | 62 | 73 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| sig_bit | typedef png_const_color_8p png_color_8 * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 25

## Decompiler AST

Nodes: 80 | Edges: 79

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a3dec | — |
| block_1 | BlockNode | B1 | 0x3a3df0 | — |
| block_2 | BlockNode | B2 | 0x3a3df4 | — |
| block_3 | BlockNode | B3 | 0x3a3df8 | — |
| block_4 | BlockNode | B4 | 0x3a3e14 | — |
| stmt_0 | StmtNode | assignment | 0x3a3dec | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3a3dec | 1 |
| expr_3 | ExprNode | None (ram, 0x3a3e14, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a3df0 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3a3df0 | 3 |
| expr_7 | ExprNode | None (ram, 0x3a3e14, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a3df4 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3a3df4 | 5 |
| expr_11 | ExprNode | None (ram, 0x3a3e14, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x3a3df8 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3a3df8 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | load | 0x3a3dfc | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3a3dfc | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | store | 0x3a3e00 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3a3e00 | 11 |
| expr_23 | ExprNode | (unique, 0x10000013, 8) (register, 0x4008, 8), (const, 0xb0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3a3e00 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000013, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3a3e04 | 13 |
| expr_27 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3a3e04 | 14 |
| expr_29 | ExprNode | (unique, 0x10000043, 8) (register, 0x4010, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3a3e04 | 15 |
| expr_31 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4010, 8), (const, 0x2, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3a3e04 | 16 |
| expr_33 | ExprNode | (unique, 0x10000053, 8) (register, 0x4010, 8), (const, 0x3, 8) | — | — |
| stmt_34 | StmtNode | load | 0x3a3e04 | 17 |
| expr_35 | ExprNode | (unique, 0x1000005b, 1) (const, 0x1b1, 4), (unique, 0x1000003b, 8) | — | — |
| stmt_36 | StmtNode | load | 0x3a3e04 | 18 |
| expr_37 | ExprNode | (unique, 0x1000005c, 1) (const, 0x1b1, 4), (unique, 0x10000043, 8) | — | — |
| stmt_38 | StmtNode | load | 0x3a3e04 | 19 |
| expr_39 | ExprNode | (unique, 0x1000005d, 1) (const, 0x1b1, 4), (unique, 0x1000004b, 8) | — | — |
| stmt_40 | StmtNode | load | 0x3a3e04 | 20 |
| expr_41 | ExprNode | (unique, 0x1000005e, 1) (const, 0x1b1, 4), (unique, 0x10000053, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3a3e08 | 21 |
| expr_43 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_44 | StmtNode | store | 0x3a3e0c | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3a3e0c | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | store | 0x3a3e10 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000067, 8), (unique, 0x1000005b, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3a3e10 | 25 |
| expr_51 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4008, 8), (const, 0xb0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3a3e10 | 26 |
| expr_53 | ExprNode | (unique, 0x10000067, 8) (unique, 0x1000005f, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3a3e10 | 27 |
| expr_55 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4008, 8), (const, 0xb0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3a3e10 | 28 |
| expr_57 | ExprNode | (unique, 0x10000077, 8) (unique, 0x1000006f, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3a3e10 | 29 |
| expr_59 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4008, 8), (const, 0xb0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3a3e10 | 30 |
| expr_61 | ExprNode | (unique, 0x10000087, 8) (unique, 0x1000007f, 8), (const, 0x2, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3a3e10 | 31 |
| expr_63 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4008, 8), (const, 0xb0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3a3e10 | 32 |
| expr_65 | ExprNode | (unique, 0x10000097, 8) (unique, 0x1000008f, 8), (const, 0x3, 8) | — | — |
| stmt_66 | StmtNode | store | 0x3a3e10 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000077, 8), (unique, 0x1000005c, 1) | — | — |
| stmt_68 | StmtNode | store | 0x3a3e10 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000087, 8), (unique, 0x1000005d, 1) | — | — |
| stmt_70 | StmtNode | store | 0x3a3e10 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000097, 8), (unique, 0x1000005e, 1) | — | — |
| stmt_72 | StmtNode | return | 0x3a3e14 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a3dec | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3a3dec | if ((unique, 0x31600, 1)) goto (ram, 0x3a3e14, 1) |  | (ram, 0x3a3e14, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3a3df0 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3a3df0 | if ((unique, 0x31600, 1)) goto (ram, 0x3a3e14, 1) |  | (ram, 0x3a3e14, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3a3df4 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3a3df4 | if ((unique, 0x31600, 1)) goto (ram, 0x3a3e14, 1) |  | (ram, 0x3a3e14, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x3a3df8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x3a3df8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 8 | 0x3a3dfc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x3a3dfc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 10 | 0x3a3e00 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 11 | 0x3a3e00 | (unique, 0x10000013, 8) = ptrsub((register, 0x4008, 8), (const, 0xb0, 8)) | (unique, 0x10000013, 8) | (register, 0x4008, 8), (const, 0xb0, 8) | inferred |
| 12 | 0x3a3e00 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000013, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000013, 8), (const, 0x4, 8) | inferred |
| 13 | 0x3a3e04 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 14 | 0x3a3e04 | (unique, 0x10000043, 8) = ptrsub((register, 0x4010, 8), (const, 0x1, 8)) | (unique, 0x10000043, 8) | (register, 0x4010, 8), (const, 0x1, 8) | inferred |
| 15 | 0x3a3e04 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4010, 8), (const, 0x2, 8)) | (unique, 0x1000004b, 8) | (register, 0x4010, 8), (const, 0x2, 8) | inferred |
| 16 | 0x3a3e04 | (unique, 0x10000053, 8) = ptrsub((register, 0x4010, 8), (const, 0x3, 8)) | (unique, 0x10000053, 8) | (register, 0x4010, 8), (const, 0x3, 8) | inferred |
| 17 | 0x3a3e04 | (unique, 0x1000005b, 1) = *((const, 0x1b1, 4)) | (unique, 0x1000005b, 1) | (const, 0x1b1, 4), (unique, 0x1000003b, 8) | exact |
| 18 | 0x3a3e04 | (unique, 0x1000005c, 1) = *((const, 0x1b1, 4)) | (unique, 0x1000005c, 1) | (const, 0x1b1, 4), (unique, 0x10000043, 8) | exact |
| 19 | 0x3a3e04 | (unique, 0x1000005d, 1) = *((const, 0x1b1, 4)) | (unique, 0x1000005d, 1) | (const, 0x1b1, 4), (unique, 0x1000004b, 8) | exact |
| 20 | 0x3a3e04 | (unique, 0x1000005e, 1) = *((const, 0x1b1, 4)) | (unique, 0x1000005e, 1) | (const, 0x1b1, 4), (unique, 0x10000053, 8) | exact |
| 21 | 0x3a3e08 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 22 | 0x3a3e0c | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 23 | 0x3a3e0c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 24 | 0x3a3e10 | *((unique, 0x10000067, 8)) = (unique, 0x1000005b, 1) |  | (const, 0x1b1, 4), (unique, 0x10000067, 8), (unique, 0x1000005b, 1) | exact |
| 25 | 0x3a3e10 | (unique, 0x1000005f, 8) = ptrsub((register, 0x4008, 8), (const, 0xb0, 8)) | (unique, 0x1000005f, 8) | (register, 0x4008, 8), (const, 0xb0, 8) | inferred |
| 26 | 0x3a3e10 | (unique, 0x10000067, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (unique, 0x1000005f, 8), (const, 0x0, 8) | inferred |
| 27 | 0x3a3e10 | (unique, 0x1000006f, 8) = ptrsub((register, 0x4008, 8), (const, 0xb0, 8)) | (unique, 0x1000006f, 8) | (register, 0x4008, 8), (const, 0xb0, 8) | inferred |
| 28 | 0x3a3e10 | (unique, 0x10000077, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x1, 8)) | (unique, 0x10000077, 8) | (unique, 0x1000006f, 8), (const, 0x1, 8) | inferred |
| 29 | 0x3a3e10 | (unique, 0x1000007f, 8) = ptrsub((register, 0x4008, 8), (const, 0xb0, 8)) | (unique, 0x1000007f, 8) | (register, 0x4008, 8), (const, 0xb0, 8) | inferred |
| 30 | 0x3a3e10 | (unique, 0x10000087, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x2, 8)) | (unique, 0x10000087, 8) | (unique, 0x1000007f, 8), (const, 0x2, 8) | inferred |
| 31 | 0x3a3e10 | (unique, 0x1000008f, 8) = ptrsub((register, 0x4008, 8), (const, 0xb0, 8)) | (unique, 0x1000008f, 8) | (register, 0x4008, 8), (const, 0xb0, 8) | inferred |
| 32 | 0x3a3e10 | (unique, 0x10000097, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x3, 8)) | (unique, 0x10000097, 8) | (unique, 0x1000008f, 8), (const, 0x3, 8) | inferred |
| 33 | 0x3a3e10 | *((unique, 0x10000077, 8)) = (unique, 0x1000005c, 1) |  | (const, 0x1b1, 4), (unique, 0x10000077, 8), (unique, 0x1000005c, 1) | exact |
| 34 | 0x3a3e10 | *((unique, 0x10000087, 8)) = (unique, 0x1000005d, 1) |  | (const, 0x1b1, 4), (unique, 0x10000087, 8), (unique, 0x1000005d, 1) | exact |
| 35 | 0x3a3e10 | *((unique, 0x10000097, 8)) = (unique, 0x1000005e, 1) |  | (const, 0x1b1, 4), (unique, 0x10000097, 8), (unique, 0x1000005e, 1) | exact |
| 36 | 0x3a3e14 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3a3dec\n0x3a3dec"]
    BB1["Block 1\n0x3a3df0\n0x3a3df0"]
    BB2["Block 2\n0x3a3df4\n0x3a3df4"]
    BB3["Block 3\n0x3a3df8\n0x3a3e10"]
    BB4["Block 4\n0x3a3e14\n0x3a3e14"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a3dec | 0x3a3dec | 0 | 2 |
| 1 | 0x3a3df0 | 0x3a3df0 | 1 | 2 |
| 2 | 0x3a3df4 | 0x3a3df4 | 1 | 2 |
| 3 | 0x3a3df8 | 0x3a3e10 | 1 | 1 |
| 4 | 0x3a3e14 | 0x3a3e14 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3a3dec\n0x3a3def"]
    BB1["Block 1\n0x3a3df0\n0x3a3df3"]
    BB2["Block 2\n0x3a3df4\n0x3a3df7"]
    BB3["Block 3\n0x3a3df8\n0x3a3e13"]
    BB4["Block 4\n0x3a3e14\n0x3a3e17"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a3dec | 0x3a3def | 1 |
| 1 | 0x3a3df0 | 0x3a3df3 | 1 |
| 2 | 0x3a3df4 | 0x3a3df7 | 1 |
| 3 | 0x3a3df8 | 0x3a3e13 | 7 |
| 4 | 0x3a3e14 | 0x3a3e17 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | info_ptr | typedef png_inforp png_info * |
| parameter | sig_bit | typedef png_const_color_8p png_color_8 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000067, 8) |
| global_write | addr: (unique, 0x10000077, 8) |
| global_write | addr: (unique, 0x10000087, 8) |
| global_write | addr: (unique, 0x10000097, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_sBIT["png_set_sBIT"]
    png_set_sBIT_caller["png_set_sBIT"]
    png_set_sBIT_caller --> png_set_sBIT
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_set_sBIT` | `—` | `0x3229f0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9425a8` | — | — | DATA | No | Yes |
| `0x3229fc` | png_set_sBIT | — | COMPUTED_CALL | Yes | Yes |
| `0x86a518` | — | — | INDIRECTION | No | Yes |
| `0x895e18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3a3e14` | png_set_sBIT | png_set_sBIT | — | CONDITIONAL_JUMP | No | Yes |
