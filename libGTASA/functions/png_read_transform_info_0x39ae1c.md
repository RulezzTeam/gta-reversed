# Function: `png_read_transform_info`

| Property | Value |
| -------- | ----- |
| **Address** | `0x39ae1c` |
| **Signature** | `void png_read_transform_info(png_structrp png_ptr, png_inforp info_ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 141 |
| **Body Range** | `0x39ae1c` .. `0x39b04f` |

## Function Metadata

**Comment:**

pngrtran.c:1929
DWARF DIE: 17be5d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x39ae1c
 * Signature: void png_read_transform_info(png_structrp png_ptr, png_inforp info_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * TYPE: typedef png_colorp png_color * | typedef png_colorp png_color
 * TYPE: typedef png_byte uchar | typedef png_byte uchar
 * TYPE: byte | byte
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 * TYPE: typedef png_uint_16 word | typedef png_uint_16 word
 * TYPE: undefined1 | undefined1
 * TYPE: uint | uint
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 */

/* pngrtran.c:1929
   DWARF DIE: 17be5d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_read_transform_info(png_structrp png_ptr,png_inforp info_ptr)

{
  uint uVar1;
  byte bVar2;
  undefined1 uVar3;
  png_uint_16 pVar4;
  png_uint_16 pVar5;
  png_uint_16 pVar6;
  png_size_t pVar7;
  byte bVar8;
  png_byte pVar9;
  byte bVar10;
  png_colorp ppVar11;
  
  uVar1 = png_ptr->transformations;
  if ((uVar1 >> 0xc & 1) != 0) {
    if (info_ptr->color_type == 3) {
      ppVar11 = png_ptr->palette;
      pVar9 = '\x06';
      if (png_ptr->num_trans == 0) {
        pVar9 = '\x02';
      }
      info_ptr->color_type = pVar9;
      info_ptr->bit_depth = '\b';
      info_ptr->num_trans = 0;
      if (ppVar11 == (png_colorp)0x0) {
                    /* WARNING: Subroutine does not return */
        png_error(png_ptr,"Palette is NULL in indexed image");
      }
    }
    else {
      if (((uVar1 >> 0x19 & 1) != 0) && (png_ptr->num_trans != 0)) {
        info_ptr->color_type = info_ptr->color_type | 4;
      }
      if (info_ptr->bit_depth < 8) {
        info_ptr->bit_depth = '\b';
      }
      info_ptr->num_trans = 0;
    }
  }
  if ((uVar1 >> 7 & 1) != 0) {
    pVar9 = (png_ptr->background).index;
    uVar3 = (png_ptr->background).field_0x1;
    pVar4 = (png_ptr->background).red;
    pVar5 = (png_ptr->background).green;
    pVar6 = (png_ptr->background).blue;
    (info_ptr->background).gray = (png_ptr->background).gray;
    (info_ptr->background).index = pVar9;
    (info_ptr->background).field_0x1 = uVar3;
    (info_ptr->background).red = pVar4;
    (info_ptr->background).green = pVar5;
    (info_ptr->background).blue = pVar6;
  }
  bVar8 = info_ptr->bit_depth;
  (info_ptr->colorspace).gamma = (png_ptr->colorspace).gamma;
  if (bVar8 == 0x10) {
    if ((uVar1 >> 0x1a & 1) == 0) {
      bVar8 = 0x10;
    }
    else {
      bVar8 = 8;
      info_ptr->bit_depth = '\b';
    }
    if ((uVar1 >> 10 & 1) != 0) {
      bVar8 = 8;
      info_ptr->bit_depth = '\b';
    }
  }
  if ((uVar1 >> 0xe & 1) != 0) {
    info_ptr->color_type = info_ptr->color_type | 2;
  }
  if ((uVar1 & 0x600000) != 0) {
    info_ptr->color_type = info_ptr->color_type & 0xfd;
  }
  if (((((uVar1 >> 6 & 1) != 0) && ((info_ptr->color_type | 4) == 6)) &&
      (png_ptr->palette_lookup != (png_bytep)0x0)) && (bVar8 == 8)) {
    info_ptr->color_type = '\x03';
  }
  if (((uVar1 >> 9 & 1) != 0) && (bVar8 == 8)) {
    if (info_ptr->color_type == '\x03') {
      bVar8 = 8;
    }
    else {
      bVar8 = 0x10;
      info_ptr->bit_depth = '\x10';
    }
  }
  if (((uVar1 >> 2 & 1) != 0) && (bVar8 < 8)) {
    bVar8 = 8;
    info_ptr->bit_depth = '\b';
  }
  bVar2 = info_ptr->color_type;
  bVar10 = bVar2 & 2 | 1;
  if (bVar2 == 3) {
    bVar10 = 1;
  }
  info_ptr->channels = bVar10;
  if ((uVar1 >> 0x12 & 1) == 0) {
    if ((bVar2 >> 2 & 1) != 0) {
      bVar10 = bVar10 + 1;
      info_ptr->channels = bVar10;
    }
  }
  else {
    bVar2 = bVar2 & 0xfb;
    info_ptr->color_type = bVar2;
    info_ptr->num_trans = 0;
  }
  if (((uVar1 >> 0xf & 1) != 0) && ((bVar2 | 2) == 2)) {
    bVar10 = bVar10 + 1;
    info_ptr->channels = bVar10;
    if ((uVar1 >> 0x18 & 1) != 0) {
      info_ptr->color_type = bVar2 | 4;
    }
  }
  if ((uVar1 >> 0x14 & 1) != 0) {
    bVar2 = png_ptr->user_transform_depth;
    if (bVar2 != 0) {
      info_ptr->bit_depth = bVar2;
      bVar8 = bVar2;
    }
    bVar2 = png_ptr->user_transform_channels;
    if (bVar2 != 0) {
      info_ptr->channels = bVar2;
      bVar10 = bVar2;
    }
  }
  bVar8 = bVar8 * bVar10;
  info_ptr->pixel_depth = bVar8;
  if ((bVar8 & 0xf8) < 8) {
    pVar7 = (ulong)bVar8 * (ulong)info_ptr->width + 7 >> 3;
  }
  else {
    pVar7 = (ulong)(bVar8 >> 3) * (ulong)info_ptr->width;
  }
  info_ptr->rowbytes = pVar7;
  png_ptr->info_rowbytes = pVar7;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x39ae1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x39ae1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x39ae20` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 3 | `0x39ae20` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 4 | `0x39ae20` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x39ae20` | **CBRANCH** | `` | `(ram, 0x39ae5c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x39ae24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x39ae24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x39ae28` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 9 | `0x39ae28` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x298, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x39ae2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 11 | `0x39ae30` | **CBRANCH** | `` | `(ram, 0x39ae94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x39ae34` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x39ae34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x288, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x39ae38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 15 | `0x39ae40` | **COPY** | `(register, 0x4050, 1)` | `(const, 0x6, 1)` | Direct copy/assignment of a value |
| 16 | `0x39ae44` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x39ae44` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 18 | `0x39ae44` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(register, 0x4050, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x39ae48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1)` | Store value to memory address |
| 20 | `0x39ae48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x39ae50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1)` | Store value to memory address |
| 22 | `0x39ae50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x39ae54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 24 | `0x39ae54` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x39ae58` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 26 | `0x39ae58` | **CBRANCH** | `` | `(ram, 0x39b03c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x39ae5c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 28 | `0x39ae5c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 29 | `0x39ae5c` | **INT_NOTEQUAL** | `(unique, 0x100001e9, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 30 | `0x39ae5c` | **CBRANCH** | `` | `(ram, 0x39ae70, 1), (unique, 0x100001e9, 1)` | Conditional branch based on boolean condition |
| 31 | `0x39ae60` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 32 | `0x39ae60` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x39ae60` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000099, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x39ae64` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x39ae64` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(unique, 0x10000206, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x39ae64` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x39ae64` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(unique, 0x10000216, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x39ae64` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x39ae64` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(unique, 0x10000226, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x39ae64` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x39ae64` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(unique, 0x10000236, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x39ae64` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x39ae64` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(unique, 0x10000246, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x39ae64` | **LOAD** | `(unique, 0x10000256, 1)` | `(const, 0x1b1, 4), (unique, 0x1000020e, 8)` | Load value from memory address |
| 45 | `0x39ae64` | **LOAD** | `(unique, 0x10000257, 1)` | `(const, 0x1b1, 4), (unique, 0x1000021e, 8)` | Load value from memory address |
| 46 | `0x39ae64` | **LOAD** | `(unique, 0x10000258, 2)` | `(const, 0x1b1, 4), (unique, 0x1000022e, 8)` | Load value from memory address |
| 47 | `0x39ae64` | **LOAD** | `(unique, 0x1000025a, 2)` | `(const, 0x1b1, 4), (unique, 0x1000023e, 8)` | Load value from memory address |
| 48 | `0x39ae64` | **LOAD** | `(unique, 0x1000025c, 2)` | `(const, 0x1b1, 4), (unique, 0x1000024e, 8)` | Load value from memory address |
| 49 | `0x39ae68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 50 | `0x39ae68` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4008, 8), (const, 0xca, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x39ae68` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000b1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x39ae6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000266, 8), (unique, 0x10000256, 1)` | Store value to memory address |
| 53 | `0x39ae6c` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(register, 0x4008, 8), (const, 0xca, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x39ae6c` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(unique, 0x1000025e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x39ae6c` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(register, 0x4008, 8), (const, 0xca, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x39ae6c` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(unique, 0x1000026e, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x39ae6c` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(register, 0x4008, 8), (const, 0xca, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x39ae6c` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(unique, 0x1000027e, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x39ae6c` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(register, 0x4008, 8), (const, 0xca, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x39ae6c` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(unique, 0x1000028e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x39ae6c` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(register, 0x4008, 8), (const, 0xca, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x39ae6c` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(unique, 0x1000029e, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x39ae6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000276, 8), (unique, 0x10000257, 1)` | Store value to memory address |
| 64 | `0x39ae6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000286, 8), (unique, 0x10000258, 2)` | Store value to memory address |
| 65 | `0x39ae6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000296, 8), (unique, 0x1000025a, 2)` | Store value to memory address |
| 66 | `0x39ae6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a6, 8), (unique, 0x1000025c, 2)` | Store value to memory address |
| 67 | `0x39ae70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 68 | `0x39ae70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x39ae74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d9, 8)` | Load value from memory address |
| 70 | `0x39ae74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4d0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x39ae74` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x39ae78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 73 | `0x39ae7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e9, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 74 | `0x39ae7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x39ae7c` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x39ae80` | **CBRANCH** | `` | `(ram, 0x39aed8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x39ae84` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| 78 | `0x39ae84` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 79 | `0x39ae84` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 80 | `0x39ae84` | **CBRANCH** | `` | `(ram, 0x39aec4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 81 | `0x39ae88` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x10, 1)` | Direct copy/assignment of a value |
| 82 | `0x39ae94` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x19, 4)` | Unsigned (logical) right bit shift |
| 83 | `0x39ae94` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 84 | `0x39ae94` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 85 | `0x39ae94` | **CBRANCH** | `` | `(ram, 0x39aea4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 86 | `0x39ae98` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 87 | `0x39ae98` | **CBRANCH** | `` | `(ram, 0x39aea4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 88 | `0x39ae9c` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise OR |
| 89 | `0x39aea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 90 | `0x39aea0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x39aea4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 92 | `0x39aea4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x39aeac` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 94 | `0x39aeac` | **CBRANCH** | `` | `(ram, 0x39aeb8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 95 | `0x39aeb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1)` | Store value to memory address |
| 96 | `0x39aeb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x39aeb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 98 | `0x39aeb8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x39aec4` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| 100 | `0x39aec8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1)` | Store value to memory address |
| 101 | `0x39aec8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x39aecc` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 103 | `0x39aecc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 104 | `0x39aecc` | **INT_NOTEQUAL** | `(unique, 0x100001ea, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 105 | `0x39aecc` | **CBRANCH** | `` | `(ram, 0x39aed8, 1), (unique, 0x100001ea, 1)` | Conditional branch based on boolean condition |
| 106 | `0x39aecc` | **MULTIEQUAL** | `(unique, 0x100001eb, 1)` | `(register, 0x4048, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x39aed0` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| 108 | `0x39aed4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1)` | Store value to memory address |
| 109 | `0x39aed4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x39aed8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 111 | `0x39aed8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 112 | `0x39aed8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 113 | `0x39aed8` | **CBRANCH** | `` | `(ram, 0x39aee8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 114 | `0x39aed8` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x4a100, 1), (register, 0x4048, 1), (unique, 0x100001eb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x39aedc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 116 | `0x39aedc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x39aee0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Bitwise OR |
| 118 | `0x39aee4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 119 | `0x39aee4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x39aee8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x600000, 4)` | Bitwise AND |
| 121 | `0x39aeec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 122 | `0x39aeec` | **CBRANCH** | `` | `(ram, 0x39af00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 123 | `0x39aef0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 124 | `0x39aef0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x39aef8` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xfd, 1)` | Bitwise AND |
| 126 | `0x39aefc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 127 | `0x39aefc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x39af00` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 129 | `0x39af00` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 130 | `0x39af00` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 131 | `0x39af00` | **CBRANCH** | `` | `(ram, 0x39af2c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 132 | `0x39af04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 133 | `0x39af04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x39af08` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise OR |
| 135 | `0x39af0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| 136 | `0x39af10` | **CBRANCH** | `` | `(ram, 0x39af2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 137 | `0x39af14` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 138 | `0x39af14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3b0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x39af18` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 140 | `0x39af18` | **CBRANCH** | `` | `(ram, 0x39af2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 141 | `0x39af1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 142 | `0x39af20` | **CBRANCH** | `` | `(ram, 0x39af2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 143 | `0x39af28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1)` | Store value to memory address |
| 144 | `0x39af28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x39af2c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| 146 | `0x39af2c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 147 | `0x39af2c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 148 | `0x39af2c` | **CBRANCH** | `` | `(ram, 0x39af48, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 149 | `0x39af30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 150 | `0x39af34` | **CBRANCH** | `` | `(ram, 0x39af48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 151 | `0x39af38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 152 | `0x39af38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x39af3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 154 | `0x39af40` | **CBRANCH** | `` | `(ram, 0x39b02c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 155 | `0x39af44` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| 156 | `0x39af48` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 157 | `0x39af48` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 158 | `0x39af48` | **INT_NOTEQUAL** | `(unique, 0x100001ec, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 159 | `0x39af48` | **CBRANCH** | `` | `(ram, 0x39af5c, 1), (unique, 0x100001ec, 1)` | Conditional branch based on boolean condition |
| 160 | `0x39af48` | **MULTIEQUAL** | `(unique, 0x100001ed, 1)` | `(register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x39af50` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100001ed, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 162 | `0x39af50` | **CBRANCH** | `` | `(ram, 0x39af5c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 163 | `0x39af54` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| 164 | `0x39af58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1)` | Store value to memory address |
| 165 | `0x39af58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x39af5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 167 | `0x39af5c` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x100001ed, 1), (unique, 0x100001ed, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x39af5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x39af60` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Bitwise AND |
| 170 | `0x39af64` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Bitwise OR |
| 171 | `0x39af68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 172 | `0x39af6c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 173 | `0x39af6c` | **MULTIEQUAL** | `(unique, 0x3c500, 1)` | `(unique, 0x59b00, 1), (unique, 0x3c500, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x39af6c` | **COPY** | `(unique, 0x3c500, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 175 | `0x39af70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3c500, 1)` | Store value to memory address |
| 176 | `0x39af70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x39af74` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| 178 | `0x39af74` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 179 | `0x39af74` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 180 | `0x39af74` | **CBRANCH** | `` | `(ram, 0x39af84, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 181 | `0x39af78` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000032, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 182 | `0x39af78` | **CBRANCH** | `` | `(ram, 0x39af98, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 183 | `0x39af78` | **INT_RIGHT** | `(unique, 0x10000031, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 184 | `0x39af78` | **INT_AND** | `(unique, 0x10000032, 1)` | `(unique, 0x10000031, 1), (const, 0x1, 1)` | Bitwise AND |
| 185 | `0x39af7c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 186 | `0x39af7c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 187 | `0x39af7c` | **INT_NOTEQUAL** | `(unique, 0x100001ee, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 188 | `0x39af7c` | **CBRANCH** | `` | `(ram, 0x39afa4, 1), (unique, 0x100001ee, 1)` | Conditional branch based on boolean condition |
| 189 | `0x39af7c` | **MULTIEQUAL** | `(unique, 0x100001ef, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x24900, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x39af7c` | **MULTIEQUAL** | `(unique, 0x100001f0, 1)` | `(unique, 0x22f00, 1), (unique, 0x3c500, 1), (unique, 0x3c500, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x39af88` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xfb, 1)` | Bitwise AND |
| 192 | `0x39af8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 193 | `0x39af8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x39af90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 195 | `0x39af90` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x39af98` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x3c500, 1), (const, 0x1, 1)` | Integer addition |
| 197 | `0x39af9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 198 | `0x39af9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x39afa4` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x100001ef, 1), (const, 0x2, 1)` | Bitwise OR |
| 200 | `0x39afa8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 201 | `0x39afac` | **CBRANCH** | `` | `(ram, 0x39afc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 202 | `0x39afb0` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x100001f0, 1), (const, 0x1, 1)` | Integer addition |
| 203 | `0x39afb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 204 | `0x39afb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x39afb8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 206 | `0x39afb8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 207 | `0x39afb8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 208 | `0x39afb8` | **CBRANCH** | `` | `(ram, 0x39afc4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 209 | `0x39afbc` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100001ef, 1), (const, 0x4, 1)` | Bitwise OR |
| 210 | `0x39afc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 211 | `0x39afc0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x39afc4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| 213 | `0x39afc4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 214 | `0x39afc4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 215 | `0x39afc4` | **CBRANCH** | `` | `(ram, 0x39afe8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 216 | `0x39afc4` | **MULTIEQUAL** | `(register, 0x4050, 1)` | `(unique, 0x100001f0, 1), (unique, 0x22f00, 1), (unique, 0x22f00, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x39afc4` | **COPY** | `(unique, 0x100002b0, 1)` | `(register, 0x4050, 1)` | Direct copy/assignment of a value |
| 218 | `0x39afc8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 219 | `0x39afc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x160, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x39afcc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 221 | `0x39afcc` | **CBRANCH** | `` | `(ram, 0x39afd8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 222 | `0x39afcc` | **COPY** | `(unique, 0x100002ae, 1)` | `(register, 0x4048, 1)` | Direct copy/assignment of a value |
| 223 | `0x39afd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 224 | `0x39afd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x39afd4` | **COPY** | `(unique, 0x100002af, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 226 | `0x39afd8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 227 | `0x39afd8` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x100002ae, 1), (unique, 0x100002af, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x39afd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x161, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x39afdc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 230 | `0x39afdc` | **CBRANCH** | `` | `(ram, 0x39afe8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 231 | `0x39afdc` | **COPY** | `(unique, 0x100002b1, 1)` | `(register, 0x4050, 1)` | Direct copy/assignment of a value |
| 232 | `0x39afe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 233 | `0x39afe4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x39afe4` | **COPY** | `(unique, 0x100002b2, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 235 | `0x39afe8` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x39afe8` | **MULTIEQUAL** | `(register, 0x4050, 1)` | `(unique, 0x100002b0, 1), (unique, 0x100002b1, 1), (unique, 0x100002b2...` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x39afec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c1, 8)` | Load value from memory address |
| 238 | `0x39afec` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 239 | `0x39afec` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x39aff0` | **INT_MULT** | `(unique, 0x55e00, 1)` | `(register, 0x4048, 1), (register, 0x4050, 1)` | Integer multiplication |
| 241 | `0x39aff4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x55e00, 1), (const, 0xf8, 1)` | Bitwise AND |
| 242 | `0x39aff8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x55e00, 1)` | Store value to memory address |
| 243 | `0x39aff8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x39affc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24300, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 245 | `0x39b000` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x55e00, 1)` | Zero-extend integer to a larger bit-width |
| 246 | `0x39b004` | **CBRANCH** | `` | `(ram, 0x39b014, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 247 | `0x39b008` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000058, 1)` | Zero-extend integer to a larger bit-width |
| 248 | `0x39b008` | **INT_RIGHT** | `(unique, 0x10000058, 1)` | `(unique, 0x55e00, 1), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 249 | `0x39b00c` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer multiplication |
| 250 | `0x39b010` | **BRANCH** | `` | `(ram, 0x39b020, 1)` | Unconditional jump to target address |
| 251 | `0x39b018` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer multiplication |
| 252 | `0x39b018` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x51700, 8), (const, 0x7, 8)` | Integer addition |
| 253 | `0x39b01c` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 254 | `0x39b020` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 255 | `0x39b020` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x39b020` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x39b024` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 258 | `0x39b024` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x278, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x39b028` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 260 | `0x39b02c` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x10, 1)` | Direct copy/assignment of a value |
| 261 | `0x39b030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x10, 1)` | Store value to memory address |
| 262 | `0x39b030` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x39b04c` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000059, 8)` | Direct function call |
| 264 | `0x39b04c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 265 | `0x39b04c` | **COPY** | `(unique, 0x10000059, 8)` | `(const, 0x816c80, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppVar11 | (register, 0x4058, 8) | ? | — | 27 | 58 | 31 |
| pVar9 | (unique, 0x3b200, 1) | ? | — | 49 | 1021 | 972 |
| pVar9 | (unique, 0x10000256, 1) | ? | — | 75 | 1166 | 1091 |
| pVar9 | (register, 0x4048, 1) | ? | — | 1020 | 1021 | 1 |
| pVar9 | (register, 0x4050, 1) | ? | — | 1019 | 1021 | 2 |
| bVar10 | (unique, 0x22f00, 1) | ? | — | 361 | 1069 | 708 |
| bVar10 | (unique, 0x22f00, 1) | ? | — | 381 | 1140 | 759 |
| bVar10 | (unique, 0x3c500, 1) | ? | — | 258 | 1140 | 882 |
| bVar10 | (unique, 0x3c500, 1) | ? | — | 1071 | 1072 | 1 |
| bVar10 | (unique, 0x59b00, 1) | ? | — | 1071 | 1073 | 2 |
| bVar10 | (unique, 0x100001f0, 1) | ? | — | 1067 | 1140 | 73 |
| bVar10 | (unique, 0x100002b0, 1) | ? | — | 1065 | 1187 | 122 |
| bVar10 | (unique, 0x100002b1, 1) | ? | — | 1065 | 1188 | 123 |
| bVar10 | (unique, 0x100002b2, 1) | ? | — | 1065 | 1189 | 124 |
| bVar10 | (register, 0x4050, 1) | ? | — | 1063 | 1065 | 2 |
| bVar10 | (register, 0x4050, 1) | ? | — | 1067 | 1188 | 121 |
| pVar7 | (register, 0x4040, 8) | ? | — | 328 | 800 | 472 |
| pVar7 | (register, 0x4040, 8) | ? | — | 325 | 800 | 475 |
| pVar7 | (register, 0x4040, 8) | ? | — | 337 | 800 | 463 |
| bVar8 | (unique, 0x4a100, 1) | ? | — | 77 | 1056 | 979 |
| bVar8 | (unique, 0x55e00, 1) | ? | — | 309 | 1082 | 773 |
| bVar8 | (unique, 0x100001eb, 1) | ? | — | 1056 | 1135 | 79 |
| bVar8 | (unique, 0x100001ed, 1) | ? | — | 227 | 1137 | 910 |
| bVar8 | (unique, 0x100002ae, 1) | ? | — | 1061 | 1185 | 124 |
| bVar8 | (unique, 0x100002af, 1) | ? | — | 1061 | 1186 | 125 |
| bVar8 | (register, 0x4048, 1) | ? | — | 1060 | 1063 | 3 |
| bVar8 | (register, 0x4048, 1) | ? | — | 1059 | 1185 | 126 |
| bVar8 | (register, 0x4048, 1) | ? | — | 1059 | 1077 | 18 |
| bVar8 | (register, 0x4048, 1) | ? | — | 1060 | 1061 | 1 |
| bVar8 | (register, 0x4048, 1) | ? | — | 1076 | 1137 | 61 |
| bVar8 | (register, 0x4048, 1) | ? | — | 165 | 1137 | 972 |
| bVar8 | (register, 0x4048, 1) | ? | — | 1056 | 1080 | 24 |
| bVar8 | (register, 0x4048, 1) | ? | — | 1079 | 1135 | 56 |
| bVar8 | (register, 0x4048, 1) | ? | — | 1081 | 1135 | 54 |
| bVar8 | (register, 0x4048, 1) | ? | — | 1078 | 1137 | 59 |
| pVar5 | (unique, 0x1000025a, 2) | ? | — | 1169 | 1183 | 14 |
| pVar6 | (unique, 0x1000025c, 2) | ? | — | 1170 | 1184 | 14 |
| uVar3 | (unique, 0x10000257, 1) | ? | — | 1167 | 1181 | 14 |
| pVar4 | (unique, 0x10000258, 2) | ? | — | 1168 | 1182 | 14 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 1 | 444 | 443 |
| bVar2 | (unique, 0x24900, 1) | ? | — | 392 | 1139 | 747 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 234 | 1139 | 905 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 281 | 1186 | 905 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 290 | 1189 | 899 |
| bVar2 | (unique, 0x100001ef, 1) | ? | — | 367 | 1139 | 772 |
| png_ptr | (register, 0x4000, 8) | ? | — | 441 | 1164 | 723 |
| info_ptr | (register, 0x4008, 8) | ? | — | 1085 | 1179 | 94 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pVar9 | (unique, 0x3b200, 1) | 0x39ae44 | STORE@0x39ae48 |
| bVar10 | (unique, 0x3c500, 1) | 0x39af6c | STORE@0x39af70, INT_ADD@0x39af98, MULTIEQUAL@0x39af7c, MULTIEQUAL@0x39af7c |
| bVar10 | (unique, 0x100001f0, 1) | 0x39af7c | INT_ADD@0x39afb0, MULTIEQUAL@0x39afc4, MULTIEQUAL@0x39afc4 |
| bVar10 | (register, 0x4050, 1) | 0x39afe8 | INT_MULT@0x39aff0 |
| bVar10 | (register, 0x4050, 1) | 0x39afc4 | COPY@0x39afc4, COPY@0x39afdc |
| pVar7 | (register, 0x4040, 8) | 0x39b020 | STORE@0x39b020, STORE@0x39b024 |
| bVar8 | (unique, 0x100001eb, 1) | 0x39aecc | MULTIEQUAL@0x39aed8 |
| bVar8 | (unique, 0x100001ed, 1) | 0x39af48 | INT_LESS@0x39af50, MULTIEQUAL@0x39af5c, MULTIEQUAL@0x39af5c |
| bVar8 | (register, 0x4048, 1) | 0x39afe8 | INT_MULT@0x39aff0 |
| bVar8 | (register, 0x4048, 1) | 0x39af5c | COPY@0x39afcc, MULTIEQUAL@0x39afe8 |
| bVar8 | (register, 0x4048, 1) | 0x39afd8 | MULTIEQUAL@0x39afe8, MULTIEQUAL@0x39afe8 |
| bVar8 | (register, 0x4048, 1) | 0x39aed8 | INT_EQUAL@0x39af1c, INT_EQUAL@0x39af30, MULTIEQUAL@0x39af48, MULTIEQUAL@0x39af48 |
| bVar2 | (unique, 0x100001ef, 1) | 0x39af7c | INT_OR@0x39afa4, INT_OR@0x39afbc |

### SSA Def-Use Graph

Nodes: 47 | Edges: 189

## Decompiler AST

Nodes: 589 | Edges: 588

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x39ae1c | — |
| block_1 | BlockNode | B1 | 0x39ae24 | — |
| block_2 | BlockNode | B2 | 0x39ae34 | — |
| block_3 | BlockNode | B3 | 0x39ae44 | — |
| block_4 | BlockNode | B4 | 0x39ae44 | — |
| block_5 | BlockNode | B5 | 0x39b03c | — |
| block_6 | BlockNode | B6 | 0x39ae94 | — |
| block_7 | BlockNode | B7 | 0x39ae98 | — |
| block_8 | BlockNode | B8 | 0x39ae9c | — |
| block_9 | BlockNode | B9 | 0x39aea4 | — |
| block_10 | BlockNode | B10 | 0x39aeb0 | — |
| block_11 | BlockNode | B11 | 0x39aeb8 | — |
| block_12 | BlockNode | B12 | 0x39ae5c | — |
| block_13 | BlockNode | B13 | 0x39ae60 | — |
| block_14 | BlockNode | B14 | 0x39ae70 | — |
| block_15 | BlockNode | B15 | 0x39ae84 | — |
| block_16 | BlockNode | B16 | 0x39aec4 | — |
| block_17 | BlockNode | B17 | 0x39ae88 | — |
| block_18 | BlockNode | B18 | 0x39aecc | — |
| block_19 | BlockNode | B19 | 0x39aed0 | — |
| block_20 | BlockNode | B20 | 0x39aed8 | — |
| block_21 | BlockNode | B21 | 0x39aedc | — |
| block_22 | BlockNode | B22 | 0x39aee8 | — |
| block_23 | BlockNode | B23 | 0x39aef0 | — |
| block_24 | BlockNode | B24 | 0x39af00 | — |
| block_25 | BlockNode | B25 | 0x39af04 | — |
| block_26 | BlockNode | B26 | 0x39af14 | — |
| block_27 | BlockNode | B27 | 0x39af1c | — |
| block_28 | BlockNode | B28 | 0x39af24 | — |
| block_29 | BlockNode | B29 | 0x39af2c | — |
| block_30 | BlockNode | B30 | 0x39af30 | — |
| block_31 | BlockNode | B31 | 0x39af38 | — |
| block_32 | BlockNode | B32 | 0x39af44 | — |
| block_33 | BlockNode | B33 | 0x39b02c | — |
| block_34 | BlockNode | B34 | 0x39af48 | — |
| block_35 | BlockNode | B35 | 0x39af4c | — |
| block_36 | BlockNode | B36 | 0x39af54 | — |
| block_37 | BlockNode | B37 | 0x39af5c | — |
| block_38 | BlockNode | B38 | 0x39af6c | — |
| block_39 | BlockNode | B39 | 0x39af6c | — |
| block_40 | BlockNode | B40 | 0x39af84 | — |
| block_41 | BlockNode | B41 | 0x39af78 | — |
| block_42 | BlockNode | B42 | 0x39af98 | — |
| block_43 | BlockNode | B43 | 0x39af7c | — |
| block_44 | BlockNode | B44 | 0x39afa4 | — |
| block_45 | BlockNode | B45 | 0x39afb0 | — |
| block_46 | BlockNode | B46 | 0x39afbc | — |
| block_47 | BlockNode | B47 | 0x39afc4 | — |
| block_48 | BlockNode | B48 | 0x39afc8 | — |
| block_49 | BlockNode | B49 | 0x39afd0 | — |
| block_50 | BlockNode | B50 | 0x39afd8 | — |
| block_51 | BlockNode | B51 | 0x39afe0 | — |
| block_52 | BlockNode | B52 | 0x39afe8 | — |
| block_53 | BlockNode | B53 | 0x39b014 | — |
| block_54 | BlockNode | B54 | 0x39b008 | — |
| block_55 | BlockNode | B55 | 0x39b020 | — |
| stmt_0 | StmtNode | load | 0x39ae1c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x39ae1c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x39ae20 | 2 |
| expr_5 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0xc, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x39ae20 | 3 |
| expr_7 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x39ae20 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x39ae20 | 5 |
| expr_11 | ExprNode | None (ram, 0x39ae5c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | load | 0x39ae24 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x39ae24 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x25, 8) | — | — |
| stmt_16 | StmtNode | load | 0x39ae28 | 8 |
| expr_17 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x39ae28 | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x298, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x39ae2c | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x39ae30 | 11 |
| expr_23 | ExprNode | None (ram, 0x39ae94, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | load | 0x39ae34 | 12 |
| expr_25 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x39ae34 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x288, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x39ae38 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x39ae40 | 15 |
| expr_31 | ExprNode | (register, 0x4050, 1) (const, 0x6, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x39ae44 | 16 |
| expr_33 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x39ae44 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 1) (const, 0x2, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x39ae44 | 18 |
| expr_37 | ExprNode | (unique, 0x3b200, 1) (register, 0x4050, 1), (register, 0x4048, 1) | — | — |
| stmt_38 | StmtNode | store | 0x39ae48 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x39ae48 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x25, 8) | — | — |
| stmt_42 | StmtNode | store | 0x39ae50 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x39ae50 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_46 | StmtNode | store | 0x39ae54 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x39ae54 | 24 |
| expr_49 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x22, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x39ae58 | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x39ae58 | 26 |
| expr_53 | ExprNode | None (ram, 0x39b03c, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x39ae5c | 27 |
| expr_55 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x39ae5c | 28 |
| expr_57 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x39ae5c | 29 |
| expr_59 | ExprNode | (unique, 0x100001e9, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x39ae5c | 30 |
| expr_61 | ExprNode | None (ram, 0x39ae70, 1), (unique, 0x100001e9, 1) | — | — |
| stmt_62 | StmtNode | load | 0x39ae60 | 31 |
| expr_63 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x39ae60 | 32 |
| expr_65 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x2b0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x39ae60 | 33 |
| expr_67 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000099, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x39ae64 | 34 |
| expr_69 | ExprNode | (unique, 0x10000206, 8) (register, 0x4000, 8), (const, 0x2b0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x39ae64 | 35 |
| expr_71 | ExprNode | (unique, 0x1000020e, 8) (unique, 0x10000206, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x39ae64 | 36 |
| expr_73 | ExprNode | (unique, 0x10000216, 8) (register, 0x4000, 8), (const, 0x2b0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x39ae64 | 37 |
| expr_75 | ExprNode | (unique, 0x1000021e, 8) (unique, 0x10000216, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x39ae64 | 38 |
| expr_77 | ExprNode | (unique, 0x10000226, 8) (register, 0x4000, 8), (const, 0x2b0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x39ae64 | 39 |
| expr_79 | ExprNode | (unique, 0x1000022e, 8) (unique, 0x10000226, 8), (const, 0x2, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x39ae64 | 40 |
| expr_81 | ExprNode | (unique, 0x10000236, 8) (register, 0x4000, 8), (const, 0x2b0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x39ae64 | 41 |
| expr_83 | ExprNode | (unique, 0x1000023e, 8) (unique, 0x10000236, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x39ae64 | 42 |
| expr_85 | ExprNode | (unique, 0x10000246, 8) (register, 0x4000, 8), (const, 0x2b0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x39ae64 | 43 |
| expr_87 | ExprNode | (unique, 0x1000024e, 8) (unique, 0x10000246, 8), (const, 0x6, 8) | — | — |
| stmt_88 | StmtNode | load | 0x39ae64 | 44 |
| expr_89 | ExprNode | (unique, 0x10000256, 1) (const, 0x1b1, 4), (unique, 0x1000020e, 8) | — | — |
| stmt_90 | StmtNode | load | 0x39ae64 | 45 |
| expr_91 | ExprNode | (unique, 0x10000257, 1) (const, 0x1b1, 4), (unique, 0x1000021e, 8) | — | — |
| stmt_92 | StmtNode | load | 0x39ae64 | 46 |
| expr_93 | ExprNode | (unique, 0x10000258, 2) (const, 0x1b1, 4), (unique, 0x1000022e, 8) | — | — |
| stmt_94 | StmtNode | load | 0x39ae64 | 47 |
| expr_95 | ExprNode | (unique, 0x1000025a, 2) (const, 0x1b1, 4), (unique, 0x1000023e, 8) | — | — |
| stmt_96 | StmtNode | load | 0x39ae64 | 48 |
| expr_97 | ExprNode | (unique, 0x1000025c, 2) (const, 0x1b1, 4), (unique, 0x1000024e, 8) | — | — |
| stmt_98 | StmtNode | store | 0x39ae68 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x39ae68 | 50 |
| expr_101 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4008, 8), (const, 0xca, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x39ae68 | 51 |
| expr_103 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000b1, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | store | 0x39ae6c | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000266, 8), (unique, 0x10000256, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x39ae6c | 53 |
| expr_107 | ExprNode | (unique, 0x1000025e, 8) (register, 0x4008, 8), (const, 0xca, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x39ae6c | 54 |
| expr_109 | ExprNode | (unique, 0x10000266, 8) (unique, 0x1000025e, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x39ae6c | 55 |
| expr_111 | ExprNode | (unique, 0x1000026e, 8) (register, 0x4008, 8), (const, 0xca, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x39ae6c | 56 |
| expr_113 | ExprNode | (unique, 0x10000276, 8) (unique, 0x1000026e, 8), (const, 0x1, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x39ae6c | 57 |
| expr_115 | ExprNode | (unique, 0x1000027e, 8) (register, 0x4008, 8), (const, 0xca, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x39ae6c | 58 |
| expr_117 | ExprNode | (unique, 0x10000286, 8) (unique, 0x1000027e, 8), (const, 0x2, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x39ae6c | 59 |
| expr_119 | ExprNode | (unique, 0x1000028e, 8) (register, 0x4008, 8), (const, 0xca, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x39ae6c | 60 |
| expr_121 | ExprNode | (unique, 0x10000296, 8) (unique, 0x1000028e, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x39ae6c | 61 |
| expr_123 | ExprNode | (unique, 0x1000029e, 8) (register, 0x4008, 8), (const, 0xca, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x39ae6c | 62 |
| expr_125 | ExprNode | (unique, 0x100002a6, 8) (unique, 0x1000029e, 8), (const, 0x6, 8) | — | — |
| stmt_126 | StmtNode | store | 0x39ae6c | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000276, 8), (unique, 0x10000257, 1) | — | — |
| stmt_128 | StmtNode | store | 0x39ae6c | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000286, 8), (unique, 0x10000258, 2) | — | — |
| stmt_130 | StmtNode | store | 0x39ae6c | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000296, 8), (unique, 0x1000025a, 2) | — | — |
| stmt_132 | StmtNode | store | 0x39ae6c | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a6, 8), (unique, 0x1000025c, 2) | — | — |
| stmt_134 | StmtNode | load | 0x39ae70 | 67 |
| expr_135 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x39ae70 | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_138 | StmtNode | load | 0x39ae74 | 69 |
| expr_139 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000d9, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x39ae74 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4d0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x39ae74 | 71 |
| expr_143 | ExprNode | (unique, 0x100000d9, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x39ae78 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x10, 1) | — | — |
| stmt_146 | StmtNode | store | 0x39ae7c | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e9, 8), (unique, 0x48f00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x39ae7c | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x39ae7c | 75 |
| expr_151 | ExprNode | (unique, 0x100000e9, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x39ae80 | 76 |
| expr_153 | ExprNode | None (ram, 0x39aed8, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x39ae84 | 77 |
| expr_155 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x1a, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x39ae84 | 78 |
| expr_157 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x39ae84 | 79 |
| expr_159 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x39ae84 | 80 |
| expr_161 | ExprNode | None (ram, 0x39aec4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x39ae88 | 81 |
| expr_163 | ExprNode | (register, 0x4048, 1) (const, 0x10, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x39ae94 | 82 |
| expr_165 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x19, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x39ae94 | 83 |
| expr_167 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x39ae94 | 84 |
| expr_169 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x39ae94 | 85 |
| expr_171 | ExprNode | None (ram, 0x39aea4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x39ae98 | 86 |
| expr_173 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_174 | StmtNode | branch | 0x39ae98 | 87 |
| expr_175 | ExprNode | None (ram, 0x39aea4, 1), (unique, 0x31500, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x39ae9c | 88 |
| expr_177 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_178 | StmtNode | store | 0x39aea0 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x39aea0 | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x25, 8) | — | — |
| stmt_182 | StmtNode | load | 0x39aea4 | 91 |
| expr_183 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x39aea4 | 92 |
| expr_185 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x39aeac | 93 |
| expr_187 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a100, 1), (const, 0x8, 1) | — | — |
| stmt_188 | StmtNode | branch | 0x39aeac | 94 |
| expr_189 | ExprNode | None (ram, 0x39aeb8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_190 | StmtNode | store | 0x39aeb4 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x39aeb4 | 96 |
| expr_193 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_194 | StmtNode | store | 0x39aeb8 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_196 | StmtNode | assignment | 0x39aeb8 | 98 |
| expr_197 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x22, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x39aec4 | 99 |
| expr_199 | ExprNode | (register, 0x4048, 1) (const, 0x8, 1) | — | — |
| stmt_200 | StmtNode | store | 0x39aec8 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x39aec8 | 101 |
| expr_203 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x39aecc | 102 |
| expr_205 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0xa, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x39aecc | 103 |
| expr_207 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x39aecc | 104 |
| expr_209 | ExprNode | (unique, 0x100001ea, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x39aecc | 105 |
| expr_211 | ExprNode | None (ram, 0x39aed8, 1), (unique, 0x100001ea, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x39aecc | 106 |
| expr_213 | ExprNode | (unique, 0x100001eb, 1) (register, 0x4048, 1), (register, 0x4048, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x39aed0 | 107 |
| expr_215 | ExprNode | (register, 0x4048, 1) (const, 0x8, 1) | — | — |
| stmt_216 | StmtNode | store | 0x39aed4 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x39aed4 | 109 |
| expr_219 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x39aed8 | 110 |
| expr_221 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0xe, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x39aed8 | 111 |
| expr_223 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x39aed8 | 112 |
| expr_225 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x39aed8 | 113 |
| expr_227 | ExprNode | None (ram, 0x39aee8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x39aed8 | 114 |
| expr_229 | ExprNode | (register, 0x4048, 1) (unique, 0x4a100, 1), (register, 0x4048, 1), (unique, 0... | — | — |
| stmt_230 | StmtNode | load | 0x39aedc | 115 |
| expr_231 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x39aedc | 116 |
| expr_233 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x25, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x39aee0 | 117 |
| expr_235 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_236 | StmtNode | store | 0x39aee4 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x39aee4 | 119 |
| expr_239 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x25, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x39aee8 | 120 |
| expr_241 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0x600000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x39aeec | 121 |
| expr_243 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x39aeec | 122 |
| expr_245 | ExprNode | None (ram, 0x39af00, 1), (unique, 0x31500, 1) | — | — |
| stmt_246 | StmtNode | load | 0x39aef0 | 123 |
| expr_247 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x39aef0 | 124 |
| expr_249 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x25, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x39aef8 | 125 |
| expr_251 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xfd, 1) | — | — |
| stmt_252 | StmtNode | store | 0x39aefc | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x39aefc | 127 |
| expr_255 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x25, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x39af00 | 128 |
| expr_257 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x39af00 | 129 |
| expr_259 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x39af00 | 130 |
| expr_261 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x39af00 | 131 |
| expr_263 | ExprNode | None (ram, 0x39af2c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_264 | StmtNode | load | 0x39af04 | 132 |
| expr_265 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x39af04 | 133 |
| expr_267 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x25, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x39af08 | 134 |
| expr_269 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x39af0c | 135 |
| expr_271 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 1), (const, 0x6, 1) | — | — |
| stmt_272 | StmtNode | branch | 0x39af10 | 136 |
| expr_273 | ExprNode | None (ram, 0x39af2c, 1), (register, 0x108, 1) | — | — |
| stmt_274 | StmtNode | load | 0x39af14 | 137 |
| expr_275 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x39af14 | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3b0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x39af18 | 139 |
| expr_279 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | branch | 0x39af18 | 140 |
| expr_281 | ExprNode | None (ram, 0x39af2c, 1), (unique, 0x31600, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x39af1c | 141 |
| expr_283 | ExprNode | (register, 0x108, 1) (register, 0x4048, 1), (const, 0x8, 1) | — | — |
| stmt_284 | StmtNode | branch | 0x39af20 | 142 |
| expr_285 | ExprNode | None (ram, 0x39af2c, 1), (register, 0x108, 1) | — | — |
| stmt_286 | StmtNode | store | 0x39af28 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x39af28 | 144 |
| expr_289 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x25, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x39af2c | 145 |
| expr_291 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x39af2c | 146 |
| expr_293 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x39af2c | 147 |
| expr_295 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x39af2c | 148 |
| expr_297 | ExprNode | None (ram, 0x39af48, 1), (unique, 0x30c00, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x39af30 | 149 |
| expr_299 | ExprNode | (register, 0x108, 1) (register, 0x4048, 1), (const, 0x8, 1) | — | — |
| stmt_300 | StmtNode | branch | 0x39af34 | 150 |
| expr_301 | ExprNode | None (ram, 0x39af48, 1), (register, 0x108, 1) | — | — |
| stmt_302 | StmtNode | load | 0x39af38 | 151 |
| expr_303 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x39af38 | 152 |
| expr_305 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x25, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x39af3c | 153 |
| expr_307 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_308 | StmtNode | branch | 0x39af40 | 154 |
| expr_309 | ExprNode | None (ram, 0x39b02c, 1), (register, 0x108, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x39af44 | 155 |
| expr_311 | ExprNode | (register, 0x4048, 1) (const, 0x8, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x39af48 | 156 |
| expr_313 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x39af48 | 157 |
| expr_315 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x39af48 | 158 |
| expr_317 | ExprNode | (unique, 0x100001ec, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x39af48 | 159 |
| expr_319 | ExprNode | None (ram, 0x39af5c, 1), (unique, 0x100001ec, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x39af48 | 160 |
| expr_321 | ExprNode | (unique, 0x100001ed, 1) (register, 0x4048, 1), (register, 0x4048, 1), (regist... | — | — |
| stmt_322 | StmtNode | assignment | 0x39af50 | 161 |
| expr_323 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100001ed, 1), (const, 0x8, 1) | — | — |
| stmt_324 | StmtNode | branch | 0x39af50 | 162 |
| expr_325 | ExprNode | None (ram, 0x39af5c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x39af54 | 163 |
| expr_327 | ExprNode | (register, 0x4048, 1) (const, 0x8, 1) | — | — |
| stmt_328 | StmtNode | store | 0x39af58 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x39af58 | 165 |
| expr_331 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_332 | StmtNode | load | 0x39af5c | 166 |
| expr_333 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x39af5c | 167 |
| expr_335 | ExprNode | (register, 0x4048, 1) (unique, 0x100001ed, 1), (unique, 0x100001ed, 1), (regi... | — | — |
| stmt_336 | StmtNode | assignment | 0x39af5c | 168 |
| expr_337 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x25, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x39af60 | 169 |
| expr_339 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x39af64 | 170 |
| expr_341 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x1, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x39af68 | 171 |
| expr_343 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_344 | StmtNode | branch | 0x39af6c | 172 |
| expr_345 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x39af6c | 173 |
| expr_347 | ExprNode | (unique, 0x3c500, 1) (unique, 0x59b00, 1), (unique, 0x3c500, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x39af6c | 174 |
| expr_349 | ExprNode | (unique, 0x3c500, 1) (const, 0x1, 1) | — | — |
| stmt_350 | StmtNode | store | 0x39af70 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3c500, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x39af70 | 176 |
| expr_353 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x29, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x39af74 | 177 |
| expr_355 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x12, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x39af74 | 178 |
| expr_357 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x39af74 | 179 |
| expr_359 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | branch | 0x39af74 | 180 |
| expr_361 | ExprNode | None (ram, 0x39af84, 1), (unique, 0x30c00, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x39af78 | 181 |
| expr_363 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000032, 1), (const, 0x0, 1) | — | — |
| stmt_364 | StmtNode | branch | 0x39af78 | 182 |
| expr_365 | ExprNode | None (ram, 0x39af98, 1), (unique, 0x30c00, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x39af78 | 183 |
| expr_367 | ExprNode | (unique, 0x10000031, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x39af78 | 184 |
| expr_369 | ExprNode | (unique, 0x10000032, 1) (unique, 0x10000031, 1), (const, 0x1, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x39af7c | 185 |
| expr_371 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0xf, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x39af7c | 186 |
| expr_373 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x39af7c | 187 |
| expr_375 | ExprNode | (unique, 0x100001ee, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_376 | StmtNode | branch | 0x39af7c | 188 |
| expr_377 | ExprNode | None (ram, 0x39afa4, 1), (unique, 0x100001ee, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x39af7c | 189 |
| expr_379 | ExprNode | (unique, 0x100001ef, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, ... | — | — |
| stmt_380 | StmtNode | assignment | 0x39af7c | 190 |
| expr_381 | ExprNode | (unique, 0x100001f0, 1) (unique, 0x22f00, 1), (unique, 0x3c500, 1), (unique, ... | — | — |
| stmt_382 | StmtNode | assignment | 0x39af88 | 191 |
| expr_383 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xfb, 1) | — | — |
| stmt_384 | StmtNode | store | 0x39af8c | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x39af8c | 193 |
| expr_387 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x25, 8) | — | — |
| stmt_388 | StmtNode | store | 0x39af90 | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_390 | StmtNode | assignment | 0x39af90 | 195 |
| expr_391 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x22, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x39af98 | 196 |
| expr_393 | ExprNode | (unique, 0x22f00, 1) (unique, 0x3c500, 1), (const, 0x1, 1) | — | — |
| stmt_394 | StmtNode | store | 0x39af9c | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x39af9c | 198 |
| expr_397 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x29, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x39afa4 | 199 |
| expr_399 | ExprNode | (unique, 0x59b00, 1) (unique, 0x100001ef, 1), (const, 0x2, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x39afa8 | 200 |
| expr_401 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 1), (const, 0x2, 1) | — | — |
| stmt_402 | StmtNode | branch | 0x39afac | 201 |
| expr_403 | ExprNode | None (ram, 0x39afc4, 1), (register, 0x108, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x39afb0 | 202 |
| expr_405 | ExprNode | (unique, 0x22f00, 1) (unique, 0x100001f0, 1), (const, 0x1, 1) | — | — |
| stmt_406 | StmtNode | store | 0x39afb4 | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x39afb4 | 204 |
| expr_409 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x29, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x39afb8 | 205 |
| expr_411 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x18, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x39afb8 | 206 |
| expr_413 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x39afb8 | 207 |
| expr_415 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_416 | StmtNode | branch | 0x39afb8 | 208 |
| expr_417 | ExprNode | None (ram, 0x39afc4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x39afbc | 209 |
| expr_419 | ExprNode | (unique, 0x74700, 1) (unique, 0x100001ef, 1), (const, 0x4, 1) | — | — |
| stmt_420 | StmtNode | store | 0x39afc0 | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x39afc0 | 211 |
| expr_423 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x25, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x39afc4 | 212 |
| expr_425 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x14, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x39afc4 | 213 |
| expr_427 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x39afc4 | 214 |
| expr_429 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_430 | StmtNode | branch | 0x39afc4 | 215 |
| expr_431 | ExprNode | None (ram, 0x39afe8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x39afc4 | 216 |
| expr_433 | ExprNode | (register, 0x4050, 1) (unique, 0x100001f0, 1), (unique, 0x22f00, 1), (unique,... | — | — |
| stmt_434 | StmtNode | assignment | 0x39afc4 | 217 |
| expr_435 | ExprNode | (unique, 0x100002b0, 1) (register, 0x4050, 1) | — | — |
| stmt_436 | StmtNode | load | 0x39afc8 | 218 |
| expr_437 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x39afc8 | 219 |
| expr_439 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x160, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x39afcc | 220 |
| expr_441 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_442 | StmtNode | branch | 0x39afcc | 221 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x39ae1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x39ae1c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 2 | 0x39ae20 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0xc, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0xc, 4) | inferred |
| 3 | 0x39ae20 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 4 | 0x39ae20 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x39ae20 | if ((unique, 0x30c00, 1)) goto (ram, 0x39ae5c, 1) |  | (ram, 0x39ae5c, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x39ae24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x39ae24 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x25, 8) | inferred |
| 8 | 0x39ae28 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 9 | 0x39ae28 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x298, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x298, 8) | inferred |
| 10 | 0x39ae2c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 11 | 0x39ae30 | if ((register, 0x108, 1)) goto (ram, 0x39ae94, 1) |  | (ram, 0x39ae94, 1), (register, 0x108, 1) | inferred |
| 12 | 0x39ae34 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x39ae34 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x288, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x288, 8) | inferred |
| 14 | 0x39ae38 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 15 | 0x39ae40 | (register, 0x4050, 1) = copy((const, 0x6, 1)) | (register, 0x4050, 1) | (const, 0x6, 1) | inferred |
| 16 | 0x39ae44 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 17 | 0x39ae44 | (register, 0x4048, 1) = copy((const, 0x2, 1)) | (register, 0x4048, 1) | (const, 0x2, 1) | inferred |
| 18 | 0x39ae44 | (unique, 0x3b200, 1) = phi((register, 0x4050, 1), (register, 0x4048, 1)) | (unique, 0x3b200, 1) | (register, 0x4050, 1), (register, 0x4048, 1) | inferred |
| 19 | 0x39ae48 | *((unique, 0xbc00, 8)) = (unique, 0x3b200, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | exact |
| 20 | 0x39ae48 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x25, 8) | inferred |
| 21 | 0x39ae50 | *((unique, 0xbc00, 8)) = (const, 0x8, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1) | exact |
| 22 | 0x39ae50 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 23 | 0x39ae54 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 24 | 0x39ae54 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x22, 8) | inferred |
| 25 | 0x39ae58 | (unique, 0x31600, 1) = int_equal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 26 | 0x39ae58 | if ((unique, 0x31600, 1)) goto (ram, 0x39b03c, 1) |  | (ram, 0x39b03c, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x39ae5c | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x7, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | inferred |
| 28 | 0x39ae5c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 29 | 0x39ae5c | (unique, 0x100001e9, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x100001e9, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 30 | 0x39ae5c | if ((unique, 0x100001e9, 1)) goto (ram, 0x39ae70, 1) |  | (ram, 0x39ae70, 1), (unique, 0x100001e9, 1) | inferred |
| 31 | 0x39ae60 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 32 | 0x39ae60 | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b0, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x2b0, 8) | inferred |
| 33 | 0x39ae60 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000099, 8), (const, 0x8, 8) | inferred |
| 34 | 0x39ae64 | (unique, 0x10000206, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b0, 8)) | (unique, 0x10000206, 8) | (register, 0x4000, 8), (const, 0x2b0, 8) | inferred |
| 35 | 0x39ae64 | (unique, 0x1000020e, 8) = ptrsub((unique, 0x10000206, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (unique, 0x10000206, 8), (const, 0x0, 8) | inferred |
| 36 | 0x39ae64 | (unique, 0x10000216, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b0, 8)) | (unique, 0x10000216, 8) | (register, 0x4000, 8), (const, 0x2b0, 8) | inferred |
| 37 | 0x39ae64 | (unique, 0x1000021e, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x1, 8)) | (unique, 0x1000021e, 8) | (unique, 0x10000216, 8), (const, 0x1, 8) | inferred |
| 38 | 0x39ae64 | (unique, 0x10000226, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b0, 8)) | (unique, 0x10000226, 8) | (register, 0x4000, 8), (const, 0x2b0, 8) | inferred |
| 39 | 0x39ae64 | (unique, 0x1000022e, 8) = ptrsub((unique, 0x10000226, 8), (const, 0x2, 8)) | (unique, 0x1000022e, 8) | (unique, 0x10000226, 8), (const, 0x2, 8) | inferred |
| 40 | 0x39ae64 | (unique, 0x10000236, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b0, 8)) | (unique, 0x10000236, 8) | (register, 0x4000, 8), (const, 0x2b0, 8) | inferred |
| 41 | 0x39ae64 | (unique, 0x1000023e, 8) = ptrsub((unique, 0x10000236, 8), (const, 0x4, 8)) | (unique, 0x1000023e, 8) | (unique, 0x10000236, 8), (const, 0x4, 8) | inferred |
| 42 | 0x39ae64 | (unique, 0x10000246, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b0, 8)) | (unique, 0x10000246, 8) | (register, 0x4000, 8), (const, 0x2b0, 8) | inferred |
| 43 | 0x39ae64 | (unique, 0x1000024e, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x6, 8)) | (unique, 0x1000024e, 8) | (unique, 0x10000246, 8), (const, 0x6, 8) | inferred |
| 44 | 0x39ae64 | (unique, 0x10000256, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000256, 1) | (const, 0x1b1, 4), (unique, 0x1000020e, 8) | exact |
| 45 | 0x39ae64 | (unique, 0x10000257, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000257, 1) | (const, 0x1b1, 4), (unique, 0x1000021e, 8) | exact |
| 46 | 0x39ae64 | (unique, 0x10000258, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000258, 2) | (const, 0x1b1, 4), (unique, 0x1000022e, 8) | exact |
| 47 | 0x39ae64 | (unique, 0x1000025a, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000025a, 2) | (const, 0x1b1, 4), (unique, 0x1000023e, 8) | exact |
| 48 | 0x39ae64 | (unique, 0x1000025c, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000025c, 2) | (const, 0x1b1, 4), (unique, 0x1000024e, 8) | exact |
| 49 | 0x39ae68 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 50 | 0x39ae68 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4008, 8), (const, 0xca, 8)) | (unique, 0x100000b1, 8) | (register, 0x4008, 8), (const, 0xca, 8) | inferred |
| 51 | 0x39ae68 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000b1, 8), (const, 0x8, 8) | inferred |
| 52 | 0x39ae6c | *((unique, 0x10000266, 8)) = (unique, 0x10000256, 1) |  | (const, 0x1b1, 4), (unique, 0x10000266, 8), (unique, 0x10000256, 1) | exact |
| 53 | 0x39ae6c | (unique, 0x1000025e, 8) = ptrsub((register, 0x4008, 8), (const, 0xca, 8)) | (unique, 0x1000025e, 8) | (register, 0x4008, 8), (const, 0xca, 8) | inferred |
| 54 | 0x39ae6c | (unique, 0x10000266, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (unique, 0x1000025e, 8), (const, 0x0, 8) | inferred |
| 55 | 0x39ae6c | (unique, 0x1000026e, 8) = ptrsub((register, 0x4008, 8), (const, 0xca, 8)) | (unique, 0x1000026e, 8) | (register, 0x4008, 8), (const, 0xca, 8) | inferred |
| 56 | 0x39ae6c | (unique, 0x10000276, 8) = ptrsub((unique, 0x1000026e, 8), (const, 0x1, 8)) | (unique, 0x10000276, 8) | (unique, 0x1000026e, 8), (const, 0x1, 8) | inferred |
| 57 | 0x39ae6c | (unique, 0x1000027e, 8) = ptrsub((register, 0x4008, 8), (const, 0xca, 8)) | (unique, 0x1000027e, 8) | (register, 0x4008, 8), (const, 0xca, 8) | inferred |
| 58 | 0x39ae6c | (unique, 0x10000286, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x2, 8)) | (unique, 0x10000286, 8) | (unique, 0x1000027e, 8), (const, 0x2, 8) | inferred |
| 59 | 0x39ae6c | (unique, 0x1000028e, 8) = ptrsub((register, 0x4008, 8), (const, 0xca, 8)) | (unique, 0x1000028e, 8) | (register, 0x4008, 8), (const, 0xca, 8) | inferred |
| 60 | 0x39ae6c | (unique, 0x10000296, 8) = ptrsub((unique, 0x1000028e, 8), (const, 0x4, 8)) | (unique, 0x10000296, 8) | (unique, 0x1000028e, 8), (const, 0x4, 8) | inferred |
| 61 | 0x39ae6c | (unique, 0x1000029e, 8) = ptrsub((register, 0x4008, 8), (const, 0xca, 8)) | (unique, 0x1000029e, 8) | (register, 0x4008, 8), (const, 0xca, 8) | inferred |
| 62 | 0x39ae6c | (unique, 0x100002a6, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x6, 8)) | (unique, 0x100002a6, 8) | (unique, 0x1000029e, 8), (const, 0x6, 8) | inferred |
| 63 | 0x39ae6c | *((unique, 0x10000276, 8)) = (unique, 0x10000257, 1) |  | (const, 0x1b1, 4), (unique, 0x10000276, 8), (unique, 0x10000257, 1) | exact |
| 64 | 0x39ae6c | *((unique, 0x10000286, 8)) = (unique, 0x10000258, 2) |  | (const, 0x1b1, 4), (unique, 0x10000286, 8), (unique, 0x10000258, 2) | exact |
| 65 | 0x39ae6c | *((unique, 0x10000296, 8)) = (unique, 0x1000025a, 2) |  | (const, 0x1b1, 4), (unique, 0x10000296, 8), (unique, 0x1000025a, 2) | exact |
| 66 | 0x39ae6c | *((unique, 0x100002a6, 8)) = (unique, 0x1000025c, 2) |  | (const, 0x1b1, 4), (unique, 0x100002a6, 8), (unique, 0x1000025c, 2) | exact |
| 67 | 0x39ae70 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 68 | 0x39ae70 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 69 | 0x39ae74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000d9, 8) | exact |
| 70 | 0x39ae74 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4d0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4d0, 8) | inferred |
| 71 | 0x39ae74 | (unique, 0x100000d9, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x39ae78 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x10, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x10, 1) | inferred |
| 73 | 0x39ae7c | *((unique, 0x100000e9, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e9, 8), (unique, 0x48f00, 4) | exact |
| 74 | 0x39ae7c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 75 | 0x39ae7c | (unique, 0x100000e9, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x39ae80 | if ((register, 0x108, 1)) goto (ram, 0x39aed8, 1) |  | (ram, 0x39aed8, 1), (register, 0x108, 1) | inferred |
| 77 | 0x39ae84 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x1a, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x1a, 4) | inferred |
| 78 | 0x39ae84 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 79 | 0x39ae84 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 80 | 0x39ae84 | if ((unique, 0x30c00, 1)) goto (ram, 0x39aec4, 1) |  | (ram, 0x39aec4, 1), (unique, 0x30c00, 1) | inferred |
| 81 | 0x39ae88 | (register, 0x4048, 1) = copy((const, 0x10, 1)) | (register, 0x4048, 1) | (const, 0x10, 1) | inferred |
| 82 | 0x39ae94 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x19, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x19, 4) | inferred |
| 83 | 0x39ae94 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 84 | 0x39ae94 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 85 | 0x39ae94 | if ((unique, 0x30c00, 1)) goto (ram, 0x39aea4, 1) |  | (ram, 0x39aea4, 1), (unique, 0x30c00, 1) | inferred |
| 86 | 0x39ae98 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 87 | 0x39ae98 | if ((unique, 0x31500, 1)) goto (ram, 0x39aea4, 1) |  | (ram, 0x39aea4, 1), (unique, 0x31500, 1) | inferred |
| 88 | 0x39ae9c | (unique, 0x74700, 1) = int_or((unique, 0x4a100, 1), (const, 0x4, 1)) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 89 | 0x39aea0 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 90 | 0x39aea0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x25, 8) | inferred |
| 91 | 0x39aea4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 92 | 0x39aea4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 93 | 0x39aeac | (unique, 0x1d00, 1) = int_less((unique, 0x4a100, 1), (const, 0x8, 1)) | (unique, 0x1d00, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 94 | 0x39aeac | if ((unique, 0x1d00, 1)) goto (ram, 0x39aeb8, 1) |  | (ram, 0x39aeb8, 1), (unique, 0x1d00, 1) | inferred |
| 95 | 0x39aeb4 | *((unique, 0xbc00, 8)) = (const, 0x8, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1) | exact |
| 96 | 0x39aeb4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 97 | 0x39aeb8 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 98 | 0x39aeb8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x22, 8) | inferred |
| 99 | 0x39aec4 | (register, 0x4048, 1) = copy((const, 0x8, 1)) | (register, 0x4048, 1) | (const, 0x8, 1) | inferred |
| 100 | 0x39aec8 | *((unique, 0xbc00, 8)) = (const, 0x8, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1) | exact |
| 101 | 0x39aec8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 102 | 0x39aecc | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0xa, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0xa, 4) | inferred |
| 103 | 0x39aecc | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 104 | 0x39aecc | (unique, 0x100001ea, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x100001ea, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 105 | 0x39aecc | if ((unique, 0x100001ea, 1)) goto (ram, 0x39aed8, 1) |  | (ram, 0x39aed8, 1), (unique, 0x100001ea, 1) | inferred |
| 106 | 0x39aecc | (unique, 0x100001eb, 1) = phi((register, 0x4048, 1), (register, 0x4048, 1)) | (unique, 0x100001eb, 1) | (register, 0x4048, 1), (register, 0x4048, 1) | inferred |
| 107 | 0x39aed0 | (register, 0x4048, 1) = copy((const, 0x8, 1)) | (register, 0x4048, 1) | (const, 0x8, 1) | inferred |
| 108 | 0x39aed4 | *((unique, 0xbc00, 8)) = (const, 0x8, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1) | exact |
| 109 | 0x39aed4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 110 | 0x39aed8 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0xe, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0xe, 4) | inferred |
| 111 | 0x39aed8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 112 | 0x39aed8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 113 | 0x39aed8 | if ((unique, 0x30c00, 1)) goto (ram, 0x39aee8, 1) |  | (ram, 0x39aee8, 1), (unique, 0x30c00, 1) | inferred |
| 114 | 0x39aed8 | (register, 0x4048, 1) = phi((unique, 0x4a100, 1), (register, 0x4048, 1), (unique, 0x100001eb, 1)) | (register, 0x4048, 1) | (unique, 0x4a100, 1), (register, 0x4048, 1), (unique, 0x100001eb, 1) | inferred |
| 115 | 0x39aedc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 116 | 0x39aedc | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x25, 8) | inferred |
| 117 | 0x39aee0 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x2, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 118 | 0x39aee4 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 119 | 0x39aee4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x25, 8) | inferred |
| 120 | 0x39aee8 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x600000, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x600000, 4) | inferred |
| 121 | 0x39aeec | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 122 | 0x39aeec | if ((unique, 0x31500, 1)) goto (ram, 0x39af00, 1) |  | (ram, 0x39af00, 1), (unique, 0x31500, 1) | inferred |
| 123 | 0x39aef0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 124 | 0x39aef0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x25, 8) | inferred |
| 125 | 0x39aef8 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xfd, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xfd, 1) | inferred |
| 126 | 0x39aefc | *((unique, 0xbc00, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | exact |
| 127 | 0x39aefc | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x25, 8) | inferred |
| 128 | 0x39af00 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x6, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 129 | 0x39af00 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 130 | 0x39af00 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 131 | 0x39af00 | if ((unique, 0x30c00, 1)) goto (ram, 0x39af2c, 1) |  | (ram, 0x39af2c, 1), (unique, 0x30c00, 1) | inferred |
| 132 | 0x39af04 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 133 | 0x39af04 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x25, 8) | inferred |
| 134 | 0x39af08 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 135 | 0x39af0c | (register, 0x108, 1) = int_equal((unique, 0x59b00, 1), (const, 0x6, 1)) | (register, 0x108, 1) | (unique, 0x59b00, 1), (const, 0x6, 1) | inferred |
| 136 | 0x39af10 | if ((register, 0x108, 1)) goto (ram, 0x39af2c, 1) |  | (ram, 0x39af2c, 1), (register, 0x108, 1) | inferred |
| 137 | 0x39af14 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 138 | 0x39af14 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x3b0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3b0, 8) | inferred |
| 139 | 0x39af18 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 140 | 0x39af18 | if ((unique, 0x31600, 1)) goto (ram, 0x39af2c, 1) |  | (ram, 0x39af2c, 1), (unique, 0x31600, 1) | inferred |
| 141 | 0x39af1c | (register, 0x108, 1) = int_equal((register, 0x4048, 1), (const, 0x8, 1)) | (register, 0x108, 1) | (register, 0x4048, 1), (const, 0x8, 1) | inferred |
| 142 | 0x39af20 | if ((register, 0x108, 1)) goto (ram, 0x39af2c, 1) |  | (ram, 0x39af2c, 1), (register, 0x108, 1) | inferred |
| 143 | 0x39af28 | *((unique, 0xbc00, 8)) = (const, 0x3, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1) | exact |
| 144 | 0x39af28 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x25, 8) | inferred |
| 145 | 0x39af2c | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x9, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 146 | 0x39af2c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 147 | 0x39af2c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 148 | 0x39af2c | if ((unique, 0x30c00, 1)) goto (ram, 0x39af48, 1) |  | (ram, 0x39af48, 1), (unique, 0x30c00, 1) | inferred |
| 149 | 0x39af30 | (register, 0x108, 1) = int_equal((register, 0x4048, 1), (const, 0x8, 1)) | (register, 0x108, 1) | (register, 0x4048, 1), (const, 0x8, 1) | inferred |
| 150 | 0x39af34 | if ((register, 0x108, 1)) goto (ram, 0x39af48, 1) |  | (ram, 0x39af48, 1), (register, 0x108, 1) | inferred |
| 151 | 0x39af38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 152 | 0x39af38 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x25, 8) | inferred |
| 153 | 0x39af3c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 154 | 0x39af40 | if ((register, 0x108, 1)) goto (ram, 0x39b02c, 1) |  | (ram, 0x39b02c, 1), (register, 0x108, 1) | inferred |
| 155 | 0x39af44 | (register, 0x4048, 1) = copy((const, 0x8, 1)) | (register, 0x4048, 1) | (const, 0x8, 1) | inferred |
| 156 | 0x39af48 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 157 | 0x39af48 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 158 | 0x39af48 | (unique, 0x100001ec, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x100001ec, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 159 | 0x39af48 | if ((unique, 0x100001ec, 1)) goto (ram, 0x39af5c, 1) |  | (ram, 0x39af5c, 1), (unique, 0x100001ec, 1) | inferred |
| 160 | 0x39af48 | (unique, 0x100001ed, 1) = phi((register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1)) | (unique, 0x100001ed, 1) | (register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1)... | inferred |
| 161 | 0x39af50 | (unique, 0x1d00, 1) = int_less((unique, 0x100001ed, 1), (const, 0x8, 1)) | (unique, 0x1d00, 1) | (unique, 0x100001ed, 1), (const, 0x8, 1) | inferred |
| 162 | 0x39af50 | if ((unique, 0x1d00, 1)) goto (ram, 0x39af5c, 1) |  | (ram, 0x39af5c, 1), (unique, 0x1d00, 1) | inferred |
| 163 | 0x39af54 | (register, 0x4048, 1) = copy((const, 0x8, 1)) | (register, 0x4048, 1) | (const, 0x8, 1) | inferred |
| 164 | 0x39af58 | *((unique, 0xbc00, 8)) = (const, 0x8, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1) | exact |
| 165 | 0x39af58 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 166 | 0x39af5c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 167 | 0x39af5c | (register, 0x4048, 1) = phi((unique, 0x100001ed, 1), (unique, 0x100001ed, 1), (register, 0x4048, 1)) | (register, 0x4048, 1) | (unique, 0x100001ed, 1), (unique, 0x100001ed, 1), (register, 0x4048... | inferred |
| 168 | 0x39af5c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x25, 8) | inferred |
| 169 | 0x39af60 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x2, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 170 | 0x39af64 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x1, 1) | inferred |
| 171 | 0x39af68 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 172 | 0x39af6c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 173 | 0x39af6c | (unique, 0x3c500, 1) = phi((unique, 0x59b00, 1), (unique, 0x3c500, 1)) | (unique, 0x3c500, 1) | (unique, 0x59b00, 1), (unique, 0x3c500, 1) | inferred |
| 174 | 0x39af6c | (unique, 0x3c500, 1) = copy((const, 0x1, 1)) | (unique, 0x3c500, 1) | (const, 0x1, 1) | inferred |
| 175 | 0x39af70 | *((unique, 0xbc00, 8)) = (unique, 0x3c500, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3c500, 1) | exact |
| 176 | 0x39af70 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x29, 8) | inferred |
| 177 | 0x39af74 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x12, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x12, 4) | inferred |
| 178 | 0x39af74 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 179 | 0x39af74 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 180 | 0x39af74 | if ((unique, 0x30c00, 1)) goto (ram, 0x39af84, 1) |  | (ram, 0x39af84, 1), (unique, 0x30c00, 1) | inferred |
| 181 | 0x39af78 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000032, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000032, 1), (const, 0x0, 1) | inferred |
| 182 | 0x39af78 | if ((unique, 0x30c00, 1)) goto (ram, 0x39af98, 1) |  | (ram, 0x39af98, 1), (unique, 0x30c00, 1) | inferred |
| 183 | 0x39af78 | (unique, 0x10000031, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000031, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 184 | 0x39af78 | (unique, 0x10000032, 1) = int_and((unique, 0x10000031, 1), (const, 0x1, 1)) | (unique, 0x10000032, 1) | (unique, 0x10000031, 1), (const, 0x1, 1) | inferred |
| 185 | 0x39af7c | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0xf, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0xf, 4) | inferred |
| 186 | 0x39af7c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 187 | 0x39af7c | (unique, 0x100001ee, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x100001ee, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 188 | 0x39af7c | if ((unique, 0x100001ee, 1)) goto (ram, 0x39afa4, 1) |  | (ram, 0x39afa4, 1), (unique, 0x100001ee, 1) | inferred |
| 189 | 0x39af7c | (unique, 0x100001ef, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x24900, 1)) | (unique, 0x100001ef, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x24900, 1) | inferred |
| 190 | 0x39af7c | (unique, 0x100001f0, 1) = phi((unique, 0x22f00, 1), (unique, 0x3c500, 1), (unique, 0x3c500, 1)) | (unique, 0x100001f0, 1) | (unique, 0x22f00, 1), (unique, 0x3c500, 1), (unique, 0x3c500, 1) | inferred |
| 191 | 0x39af88 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xfb, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xfb, 1) | inferred |
| 192 | 0x39af8c | *((unique, 0xbc00, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | exact |
| 193 | 0x39af8c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x25, 8) | inferred |
| 194 | 0x39af90 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 195 | 0x39af90 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x22, 8) | inferred |
| 196 | 0x39af98 | (unique, 0x22f00, 1) = (unique, 0x3c500, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (unique, 0x3c500, 1), (const, 0x1, 1) | exact |
| 197 | 0x39af9c | *((unique, 0xbc00, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | exact |
| 198 | 0x39af9c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x29, 8) | inferred |
| 199 | 0x39afa4 | (unique, 0x59b00, 1) = int_or((unique, 0x100001ef, 1), (const, 0x2, 1)) | (unique, 0x59b00, 1) | (unique, 0x100001ef, 1), (const, 0x2, 1) | inferred |
| 200 | 0x39afa8 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x59b00, 1), (const, 0x2, 1) | inferred |
| 201 | 0x39afac | if ((register, 0x108, 1)) goto (ram, 0x39afc4, 1) |  | (ram, 0x39afc4, 1), (register, 0x108, 1) | inferred |
| 202 | 0x39afb0 | (unique, 0x22f00, 1) = (unique, 0x100001f0, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (unique, 0x100001f0, 1), (const, 0x1, 1) | exact |
| 203 | 0x39afb4 | *((unique, 0xbc00, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | exact |
| 204 | 0x39afb4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x29, 8) | inferred |
| 205 | 0x39afb8 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x18, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x18, 4) | inferred |
| 206 | 0x39afb8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 207 | 0x39afb8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 208 | 0x39afb8 | if ((unique, 0x30c00, 1)) goto (ram, 0x39afc4, 1) |  | (ram, 0x39afc4, 1), (unique, 0x30c00, 1) | inferred |
| 209 | 0x39afbc | (unique, 0x74700, 1) = int_or((unique, 0x100001ef, 1), (const, 0x4, 1)) | (unique, 0x74700, 1) | (unique, 0x100001ef, 1), (const, 0x4, 1) | inferred |
| 210 | 0x39afc0 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 211 | 0x39afc0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x25, 8) | inferred |
| 212 | 0x39afc4 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x14, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x14, 4) | inferred |
| 213 | 0x39afc4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 214 | 0x39afc4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 215 | 0x39afc4 | if ((unique, 0x30c00, 1)) goto (ram, 0x39afe8, 1) |  | (ram, 0x39afe8, 1), (unique, 0x30c00, 1) | inferred |
| 216 | 0x39afc4 | (register, 0x4050, 1) = phi((unique, 0x100001f0, 1), (unique, 0x22f00, 1), (unique, 0x22f00, 1), (unique, 0x100001f0, 1)) | (register, 0x4050, 1) | (unique, 0x100001f0, 1), (unique, 0x22f00, 1), (unique, 0x22f00, 1)... | inferred |
| 217 | 0x39afc4 | (unique, 0x100002b0, 1) = copy((register, 0x4050, 1)) | (unique, 0x100002b0, 1) | (register, 0x4050, 1) | inferred |
| 218 | 0x39afc8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 219 | 0x39afc8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x160, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x160, 8) | inferred |
| 220 | 0x39afcc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 221 | 0x39afcc | if ((unique, 0x31500, 1)) goto (ram, 0x39afd8, 1) |  | (ram, 0x39afd8, 1), (unique, 0x31500, 1) | inferred |
| 222 | 0x39afcc | (unique, 0x100002ae, 1) = copy((register, 0x4048, 1)) | (unique, 0x100002ae, 1) | (register, 0x4048, 1) | inferred |
| 223 | 0x39afd4 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 224 | 0x39afd4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 225 | 0x39afd4 | (unique, 0x100002af, 1) = copy((unique, 0x4a100, 1)) | (unique, 0x100002af, 1) | (unique, 0x4a100, 1) | inferred |
| 226 | 0x39afd8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 227 | 0x39afd8 | (register, 0x4048, 1) = phi((unique, 0x100002ae, 1), (unique, 0x100002af, 1)) | (register, 0x4048, 1) | (unique, 0x100002ae, 1), (unique, 0x100002af, 1) | inferred |
| 228 | 0x39afd8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x161, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x161, 8) | inferred |
| 229 | 0x39afdc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 230 | 0x39afdc | if ((unique, 0x31500, 1)) goto (ram, 0x39afe8, 1) |  | (ram, 0x39afe8, 1), (unique, 0x31500, 1) | inferred |
| 231 | 0x39afdc | (unique, 0x100002b1, 1) = copy((register, 0x4050, 1)) | (unique, 0x100002b1, 1) | (register, 0x4050, 1) | inferred |
| 232 | 0x39afe4 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 233 | 0x39afe4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x29, 8) | inferred |
| 234 | 0x39afe4 | (unique, 0x100002b2, 1) = copy((unique, 0x4a100, 1)) | (unique, 0x100002b2, 1) | (unique, 0x4a100, 1) | inferred |
| 235 | 0x39afe8 | (register, 0x4048, 1) = phi((register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1) | inferred |
| 236 | 0x39afe8 | (register, 0x4050, 1) = phi((unique, 0x100002b0, 1), (unique, 0x100002b1, 1), (unique, 0x100002b2, 1)) | (register, 0x4050, 1) | (unique, 0x100002b0, 1), (unique, 0x100002b1, 1), (unique, 0x100002... | inferred |
| 237 | 0x39afec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001c1, 8) | exact |
| 238 | 0x39afec | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 239 | 0x39afec | (unique, 0x100001c1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 240 | 0x39aff0 | (unique, 0x55e00, 1) = int_mult((register, 0x4048, 1), (register, 0x4050, 1)) | (unique, 0x55e00, 1) | (register, 0x4048, 1), (register, 0x4050, 1) | inferred |
| 241 | 0x39aff4 | (unique, 0x24300, 1) = int_and((unique, 0x55e00, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x55e00, 1), (const, 0xf8, 1) | inferred |
| 242 | 0x39aff8 | *((unique, 0xbc00, 8)) = (unique, 0x55e00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x55e00, 1) | exact |
| 243 | 0x39aff8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x2a, 8) | inferred |
| 244 | 0x39affc | (register, 0x105, 1) = int_less((unique, 0x24300, 1), (const, 0x8, 1)) | (register, 0x105, 1) | (unique, 0x24300, 1), (const, 0x8, 1) | inferred |
| 245 | 0x39b000 | (register, 0x4048, 8) = int_zext((unique, 0x55e00, 1)) | (register, 0x4048, 8) | (unique, 0x55e00, 1) | inferred |
| 246 | 0x39b004 | if ((register, 0x105, 1)) goto (ram, 0x39b014, 1) |  | (ram, 0x39b014, 1), (register, 0x105, 1) | inferred |
| 247 | 0x39b008 | (register, 0x4048, 8) = int_zext((unique, 0x10000058, 1)) | (register, 0x4048, 8) | (unique, 0x10000058, 1) | inferred |
| 248 | 0x39b008 | (unique, 0x10000058, 1) = int_right((unique, 0x55e00, 1), (const, 0x3, 8)) | (unique, 0x10000058, 1) | (unique, 0x55e00, 1), (const, 0x3, 8) | inferred |
| 249 | 0x39b00c | (register, 0x4040, 8) = int_mult((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 250 | 0x39b010 | branch((ram, 0x39b020, 1)) |  | (ram, 0x39b020, 1) | inferred |
| 251 | 0x39b018 | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (register, 0x4040, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 252 | 0x39b018 | (register, 0x4040, 8) = (unique, 0x51700, 8) + (const, 0x7, 8) | (register, 0x4040, 8) | (unique, 0x51700, 8), (const, 0x7, 8) | exact |
| 253 | 0x39b01c | (register, 0x4040, 8) = int_right((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 254 | 0x39b020 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 255 | 0x39b020 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 256 | 0x39b020 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 257 | 0x39b024 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 258 | 0x39b024 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x278, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x278, 8) | inferred |
| 259 | 0x39b028 | return  |  | (const, 0x0, 8) | inferred |
| 260 | 0x39b02c | (register, 0x4048, 1) = copy((const, 0x10, 1)) | (register, 0x4048, 1) | (const, 0x10, 1) | inferred |
| 261 | 0x39b030 | *((unique, 0xbc00, 8)) = (const, 0x10, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x10, 1) | exact |
| 262 | 0x39b030 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 263 | 0x39b04c | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x10000059, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000059, 8) | inferred |
| 264 | 0x39b04c | return  |  | (const, 0x1, 4) | inferred |
| 265 | 0x39b04c | (unique, 0x10000059, 8) = copy((const, 0x816c80, 8)) | (unique, 0x10000059, 8) | (const, 0x816c80, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 56 | **Edges:** 86

```mermaid
flowchart TD
    BB0["Block 0\n0x39ae1c\n0x39ae20"]
    BB1["Block 1\n0x39ae24\n0x39ae30"]
    BB2["Block 2\n0x39ae34\n0x39ae44"]
    BB3["Block 3\n0x39ae44\n0x39ae44"]
    BB4["Block 4\n0x39ae44\n0x39ae58"]
    BB5["Block 5\n0x39b03c\n0x39b04c"]
    BB6["Block 6\n0x39ae94\n0x39ae94"]
    BB7["Block 7\n0x39ae98\n0x39ae98"]
    BB8["Block 8\n0x39ae9c\n0x39aea0"]
    BB9["Block 9\n0x39aea4\n0x39aeac"]
    BB10["Block 10\n0x39aeb0\n0x39aeb4"]
    BB11["Block 11\n0x39aeb8\n0x39aebc"]
    BB12["Block 12\n0x39ae5c\n0x39ae5c"]
    BB13["Block 13\n0x39ae60\n0x39ae6c"]
    BB14["Block 14\n0x39ae70\n0x39ae80"]
    BB15["Block 15\n0x39ae84\n0x39ae84"]
    BB16["Block 16\n0x39aec4\n0x39aecc"]
    BB17["Block 17\n0x39ae88\n0x39ae8c"]
    BB18["Block 18\n0x39aecc\n0x39aecc"]
    BB19["Block 19\n0x39aed0\n0x39aed4"]
    BB20["Block 20\n0x39aed8\n0x39aed8"]
    BB21["Block 21\n0x39aedc\n0x39aee4"]
    BB22["Block 22\n0x39aee8\n0x39aeec"]
    BB23["Block 23\n0x39aef0\n0x39aefc"]
    BB24["Block 24\n0x39af00\n0x39af00"]
    BB25["Block 25\n0x39af04\n0x39af10"]
    BB26["Block 26\n0x39af14\n0x39af18"]
    BB27["Block 27\n0x39af1c\n0x39af20"]
    BB28["Block 28\n0x39af24\n0x39af28"]
    BB29["Block 29\n0x39af2c\n0x39af2c"]
    BB30["Block 30\n0x39af30\n0x39af34"]
    BB31["Block 31\n0x39af38\n0x39af40"]
    BB32["Block 32\n0x39af44\n0x39af44"]
    BB33["Block 33\n0x39b02c\n0x39b034"]
    BB34["Block 34\n0x39af48\n0x39af48"]
    BB35["Block 35\n0x39af4c\n0x39af50"]
    BB36["Block 36\n0x39af54\n0x39af58"]
    BB37["Block 37\n0x39af5c\n0x39af6c"]
    BB38["Block 38\n0x39af6c\n0x39af6c"]
    BB39["Block 39\n0x39af6c\n0x39af74"]
    BB40["Block 40\n0x39af84\n0x39af94"]
    BB41["Block 41\n0x39af78\n0x39af78"]
    BB42["Block 42\n0x39af98\n0x39afa0"]
    BB43["Block 43\n0x39af7c\n0x39af7c"]
    BB44["Block 44\n0x39afa4\n0x39afac"]
    BB45["Block 45\n0x39afb0\n0x39afb8"]
    BB46["Block 46\n0x39afbc\n0x39afc0"]
    BB47["Block 47\n0x39afc4\n0x39afc4"]
    BB48["Block 48\n0x39afc8\n0x39afcc"]
    BB49["Block 49\n0x39afd0\n0x39afd4"]
    BB50["Block 50\n0x39afd8\n0x39afdc"]
    BB51["Block 51\n0x39afe0\n0x39afe4"]
    BB52["Block 52\n0x39afe8\n0x39b004"]
    BB53["Block 53\n0x39b014\n0x39b01c"]
    BB54["Block 54\n0x39b008\n0x39b010"]
    BB55["Block 55\n0x39b020\n0x39b028"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB34
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB43
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB47
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB52
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB55
    BB54 -->|"fallthrough"| BB55
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x39ae1c | 0x39ae20 | 0 | 2 |
| 1 | 0x39ae24 | 0x39ae30 | 1 | 2 |
| 2 | 0x39ae34 | 0x39ae44 | 1 | 2 |
| 3 | 0x39ae44 | 0x39ae44 | 1 | 1 |
| 4 | 0x39ae44 | 0x39ae58 | 2 | 2 |
| 5 | 0x39b03c | 0x39b04c | 1 | 0 |
| 6 | 0x39ae94 | 0x39ae94 | 1 | 2 |
| 7 | 0x39ae98 | 0x39ae98 | 1 | 2 |
| 8 | 0x39ae9c | 0x39aea0 | 1 | 1 |
| 9 | 0x39aea4 | 0x39aeac | 3 | 2 |
| 10 | 0x39aeb0 | 0x39aeb4 | 1 | 1 |
| 11 | 0x39aeb8 | 0x39aebc | 2 | 1 |
| 12 | 0x39ae5c | 0x39ae5c | 3 | 2 |
| 13 | 0x39ae60 | 0x39ae6c | 1 | 1 |
| 14 | 0x39ae70 | 0x39ae80 | 2 | 2 |
| 15 | 0x39ae84 | 0x39ae84 | 1 | 2 |
| 16 | 0x39aec4 | 0x39aecc | 1 | 1 |
| 17 | 0x39ae88 | 0x39ae8c | 1 | 1 |
| 18 | 0x39aecc | 0x39aecc | 2 | 2 |
| 19 | 0x39aed0 | 0x39aed4 | 1 | 1 |
| 20 | 0x39aed8 | 0x39aed8 | 3 | 2 |
| 21 | 0x39aedc | 0x39aee4 | 1 | 1 |
| 22 | 0x39aee8 | 0x39aeec | 2 | 2 |
| 23 | 0x39aef0 | 0x39aefc | 1 | 1 |
| 24 | 0x39af00 | 0x39af00 | 2 | 2 |
| 25 | 0x39af04 | 0x39af10 | 1 | 2 |
| 26 | 0x39af14 | 0x39af18 | 1 | 2 |
| 27 | 0x39af1c | 0x39af20 | 1 | 2 |
| 28 | 0x39af24 | 0x39af28 | 1 | 1 |
| 29 | 0x39af2c | 0x39af2c | 5 | 2 |
| 30 | 0x39af30 | 0x39af34 | 1 | 2 |
| 31 | 0x39af38 | 0x39af40 | 1 | 2 |
| 32 | 0x39af44 | 0x39af44 | 1 | 1 |
| 33 | 0x39b02c | 0x39b034 | 1 | 1 |
| 34 | 0x39af48 | 0x39af48 | 4 | 2 |
| 35 | 0x39af4c | 0x39af50 | 1 | 2 |
| 36 | 0x39af54 | 0x39af58 | 1 | 1 |
| 37 | 0x39af5c | 0x39af6c | 3 | 2 |
| 38 | 0x39af6c | 0x39af6c | 1 | 1 |
| 39 | 0x39af6c | 0x39af74 | 2 | 2 |
| 40 | 0x39af84 | 0x39af94 | 1 | 1 |
| 41 | 0x39af78 | 0x39af78 | 1 | 2 |
| 42 | 0x39af98 | 0x39afa0 | 1 | 1 |
| 43 | 0x39af7c | 0x39af7c | 3 | 2 |
| 44 | 0x39afa4 | 0x39afac | 1 | 2 |
| 45 | 0x39afb0 | 0x39afb8 | 1 | 2 |
| 46 | 0x39afbc | 0x39afc0 | 1 | 1 |
| 47 | 0x39afc4 | 0x39afc4 | 4 | 2 |
| 48 | 0x39afc8 | 0x39afcc | 1 | 2 |
| 49 | 0x39afd0 | 0x39afd4 | 1 | 1 |
| 50 | 0x39afd8 | 0x39afdc | 2 | 2 |
| 51 | 0x39afe0 | 0x39afe4 | 1 | 1 |
| 52 | 0x39afe8 | 0x39b004 | 3 | 2 |
| 53 | 0x39b014 | 0x39b01c | 1 | 1 |
| 54 | 0x39b008 | 0x39b010 | 1 | 1 |
| 55 | 0x39b020 | 0x39b028 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 55 | **Edges:** 88

```mermaid
flowchart TD
    BB0["Block 0\n0x39ae1c\n0x39ae23"]
    BB1["Block 1\n0x39ae24\n0x39ae33"]
    BB2["Block 2\n0x39ae34\n0x39ae5b"]
    BB3["Block 3\n0x39ae5c\n0x39ae5f"]
    BB4["Block 4\n0x39ae60\n0x39ae6f"]
    BB5["Block 5\n0x39ae70\n0x39ae83"]
    BB6["Block 6\n0x39ae84\n0x39ae87"]
    BB7["Block 7\n0x39ae88\n0x39ae8f"]
    BB8["Block 8\n0x39ae90\n0x39ae93"]
    BB9["Block 9\n0x39ae94\n0x39ae97"]
    BB10["Block 10\n0x39ae98\n0x39ae9b"]
    BB11["Block 11\n0x39ae9c\n0x39aea3"]
    BB12["Block 12\n0x39aea4\n0x39aeaf"]
    BB13["Block 13\n0x39aeb0\n0x39aeb7"]
    BB14["Block 14\n0x39aeb8\n0x39aebf"]
    BB15["Block 15\n0x39aec0\n0x39aec3"]
    BB16["Block 16\n0x39aec4\n0x39aecf"]
    BB17["Block 17\n0x39aed0\n0x39aed7"]
    BB18["Block 18\n0x39aed8\n0x39aedb"]
    BB19["Block 19\n0x39aedc\n0x39aee7"]
    BB20["Block 20\n0x39aee8\n0x39aeef"]
    BB21["Block 21\n0x39aef0\n0x39aeff"]
    BB22["Block 22\n0x39af00\n0x39af03"]
    BB23["Block 23\n0x39af04\n0x39af13"]
    BB24["Block 24\n0x39af14\n0x39af1b"]
    BB25["Block 25\n0x39af1c\n0x39af23"]
    BB26["Block 26\n0x39af24\n0x39af2b"]
    BB27["Block 27\n0x39af2c\n0x39af2f"]
    BB28["Block 28\n0x39af30\n0x39af37"]
    BB29["Block 29\n0x39af38\n0x39af43"]
    BB30["Block 30\n0x39af44\n0x39af47"]
    BB31["Block 31\n0x39af48\n0x39af4b"]
    BB32["Block 32\n0x39af4c\n0x39af53"]
    BB33["Block 33\n0x39af54\n0x39af5b"]
    BB34["Block 34\n0x39af5c\n0x39af77"]
    BB35["Block 35\n0x39af78\n0x39af7b"]
    BB36["Block 36\n0x39af7c\n0x39af7f"]
    BB37["Block 37\n0x39af80\n0x39af83"]
    BB38["Block 38\n0x39af84\n0x39af97"]
    BB39["Block 39\n0x39af98\n0x39afa3"]
    BB40["Block 40\n0x39afa4\n0x39afaf"]
    BB41["Block 41\n0x39afb0\n0x39afbb"]
    BB42["Block 42\n0x39afbc\n0x39afc3"]
    BB43["Block 43\n0x39afc4\n0x39afc7"]
    BB44["Block 44\n0x39afc8\n0x39afcf"]
    BB45["Block 45\n0x39afd0\n0x39afd7"]
    BB46["Block 46\n0x39afd8\n0x39afdf"]
    BB47["Block 47\n0x39afe0\n0x39afe7"]
    BB48["Block 48\n0x39afe8\n0x39b007"]
    BB49["Block 49\n0x39b008\n0x39b013"]
    BB50["Block 50\n0x39b014\n0x39b01f"]
    BB51["Block 51\n0x39b020\n0x39b02b"]
    BB52["Block 52\n0x39b02c\n0x39b037"]
    BB53["Block 53\n0x39b038\n0x39b03b"]
    BB54["Block 54\n0x39b03c\n0x39b04f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB54
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB18
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB16
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB18
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB4
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB5
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB27
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB27
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB52
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB38
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB39
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB40
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB43
    BB38 -->|"CONDITIONAL JUMP"| BB36
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB43
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB43
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB48
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB51
    BB50 -->|"FALL THROUGH"| BB51
    BB52 -->|"CONDITIONAL JUMP"| BB32
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"UNCONDITIONAL JUMP"| BB34
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x39ae1c | 0x39ae23 | 2 |
| 1 | 0x39ae24 | 0x39ae33 | 4 |
| 2 | 0x39ae34 | 0x39ae5b | 10 |
| 3 | 0x39ae5c | 0x39ae5f | 1 |
| 4 | 0x39ae60 | 0x39ae6f | 4 |
| 5 | 0x39ae70 | 0x39ae83 | 5 |
| 6 | 0x39ae84 | 0x39ae87 | 1 |
| 7 | 0x39ae88 | 0x39ae8f | 2 |
| 8 | 0x39ae90 | 0x39ae93 | 1 |
| 9 | 0x39ae94 | 0x39ae97 | 1 |
| 10 | 0x39ae98 | 0x39ae9b | 1 |
| 11 | 0x39ae9c | 0x39aea3 | 2 |
| 12 | 0x39aea4 | 0x39aeaf | 3 |
| 13 | 0x39aeb0 | 0x39aeb7 | 2 |
| 14 | 0x39aeb8 | 0x39aebf | 2 |
| 15 | 0x39aec0 | 0x39aec3 | 1 |
| 16 | 0x39aec4 | 0x39aecf | 3 |
| 17 | 0x39aed0 | 0x39aed7 | 2 |
| 18 | 0x39aed8 | 0x39aedb | 1 |
| 19 | 0x39aedc | 0x39aee7 | 3 |
| 20 | 0x39aee8 | 0x39aeef | 2 |
| 21 | 0x39aef0 | 0x39aeff | 4 |
| 22 | 0x39af00 | 0x39af03 | 1 |
| 23 | 0x39af04 | 0x39af13 | 4 |
| 24 | 0x39af14 | 0x39af1b | 2 |
| 25 | 0x39af1c | 0x39af23 | 2 |
| 26 | 0x39af24 | 0x39af2b | 2 |
| 27 | 0x39af2c | 0x39af2f | 1 |
| 28 | 0x39af30 | 0x39af37 | 2 |
| 29 | 0x39af38 | 0x39af43 | 3 |
| 30 | 0x39af44 | 0x39af47 | 1 |
| 31 | 0x39af48 | 0x39af4b | 1 |
| 32 | 0x39af4c | 0x39af53 | 2 |
| 33 | 0x39af54 | 0x39af5b | 2 |
| 34 | 0x39af5c | 0x39af77 | 7 |
| 35 | 0x39af78 | 0x39af7b | 1 |
| 36 | 0x39af7c | 0x39af7f | 1 |
| 37 | 0x39af80 | 0x39af83 | 1 |
| 38 | 0x39af84 | 0x39af97 | 5 |
| 39 | 0x39af98 | 0x39afa3 | 3 |
| 40 | 0x39afa4 | 0x39afaf | 3 |
| 41 | 0x39afb0 | 0x39afbb | 3 |
| 42 | 0x39afbc | 0x39afc3 | 2 |
| 43 | 0x39afc4 | 0x39afc7 | 1 |
| 44 | 0x39afc8 | 0x39afcf | 2 |
| 45 | 0x39afd0 | 0x39afd7 | 2 |
| 46 | 0x39afd8 | 0x39afdf | 2 |
| 47 | 0x39afe0 | 0x39afe7 | 2 |
| 48 | 0x39afe8 | 0x39b007 | 8 |
| 49 | 0x39b008 | 0x39b013 | 3 |
| 50 | 0x39b014 | 0x39b01f | 3 |
| 51 | 0x39b020 | 0x39b02b | 3 |
| 52 | 0x39b02c | 0x39b037 | 3 |
| 53 | 0x39b038 | 0x39b03b | 1 |
| 54 | 0x39b03c | 0x39b04f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 4 | 5 |
| 1 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 9 | 11 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 15 | 18 |
| 18 | 19 |
| 14 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 24 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 31 | 33 |
| 29 | 34 |
| 34 | 35 |
| 35 | 36 |
| 34 | 37 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 39 | 43 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 43 | 47 |
| 47 | 48 |
| 48 | 49 |
| 48 | 50 |
| 50 | 51 |
| 47 | 52 |
| 52 | 53 |
| 52 | 54 |
| 52 | 55 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | info_ptr | typedef png_inforp png_info * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000266, 8) |
| global_write | addr: (unique, 0x10000276, 8) |
| global_write | addr: (unique, 0x10000286, 8) |
| global_write | addr: (unique, 0x10000296, 8) |
| global_write | addr: (unique, 0x100002a6, 8) |
| global_write | addr: (unique, 0x100000e9, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |

## Call Graph

```mermaid
flowchart LR
    png_read_transform_info["png_read_transform_info"]
    png_read_transform_info_caller["png_read_transform_info"]
    png_read_transform_info_caller --> png_read_transform_info
    png_error_callee["png_error"]
    png_read_transform_info -->|"call"| png_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_read_transform_info` | `—` | `0x32a660` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_error` | `—` | `0x32b3a0` | `0x39b04c` | No | Yes | png_error |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9463e0` | — | — | DATA | No | Yes |
| `0x32a66c` | png_read_transform_info | — | COMPUTED_CALL | Yes | Yes |
| `0x86a2d8` | — | — | INDIRECTION | No | Yes |
| `0x895410` | — | — | DATA | No | Yes |
