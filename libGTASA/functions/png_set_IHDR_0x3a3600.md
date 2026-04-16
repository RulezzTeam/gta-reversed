# Function: `png_set_IHDR`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a3600` |
| **Signature** | `void png_set_IHDR(png_const_structrp png_ptr, png_inforp info_ptr, png_uint_32 width, png_uint_32 height, int bit_depth, int color_type, int interlace_type, int compression_type, int filter_type)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x3a3600` .. `0x3a36cf` |

## Function Metadata

**Comment:**

pngset.c:254
DWARF DIE: 183344
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a3600
 * Signature: void png_set_IHDR(png_const_structrp png_ptr, png_inforp info_ptr, png_uint_32 width, png_uint_32 height, int bit_depth, int color_type, int interlace_type, int compression_type, int filter_type)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_check_IHDR @ 0x319e80 | (global)
 * TYPE: int | int
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 * TYPE: byte | byte
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 */

/* pngset.c:254
   DWARF DIE: 183344
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_set_IHDR(png_const_structrp png_ptr,png_inforp info_ptr,png_uint_32 width,
                 png_uint_32 height,int bit_depth,int color_type,int interlace_type,
                 int compression_type,int filter_type)

{
  byte bVar1;
  byte bVar2;
  png_size_t pVar3;
  
  if ((png_ptr != (png_const_structrp)0x0) && (info_ptr != (png_inforp)0x0)) {
    info_ptr->width = width;
    info_ptr->height = height;
    info_ptr->bit_depth = (png_byte)bit_depth;
    info_ptr->color_type = (png_byte)color_type;
    info_ptr->compression_type = (png_byte)compression_type;
    info_ptr->interlace_type = (png_byte)interlace_type;
    info_ptr->filter_type = (png_byte)filter_type;
    png_check_IHDR(png_ptr,width,height,bit_depth & 0xff,color_type & 0xff,interlace_type & 0xff,
                   compression_type & 0xff,filter_type & 0xff);
    bVar1 = info_ptr->color_type;
    if (bVar1 == 3) {
      bVar2 = 1;
    }
    else {
      bVar2 = bVar1 & 2 | 1;
      if ((bVar1 & 4) != 0) {
        bVar2 = bVar2 + 1;
      }
    }
    info_ptr->channels = bVar2;
    bVar2 = info_ptr->bit_depth * bVar2;
    info_ptr->pixel_depth = bVar2;
    if ((bVar2 & 0xf8) < 8) {
      pVar3 = (ulong)bVar2 * (ulong)width + 7 >> 3;
    }
    else {
      pVar3 = (ulong)(bVar2 >> 3) * (ulong)width;
    }
    info_ptr->rowbytes = pVar3;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a360c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x3a3614` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x3a3614` | **CBRANCH** | `` | `(ram, 0x3a36c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3a3618` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x3a3618` | **CBRANCH** | `` | `(ram, 0x3a36c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3a3620` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4020, 4), (const, 0xff, 4)` | Bitwise AND |
| 6 | `0x3a3624` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000001e, 8), (register, 0x4010, 4)` | Store value to memory address |
| 7 | `0x3a3624` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4)` | Store value to memory address |
| 8 | `0x3a3624` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3a3624` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3a3628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 11 | `0x3a3628` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x3a3628` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3a362c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 14 | `0x3a362c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15 | `0x3a362c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3a3630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 17 | `0x3a3630` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4038, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x3a3630` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3a3634` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 20 | `0x3a3634` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4030, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 21 | `0x3a3634` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3a3638` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4028, 4), (const, 0xff, 4)` | Bitwise AND |
| 23 | `0x3a363c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4030, 4), (const, 0xff, 4)` | Bitwise AND |
| 24 | `0x3a3640` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4038, 4), (const, 0xff, 4)` | Bitwise AND |
| 25 | `0x3a3644` | **INT_AND** | `(unique, 0x24300, 4)` | `(stack, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| 26 | `0x3a3654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 27 | `0x3a3654` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 28 | `0x3a3654` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3a3658` | **CALL** | `` | `(ram, 0x319e80, 8), (register, 0x4000, 8), (register, 0x4010, 4), (re...` | Direct function call |
| 30 | `0x3a365c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 31 | `0x3a365c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3a3660` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 33 | `0x3a3664` | **CBRANCH** | `` | `(ram, 0x3a3670, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x3a3668` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 35 | `0x3a366c` | **BRANCH** | `` | `(ram, 0x3a3680, 1)` | Unconditional jump to target address |
| 36 | `0x3a3670` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Bitwise AND |
| 37 | `0x3a3674` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Bitwise OR |
| 38 | `0x3a3678` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000019, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 39 | `0x3a3678` | **INT_AND** | `(unique, 0x10000019, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise AND |
| 40 | `0x3a367c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x3a367c` | **INT_ADD** | `(unique, 0x34700, 1)` | `(unique, 0x59b00, 1), (const, 0x1, 1)` | Integer addition |
| 42 | `0x3a3680` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 43 | `0x3a3680` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (unique, 0x59b00, 1), (unique, 0x34700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x3a3680` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3a3684` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 46 | `0x3a3684` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3a368c` | **INT_MULT** | `(unique, 0x55e00, 1)` | `(unique, 0x4a100, 1), (register, 0x4040, 1)` | Integer multiplication |
| 48 | `0x3a3690` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x55e00, 1), (const, 0xf8, 1)` | Bitwise AND |
| 49 | `0x3a3694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x55e00, 1)` | Store value to memory address |
| 50 | `0x3a3694` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3a369c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24300, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 52 | `0x3a36a0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x55e00, 1)` | Zero-extend integer to a larger bit-width |
| 53 | `0x3a36a4` | **CBRANCH** | `` | `(ram, 0x3a36b4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 54 | `0x3a36a8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x1000001d, 1)` | Zero-extend integer to a larger bit-width |
| 55 | `0x3a36a8` | **INT_RIGHT** | `(unique, 0x1000001d, 1)` | `(unique, 0x55e00, 1), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 56 | `0x3a36ac` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4048, 8), (register, 0x40a0, 8)` | Integer multiplication |
| 57 | `0x3a36b0` | **BRANCH** | `` | `(ram, 0x3a36c0, 1)` | Unconditional jump to target address |
| 58 | `0x3a36b8` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (register, 0x40a0, 8)` | Integer multiplication |
| 59 | `0x3a36b8` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x51700, 8), (const, 0x7, 8)` | Integer addition |
| 60 | `0x3a36bc` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 61 | `0x3a36c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 62 | `0x3a36c0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x3a36c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3a36cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| INT_LESS | Unsigned integer less-than (<) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| interlace_type | (register, 0x4030, 4) | ? | — | 50 | 194 | 144 |
| compression_type | (register, 0x4038, 4) | ? | — | 52 | 193 | 141 |
| filter_type | (stack, 0x0, 4) | ? | — | 54 | 195 | 141 |
| pVar3 | (register, 0x4040, 8) | ? | — | 115 | 275 | 160 |
| pVar3 | (register, 0x4040, 8) | ? | — | 112 | 275 | 163 |
| pVar3 | (register, 0x4040, 8) | ? | — | 135 | 275 | 140 |
| bVar2 | (unique, 0x34700, 1) | ? | — | 340 | 342 | 2 |
| bVar2 | (unique, 0x55e00, 1) | ? | — | 95 | 348 | 253 |
| bVar2 | (unique, 0x59b00, 1) | ? | — | 339 | 342 | 3 |
| bVar2 | (register, 0x4040, 1) | ? | — | 86 | 343 | 257 |
| bVar2 | (register, 0x4040, 1) | ? | — | 342 | 346 | 4 |
| png_ptr | (register, 0x4000, 8) | ? | — | 21 | 63 | 42 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 65 | 338 | 273 |
| info_ptr | (register, 0x4008, 8) | ? | — | 23 | 360 | 337 |
| width | (register, 0x4010, 4) | ? | — | 19 | 63 | 44 |
| height | (register, 0x4018, 4) | ? | — | 35 | 63 | 28 |
| bit_depth | (register, 0x4020, 4) | ? | — | 28 | 191 | 163 |
| color_type | (register, 0x4028, 4) | ? | — | 48 | 192 | 144 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| interlace_type | int | 1 |
| compression_type | int | 1 |
| filter_type | int | 1 |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| width | typedef png_uint_32 dword | 1 |
| height | typedef png_uint_32 dword | 1 |
| bit_depth | int | 1 |
| color_type | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pVar3 | (register, 0x4040, 8) | 0x3a36c0 | STORE@0x3a36c0 |
| bVar2 | (register, 0x4040, 1) | 0x3a3680 | STORE@0x3a3684, INT_MULT@0x3a368c |

### SSA Def-Use Graph

Nodes: 18 | Edges: 55

## Decompiler AST

Nodes: 142 | Edges: 141

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a3600 | — |
| block_1 | BlockNode | B1 | 0x3a3618 | — |
| block_2 | BlockNode | B2 | 0x3a361c | — |
| block_3 | BlockNode | B3 | 0x3a3670 | — |
| block_4 | BlockNode | B4 | 0x3a367c | — |
| block_5 | BlockNode | B5 | 0x3a3668 | — |
| block_6 | BlockNode | B6 | 0x3a3680 | — |
| block_7 | BlockNode | B7 | 0x3a36b4 | — |
| block_8 | BlockNode | B8 | 0x3a36a8 | — |
| block_9 | BlockNode | B9 | 0x3a36c0 | — |
| block_10 | BlockNode | B10 | 0x3a36c4 | — |
| stmt_0 | StmtNode | assignment | 0x3a360c | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (register, 0x4010, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3a3614 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x3a3614 | 2 |
| expr_5 | ExprNode | None (ram, 0x3a36c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a3618 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x3a3618 | 4 |
| expr_9 | ExprNode | None (ram, 0x3a36c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a3620 | 5 |
| expr_11 | ExprNode | (unique, 0x24300, 4) (register, 0x4020, 4), (const, 0xff, 4) | — | — |
| stmt_12 | StmtNode | store | 0x3a3624 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000001e, 8), (register, 0x4010, 4) | — | — |
| stmt_14 | StmtNode | store | 0x3a3624 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3a3624 | 8 |
| expr_17 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3a3624 | 9 |
| expr_19 | ExprNode | (unique, 0x73e00, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | store | 0x3a3628 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3a3628 | 11 |
| expr_23 | ExprNode | (unique, 0x74700, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3a3628 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_26 | StmtNode | store | 0x3a362c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3a362c | 14 |
| expr_29 | ExprNode | (unique, 0x74700, 1) (register, 0x4028, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3a362c | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x25, 8) | — | — |
| stmt_32 | StmtNode | store | 0x3a3630 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3a3630 | 17 |
| expr_35 | ExprNode | (unique, 0x74700, 1) (register, 0x4038, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3a3630 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x26, 8) | — | — |
| stmt_38 | StmtNode | store | 0x3a3634 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x3a3634 | 20 |
| expr_41 | ExprNode | (unique, 0x74700, 1) (register, 0x4030, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3a3634 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a3638 | 22 |
| expr_45 | ExprNode | (unique, 0x24300, 4) (register, 0x4028, 4), (const, 0xff, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3a363c | 23 |
| expr_47 | ExprNode | (unique, 0x24300, 4) (register, 0x4030, 4), (const, 0xff, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3a3640 | 24 |
| expr_49 | ExprNode | (unique, 0x24300, 4) (register, 0x4038, 4), (const, 0xff, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3a3644 | 25 |
| expr_51 | ExprNode | (unique, 0x24300, 4) (stack, 0x0, 4), (const, 0xff, 4) | — | — |
| stmt_52 | StmtNode | store | 0x3a3654 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3a3654 | 27 |
| expr_55 | ExprNode | (unique, 0x74700, 1) (stack, 0x0, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3a3654 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x27, 8) | — | — |
| stmt_58 | StmtNode | call | 0x3a3658 | 29 |
| expr_59 | ExprNode | None (ram, 0x319e80, 8), (register, 0x4000, 8), (register, 0x4010, 4), (regis... | — | — |
| stmt_60 | StmtNode | load | 0x3a365c | 30 |
| expr_61 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3a365c | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x25, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3a3660 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x3a3664 | 33 |
| expr_67 | ExprNode | None (ram, 0x3a3670, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x3a3668 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 1) (const, 0x1, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x3a366c | 35 |
| expr_71 | ExprNode | None (ram, 0x3a3680, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x3a3670 | 36 |
| expr_73 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3a3674 | 37 |
| expr_75 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x1, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3a3678 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (unique, 0x10000019, 1), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x3a3678 | 39 |
| expr_79 | ExprNode | (unique, 0x10000019, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x3a367c | 40 |
| expr_81 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x3a367c | 41 |
| expr_83 | ExprNode | (unique, 0x34700, 1) (unique, 0x59b00, 1), (const, 0x1, 1) | — | — |
| stmt_84 | StmtNode | load | 0x3a3680 | 42 |
| expr_85 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3a3680 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (unique, 0x59b00, 1), (unique, 0... | — | — |
| stmt_88 | StmtNode | assignment | 0x3a3680 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_90 | StmtNode | store | 0x3a3684 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x3a3684 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x29, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3a368c | 47 |
| expr_95 | ExprNode | (unique, 0x55e00, 1) (unique, 0x4a100, 1), (register, 0x4040, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x3a3690 | 48 |
| expr_97 | ExprNode | (unique, 0x24300, 1) (unique, 0x55e00, 1), (const, 0xf8, 1) | — | — |
| stmt_98 | StmtNode | store | 0x3a3694 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x55e00, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3a3694 | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x2a, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3a369c | 51 |
| expr_103 | ExprNode | (register, 0x105, 1) (unique, 0x24300, 1), (const, 0x8, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x3a36a0 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (unique, 0x55e00, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x3a36a4 | 53 |
| expr_107 | ExprNode | None (ram, 0x3a36b4, 1), (register, 0x105, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x3a36a8 | 54 |
| expr_109 | ExprNode | (register, 0x4048, 8) (unique, 0x1000001d, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x3a36a8 | 55 |
| expr_111 | ExprNode | (unique, 0x1000001d, 1) (unique, 0x55e00, 1), (const, 0x3, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3a36ac | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (register, 0x4048, 8), (register, 0x40a0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x3a36b0 | 57 |
| expr_115 | ExprNode | None (ram, 0x3a36c0, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x3a36b8 | 58 |
| expr_117 | ExprNode | (unique, 0x51700, 8) (register, 0x4048, 8), (register, 0x40a0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3a36b8 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (unique, 0x51700, 8), (const, 0x7, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3a36bc | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_122 | StmtNode | store | 0x3a36c0 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3a36c0 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3a36c0 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | return | 0x3a36cc | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a360c | (register, 0x40a0, 8) = int_zext((register, 0x4010, 4)) | (register, 0x40a0, 8) | (register, 0x4010, 4) | inferred |
| 1 | 0x3a3614 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3a3614 | if ((unique, 0x31600, 1)) goto (ram, 0x3a36c4, 1) |  | (ram, 0x3a36c4, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x3a3618 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3a3618 | if ((unique, 0x31600, 1)) goto (ram, 0x3a36c4, 1) |  | (ram, 0x3a36c4, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x3a3620 | (unique, 0x24300, 4) = int_and((register, 0x4020, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4020, 4), (const, 0xff, 4) | inferred |
| 6 | 0x3a3624 | *((unique, 0x1000001e, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0x1000001e, 8), (register, 0x4010, 4) | exact |
| 7 | 0x3a3624 | *((unique, 0x73e00, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4) | exact |
| 8 | 0x3a3624 | (unique, 0x1000001e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000001e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3a3624 | (unique, 0x73e00, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 10 | 0x3a3628 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 11 | 0x3a3628 | (unique, 0x74700, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 12 | 0x3a3628 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 13 | 0x3a362c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 14 | 0x3a362c | (unique, 0x74700, 1) = subpiece((register, 0x4028, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4028, 4), (const, 0x0, 4) | inferred |
| 15 | 0x3a362c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x25, 8) | inferred |
| 16 | 0x3a3630 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 17 | 0x3a3630 | (unique, 0x74700, 1) = subpiece((register, 0x4038, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4038, 4), (const, 0x0, 4) | inferred |
| 18 | 0x3a3630 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x26, 8) | inferred |
| 19 | 0x3a3634 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 20 | 0x3a3634 | (unique, 0x74700, 1) = subpiece((register, 0x4030, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4030, 4), (const, 0x0, 4) | inferred |
| 21 | 0x3a3634 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 22 | 0x3a3638 | (unique, 0x24300, 4) = int_and((register, 0x4028, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4028, 4), (const, 0xff, 4) | inferred |
| 23 | 0x3a363c | (unique, 0x24300, 4) = int_and((register, 0x4030, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4030, 4), (const, 0xff, 4) | inferred |
| 24 | 0x3a3640 | (unique, 0x24300, 4) = int_and((register, 0x4038, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4038, 4), (const, 0xff, 4) | inferred |
| 25 | 0x3a3644 | (unique, 0x24300, 4) = int_and((stack, 0x0, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (stack, 0x0, 4), (const, 0xff, 4) | inferred |
| 26 | 0x3a3654 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 27 | 0x3a3654 | (unique, 0x74700, 1) = subpiece((stack, 0x0, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (stack, 0x0, 4), (const, 0x0, 4) | inferred |
| 28 | 0x3a3654 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x27, 8) | inferred |
| 29 | 0x3a3658 | (ram, 0x319e80, 8)((register, 0x4000, 8), (register, 0x4010, 4), (register, 0x4018, 4), (unique, 0x24300, 4), (unique, 0x24300, 4), (unique, 0x24300, 4), (unique, 0x24300, 4), (unique, 0x24300, 4)) |  | (ram, 0x319e80, 8), (register, 0x4000, 8), (register, 0x4010, 4), (... | inferred |
| 30 | 0x3a365c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 31 | 0x3a365c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x25, 8) | inferred |
| 32 | 0x3a3660 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 33 | 0x3a3664 | if ((register, 0x108, 1)) goto (ram, 0x3a3670, 1) |  | (ram, 0x3a3670, 1), (register, 0x108, 1) | inferred |
| 34 | 0x3a3668 | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 35 | 0x3a366c | branch((ram, 0x3a3680, 1)) |  | (ram, 0x3a3680, 1) | inferred |
| 36 | 0x3a3670 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x2, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 37 | 0x3a3674 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x1, 1) | inferred |
| 38 | 0x3a3678 | (register, 0x108, 1) = int_notequal((unique, 0x10000019, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x10000019, 1), (const, 0x0, 1) | inferred |
| 39 | 0x3a3678 | (unique, 0x10000019, 1) = int_and((unique, 0x4a100, 1), (const, 0x4, 1)) | (unique, 0x10000019, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 40 | 0x3a367c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 41 | 0x3a367c | (unique, 0x34700, 1) = (unique, 0x59b00, 1) + (const, 0x1, 1) | (unique, 0x34700, 1) | (unique, 0x59b00, 1), (const, 0x1, 1) | exact |
| 42 | 0x3a3680 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 43 | 0x3a3680 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (unique, 0x59b00, 1), (unique, 0x34700, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (unique, 0x59b00, 1), (unique, 0x34700, 1) | inferred |
| 44 | 0x3a3680 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 45 | 0x3a3684 | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 46 | 0x3a3684 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x29, 8) | inferred |
| 47 | 0x3a368c | (unique, 0x55e00, 1) = int_mult((unique, 0x4a100, 1), (register, 0x4040, 1)) | (unique, 0x55e00, 1) | (unique, 0x4a100, 1), (register, 0x4040, 1) | inferred |
| 48 | 0x3a3690 | (unique, 0x24300, 1) = int_and((unique, 0x55e00, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x55e00, 1), (const, 0xf8, 1) | inferred |
| 49 | 0x3a3694 | *((unique, 0xbc00, 8)) = (unique, 0x55e00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x55e00, 1) | exact |
| 50 | 0x3a3694 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x2a, 8) | inferred |
| 51 | 0x3a369c | (register, 0x105, 1) = int_less((unique, 0x24300, 1), (const, 0x8, 1)) | (register, 0x105, 1) | (unique, 0x24300, 1), (const, 0x8, 1) | inferred |
| 52 | 0x3a36a0 | (register, 0x4048, 8) = int_zext((unique, 0x55e00, 1)) | (register, 0x4048, 8) | (unique, 0x55e00, 1) | inferred |
| 53 | 0x3a36a4 | if ((register, 0x105, 1)) goto (ram, 0x3a36b4, 1) |  | (ram, 0x3a36b4, 1), (register, 0x105, 1) | inferred |
| 54 | 0x3a36a8 | (register, 0x4048, 8) = int_zext((unique, 0x1000001d, 1)) | (register, 0x4048, 8) | (unique, 0x1000001d, 1) | inferred |
| 55 | 0x3a36a8 | (unique, 0x1000001d, 1) = int_right((unique, 0x55e00, 1), (const, 0x3, 8)) | (unique, 0x1000001d, 1) | (unique, 0x55e00, 1), (const, 0x3, 8) | inferred |
| 56 | 0x3a36ac | (register, 0x4040, 8) = int_mult((register, 0x4048, 8), (register, 0x40a0, 8)) | (register, 0x4040, 8) | (register, 0x4048, 8), (register, 0x40a0, 8) | inferred |
| 57 | 0x3a36b0 | branch((ram, 0x3a36c0, 1)) |  | (ram, 0x3a36c0, 1) | inferred |
| 58 | 0x3a36b8 | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (register, 0x40a0, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (register, 0x40a0, 8) | inferred |
| 59 | 0x3a36b8 | (register, 0x4040, 8) = (unique, 0x51700, 8) + (const, 0x7, 8) | (register, 0x4040, 8) | (unique, 0x51700, 8), (const, 0x7, 8) | exact |
| 60 | 0x3a36bc | (register, 0x4040, 8) = int_right((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 61 | 0x3a36c0 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 62 | 0x3a36c0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 63 | 0x3a36c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 64 | 0x3a36cc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | filter_type | int | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x3a3600\n0x3a3614"]
    BB1["Block 1\n0x3a3618\n0x3a3618"]
    BB2["Block 2\n0x3a361c\n0x3a3664"]
    BB3["Block 3\n0x3a3670\n0x3a367c"]
    BB4["Block 4\n0x3a367c\n0x3a367c"]
    BB5["Block 5\n0x3a3668\n0x3a366c"]
    BB6["Block 6\n0x3a3680\n0x3a36a4"]
    BB7["Block 7\n0x3a36b4\n0x3a36bc"]
    BB8["Block 8\n0x3a36a8\n0x3a36b0"]
    BB9["Block 9\n0x3a36c0\n0x3a36c0"]
    BB10["Block 10\n0x3a36c4\n0x3a36cc"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a3600 | 0x3a3614 | 0 | 2 |
| 1 | 0x3a3618 | 0x3a3618 | 1 | 2 |
| 2 | 0x3a361c | 0x3a3664 | 1 | 2 |
| 3 | 0x3a3670 | 0x3a367c | 1 | 2 |
| 4 | 0x3a367c | 0x3a367c | 1 | 1 |
| 5 | 0x3a3668 | 0x3a366c | 1 | 1 |
| 6 | 0x3a3680 | 0x3a36a4 | 3 | 2 |
| 7 | 0x3a36b4 | 0x3a36bc | 1 | 1 |
| 8 | 0x3a36a8 | 0x3a36b0 | 1 | 1 |
| 9 | 0x3a36c0 | 0x3a36c0 | 2 | 1 |
| 10 | 0x3a36c4 | 0x3a36cc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x3a3600\n0x3a3617"]
    BB1["Block 1\n0x3a3618\n0x3a361b"]
    BB2["Block 2\n0x3a361c\n0x3a3667"]
    BB3["Block 3\n0x3a3668\n0x3a366f"]
    BB4["Block 4\n0x3a3670\n0x3a367f"]
    BB5["Block 5\n0x3a3680\n0x3a36a7"]
    BB6["Block 6\n0x3a36a8\n0x3a36b3"]
    BB7["Block 7\n0x3a36b4\n0x3a36bf"]
    BB8["Block 8\n0x3a36c0\n0x3a36c3"]
    BB9["Block 9\n0x3a36c4\n0x3a36cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a3600 | 0x3a3617 | 6 |
| 1 | 0x3a3618 | 0x3a361b | 1 |
| 2 | 0x3a361c | 0x3a3667 | 19 |
| 3 | 0x3a3668 | 0x3a366f | 2 |
| 4 | 0x3a3670 | 0x3a367f | 4 |
| 5 | 0x3a3680 | 0x3a36a7 | 10 |
| 6 | 0x3a36a8 | 0x3a36b3 | 3 |
| 7 | 0x3a36b4 | 0x3a36bf | 3 |
| 8 | 0x3a36c0 | 0x3a36c3 | 1 |
| 9 | 0x3a36c4 | 0x3a36cf | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 2 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | interlace_type | int |
| parameter | compression_type | int |
| parameter | filter_type | int |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | info_ptr | typedef png_inforp png_info * |
| parameter | width | typedef png_uint_32 dword |
| parameter | height | typedef png_uint_32 dword |
| parameter | bit_depth | int |
| parameter | color_type | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000001e, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x319e80, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_IHDR["png_set_IHDR"]
    png_set_IHDR_caller["png_set_IHDR"]
    png_set_IHDR_caller --> png_set_IHDR
    png_check_IHDR_callee["png_check_IHDR"]
    png_set_IHDR -->|"call"| png_check_IHDR_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_set_IHDR` | `—` | `0x31e1a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_check_IHDR` | `—` | `0x319e80` | `0x3a3658` | No | Yes | png_check_IHDR |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940180` | — | — | DATA | No | Yes |
| `0x31e1ac` | png_set_IHDR | — | COMPUTED_CALL | Yes | Yes |
| `0x86a4d8` | — | — | INDIRECTION | No | Yes |
| `0x895cf8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | png_set_IHDR | — | WRITE | Yes | Yes |
