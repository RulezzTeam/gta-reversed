# Function: `png_get_IHDR`

| Property | Value |
| -------- | ----- |
| **Address** | `0x392150` |
| **Signature** | `png_uint_32 png_get_IHDR(png_const_structrp png_ptr, png_const_inforp info_ptr, png_uint_32 * width, png_uint_32 * height, int * bit_depth, int * color_type, int * interlace_type, int * compression_type, int * filter_type)` |
| **Return Type** | `typedef png_uint_32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x392150` .. `0x3921e7` |

## Function Metadata

**Comment:**

pngget.c:824
DWARF DIE: 170ce8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x392150
 * Signature: png_uint_32 png_get_IHDR(png_const_structrp png_ptr, png_const_inforp info_ptr, png_uint_32 * width, png_uint_32 * height, int * bit_depth, int * color_type, int * interlace_type, int * compression_type, int * filter_type)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_check_IHDR @ 0x319e80 | (global)
 * TYPE: png_uint_32 * | png_uint_32
 * TYPE: int * | int
 * TYPE: byte | byte
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_const_inforp png_info * | typedef png_const_inforp png_info
 */

/* pngget.c:824
   DWARF DIE: 170ce8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

png_uint_32
png_get_IHDR(png_const_structrp png_ptr,png_const_inforp info_ptr,png_uint_32 *width,
            png_uint_32 *height,int *bit_depth,int *color_type,int *interlace_type,
            int *compression_type,int *filter_type)

{
  byte bVar1;
  png_uint_32 pVar2;
  
  pVar2 = 0;
  if ((png_ptr != (png_const_structrp)0x0) && (info_ptr != (png_const_inforp)0x0)) {
    if (width != (png_uint_32 *)0x0) {
      *width = info_ptr->width;
    }
    if (height != (png_uint_32 *)0x0) {
      *height = info_ptr->height;
    }
    if (bit_depth != (int *)0x0) {
      *bit_depth = (uint)info_ptr->bit_depth;
    }
    if (color_type != (int *)0x0) {
      *color_type = (uint)info_ptr->color_type;
    }
    if (compression_type != (int *)0x0) {
      *compression_type = (uint)info_ptr->compression_type;
    }
    if (filter_type != (int *)0x0) {
      *filter_type = (uint)info_ptr->filter_type;
    }
    bVar1 = info_ptr->interlace_type;
    if (interlace_type != (int *)0x0) {
      *interlace_type = (uint)bVar1;
    }
    png_check_IHDR(png_ptr,info_ptr->width,info_ptr->height,(uint)info_ptr->bit_depth,
                   (uint)info_ptr->color_type,(uint)bVar1,(uint)info_ptr->compression_type,
                   (uint)info_ptr->filter_type);
    pVar2 = 1;
  }
  return pVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x392150` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x392154` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x392154` | **CBRANCH** | `` | `(ram, 0x3921e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x392158` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x392158` | **CBRANCH** | `` | `(ram, 0x3921e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x39215c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x39215c` | **CBRANCH** | `` | `(ram, 0x392168, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x392160` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000012, 8)` | Load value from memory address |
| 8 | `0x392160` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x392164` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 10 | `0x392168` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x392168` | **CBRANCH** | `` | `(ram, 0x392174, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x39216c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x39216c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x392170` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 15 | `0x392174` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x392174` | **CBRANCH** | `` | `(ram, 0x392180, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x392178` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x392178` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x39217c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x4040, 4)` | Store value to memory address |
| 20 | `0x39217c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 21 | `0x39218c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x39218c` | **CBRANCH** | `` | `(ram, 0x392198, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x392190` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 24 | `0x392190` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x392194` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x4048, 4)` | Store value to memory address |
| 26 | `0x392194` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 27 | `0x392198` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4038, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x392198` | **CBRANCH** | `` | `(ram, 0x3921a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x39219c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x39219c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3921a0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4038, 8), (register, 0x4048, 4)` | Store value to memory address |
| 32 | `0x3921a0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 33 | `0x3921a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0x0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x3921a4` | **CBRANCH** | `` | `(ram, 0x3921b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x3921a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 36 | `0x3921a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3921ac` | **STORE** | `` | `(const, 0x1b1, 4), (stack, 0x0, 8), (register, 0x4048, 4)` | Store value to memory address |
| 38 | `0x3921ac` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 39 | `0x3921b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 40 | `0x3921b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3921b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 42 | `0x3921b4` | **CBRANCH** | `` | `(ram, 0x3921bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 43 | `0x3921b4` | **INT_ZEXT** | `(register, 0x4028, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 44 | `0x3921b8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4030, 8), (register, 0x4028, 4)` | Store value to memory address |
| 45 | `0x3921bc` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000004a, 8)` | Load value from memory address |
| 46 | `0x3921bc` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 47 | `0x3921bc` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3921bc` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3921c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 50 | `0x3921c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3921c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 52 | `0x3921c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3921c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 54 | `0x3921c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3921cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 56 | `0x3921cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3921d4` | **CALL** | `` | `(ram, 0x319e80, 8), (register, 0x4000, 8), (unique, 0x47c00, 4), (uni...` | Direct function call |
| 58 | `0x3921d4` | **INT_ZEXT** | `(register, 0x4018, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 59 | `0x3921d4` | **INT_ZEXT** | `(register, 0x4020, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 60 | `0x3921d4` | **INT_ZEXT** | `(register, 0x4030, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 61 | `0x3921d4` | **INT_ZEXT** | `(register, 0x4038, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 62 | `0x3921d8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 63 | `0x3921e0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x3921e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 65 | `0x3921e4` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| height | (register, 0x4018, 8) | ? | — | 13 | 19 | 6 |
| bit_depth | (register, 0x4020, 8) | ? | — | 20 | 26 | 6 |
| color_type | (register, 0x4028, 8) | ? | — | 36 | 42 | 6 |
| interlace_type | (register, 0x4030, 8) | ? | — | 60 | 63 | 3 |
| compression_type | (register, 0x4038, 8) | ? | — | 43 | 49 | 6 |
| filter_type | (stack, 0x0, 8) | ? | — | 50 | 56 | 6 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 58 | 191 | 133 |
| pVar2 | (register, 0x4040, 4) | ? | — | 141 | 187 | 46 |
| pVar2 | (register, 0x4040, 4) | ? | — | 186 | 187 | 1 |
| pVar2 | (register, 0x4040, 4) | ? | — | 187 | 188 | 1 |
| png_ptr | (register, 0x4000, 8) | ? | — | 2 | 86 | 84 |
| info_ptr | (register, 0x4008, 8) | ? | — | 4 | 223 | 219 |
| width | (register, 0x4010, 8) | ? | — | 6 | 12 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| height | png_uint_32 * | 1 |
| bit_depth | int * | 1 |
| color_type | int * | 1 |
| interlace_type | int * | 1 |
| compression_type | int * | 1 |
| filter_type | int * | 1 |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_const_inforp png_info * | 1 |
| width | png_uint_32 * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pVar2 | (register, 0x4040, 4) | 0x3921e0 | COPY@0x3921e4 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 39

## Decompiler AST

Nodes: 151 | Edges: 150

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x392150 | — |
| block_1 | BlockNode | B1 | 0x392158 | — |
| block_2 | BlockNode | B2 | 0x39215c | — |
| block_3 | BlockNode | B3 | 0x392160 | — |
| block_4 | BlockNode | B4 | 0x392168 | — |
| block_5 | BlockNode | B5 | 0x39216c | — |
| block_6 | BlockNode | B6 | 0x392174 | — |
| block_7 | BlockNode | B7 | 0x392178 | — |
| block_8 | BlockNode | B8 | 0x392180 | — |
| block_9 | BlockNode | B9 | 0x392190 | — |
| block_10 | BlockNode | B10 | 0x392198 | — |
| block_11 | BlockNode | B11 | 0x39219c | — |
| block_12 | BlockNode | B12 | 0x3921a4 | — |
| block_13 | BlockNode | B13 | 0x3921a8 | — |
| block_14 | BlockNode | B14 | 0x3921b0 | — |
| block_15 | BlockNode | B15 | 0x3921b8 | — |
| block_16 | BlockNode | B16 | 0x3921bc | — |
| block_17 | BlockNode | B17 | 0x3921e0 | — |
| stmt_0 | StmtNode | assignment | 0x392150 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x392154 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x392154 | 2 |
| expr_5 | ExprNode | None (ram, 0x3921e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x392158 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x392158 | 4 |
| expr_9 | ExprNode | None (ram, 0x3921e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x39215c | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x39215c | 6 |
| expr_13 | ExprNode | None (ram, 0x392168, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x392160 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000012, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x392160 | 8 |
| expr_17 | ExprNode | (unique, 0x10000012, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | store | 0x392164 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x392168 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x392168 | 11 |
| expr_23 | ExprNode | None (ram, 0x392174, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x39216c | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x39216c | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | store | 0x392170 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x392174 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x392174 | 16 |
| expr_33 | ExprNode | None (ram, 0x392180, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | load | 0x392178 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x392178 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_38 | StmtNode | store | 0x39217c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x4040, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x39217c | 20 |
| expr_41 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x39218c | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x39218c | 22 |
| expr_45 | ExprNode | None (ram, 0x392198, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | load | 0x392190 | 23 |
| expr_47 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x392190 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x25, 8) | — | — |
| stmt_50 | StmtNode | store | 0x392194 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x4048, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x392194 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x392198 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4038, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x392198 | 28 |
| expr_57 | ExprNode | None (ram, 0x3921a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | load | 0x39219c | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x39219c | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x26, 8) | — | — |
| stmt_62 | StmtNode | store | 0x3921a0 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (register, 0x4038, 8), (register, 0x4048, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3921a0 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x3921a4 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (stack, 0x0, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x3921a4 | 34 |
| expr_69 | ExprNode | None (ram, 0x3921b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | load | 0x3921a8 | 35 |
| expr_71 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3921a8 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x27, 8) | — | — |
| stmt_74 | StmtNode | store | 0x3921ac | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (stack, 0x0, 8), (register, 0x4048, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3921ac | 38 |
| expr_77 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_78 | StmtNode | load | 0x3921b0 | 39 |
| expr_79 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3921b0 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3921b4 | 41 |
| expr_83 | ExprNode | (unique, 0x31600, 1) (register, 0x4030, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x3921b4 | 42 |
| expr_85 | ExprNode | None (ram, 0x3921bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x3921b4 | 43 |
| expr_87 | ExprNode | (register, 0x4028, 4) (unique, 0x4a100, 1) | — | — |
| stmt_88 | StmtNode | store | 0x3921b8 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (register, 0x4030, 8), (register, 0x4028, 4) | — | — |
| stmt_90 | StmtNode | load | 0x3921bc | 45 |
| expr_91 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x1000004a, 8) | — | — |
| stmt_92 | StmtNode | load | 0x3921bc | 46 |
| expr_93 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3921bc | 47 |
| expr_95 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3921bc | 48 |
| expr_97 | ExprNode | (unique, 0x47f00, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | load | 0x3921c0 | 49 |
| expr_99 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3921c0 | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_102 | StmtNode | load | 0x3921c4 | 51 |
| expr_103 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3921c4 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x25, 8) | — | — |
| stmt_106 | StmtNode | load | 0x3921c8 | 53 |
| expr_107 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3921c8 | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x26, 8) | — | — |
| stmt_110 | StmtNode | load | 0x3921cc | 55 |
| expr_111 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3921cc | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x27, 8) | — | — |
| stmt_114 | StmtNode | call | 0x3921d4 | 57 |
| expr_115 | ExprNode | None (ram, 0x319e80, 8), (register, 0x4000, 8), (unique, 0x47c00, 4), (unique... | — | — |
| stmt_116 | StmtNode | assignment | 0x3921d4 | 58 |
| expr_117 | ExprNode | (register, 0x4018, 4) (unique, 0x4a100, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x3921d4 | 59 |
| expr_119 | ExprNode | (register, 0x4020, 4) (unique, 0x4a100, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x3921d4 | 60 |
| expr_121 | ExprNode | (register, 0x4030, 4) (unique, 0x4a100, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x3921d4 | 61 |
| expr_123 | ExprNode | (register, 0x4038, 4) (unique, 0x4a100, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x3921d8 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 4) (const, 0x1, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3921e0 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (register... | — | — |
| stmt_128 | StmtNode | return | 0x3921e4 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3921e4 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x392150 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x392154 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x392154 | if ((unique, 0x31600, 1)) goto (ram, 0x3921e0, 1) |  | (ram, 0x3921e0, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x392158 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x392158 | if ((unique, 0x31600, 1)) goto (ram, 0x3921e0, 1) |  | (ram, 0x3921e0, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x39215c | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 6 | 0x39215c | if ((unique, 0x31600, 1)) goto (ram, 0x392168, 1) |  | (ram, 0x392168, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x392160 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000012, 8) | exact |
| 8 | 0x392160 | (unique, 0x10000012, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x392164 | *((register, 0x4010, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4) | exact |
| 10 | 0x392168 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 11 | 0x392168 | if ((unique, 0x31600, 1)) goto (ram, 0x392174, 1) |  | (ram, 0x392174, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x39216c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x39216c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 14 | 0x392170 | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 15 | 0x392174 | (unique, 0x31600, 1) = int_notequal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 16 | 0x392174 | if ((unique, 0x31600, 1)) goto (ram, 0x392180, 1) |  | (ram, 0x392180, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x392178 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x392178 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 19 | 0x39217c | *((register, 0x4020, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x4040, 4) | exact |
| 20 | 0x39217c | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 21 | 0x39218c | (unique, 0x31600, 1) = int_notequal((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 22 | 0x39218c | if ((unique, 0x31600, 1)) goto (ram, 0x392198, 1) |  | (ram, 0x392198, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x392190 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 24 | 0x392190 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x25, 8) | inferred |
| 25 | 0x392194 | *((register, 0x4028, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x4048, 4) | exact |
| 26 | 0x392194 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 27 | 0x392198 | (unique, 0x31600, 1) = int_notequal((register, 0x4038, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4038, 8), (const, 0x0, 8) | inferred |
| 28 | 0x392198 | if ((unique, 0x31600, 1)) goto (ram, 0x3921a4, 1) |  | (ram, 0x3921a4, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x39219c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x39219c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x26, 8) | inferred |
| 31 | 0x3921a0 | *((register, 0x4038, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (register, 0x4038, 8), (register, 0x4048, 4) | exact |
| 32 | 0x3921a0 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 33 | 0x3921a4 | (unique, 0x31600, 1) = int_notequal((stack, 0x0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0x0, 8), (const, 0x0, 8) | inferred |
| 34 | 0x3921a4 | if ((unique, 0x31600, 1)) goto (ram, 0x3921b0, 1) |  | (ram, 0x3921b0, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x3921a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 36 | 0x3921a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x27, 8) | inferred |
| 37 | 0x3921ac | *((stack, 0x0, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (stack, 0x0, 8), (register, 0x4048, 4) | exact |
| 38 | 0x3921ac | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 39 | 0x3921b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 40 | 0x3921b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 41 | 0x3921b4 | (unique, 0x31600, 1) = int_notequal((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 42 | 0x3921b4 | if ((unique, 0x31600, 1)) goto (ram, 0x3921bc, 1) |  | (ram, 0x3921bc, 1), (unique, 0x31600, 1) | inferred |
| 43 | 0x3921b4 | (register, 0x4028, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4028, 4) | (unique, 0x4a100, 1) | inferred |
| 44 | 0x3921b8 | *((register, 0x4030, 8)) = (register, 0x4028, 4) |  | (const, 0x1b1, 4), (register, 0x4030, 8), (register, 0x4028, 4) | exact |
| 45 | 0x3921bc | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x1000004a, 8) | exact |
| 46 | 0x3921bc | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 47 | 0x3921bc | (unique, 0x1000004a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 48 | 0x3921bc | (unique, 0x47f00, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 49 | 0x3921c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 50 | 0x3921c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 51 | 0x3921c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 52 | 0x3921c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x25, 8) | inferred |
| 53 | 0x3921c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 54 | 0x3921c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x26, 8) | inferred |
| 55 | 0x3921cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 56 | 0x3921cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x27, 8) | inferred |
| 57 | 0x3921d4 | (ram, 0x319e80, 8)((register, 0x4000, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4), (register, 0x4018, 4), (register, 0x4020, 4), (register, 0x4028, 4), (register, 0x4030, 4), (register, 0x4038, 4)) |  | (ram, 0x319e80, 8), (register, 0x4000, 8), (unique, 0x47c00, 4), (u... | inferred |
| 58 | 0x3921d4 | (register, 0x4018, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4018, 4) | (unique, 0x4a100, 1) | inferred |
| 59 | 0x3921d4 | (register, 0x4020, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4020, 4) | (unique, 0x4a100, 1) | inferred |
| 60 | 0x3921d4 | (register, 0x4030, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4030, 4) | (unique, 0x4a100, 1) | inferred |
| 61 | 0x3921d4 | (register, 0x4038, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4038, 4) | (unique, 0x4a100, 1) | inferred |
| 62 | 0x3921d8 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 63 | 0x3921e0 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 64 | 0x3921e4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 65 | 0x3921e4 | (register, 0x4000, 4) = copy((register, 0x4040, 4)) | (register, 0x4000, 4) | (register, 0x4040, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | filter_type | int * | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x392150\n0x392154"]
    BB1["Block 1\n0x392158\n0x392158"]
    BB2["Block 2\n0x39215c\n0x39215c"]
    BB3["Block 3\n0x392160\n0x392164"]
    BB4["Block 4\n0x392168\n0x392168"]
    BB5["Block 5\n0x39216c\n0x392170"]
    BB6["Block 6\n0x392174\n0x392174"]
    BB7["Block 7\n0x392178\n0x39217c"]
    BB8["Block 8\n0x392180\n0x39218c"]
    BB9["Block 9\n0x392190\n0x392194"]
    BB10["Block 10\n0x392198\n0x392198"]
    BB11["Block 11\n0x39219c\n0x3921a0"]
    BB12["Block 12\n0x3921a4\n0x3921a4"]
    BB13["Block 13\n0x3921a8\n0x3921ac"]
    BB14["Block 14\n0x3921b0\n0x3921b4"]
    BB15["Block 15\n0x3921b8\n0x3921b8"]
    BB16["Block 16\n0x3921bc\n0x3921dc"]
    BB17["Block 17\n0x3921e0\n0x3921e4"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB17
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x392150 | 0x392154 | 0 | 2 |
| 1 | 0x392158 | 0x392158 | 1 | 2 |
| 2 | 0x39215c | 0x39215c | 1 | 2 |
| 3 | 0x392160 | 0x392164 | 1 | 1 |
| 4 | 0x392168 | 0x392168 | 2 | 2 |
| 5 | 0x39216c | 0x392170 | 1 | 1 |
| 6 | 0x392174 | 0x392174 | 2 | 2 |
| 7 | 0x392178 | 0x39217c | 1 | 1 |
| 8 | 0x392180 | 0x39218c | 2 | 2 |
| 9 | 0x392190 | 0x392194 | 1 | 1 |
| 10 | 0x392198 | 0x392198 | 2 | 2 |
| 11 | 0x39219c | 0x3921a0 | 1 | 1 |
| 12 | 0x3921a4 | 0x3921a4 | 2 | 2 |
| 13 | 0x3921a8 | 0x3921ac | 1 | 1 |
| 14 | 0x3921b0 | 0x3921b4 | 2 | 2 |
| 15 | 0x3921b8 | 0x3921b8 | 1 | 1 |
| 16 | 0x3921bc | 0x3921dc | 2 | 1 |
| 17 | 0x3921e0 | 0x3921e4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x392150\n0x392157"]
    BB1["Block 1\n0x392158\n0x39215b"]
    BB2["Block 2\n0x39215c\n0x39215f"]
    BB3["Block 3\n0x392160\n0x392167"]
    BB4["Block 4\n0x392168\n0x39216b"]
    BB5["Block 5\n0x39216c\n0x392173"]
    BB6["Block 6\n0x392174\n0x392177"]
    BB7["Block 7\n0x392178\n0x39217f"]
    BB8["Block 8\n0x392180\n0x39218f"]
    BB9["Block 9\n0x392190\n0x392197"]
    BB10["Block 10\n0x392198\n0x39219b"]
    BB11["Block 11\n0x39219c\n0x3921a3"]
    BB12["Block 12\n0x3921a4\n0x3921a7"]
    BB13["Block 13\n0x3921a8\n0x3921af"]
    BB14["Block 14\n0x3921b0\n0x3921b7"]
    BB15["Block 15\n0x3921b8\n0x3921bb"]
    BB16["Block 16\n0x3921bc\n0x3921df"]
    BB17["Block 17\n0x3921e0\n0x3921e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB17
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB17
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x392150 | 0x392157 | 2 |
| 1 | 0x392158 | 0x39215b | 1 |
| 2 | 0x39215c | 0x39215f | 1 |
| 3 | 0x392160 | 0x392167 | 2 |
| 4 | 0x392168 | 0x39216b | 1 |
| 5 | 0x39216c | 0x392173 | 2 |
| 6 | 0x392174 | 0x392177 | 1 |
| 7 | 0x392178 | 0x39217f | 2 |
| 8 | 0x392180 | 0x39218f | 4 |
| 9 | 0x392190 | 0x392197 | 2 |
| 10 | 0x392198 | 0x39219b | 1 |
| 11 | 0x39219c | 0x3921a3 | 2 |
| 12 | 0x3921a4 | 0x3921a7 | 1 |
| 13 | 0x3921a8 | 0x3921af | 2 |
| 14 | 0x3921b0 | 0x3921b7 | 2 |
| 15 | 0x3921b8 | 0x3921bb | 1 |
| 16 | 0x3921bc | 0x3921df | 9 |
| 17 | 0x3921e0 | 0x3921e7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 0 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | height | png_uint_32 * |
| parameter | bit_depth | int * |
| parameter | color_type | int * |
| parameter | interlace_type | int * |
| parameter | compression_type | int * |
| parameter | filter_type | int * |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | info_ptr | typedef png_const_inforp png_info * |
| parameter | width | png_uint_32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4020, 8) |
| global_write | addr: (register, 0x4028, 8) |
| global_write | addr: (register, 0x4038, 8) |
| global_write | addr: (stack, 0x0, 8) |
| global_write | addr: (register, 0x4030, 8) |
| call_arg | callee: (ram, 0x319e80, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_get_IHDR["png_get_IHDR"]
    png_get_IHDR_caller["png_get_IHDR"]
    png_get_IHDR_caller --> png_get_IHDR
    png_check_IHDR_callee["png_check_IHDR"]
    png_get_IHDR -->|"call"| png_check_IHDR_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_get_IHDR` | `—` | `0x323d40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_check_IHDR` | `—` | `0x319e80` | `0x3921d4` | No | Yes | png_check_IHDR |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942f50` | — | — | DATA | No | Yes |
| `0x323d4c` | png_get_IHDR | — | COMPUTED_CALL | Yes | Yes |
| `0x869f80` | — | — | INDIRECTION | No | Yes |
| `0x8946e8` | — | — | DATA | No | Yes |
