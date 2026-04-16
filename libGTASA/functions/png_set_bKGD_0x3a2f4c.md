# Function: `png_set_bKGD`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a2f4c` |
| **Signature** | `void png_set_bKGD(png_const_structrp png_ptr, png_inforp info_ptr, png_const_color_16p background)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x3a2f4c` .. `0x3a2f77` |

## Function Metadata

**Comment:**

pngset.c:25
DWARF DIE: 181989
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a2f4c
 * Signature: void png_set_bKGD(png_const_structrp png_ptr, png_inforp info_ptr, png_const_color_16p background)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: undefined1 | undefined1
 * TYPE: typedef png_byte uchar | typedef png_byte uchar
 * TYPE: typedef png_uint_16 word | typedef png_uint_16 word
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: typedef png_const_color_16p png_color_16 * | typedef png_const_color_16p png_color_16
 */

/* pngset.c:25
   DWARF DIE: 181989
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void png_set_bKGD(png_const_structrp png_ptr,png_inforp info_ptr,png_const_color_16p background)

{
  png_byte pVar1;
  undefined1 uVar2;
  png_uint_16 pVar3;
  png_uint_16 pVar4;
  png_uint_16 pVar5;
  
  if (((png_ptr != (png_const_structrp)0x0) && (info_ptr != (png_inforp)0x0)) &&
     (background != (png_const_color_16p)0x0)) {
    (info_ptr->background).gray = background->gray;
    pVar1 = background->index;
    uVar2 = background->field_0x1;
    pVar3 = background->red;
    pVar4 = background->green;
    pVar5 = background->blue;
    info_ptr->valid = info_ptr->valid | 0x20;
    (info_ptr->background).index = pVar1;
    (info_ptr->background).field_0x1 = uVar2;
    (info_ptr->background).red = pVar3;
    (info_ptr->background).green = pVar4;
    (info_ptr->background).blue = pVar5;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a2f4c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3a2f4c` | **CBRANCH** | `` | `(ram, 0x3a2f74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3a2f50` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x3a2f50` | **CBRANCH** | `` | `(ram, 0x3a2f74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3a2f54` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x3a2f54` | **CBRANCH** | `` | `(ram, 0x3a2f74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3a2f58` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 7 | `0x3a2f58` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3a2f5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x3a2f5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3a2f60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 11 | `0x3a2f60` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(register, 0x4008, 8), (const, 0xca, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3a2f60` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000013, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3a2f64` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3a2f64` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4010, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3a2f64` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4010, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3a2f64` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3a2f64` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4010, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3a2f64` | **LOAD** | `(unique, 0x10000063, 1)` | `(const, 0x1b1, 4), (unique, 0x1000003b, 8)` | Load value from memory address |
| 19 | `0x3a2f64` | **LOAD** | `(unique, 0x10000064, 1)` | `(const, 0x1b1, 4), (unique, 0x10000043, 8)` | Load value from memory address |
| 20 | `0x3a2f64` | **LOAD** | `(unique, 0x10000065, 2)` | `(const, 0x1b1, 4), (unique, 0x1000004b, 8)` | Load value from memory address |
| 21 | `0x3a2f64` | **LOAD** | `(unique, 0x10000067, 2)` | `(const, 0x1b1, 4), (unique, 0x10000053, 8)` | Load value from memory address |
| 22 | `0x3a2f64` | **LOAD** | `(unique, 0x10000069, 2)` | `(const, 0x1b1, 4), (unique, 0x1000005b, 8)` | Load value from memory address |
| 23 | `0x3a2f68` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x20, 4)` | Bitwise OR |
| 24 | `0x3a2f6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 25 | `0x3a2f6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3a2f70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000073, 8), (unique, 0x10000063, 1)` | Store value to memory address |
| 27 | `0x3a2f70` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4008, 8), (const, 0xca, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3a2f70` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0x1000006b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3a2f70` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4008, 8), (const, 0xca, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3a2f70` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(unique, 0x1000007b, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3a2f70` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4008, 8), (const, 0xca, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3a2f70` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(unique, 0x1000008b, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3a2f70` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4008, 8), (const, 0xca, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3a2f70` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(unique, 0x1000009b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3a2f70` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4008, 8), (const, 0xca, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3a2f70` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(unique, 0x100000ab, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3a2f70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000083, 8), (unique, 0x10000064, 1)` | Store value to memory address |
| 38 | `0x3a2f70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000093, 8), (unique, 0x10000065, 2)` | Store value to memory address |
| 39 | `0x3a2f70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a3, 8), (unique, 0x10000067, 2)` | Store value to memory address |
| 40 | `0x3a2f70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b3, 8), (unique, 0x10000069, 2)` | Store value to memory address |
| 41 | `0x3a2f74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| uVar2 | (unique, 0x10000064, 1) | ? | — | 63 | 77 | 14 |
| pVar1 | (unique, 0x10000063, 1) | ? | — | 23 | 62 | 39 |
| pVar4 | (unique, 0x10000067, 2) | ? | — | 65 | 79 | 14 |
| pVar3 | (unique, 0x10000065, 2) | ? | — | 64 | 78 | 14 |
| pVar5 | (unique, 0x10000069, 2) | ? | — | 66 | 80 | 14 |
| png_ptr | (register, 0x4000, 8) | ? | — | 0 | 0 | 0 |
| info_ptr | (register, 0x4008, 8) | ? | — | 2 | 75 | 73 |
| background | (register, 0x4010, 8) | ? | — | 4 | 61 | 57 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| background | typedef png_const_color_16p png_color_16 * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 27

## Decompiler AST

Nodes: 90 | Edges: 89

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a2f4c | — |
| block_1 | BlockNode | B1 | 0x3a2f50 | — |
| block_2 | BlockNode | B2 | 0x3a2f54 | — |
| block_3 | BlockNode | B3 | 0x3a2f58 | — |
| block_4 | BlockNode | B4 | 0x3a2f74 | — |
| stmt_0 | StmtNode | assignment | 0x3a2f4c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3a2f4c | 1 |
| expr_3 | ExprNode | None (ram, 0x3a2f74, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a2f50 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3a2f50 | 3 |
| expr_7 | ExprNode | None (ram, 0x3a2f74, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a2f54 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3a2f54 | 5 |
| expr_11 | ExprNode | None (ram, 0x3a2f74, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x3a2f58 | 6 |
| expr_13 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3a2f58 | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | load | 0x3a2f5c | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3a2f5c | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | store | 0x3a2f60 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x3a2f60 | 11 |
| expr_23 | ExprNode | (unique, 0x10000013, 8) (register, 0x4008, 8), (const, 0xca, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3a2f60 | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000013, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3a2f64 | 13 |
| expr_27 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3a2f64 | 14 |
| expr_29 | ExprNode | (unique, 0x10000043, 8) (register, 0x4010, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3a2f64 | 15 |
| expr_31 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4010, 8), (const, 0x2, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3a2f64 | 16 |
| expr_33 | ExprNode | (unique, 0x10000053, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3a2f64 | 17 |
| expr_35 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4010, 8), (const, 0x6, 8) | — | — |
| stmt_36 | StmtNode | load | 0x3a2f64 | 18 |
| expr_37 | ExprNode | (unique, 0x10000063, 1) (const, 0x1b1, 4), (unique, 0x1000003b, 8) | — | — |
| stmt_38 | StmtNode | load | 0x3a2f64 | 19 |
| expr_39 | ExprNode | (unique, 0x10000064, 1) (const, 0x1b1, 4), (unique, 0x10000043, 8) | — | — |
| stmt_40 | StmtNode | load | 0x3a2f64 | 20 |
| expr_41 | ExprNode | (unique, 0x10000065, 2) (const, 0x1b1, 4), (unique, 0x1000004b, 8) | — | — |
| stmt_42 | StmtNode | load | 0x3a2f64 | 21 |
| expr_43 | ExprNode | (unique, 0x10000067, 2) (const, 0x1b1, 4), (unique, 0x10000053, 8) | — | — |
| stmt_44 | StmtNode | load | 0x3a2f64 | 22 |
| expr_45 | ExprNode | (unique, 0x10000069, 2) (const, 0x1b1, 4), (unique, 0x1000005b, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3a2f68 | 23 |
| expr_47 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x20, 4) | — | — |
| stmt_48 | StmtNode | store | 0x3a2f6c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3a2f6c | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | store | 0x3a2f70 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000073, 8), (unique, 0x10000063, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3a2f70 | 27 |
| expr_55 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4008, 8), (const, 0xca, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3a2f70 | 28 |
| expr_57 | ExprNode | (unique, 0x10000073, 8) (unique, 0x1000006b, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3a2f70 | 29 |
| expr_59 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4008, 8), (const, 0xca, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3a2f70 | 30 |
| expr_61 | ExprNode | (unique, 0x10000083, 8) (unique, 0x1000007b, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3a2f70 | 31 |
| expr_63 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4008, 8), (const, 0xca, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3a2f70 | 32 |
| expr_65 | ExprNode | (unique, 0x10000093, 8) (unique, 0x1000008b, 8), (const, 0x2, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3a2f70 | 33 |
| expr_67 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4008, 8), (const, 0xca, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3a2f70 | 34 |
| expr_69 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x1000009b, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3a2f70 | 35 |
| expr_71 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4008, 8), (const, 0xca, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3a2f70 | 36 |
| expr_73 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x100000ab, 8), (const, 0x6, 8) | — | — |
| stmt_74 | StmtNode | store | 0x3a2f70 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000083, 8), (unique, 0x10000064, 1) | — | — |
| stmt_76 | StmtNode | store | 0x3a2f70 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000093, 8), (unique, 0x10000065, 2) | — | — |
| stmt_78 | StmtNode | store | 0x3a2f70 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a3, 8), (unique, 0x10000067, 2) | — | — |
| stmt_80 | StmtNode | store | 0x3a2f70 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b3, 8), (unique, 0x10000069, 2) | — | — |
| stmt_82 | StmtNode | return | 0x3a2f74 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a2f4c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3a2f4c | if ((unique, 0x31600, 1)) goto (ram, 0x3a2f74, 1) |  | (ram, 0x3a2f74, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3a2f50 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3a2f50 | if ((unique, 0x31600, 1)) goto (ram, 0x3a2f74, 1) |  | (ram, 0x3a2f74, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3a2f54 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3a2f54 | if ((unique, 0x31600, 1)) goto (ram, 0x3a2f74, 1) |  | (ram, 0x3a2f74, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x3a2f58 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 7 | 0x3a2f58 | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 8 | 0x3a2f5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x3a2f5c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 10 | 0x3a2f60 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 11 | 0x3a2f60 | (unique, 0x10000013, 8) = ptrsub((register, 0x4008, 8), (const, 0xca, 8)) | (unique, 0x10000013, 8) | (register, 0x4008, 8), (const, 0xca, 8) | inferred |
| 12 | 0x3a2f60 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000013, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000013, 8), (const, 0x8, 8) | inferred |
| 13 | 0x3a2f64 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 14 | 0x3a2f64 | (unique, 0x10000043, 8) = ptrsub((register, 0x4010, 8), (const, 0x1, 8)) | (unique, 0x10000043, 8) | (register, 0x4010, 8), (const, 0x1, 8) | inferred |
| 15 | 0x3a2f64 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4010, 8), (const, 0x2, 8)) | (unique, 0x1000004b, 8) | (register, 0x4010, 8), (const, 0x2, 8) | inferred |
| 16 | 0x3a2f64 | (unique, 0x10000053, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x10000053, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 17 | 0x3a2f64 | (unique, 0x1000005b, 8) = ptrsub((register, 0x4010, 8), (const, 0x6, 8)) | (unique, 0x1000005b, 8) | (register, 0x4010, 8), (const, 0x6, 8) | inferred |
| 18 | 0x3a2f64 | (unique, 0x10000063, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000063, 1) | (const, 0x1b1, 4), (unique, 0x1000003b, 8) | exact |
| 19 | 0x3a2f64 | (unique, 0x10000064, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000064, 1) | (const, 0x1b1, 4), (unique, 0x10000043, 8) | exact |
| 20 | 0x3a2f64 | (unique, 0x10000065, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000065, 2) | (const, 0x1b1, 4), (unique, 0x1000004b, 8) | exact |
| 21 | 0x3a2f64 | (unique, 0x10000067, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000067, 2) | (const, 0x1b1, 4), (unique, 0x10000053, 8) | exact |
| 22 | 0x3a2f64 | (unique, 0x10000069, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000069, 2) | (const, 0x1b1, 4), (unique, 0x1000005b, 8) | exact |
| 23 | 0x3a2f68 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x20, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x20, 4) | inferred |
| 24 | 0x3a2f6c | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 25 | 0x3a2f6c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 26 | 0x3a2f70 | *((unique, 0x10000073, 8)) = (unique, 0x10000063, 1) |  | (const, 0x1b1, 4), (unique, 0x10000073, 8), (unique, 0x10000063, 1) | exact |
| 27 | 0x3a2f70 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4008, 8), (const, 0xca, 8)) | (unique, 0x1000006b, 8) | (register, 0x4008, 8), (const, 0xca, 8) | inferred |
| 28 | 0x3a2f70 | (unique, 0x10000073, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (unique, 0x1000006b, 8), (const, 0x0, 8) | inferred |
| 29 | 0x3a2f70 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4008, 8), (const, 0xca, 8)) | (unique, 0x1000007b, 8) | (register, 0x4008, 8), (const, 0xca, 8) | inferred |
| 30 | 0x3a2f70 | (unique, 0x10000083, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x1, 8)) | (unique, 0x10000083, 8) | (unique, 0x1000007b, 8), (const, 0x1, 8) | inferred |
| 31 | 0x3a2f70 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4008, 8), (const, 0xca, 8)) | (unique, 0x1000008b, 8) | (register, 0x4008, 8), (const, 0xca, 8) | inferred |
| 32 | 0x3a2f70 | (unique, 0x10000093, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x2, 8)) | (unique, 0x10000093, 8) | (unique, 0x1000008b, 8), (const, 0x2, 8) | inferred |
| 33 | 0x3a2f70 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4008, 8), (const, 0xca, 8)) | (unique, 0x1000009b, 8) | (register, 0x4008, 8), (const, 0xca, 8) | inferred |
| 34 | 0x3a2f70 | (unique, 0x100000a3, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x4, 8)) | (unique, 0x100000a3, 8) | (unique, 0x1000009b, 8), (const, 0x4, 8) | inferred |
| 35 | 0x3a2f70 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4008, 8), (const, 0xca, 8)) | (unique, 0x100000ab, 8) | (register, 0x4008, 8), (const, 0xca, 8) | inferred |
| 36 | 0x3a2f70 | (unique, 0x100000b3, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x6, 8)) | (unique, 0x100000b3, 8) | (unique, 0x100000ab, 8), (const, 0x6, 8) | inferred |
| 37 | 0x3a2f70 | *((unique, 0x10000083, 8)) = (unique, 0x10000064, 1) |  | (const, 0x1b1, 4), (unique, 0x10000083, 8), (unique, 0x10000064, 1) | exact |
| 38 | 0x3a2f70 | *((unique, 0x10000093, 8)) = (unique, 0x10000065, 2) |  | (const, 0x1b1, 4), (unique, 0x10000093, 8), (unique, 0x10000065, 2) | exact |
| 39 | 0x3a2f70 | *((unique, 0x100000a3, 8)) = (unique, 0x10000067, 2) |  | (const, 0x1b1, 4), (unique, 0x100000a3, 8), (unique, 0x10000067, 2) | exact |
| 40 | 0x3a2f70 | *((unique, 0x100000b3, 8)) = (unique, 0x10000069, 2) |  | (const, 0x1b1, 4), (unique, 0x100000b3, 8), (unique, 0x10000069, 2) | exact |
| 41 | 0x3a2f74 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3a2f4c\n0x3a2f4c"]
    BB1["Block 1\n0x3a2f50\n0x3a2f50"]
    BB2["Block 2\n0x3a2f54\n0x3a2f54"]
    BB3["Block 3\n0x3a2f58\n0x3a2f70"]
    BB4["Block 4\n0x3a2f74\n0x3a2f74"]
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
| 0 | 0x3a2f4c | 0x3a2f4c | 0 | 2 |
| 1 | 0x3a2f50 | 0x3a2f50 | 1 | 2 |
| 2 | 0x3a2f54 | 0x3a2f54 | 1 | 2 |
| 3 | 0x3a2f58 | 0x3a2f70 | 1 | 1 |
| 4 | 0x3a2f74 | 0x3a2f74 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3a2f4c\n0x3a2f4f"]
    BB1["Block 1\n0x3a2f50\n0x3a2f53"]
    BB2["Block 2\n0x3a2f54\n0x3a2f57"]
    BB3["Block 3\n0x3a2f58\n0x3a2f73"]
    BB4["Block 4\n0x3a2f74\n0x3a2f77"]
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
| 0 | 0x3a2f4c | 0x3a2f4f | 1 |
| 1 | 0x3a2f50 | 0x3a2f53 | 1 |
| 2 | 0x3a2f54 | 0x3a2f57 | 1 |
| 3 | 0x3a2f58 | 0x3a2f73 | 7 |
| 4 | 0x3a2f74 | 0x3a2f77 | 1 |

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
| parameter | background | typedef png_const_color_16p png_color... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000073, 8) |
| global_write | addr: (unique, 0x10000083, 8) |
| global_write | addr: (unique, 0x10000093, 8) |
| global_write | addr: (unique, 0x100000a3, 8) |
| global_write | addr: (unique, 0x100000b3, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_bKGD["png_set_bKGD"]
    png_set_bKGD_caller["png_set_bKGD"]
    png_set_bKGD_caller --> png_set_bKGD
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_set_bKGD` | `—` | `0x321f70` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942068` | — | — | DATA | No | Yes |
| `0x321f7c` | png_set_bKGD | — | COMPUTED_CALL | Yes | Yes |
| `0x86a488` | — | — | INDIRECTION | No | Yes |
| `0x895b78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3a2f74` | png_set_bKGD | png_set_bKGD | — | CONDITIONAL_JUMP | No | Yes |
