# Function: `png_check_IHDR`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38e330` |
| **Signature** | `void png_check_IHDR(png_const_structrp png_ptr, png_uint_32 width, png_uint_32 height, int bit_depth, int color_type, int interlace_type, int compression_type, int filter_type)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 147 |
| **Body Range** | `0x38e330` .. `0x38e57b` |

## Function Metadata

**Comment:**

png.c:2553
DWARF DIE: 16b413
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38e330
 * Signature: void png_check_IHDR(png_const_structrp png_ptr, png_uint_32 width, png_uint_32 height, int bit_depth, int color_type, int interlace_type, int compression_type, int filter_type)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_warning @ 0x323ee0 | (global)
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * TYPE: int | int
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: char * | char
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: uint | uint
 * TYPE: bool | bool
 */

/* png.c:2553
   DWARF DIE: 16b413
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_check_IHDR(png_const_structrp png_ptr,png_uint_32 width,png_uint_32 height,int bit_depth,
                   int color_type,int interlace_type,int compression_type,int filter_type)

{
  bool bVar1;
  char *pcVar2;
  uint uVar3;
  
                    /* Unresolved local var: int error@[???] */
  if (width == 0) {
    pcVar2 = "Image width is zero in IHDR";
LAB_0038e390:
    png_warning(png_ptr,pcVar2);
    bVar1 = true;
  }
  else {
    if ((int)width < 0) {
      pcVar2 = "Invalid image width in IHDR";
      goto LAB_0038e390;
    }
    bVar1 = false;
  }
  if (png_ptr->user_width_max < width) {
    png_warning(png_ptr,"Image width exceeds user limit in IHDR");
    bVar1 = true;
  }
  if (height == 0) {
    pcVar2 = "Image height is zero in IHDR";
LAB_0038e3d8:
    png_warning(png_ptr,pcVar2);
    bVar1 = true;
  }
  else if ((int)height < 0) {
    pcVar2 = "Invalid image height in IHDR";
    goto LAB_0038e3d8;
  }
  if (png_ptr->user_height_max < height) {
    png_warning(png_ptr,"Image height exceeds user limit in IHDR");
    bVar1 = true;
  }
  if ((0x10 < (uint)bit_depth) || ((1 << (ulong)(bit_depth & 0x1f) & 0x10116U) == 0)) {
    png_warning(png_ptr,"Invalid bit depth in IHDR");
    bVar1 = true;
  }
  uVar3 = color_type | 4;
  if ((6 < (uint)color_type) || (uVar3 == 5)) {
    png_warning(png_ptr,"Invalid color type in IHDR");
    bVar1 = true;
  }
  if ((bit_depth < 9) || (color_type != 3)) {
    if ((bit_depth < 8) && (color_type == 4 || uVar3 == 6)) goto LAB_0038e47c;
  }
  else {
LAB_0038e47c:
    png_warning(png_ptr,"Invalid color type/bit depth combination in IHDR");
    bVar1 = true;
  }
  if (1 < interlace_type) {
    png_warning(png_ptr,"Unknown interlace method in IHDR");
    bVar1 = true;
  }
  if (compression_type != 0) {
    png_warning(png_ptr,"Unknown compression method in IHDR");
    bVar1 = true;
  }
  if (((*(byte *)((long)&png_ptr->mode + 1) >> 4 & 1) != 0) &&
     (png_ptr->mng_features_permitted != 0)) {
    png_warning(png_ptr,"MNG features are not allowed in a PNG datastream");
  }
  if (filter_type != 0) {
    if ((((filter_type != 0x40) || ((png_ptr->mng_features_permitted >> 2 & 1) == 0)) ||
        (uVar3 != 6)) || (uVar3 = png_ptr->mode, (uVar3 >> 0xc & 1) != 0)) {
      png_warning(png_ptr,"Unknown filter method in IHDR");
      uVar3 = png_ptr->mode;
      bVar1 = true;
    }
    if ((uVar3 >> 0xc & 1) != 0) {
      png_warning(png_ptr,"Invalid filter method in IHDR");
      goto LAB_0038e56c;
    }
  }
  if (!bVar1) {
    return;
  }
LAB_0038e56c:
                    /* WARNING: Subroutine does not return */
  png_error(png_ptr,"Invalid IHDR data");
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38e36c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x38e36c` | **CBRANCH** | `` | `(ram, 0x38e37c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x38e370` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x1000016f, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3 | `0x38e370` | **CBRANCH** | `` | `(ram, 0x38e388, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x38e370` | **CAST** | `(unique, 0x1000016f, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 5 | `0x38e374` | **COPY** | `(unique, 0x100000d5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x38e378` | **BRANCH** | `` | `(ram, 0x38e39c, 1)` | Unconditional jump to target address |
| 7 | `0x38e380` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8158cd, 8)` | Direct copy/assignment of a value |
| 8 | `0x38e384` | **BRANCH** | `` | `(ram, 0x38e390, 1)` | Unconditional jump to target address |
| 9 | `0x38e38c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8158e9, 8)` | Direct copy/assignment of a value |
| 10 | `0x38e390` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x38e394` | **CALL** | `` | `(ram, 0x323ee0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 12 | `0x38e398` | **COPY** | `(unique, 0x100000d4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 13 | `0x38e39c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x38e39c` | **MULTIEQUAL** | `(unique, 0x100000d3, 1)` | `(unique, 0x100000d5, 1), (unique, 0x100000d4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x38e39c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x454, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x38e3a0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Unsigned integer less-than (<) |
| 17 | `0x38e3a4` | **CBRANCH** | `` | `(ram, 0x38e3bc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 18 | `0x38e3b4` | **CALL** | `` | `(ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x100000d7, 8)` | Direct function call |
| 19 | `0x38e3b4` | **COPY** | `(unique, 0x100000d7, 8)` | `(const, 0x815905, 8)` | Direct copy/assignment of a value |
| 20 | `0x38e3b8` | **COPY** | `(unique, 0x100000d2, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 21 | `0x38e3bc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 22 | `0x38e3bc` | **CBRANCH** | `` | `(ram, 0x38e3d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 23 | `0x38e3bc` | **MULTIEQUAL** | `(unique, 0x100000d1, 1)` | `(unique, 0x100000d3, 1), (unique, 0x100000d2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x38e3c0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000173, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 25 | `0x38e3c0` | **CBRANCH** | `` | `(ram, 0x38e3e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x38e3c0` | **CAST** | `(unique, 0x10000173, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 27 | `0x38e3c8` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x815949, 8)` | Direct copy/assignment of a value |
| 28 | `0x38e3cc` | **BRANCH** | `` | `(ram, 0x38e3d8, 1)` | Unconditional jump to target address |
| 29 | `0x38e3d4` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x81592c, 8)` | Direct copy/assignment of a value |
| 30 | `0x38e3d8` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x38e3dc` | **CALL** | `` | `(ram, 0x323ee0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 32 | `0x38e3e0` | **COPY** | `(unique, 0x100000d0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 33 | `0x38e3e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x38e3e4` | **MULTIEQUAL** | `(unique, 0x100000cf, 1)` | `(unique, 0x100000d1, 1), (unique, 0x100000d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x38e3e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x458, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x38e3e8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Unsigned integer less-than (<) |
| 37 | `0x38e3ec` | **CBRANCH** | `` | `(ram, 0x38e404, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 38 | `0x38e3fc` | **CALL** | `` | `(ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x100000df, 8)` | Direct function call |
| 39 | `0x38e3fc` | **COPY** | `(unique, 0x100000df, 8)` | `(const, 0x815966, 8)` | Direct copy/assignment of a value |
| 40 | `0x38e400` | **COPY** | `(unique, 0x100000ce, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 41 | `0x38e404` | **MULTIEQUAL** | `(unique, 0x100000cd, 1)` | `(unique, 0x100000cf, 1), (unique, 0x100000ce, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x38e408` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x10, 4), (unique, 0x10000177, 4)` | Unsigned integer less-than (<) |
| 43 | `0x38e408` | **CBRANCH** | `` | `(ram, 0x38e544, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 44 | `0x38e408` | **CAST** | `(unique, 0x10000177, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 45 | `0x38e414` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4018, 4), (const, 0x1f, 4)` | Bitwise AND |
| 46 | `0x38e414` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 47 | `0x38e414` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 48 | `0x38e41c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x10116, 4)` | Bitwise AND |
| 49 | `0x38e420` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 50 | `0x38e420` | **CBRANCH** | `` | `(ram, 0x38e544, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 51 | `0x38e424` | **MULTIEQUAL** | `(unique, 0x100000cb, 1)` | `(unique, 0x100000cd, 1), (unique, 0x100000cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x38e428` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4020, 4), (const, 0x4, 4)` | Bitwise OR |
| 53 | `0x38e42c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x6, 4), (unique, 0x1000017b, 4)` | Unsigned integer less-than (<) |
| 54 | `0x38e42c` | **CBRANCH** | `` | `(ram, 0x38e438, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 55 | `0x38e42c` | **CAST** | `(unique, 0x1000017b, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 56 | `0x38e430` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 57 | `0x38e434` | **CBRANCH** | `` | `(ram, 0x38e44c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x38e444` | **CALL** | `` | `(ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x100000ef, 8)` | Direct function call |
| 59 | `0x38e444` | **COPY** | `(unique, 0x100000ef, 8)` | `(const, 0x8159a8, 8)` | Direct copy/assignment of a value |
| 60 | `0x38e448` | **COPY** | `(unique, 0x100000ca, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 61 | `0x38e44c` | **MULTIEQUAL** | `(unique, 0x100000c9, 1)` | `(unique, 0x100000cb, 1), (unique, 0x100000ca, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x38e450` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4018, 4), (const, 0x9, 4)` | Signed integer less-than (<) |
| 63 | `0x38e450` | **CBRANCH** | `` | `(ram, 0x38e45c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 64 | `0x38e454` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4020, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 65 | `0x38e458` | **CBRANCH** | `` | `(ram, 0x38e47c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x38e45c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4020, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 67 | `0x38e464` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 68 | `0x38e470` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4018, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 69 | `0x38e470` | **CBRANCH** | `` | `(ram, 0x38e490, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 70 | `0x38e478` | **CBRANCH** | `` | `(ram, 0x38e490, 1), (unique, 0x100000b7, 1)` | Conditional branch based on boolean condition |
| 71 | `0x38e478` | **BOOL_OR** | `(unique, 0x100000b7, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 72 | `0x38e488` | **CALL** | `` | `(ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x100000f7, 8)` | Direct function call |
| 73 | `0x38e488` | **COPY** | `(unique, 0x100000f7, 8)` | `(const, 0x8159c3, 8)` | Direct copy/assignment of a value |
| 74 | `0x38e48c` | **COPY** | `(unique, 0x100000c8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 75 | `0x38e490` | **MULTIEQUAL** | `(unique, 0x100000c7, 1)` | `(unique, 0x100000c9, 1), (unique, 0x100000c9, 1), (unique, 0x100000c8...` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x38e494` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (register, 0x4028, 4)` | Signed integer less-than (<) |
| 77 | `0x38e494` | **CBRANCH** | `` | `(ram, 0x38e4ac, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 78 | `0x38e4a4` | **CALL** | `` | `(ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x100000ff, 8)` | Direct function call |
| 79 | `0x38e4a4` | **COPY** | `(unique, 0x100000ff, 8)` | `(const, 0x8159f4, 8)` | Direct copy/assignment of a value |
| 80 | `0x38e4a8` | **COPY** | `(unique, 0x100000c6, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 81 | `0x38e4ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4030, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 82 | `0x38e4ac` | **CBRANCH** | `` | `(ram, 0x38e4c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 83 | `0x38e4ac` | **MULTIEQUAL** | `(unique, 0x100000c5, 1)` | `(unique, 0x100000c7, 1), (unique, 0x100000c6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x38e4bc` | **CALL** | `` | `(ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000107, 8)` | Direct function call |
| 85 | `0x38e4bc` | **COPY** | `(unique, 0x10000107, 8)` | `(const, 0x815a15, 8)` | Direct copy/assignment of a value |
| 86 | `0x38e4c0` | **COPY** | `(unique, 0x100000c4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 87 | `0x38e4c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 88 | `0x38e4c4` | **MULTIEQUAL** | `(unique, 0x100000c3, 1)` | `(unique, 0x100000c5, 1), (unique, 0x100000c4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x38e4c4` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x38e4c4` | **INT_ADD** | `(unique, 0x10000187, 8)` | `(unique, 0x1000017f, 8), (const, 0x1, 8)` | Integer addition |
| 91 | `0x38e4c4` | **CAST** | `(unique, 0x1000017f, 8)` | `(unique, 0x1000013f, 8)` | Type cast without changing bit representation |
| 92 | `0x38e4c4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000187, 8)` | Type cast without changing bit representation |
| 93 | `0x38e4c8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ae, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 94 | `0x38e4c8` | **CBRANCH** | `` | `(ram, 0x38e4e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 95 | `0x38e4c8` | **INT_RIGHT** | `(unique, 0x100000ad, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 96 | `0x38e4c8` | **INT_AND** | `(unique, 0x100000ae, 1)` | `(unique, 0x100000ad, 1), (const, 0x1, 1)` | Bitwise AND |
| 97 | `0x38e4cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 98 | `0x38e4cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x410, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x38e4d0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 100 | `0x38e4d0` | **CBRANCH** | `` | `(ram, 0x38e4e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 101 | `0x38e4e0` | **CALL** | `` | `(ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x1000010f, 8)` | Direct function call |
| 102 | `0x38e4e0` | **COPY** | `(unique, 0x1000010f, 8)` | `(const, 0x815a38, 8)` | Direct copy/assignment of a value |
| 103 | `0x38e4e4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4038, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 104 | `0x38e4e4` | **CBRANCH** | `` | `(ram, 0x38e524, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 105 | `0x38e4e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4038, 4), (const, 0x40, 4)` | Integer inequality comparison (!=) |
| 106 | `0x38e4ec` | **CBRANCH** | `` | `(ram, 0x38e508, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 107 | `0x38e4f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 108 | `0x38e4f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x410, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x38e4f4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 110 | `0x38e4f4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 111 | `0x38e4f4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 112 | `0x38e4f4` | **CBRANCH** | `` | `(ram, 0x38e508, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 113 | `0x38e4f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 114 | `0x38e4fc` | **CBRANCH** | `` | `(ram, 0x38e508, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 115 | `0x38e500` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 116 | `0x38e500` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x38e504` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 118 | `0x38e504` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 119 | `0x38e504` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 120 | `0x38e504` | **CBRANCH** | `` | `(ram, 0x38e520, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 121 | `0x38e514` | **CALL** | `` | `(ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000117, 8)` | Direct function call |
| 122 | `0x38e514` | **COPY** | `(unique, 0x10000117, 8)` | `(const, 0x815a69, 8)` | Direct copy/assignment of a value |
| 123 | `0x38e518` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 124 | `0x38e518` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x38e51c` | **COPY** | `(unique, 0x100000c2, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 126 | `0x38e520` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 127 | `0x38e520` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 128 | `0x38e520` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 129 | `0x38e520` | **CBRANCH** | `` | `(ram, 0x38e55c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 130 | `0x38e520` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x38e520` | **MULTIEQUAL** | `(unique, 0x100000c1, 1)` | `(unique, 0x100000c3, 1), (unique, 0x100000c2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x38e524` | **CBRANCH** | `` | `(ram, 0x38e56c, 1), (unique, 0x100000d6, 1)` | Conditional branch based on boolean condition |
| 133 | `0x38e524` | **MULTIEQUAL** | `(unique, 0x100000c0, 1)` | `(unique, 0x100000c3, 1), (unique, 0x100000c1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x38e524` | **BOOL_NEGATE** | `(unique, 0x100000d6, 1)` | `(unique, 0x100000c0, 1)` | Boolean NOT (logical negation) |
| 135 | `0x38e540` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 136 | `0x38e550` | **CALL** | `` | `(ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x100000e7, 8)` | Direct function call |
| 137 | `0x38e550` | **COPY** | `(unique, 0x100000e7, 8)` | `(const, 0x81598e, 8)` | Direct copy/assignment of a value |
| 138 | `0x38e554` | **COPY** | `(unique, 0x100000cc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 139 | `0x38e558` | **BRANCH** | `` | `(ram, 0x38e424, 1)` | Unconditional jump to target address |
| 140 | `0x38e568` | **CALL** | `` | `(ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x1000011f, 8)` | Direct function call |
| 141 | `0x38e568` | **COPY** | `(unique, 0x1000011f, 8)` | `(const, 0x815a87, 8)` | Direct copy/assignment of a value |
| 142 | `0x38e578` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000127, 8)` | Direct function call |
| 143 | `0x38e578` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 144 | `0x38e578` | **COPY** | `(unique, 0x10000127, 8)` | `(const, 0x815aa5, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_OR | Boolean OR |
| INT_ADD | Integer addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| filter_type | (register, 0x4038, 4) | ? | — | 329 | 336 | 7 |
| png_ptr | (register, 0x4000, 8) | ? | — | 81 | 1696 | 1615 |
| pcVar2 | (unique, 0x23700, 8) | ? | — | 477 | 972 | 495 |
| pcVar2 | (unique, 0x23700, 8) | ? | — | 489 | 972 | 483 |
| pcVar2 | (unique, 0x23700, 8) | ? | — | 94 | 969 | 875 |
| pcVar2 | (unique, 0x23700, 8) | ? | — | 469 | 969 | 500 |
| pcVar2 | (register, 0x4008, 8) | ? | — | 483 | 972 | 489 |
| pcVar2 | (register, 0x4008, 8) | ? | — | 101 | 969 | 868 |
| width | (register, 0x4008, 4) | ? | — | 48 | 1697 | 1649 |
| height | (register, 0x4010, 4) | ? | — | 83 | 1698 | 1615 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 364 | 1342 | 978 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 383 | 1342 | 959 |
| uVar3 | (unique, 0x59b00, 4) | ? | — | 164 | 356 | 192 |
| uVar3 | (register, 0x4040, 4) | ? | — | 386 | 1342 | 956 |
| bit_depth | (register, 0x4018, 4) | ? | — | 143 | 1699 | 1556 |
| bVar1 | (unique, 0x100000c0, 1) | ? | — | 1655 | 1677 | 22 |
| bVar1 | (unique, 0x100000c1, 1) | ? | — | 1655 | 1656 | 1 |
| bVar1 | (unique, 0x100000c2, 1) | ? | — | 1656 | 1657 | 1 |
| bVar1 | (unique, 0x100000c3, 1) | ? | — | 1655 | 1658 | 3 |
| bVar1 | (unique, 0x100000c4, 1) | ? | — | 1658 | 1659 | 1 |
| bVar1 | (unique, 0x100000c5, 1) | ? | — | 1658 | 1660 | 2 |
| bVar1 | (unique, 0x100000c6, 1) | ? | — | 1660 | 1661 | 1 |
| bVar1 | (unique, 0x100000c7, 1) | ? | — | 1660 | 1662 | 2 |
| bVar1 | (unique, 0x100000c8, 1) | ? | — | 1662 | 1663 | 1 |
| bVar1 | (unique, 0x100000c9, 1) | ? | — | 1662 | 1664 | 2 |
| bVar1 | (unique, 0x100000ca, 1) | ? | — | 1664 | 1665 | 1 |
| bVar1 | (unique, 0x100000cb, 1) | ? | — | 1664 | 1666 | 2 |
| bVar1 | (unique, 0x100000cc, 1) | ? | — | 1666 | 1667 | 1 |
| bVar1 | (unique, 0x100000cd, 1) | ? | — | 1666 | 1668 | 2 |
| bVar1 | (unique, 0x100000ce, 1) | ? | — | 1668 | 1669 | 1 |
| bVar1 | (unique, 0x100000cf, 1) | ? | — | 1668 | 1670 | 2 |
| bVar1 | (unique, 0x100000d0, 1) | ? | — | 1670 | 1671 | 1 |
| bVar1 | (unique, 0x100000d1, 1) | ? | — | 1670 | 1672 | 2 |
| bVar1 | (unique, 0x100000d2, 1) | ? | — | 1672 | 1673 | 1 |
| bVar1 | (unique, 0x100000d3, 1) | ? | — | 1672 | 1674 | 2 |
| bVar1 | (unique, 0x100000d4, 1) | ? | — | 1674 | 1675 | 1 |
| bVar1 | (unique, 0x100000d5, 1) | ? | — | 1674 | 1676 | 2 |
| color_type | (register, 0x4020, 4) | ? | — | 164 | 1700 | 1536 |
| interlace_type | (register, 0x4028, 4) | ? | — | 277 | 277 | 0 |
| compression_type | (register, 0x4030, 4) | ? | — | 291 | 291 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| filter_type | int | 1 |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| width | typedef png_uint_32 dword | 1 |
| height | typedef png_uint_32 dword | 1 |
| bit_depth | int | 1 |
| color_type | int | 1 |
| interlace_type | int | 1 |
| compression_type | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar2 | (register, 0x4008, 8) | 0x38e390 | CALL@0x38e394 |
| pcVar2 | (register, 0x4008, 8) | 0x38e3d8 | CALL@0x38e3dc |
| uVar3 | (register, 0x4040, 4) | 0x38e520 | INT_RIGHT@0x38e520 |
| bVar1 | (unique, 0x100000c0, 1) | 0x38e524 | BOOL_NEGATE@0x38e524 |
| bVar1 | (unique, 0x100000c1, 1) | 0x38e520 | MULTIEQUAL@0x38e524 |
| bVar1 | (unique, 0x100000c3, 1) | 0x38e4c4 | MULTIEQUAL@0x38e520, MULTIEQUAL@0x38e524 |
| bVar1 | (unique, 0x100000c5, 1) | 0x38e4ac | MULTIEQUAL@0x38e4c4 |
| bVar1 | (unique, 0x100000c7, 1) | 0x38e490 | MULTIEQUAL@0x38e4ac |
| bVar1 | (unique, 0x100000c9, 1) | 0x38e44c | MULTIEQUAL@0x38e490, MULTIEQUAL@0x38e490 |
| bVar1 | (unique, 0x100000cb, 1) | 0x38e424 | MULTIEQUAL@0x38e44c |
| bVar1 | (unique, 0x100000cd, 1) | 0x38e404 | MULTIEQUAL@0x38e424 |
| bVar1 | (unique, 0x100000cf, 1) | 0x38e3e4 | MULTIEQUAL@0x38e404 |
| bVar1 | (unique, 0x100000d1, 1) | 0x38e3bc | MULTIEQUAL@0x38e3e4 |
| bVar1 | (unique, 0x100000d3, 1) | 0x38e39c | MULTIEQUAL@0x38e3bc |

### SSA Def-Use Graph

Nodes: 40 | Edges: 107

## Decompiler AST

Nodes: 335 | Edges: 334

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38e330 | — |
| block_1 | BlockNode | B1 | 0x38e37c | — |
| block_2 | BlockNode | B2 | 0x38e370 | — |
| block_3 | BlockNode | B3 | 0x38e388 | — |
| block_4 | BlockNode | B4 | 0x38e390 | — |
| block_5 | BlockNode | B5 | 0x38e374 | — |
| block_6 | BlockNode | B6 | 0x38e39c | — |
| block_7 | BlockNode | B7 | 0x38e3a8 | — |
| block_8 | BlockNode | B8 | 0x38e3bc | — |
| block_9 | BlockNode | B9 | 0x38e3d0 | — |
| block_10 | BlockNode | B10 | 0x38e3c0 | — |
| block_11 | BlockNode | B11 | 0x38e3c4 | — |
| block_12 | BlockNode | B12 | 0x38e3d8 | — |
| block_13 | BlockNode | B13 | 0x38e3e4 | — |
| block_14 | BlockNode | B14 | 0x38e3f0 | — |
| block_15 | BlockNode | B15 | 0x38e404 | — |
| block_16 | BlockNode | B16 | 0x38e40c | — |
| block_17 | BlockNode | B17 | 0x38e544 | — |
| block_18 | BlockNode | B18 | 0x38e424 | — |
| block_19 | BlockNode | B19 | 0x38e430 | — |
| block_20 | BlockNode | B20 | 0x38e438 | — |
| block_21 | BlockNode | B21 | 0x38e44c | — |
| block_22 | BlockNode | B22 | 0x38e454 | — |
| block_23 | BlockNode | B23 | 0x38e45c | — |
| block_24 | BlockNode | B24 | 0x38e474 | — |
| block_25 | BlockNode | B25 | 0x38e47c | — |
| block_26 | BlockNode | B26 | 0x38e490 | — |
| block_27 | BlockNode | B27 | 0x38e498 | — |
| block_28 | BlockNode | B28 | 0x38e4ac | — |
| block_29 | BlockNode | B29 | 0x38e4b0 | — |
| block_30 | BlockNode | B30 | 0x38e4c4 | — |
| block_31 | BlockNode | B31 | 0x38e4cc | — |
| block_32 | BlockNode | B32 | 0x38e4d4 | — |
| block_33 | BlockNode | B33 | 0x38e4e4 | — |
| block_34 | BlockNode | B34 | 0x38e4e8 | — |
| block_35 | BlockNode | B35 | 0x38e4f0 | — |
| block_36 | BlockNode | B36 | 0x38e4f8 | — |
| block_37 | BlockNode | B37 | 0x38e500 | — |
| block_38 | BlockNode | B38 | 0x38e508 | — |
| block_39 | BlockNode | B39 | 0x38e520 | — |
| block_40 | BlockNode | B40 | 0x38e55c | — |
| block_41 | BlockNode | B41 | 0x38e524 | — |
| block_42 | BlockNode | B42 | 0x38e56c | — |
| block_43 | BlockNode | B43 | 0x38e528 | — |
| stmt_0 | StmtNode | assignment | 0x38e36c | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x38e36c | 1 |
| expr_3 | ExprNode | None (ram, 0x38e37c, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x38e370 | 2 |
| expr_5 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000016f, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x38e370 | 3 |
| expr_7 | ExprNode | None (ram, 0x38e388, 1), (unique, 0x30c00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x38e370 | 4 |
| expr_9 | ExprNode | (unique, 0x1000016f, 4) (register, 0x4008, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x38e374 | 5 |
| expr_11 | ExprNode | (unique, 0x100000d5, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x38e378 | 6 |
| expr_13 | ExprNode | None (ram, 0x38e39c, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x38e380 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (const, 0x8158cd, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x38e384 | 8 |
| expr_17 | ExprNode | None (ram, 0x38e390, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x38e38c | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (const, 0x8158e9, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x38e390 | 10 |
| expr_21 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | call | 0x38e394 | 11 |
| expr_23 | ExprNode | None (ram, 0x323ee0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x38e398 | 12 |
| expr_25 | ExprNode | (unique, 0x100000d4, 1) (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | load | 0x38e39c | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x38e39c | 14 |
| expr_29 | ExprNode | (unique, 0x100000d3, 1) (unique, 0x100000d5, 1), (unique, 0x100000d4, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x38e39c | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x454, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x38e3a0 | 16 |
| expr_33 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x38e3a4 | 17 |
| expr_35 | ExprNode | None (ram, 0x38e3bc, 1), (register, 0x105, 1) | — | — |
| stmt_36 | StmtNode | call | 0x38e3b4 | 18 |
| expr_37 | ExprNode | None (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x100000d7, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x38e3b4 | 19 |
| expr_39 | ExprNode | (unique, 0x100000d7, 8) (const, 0x815905, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x38e3b8 | 20 |
| expr_41 | ExprNode | (unique, 0x100000d2, 1) (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x38e3bc | 21 |
| expr_43 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x38e3bc | 22 |
| expr_45 | ExprNode | None (ram, 0x38e3d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x38e3bc | 23 |
| expr_47 | ExprNode | (unique, 0x100000d1, 1) (unique, 0x100000d3, 1), (unique, 0x100000d2, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x38e3c0 | 24 |
| expr_49 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000173, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x38e3c0 | 25 |
| expr_51 | ExprNode | None (ram, 0x38e3e4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x38e3c0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000173, 4) (register, 0x4010, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x38e3c8 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (const, 0x815949, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x38e3cc | 28 |
| expr_57 | ExprNode | None (ram, 0x38e3d8, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x38e3d4 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (const, 0x81592c, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x38e3d8 | 30 |
| expr_61 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | call | 0x38e3dc | 31 |
| expr_63 | ExprNode | None (ram, 0x323ee0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x38e3e0 | 32 |
| expr_65 | ExprNode | (unique, 0x100000d0, 1) (const, 0x1, 1) | — | — |
| stmt_66 | StmtNode | load | 0x38e3e4 | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x38e3e4 | 34 |
| expr_69 | ExprNode | (unique, 0x100000cf, 1) (unique, 0x100000d1, 1), (unique, 0x100000d0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x38e3e4 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x458, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x38e3e8 | 36 |
| expr_73 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x38e3ec | 37 |
| expr_75 | ExprNode | None (ram, 0x38e404, 1), (register, 0x105, 1) | — | — |
| stmt_76 | StmtNode | call | 0x38e3fc | 38 |
| expr_77 | ExprNode | None (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x100000df, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x38e3fc | 39 |
| expr_79 | ExprNode | (unique, 0x100000df, 8) (const, 0x815966, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x38e400 | 40 |
| expr_81 | ExprNode | (unique, 0x100000ce, 1) (const, 0x1, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x38e404 | 41 |
| expr_83 | ExprNode | (unique, 0x100000cd, 1) (unique, 0x100000cf, 1), (unique, 0x100000ce, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x38e408 | 42 |
| expr_85 | ExprNode | (unique, 0x1d00, 1) (const, 0x10, 4), (unique, 0x10000177, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x38e408 | 43 |
| expr_87 | ExprNode | None (ram, 0x38e544, 1), (unique, 0x1d00, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x38e408 | 44 |
| expr_89 | ExprNode | (unique, 0x10000177, 4) (register, 0x4018, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x38e414 | 45 |
| expr_91 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4018, 4), (const, 0x1f, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x38e414 | 46 |
| expr_93 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x38e414 | 47 |
| expr_95 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x38e41c | 48 |
| expr_97 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x10116, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x38e420 | 49 |
| expr_99 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x38e420 | 50 |
| expr_101 | ExprNode | None (ram, 0x38e544, 1), (unique, 0x31500, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x38e424 | 51 |
| expr_103 | ExprNode | (unique, 0x100000cb, 1) (unique, 0x100000cd, 1), (unique, 0x100000cc, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x38e428 | 52 |
| expr_105 | ExprNode | (unique, 0x59b00, 4) (register, 0x4020, 4), (const, 0x4, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x38e42c | 53 |
| expr_107 | ExprNode | (unique, 0x1d00, 1) (const, 0x6, 4), (unique, 0x1000017b, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x38e42c | 54 |
| expr_109 | ExprNode | None (ram, 0x38e438, 1), (unique, 0x1d00, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x38e42c | 55 |
| expr_111 | ExprNode | (unique, 0x1000017b, 4) (register, 0x4020, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x38e430 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x5, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x38e434 | 57 |
| expr_115 | ExprNode | None (ram, 0x38e44c, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | call | 0x38e444 | 58 |
| expr_117 | ExprNode | None (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x100000ef, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x38e444 | 59 |
| expr_119 | ExprNode | (unique, 0x100000ef, 8) (const, 0x8159a8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x38e448 | 60 |
| expr_121 | ExprNode | (unique, 0x100000ca, 1) (const, 0x1, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x38e44c | 61 |
| expr_123 | ExprNode | (unique, 0x100000c9, 1) (unique, 0x100000cb, 1), (unique, 0x100000ca, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x38e450 | 62 |
| expr_125 | ExprNode | (unique, 0x2b00, 1) (register, 0x4018, 4), (const, 0x9, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x38e450 | 63 |
| expr_127 | ExprNode | None (ram, 0x38e45c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x38e454 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (register, 0x4020, 4), (const, 0x3, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x38e458 | 65 |
| expr_131 | ExprNode | None (ram, 0x38e47c, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x38e45c | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (register, 0x4020, 4), (const, 0x4, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x38e464 | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x6, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x38e470 | 68 |
| expr_137 | ExprNode | (unique, 0x2200, 1) (register, 0x4018, 4), (const, 0x8, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x38e470 | 69 |
| expr_139 | ExprNode | None (ram, 0x38e490, 1), (unique, 0x2200, 1) | — | — |
| stmt_140 | StmtNode | branch | 0x38e478 | 70 |
| expr_141 | ExprNode | None (ram, 0x38e490, 1), (unique, 0x100000b7, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x38e478 | 71 |
| expr_143 | ExprNode | (unique, 0x100000b7, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | call | 0x38e488 | 72 |
| expr_145 | ExprNode | None (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x100000f7, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x38e488 | 73 |
| expr_147 | ExprNode | (unique, 0x100000f7, 8) (const, 0x8159c3, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x38e48c | 74 |
| expr_149 | ExprNode | (unique, 0x100000c8, 1) (const, 0x1, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x38e490 | 75 |
| expr_151 | ExprNode | (unique, 0x100000c7, 1) (unique, 0x100000c9, 1), (unique, 0x100000c9, 1), (un... | — | — |
| stmt_152 | StmtNode | assignment | 0x38e494 | 76 |
| expr_153 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 4), (register, 0x4028, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x38e494 | 77 |
| expr_155 | ExprNode | None (ram, 0x38e4ac, 1), (unique, 0x2400, 1) | — | — |
| stmt_156 | StmtNode | call | 0x38e4a4 | 78 |
| expr_157 | ExprNode | None (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x100000ff, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x38e4a4 | 79 |
| expr_159 | ExprNode | (unique, 0x100000ff, 8) (const, 0x8159f4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x38e4a8 | 80 |
| expr_161 | ExprNode | (unique, 0x100000c6, 1) (const, 0x1, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x38e4ac | 81 |
| expr_163 | ExprNode | (unique, 0x31500, 1) (register, 0x4030, 4), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x38e4ac | 82 |
| expr_165 | ExprNode | None (ram, 0x38e4c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x38e4ac | 83 |
| expr_167 | ExprNode | (unique, 0x100000c5, 1) (unique, 0x100000c7, 1), (unique, 0x100000c6, 1) | — | — |
| stmt_168 | StmtNode | call | 0x38e4bc | 84 |
| expr_169 | ExprNode | None (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000107, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x38e4bc | 85 |
| expr_171 | ExprNode | (unique, 0x10000107, 8) (const, 0x815a15, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x38e4c0 | 86 |
| expr_173 | ExprNode | (unique, 0x100000c4, 1) (const, 0x1, 1) | — | — |
| stmt_174 | StmtNode | load | 0x38e4c4 | 87 |
| expr_175 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x38e4c4 | 88 |
| expr_177 | ExprNode | (unique, 0x100000c3, 1) (unique, 0x100000c5, 1), (unique, 0x100000c4, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x38e4c4 | 89 |
| expr_179 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x38e4c4 | 90 |
| expr_181 | ExprNode | (unique, 0x10000187, 8) (unique, 0x1000017f, 8), (const, 0x1, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x38e4c4 | 91 |
| expr_183 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x1000013f, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x38e4c4 | 92 |
| expr_185 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000187, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x38e4c8 | 93 |
| expr_187 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000ae, 1), (const, 0x0, 1) | — | — |
| stmt_188 | StmtNode | branch | 0x38e4c8 | 94 |
| expr_189 | ExprNode | None (ram, 0x38e4e4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x38e4c8 | 95 |
| expr_191 | ExprNode | (unique, 0x100000ad, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x38e4c8 | 96 |
| expr_193 | ExprNode | (unique, 0x100000ae, 1) (unique, 0x100000ad, 1), (const, 0x1, 1) | — | — |
| stmt_194 | StmtNode | load | 0x38e4cc | 97 |
| expr_195 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x38e4cc | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x410, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x38e4d0 | 99 |
| expr_199 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x38e4d0 | 100 |
| expr_201 | ExprNode | None (ram, 0x38e4e4, 1), (unique, 0x31500, 1) | — | — |
| stmt_202 | StmtNode | call | 0x38e4e0 | 101 |
| expr_203 | ExprNode | None (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x1000010f, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x38e4e0 | 102 |
| expr_205 | ExprNode | (unique, 0x1000010f, 8) (const, 0x815a38, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x38e4e4 | 103 |
| expr_207 | ExprNode | (unique, 0x31500, 1) (register, 0x4038, 4), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x38e4e4 | 104 |
| expr_209 | ExprNode | None (ram, 0x38e524, 1), (unique, 0x31500, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x38e4e8 | 105 |
| expr_211 | ExprNode | (register, 0x108, 1) (register, 0x4038, 4), (const, 0x40, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x38e4ec | 106 |
| expr_213 | ExprNode | None (ram, 0x38e508, 1), (register, 0x108, 1) | — | — |
| stmt_214 | StmtNode | load | 0x38e4f0 | 107 |
| expr_215 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x38e4f0 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x410, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x38e4f4 | 109 |
| expr_219 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x38e4f4 | 110 |
| expr_221 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x38e4f4 | 111 |
| expr_223 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x38e4f4 | 112 |
| expr_225 | ExprNode | None (ram, 0x38e508, 1), (unique, 0x30c00, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x38e4f8 | 113 |
| expr_227 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x6, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x38e4fc | 114 |
| expr_229 | ExprNode | None (ram, 0x38e508, 1), (register, 0x108, 1) | — | — |
| stmt_230 | StmtNode | load | 0x38e500 | 115 |
| expr_231 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x38e500 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x38e504 | 117 |
| expr_235 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0xc, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x38e504 | 118 |
| expr_237 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x38e504 | 119 |
| expr_239 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x38e504 | 120 |
| expr_241 | ExprNode | None (ram, 0x38e520, 1), (unique, 0x30c00, 1) | — | — |
| stmt_242 | StmtNode | call | 0x38e514 | 121 |
| expr_243 | ExprNode | None (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000117, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x38e514 | 122 |
| expr_245 | ExprNode | (unique, 0x10000117, 8) (const, 0x815a69, 8) | — | — |
| stmt_246 | StmtNode | load | 0x38e518 | 123 |
| expr_247 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x38e518 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x38e51c | 125 |
| expr_251 | ExprNode | (unique, 0x100000c2, 1) (const, 0x1, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x38e520 | 126 |
| expr_253 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0xc, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x38e520 | 127 |
| expr_255 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x38e520 | 128 |
| expr_257 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x38e520 | 129 |
| expr_259 | ExprNode | None (ram, 0x38e55c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x38e520 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x38e520 | 131 |
| expr_263 | ExprNode | (unique, 0x100000c1, 1) (unique, 0x100000c3, 1), (unique, 0x100000c2, 1) | — | — |
| stmt_264 | StmtNode | branch | 0x38e524 | 132 |
| expr_265 | ExprNode | None (ram, 0x38e56c, 1), (unique, 0x100000d6, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x38e524 | 133 |
| expr_267 | ExprNode | (unique, 0x100000c0, 1) (unique, 0x100000c3, 1), (unique, 0x100000c1, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x38e524 | 134 |
| expr_269 | ExprNode | (unique, 0x100000d6, 1) (unique, 0x100000c0, 1) | — | — |
| stmt_270 | StmtNode | return | 0x38e540 | 135 |
| expr_271 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | call | 0x38e550 | 136 |
| expr_273 | ExprNode | None (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x100000e7, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x38e550 | 137 |
| expr_275 | ExprNode | (unique, 0x100000e7, 8) (const, 0x81598e, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x38e554 | 138 |
| expr_277 | ExprNode | (unique, 0x100000cc, 1) (const, 0x1, 1) | — | — |
| stmt_278 | StmtNode | branch | 0x38e558 | 139 |
| expr_279 | ExprNode | None (ram, 0x38e424, 1) | — | — |
| stmt_280 | StmtNode | call | 0x38e568 | 140 |
| expr_281 | ExprNode | None (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x1000011f, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x38e568 | 141 |
| expr_283 | ExprNode | (unique, 0x1000011f, 8) (const, 0x815a87, 8) | — | — |
| stmt_284 | StmtNode | call | 0x38e578 | 142 |
| expr_285 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000127, 8) | — | — |
| stmt_286 | StmtNode | return | 0x38e578 | 143 |
| expr_287 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x38e578 | 144 |
| expr_289 | ExprNode | (unique, 0x10000127, 8) (const, 0x815aa5, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38e36c | (unique, 0x31500, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 1 | 0x38e36c | if ((unique, 0x31500, 1)) goto (ram, 0x38e37c, 1) |  | (ram, 0x38e37c, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x38e370 | (unique, 0x30c00, 1) = int_sless((unique, 0x1000016f, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x1000016f, 4), (const, 0x0, 4) | inferred |
| 3 | 0x38e370 | if ((unique, 0x30c00, 1)) goto (ram, 0x38e388, 1) |  | (ram, 0x38e388, 1), (unique, 0x30c00, 1) | inferred |
| 4 | 0x38e370 | (unique, 0x1000016f, 4) = cast((register, 0x4008, 4)) | (unique, 0x1000016f, 4) | (register, 0x4008, 4) | inferred |
| 5 | 0x38e374 | (unique, 0x100000d5, 1) = copy((const, 0x0, 1)) | (unique, 0x100000d5, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x38e378 | branch((ram, 0x38e39c, 1)) |  | (ram, 0x38e39c, 1) | inferred |
| 7 | 0x38e380 | (unique, 0x23700, 8) = copy((const, 0x8158cd, 8)) | (unique, 0x23700, 8) | (const, 0x8158cd, 8) | inferred |
| 8 | 0x38e384 | branch((ram, 0x38e390, 1)) |  | (ram, 0x38e390, 1) | inferred |
| 9 | 0x38e38c | (unique, 0x23700, 8) = copy((const, 0x8158e9, 8)) | (unique, 0x23700, 8) | (const, 0x8158e9, 8) | inferred |
| 10 | 0x38e390 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x38e394 | (ram, 0x323ee0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x323ee0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 12 | 0x38e398 | (unique, 0x100000d4, 1) = copy((const, 0x1, 1)) | (unique, 0x100000d4, 1) | (const, 0x1, 1) | inferred |
| 13 | 0x38e39c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x38e39c | (unique, 0x100000d3, 1) = phi((unique, 0x100000d5, 1), (unique, 0x100000d4, 1)) | (unique, 0x100000d3, 1) | (unique, 0x100000d5, 1), (unique, 0x100000d4, 1) | inferred |
| 15 | 0x38e39c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x454, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x454, 8) | inferred |
| 16 | 0x38e3a0 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 17 | 0x38e3a4 | if ((register, 0x105, 1)) goto (ram, 0x38e3bc, 1) |  | (ram, 0x38e3bc, 1), (register, 0x105, 1) | inferred |
| 18 | 0x38e3b4 | (ram, 0x323ee0, 8)((register, 0x4000, 8), (unique, 0x100000d7, 8)) |  | (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x100000d7, 8) | inferred |
| 19 | 0x38e3b4 | (unique, 0x100000d7, 8) = copy((const, 0x815905, 8)) | (unique, 0x100000d7, 8) | (const, 0x815905, 8) | inferred |
| 20 | 0x38e3b8 | (unique, 0x100000d2, 1) = copy((const, 0x1, 1)) | (unique, 0x100000d2, 1) | (const, 0x1, 1) | inferred |
| 21 | 0x38e3bc | (unique, 0x31500, 1) = int_equal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 22 | 0x38e3bc | if ((unique, 0x31500, 1)) goto (ram, 0x38e3d0, 1) |  | (ram, 0x38e3d0, 1), (unique, 0x31500, 1) | inferred |
| 23 | 0x38e3bc | (unique, 0x100000d1, 1) = phi((unique, 0x100000d3, 1), (unique, 0x100000d2, 1)) | (unique, 0x100000d1, 1) | (unique, 0x100000d3, 1), (unique, 0x100000d2, 1) | inferred |
| 24 | 0x38e3c0 | (unique, 0x30c00, 1) = int_sless((unique, 0x10000173, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x10000173, 4), (const, 0x0, 4) | inferred |
| 25 | 0x38e3c0 | if ((unique, 0x30c00, 1)) goto (ram, 0x38e3e4, 1) |  | (ram, 0x38e3e4, 1), (unique, 0x30c00, 1) | inferred |
| 26 | 0x38e3c0 | (unique, 0x10000173, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000173, 4) | (register, 0x4010, 4) | inferred |
| 27 | 0x38e3c8 | (unique, 0x23700, 8) = copy((const, 0x815949, 8)) | (unique, 0x23700, 8) | (const, 0x815949, 8) | inferred |
| 28 | 0x38e3cc | branch((ram, 0x38e3d8, 1)) |  | (ram, 0x38e3d8, 1) | inferred |
| 29 | 0x38e3d4 | (unique, 0x23700, 8) = copy((const, 0x81592c, 8)) | (unique, 0x23700, 8) | (const, 0x81592c, 8) | inferred |
| 30 | 0x38e3d8 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 31 | 0x38e3dc | (ram, 0x323ee0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x323ee0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 32 | 0x38e3e0 | (unique, 0x100000d0, 1) = copy((const, 0x1, 1)) | (unique, 0x100000d0, 1) | (const, 0x1, 1) | inferred |
| 33 | 0x38e3e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x38e3e4 | (unique, 0x100000cf, 1) = phi((unique, 0x100000d1, 1), (unique, 0x100000d0, 1)) | (unique, 0x100000cf, 1) | (unique, 0x100000d1, 1), (unique, 0x100000d0, 1) | inferred |
| 35 | 0x38e3e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x458, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x458, 8) | inferred |
| 36 | 0x38e3e8 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 37 | 0x38e3ec | if ((register, 0x105, 1)) goto (ram, 0x38e404, 1) |  | (ram, 0x38e404, 1), (register, 0x105, 1) | inferred |
| 38 | 0x38e3fc | (ram, 0x323ee0, 8)((register, 0x4000, 8), (unique, 0x100000df, 8)) |  | (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x100000df, 8) | inferred |
| 39 | 0x38e3fc | (unique, 0x100000df, 8) = copy((const, 0x815966, 8)) | (unique, 0x100000df, 8) | (const, 0x815966, 8) | inferred |
| 40 | 0x38e400 | (unique, 0x100000ce, 1) = copy((const, 0x1, 1)) | (unique, 0x100000ce, 1) | (const, 0x1, 1) | inferred |
| 41 | 0x38e404 | (unique, 0x100000cd, 1) = phi((unique, 0x100000cf, 1), (unique, 0x100000ce, 1)) | (unique, 0x100000cd, 1) | (unique, 0x100000cf, 1), (unique, 0x100000ce, 1) | inferred |
| 42 | 0x38e408 | (unique, 0x1d00, 1) = int_less((const, 0x10, 4), (unique, 0x10000177, 4)) | (unique, 0x1d00, 1) | (const, 0x10, 4), (unique, 0x10000177, 4) | inferred |
| 43 | 0x38e408 | if ((unique, 0x1d00, 1)) goto (ram, 0x38e544, 1) |  | (ram, 0x38e544, 1), (unique, 0x1d00, 1) | inferred |
| 44 | 0x38e408 | (unique, 0x10000177, 4) = cast((register, 0x4018, 4)) | (unique, 0x10000177, 4) | (register, 0x4018, 4) | inferred |
| 45 | 0x38e414 | (unique, 0x4ee00, 4) = int_and((register, 0x4018, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4018, 4), (const, 0x1f, 4) | inferred |
| 46 | 0x38e414 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 47 | 0x38e414 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 48 | 0x38e41c | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x10116, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x10116, 4) | inferred |
| 49 | 0x38e420 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 50 | 0x38e420 | if ((unique, 0x31500, 1)) goto (ram, 0x38e544, 1) |  | (ram, 0x38e544, 1), (unique, 0x31500, 1) | inferred |
| 51 | 0x38e424 | (unique, 0x100000cb, 1) = phi((unique, 0x100000cd, 1), (unique, 0x100000cc, 1)) | (unique, 0x100000cb, 1) | (unique, 0x100000cd, 1), (unique, 0x100000cc, 1) | inferred |
| 52 | 0x38e428 | (unique, 0x59b00, 4) = int_or((register, 0x4020, 4), (const, 0x4, 4)) | (unique, 0x59b00, 4) | (register, 0x4020, 4), (const, 0x4, 4) | inferred |
| 53 | 0x38e42c | (unique, 0x1d00, 1) = int_less((const, 0x6, 4), (unique, 0x1000017b, 4)) | (unique, 0x1d00, 1) | (const, 0x6, 4), (unique, 0x1000017b, 4) | inferred |
| 54 | 0x38e42c | if ((unique, 0x1d00, 1)) goto (ram, 0x38e438, 1) |  | (ram, 0x38e438, 1), (unique, 0x1d00, 1) | inferred |
| 55 | 0x38e42c | (unique, 0x1000017b, 4) = cast((register, 0x4020, 4)) | (unique, 0x1000017b, 4) | (register, 0x4020, 4) | inferred |
| 56 | 0x38e430 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x5, 4) | inferred |
| 57 | 0x38e434 | if ((register, 0x108, 1)) goto (ram, 0x38e44c, 1) |  | (ram, 0x38e44c, 1), (register, 0x108, 1) | inferred |
| 58 | 0x38e444 | (ram, 0x323ee0, 8)((register, 0x4000, 8), (unique, 0x100000ef, 8)) |  | (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x100000ef, 8) | inferred |
| 59 | 0x38e444 | (unique, 0x100000ef, 8) = copy((const, 0x8159a8, 8)) | (unique, 0x100000ef, 8) | (const, 0x8159a8, 8) | inferred |
| 60 | 0x38e448 | (unique, 0x100000ca, 1) = copy((const, 0x1, 1)) | (unique, 0x100000ca, 1) | (const, 0x1, 1) | inferred |
| 61 | 0x38e44c | (unique, 0x100000c9, 1) = phi((unique, 0x100000cb, 1), (unique, 0x100000ca, 1)) | (unique, 0x100000c9, 1) | (unique, 0x100000cb, 1), (unique, 0x100000ca, 1) | inferred |
| 62 | 0x38e450 | (unique, 0x2b00, 1) = int_sless((register, 0x4018, 4), (const, 0x9, 4)) | (unique, 0x2b00, 1) | (register, 0x4018, 4), (const, 0x9, 4) | inferred |
| 63 | 0x38e450 | if ((unique, 0x2b00, 1)) goto (ram, 0x38e45c, 1) |  | (ram, 0x38e45c, 1), (unique, 0x2b00, 1) | inferred |
| 64 | 0x38e454 | (register, 0x108, 1) = int_notequal((register, 0x4020, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4020, 4), (const, 0x3, 4) | inferred |
| 65 | 0x38e458 | if ((register, 0x108, 1)) goto (ram, 0x38e47c, 1) |  | (ram, 0x38e47c, 1), (register, 0x108, 1) | inferred |
| 66 | 0x38e45c | (register, 0x108, 1) = int_equal((register, 0x4020, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4020, 4), (const, 0x4, 4) | inferred |
| 67 | 0x38e464 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x6, 4) | inferred |
| 68 | 0x38e470 | (unique, 0x2200, 1) = int_sless((register, 0x4018, 4), (const, 0x8, 4)) | (unique, 0x2200, 1) | (register, 0x4018, 4), (const, 0x8, 4) | inferred |
| 69 | 0x38e470 | if ((unique, 0x2200, 1)) goto (ram, 0x38e490, 1) |  | (ram, 0x38e490, 1), (unique, 0x2200, 1) | inferred |
| 70 | 0x38e478 | if ((unique, 0x100000b7, 1)) goto (ram, 0x38e490, 1) |  | (ram, 0x38e490, 1), (unique, 0x100000b7, 1) | inferred |
| 71 | 0x38e478 | (unique, 0x100000b7, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x100000b7, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 72 | 0x38e488 | (ram, 0x323ee0, 8)((register, 0x4000, 8), (unique, 0x100000f7, 8)) |  | (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x100000f7, 8) | inferred |
| 73 | 0x38e488 | (unique, 0x100000f7, 8) = copy((const, 0x8159c3, 8)) | (unique, 0x100000f7, 8) | (const, 0x8159c3, 8) | inferred |
| 74 | 0x38e48c | (unique, 0x100000c8, 1) = copy((const, 0x1, 1)) | (unique, 0x100000c8, 1) | (const, 0x1, 1) | inferred |
| 75 | 0x38e490 | (unique, 0x100000c7, 1) = phi((unique, 0x100000c9, 1), (unique, 0x100000c9, 1), (unique, 0x100000c8, 1)) | (unique, 0x100000c7, 1) | (unique, 0x100000c9, 1), (unique, 0x100000c9, 1), (unique, 0x100000... | inferred |
| 76 | 0x38e494 | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (register, 0x4028, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (register, 0x4028, 4) | inferred |
| 77 | 0x38e494 | if ((unique, 0x2400, 1)) goto (ram, 0x38e4ac, 1) |  | (ram, 0x38e4ac, 1), (unique, 0x2400, 1) | inferred |
| 78 | 0x38e4a4 | (ram, 0x323ee0, 8)((register, 0x4000, 8), (unique, 0x100000ff, 8)) |  | (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x100000ff, 8) | inferred |
| 79 | 0x38e4a4 | (unique, 0x100000ff, 8) = copy((const, 0x8159f4, 8)) | (unique, 0x100000ff, 8) | (const, 0x8159f4, 8) | inferred |
| 80 | 0x38e4a8 | (unique, 0x100000c6, 1) = copy((const, 0x1, 1)) | (unique, 0x100000c6, 1) | (const, 0x1, 1) | inferred |
| 81 | 0x38e4ac | (unique, 0x31500, 1) = int_notequal((register, 0x4030, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4030, 4), (const, 0x0, 4) | inferred |
| 82 | 0x38e4ac | if ((unique, 0x31500, 1)) goto (ram, 0x38e4c4, 1) |  | (ram, 0x38e4c4, 1), (unique, 0x31500, 1) | inferred |
| 83 | 0x38e4ac | (unique, 0x100000c5, 1) = phi((unique, 0x100000c7, 1), (unique, 0x100000c6, 1)) | (unique, 0x100000c5, 1) | (unique, 0x100000c7, 1), (unique, 0x100000c6, 1) | inferred |
| 84 | 0x38e4bc | (ram, 0x323ee0, 8)((register, 0x4000, 8), (unique, 0x10000107, 8)) |  | (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000107, 8) | inferred |
| 85 | 0x38e4bc | (unique, 0x10000107, 8) = copy((const, 0x815a15, 8)) | (unique, 0x10000107, 8) | (const, 0x815a15, 8) | inferred |
| 86 | 0x38e4c0 | (unique, 0x100000c4, 1) = copy((const, 0x1, 1)) | (unique, 0x100000c4, 1) | (const, 0x1, 1) | inferred |
| 87 | 0x38e4c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 88 | 0x38e4c4 | (unique, 0x100000c3, 1) = phi((unique, 0x100000c5, 1), (unique, 0x100000c4, 1)) | (unique, 0x100000c3, 1) | (unique, 0x100000c5, 1), (unique, 0x100000c4, 1) | inferred |
| 89 | 0x38e4c4 | (unique, 0x1000013f, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0x1000013f, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 90 | 0x38e4c4 | (unique, 0x10000187, 8) = (unique, 0x1000017f, 8) + (const, 0x1, 8) | (unique, 0x10000187, 8) | (unique, 0x1000017f, 8), (const, 0x1, 8) | exact |
| 91 | 0x38e4c4 | (unique, 0x1000017f, 8) = cast((unique, 0x1000013f, 8)) | (unique, 0x1000017f, 8) | (unique, 0x1000013f, 8) | inferred |
| 92 | 0x38e4c4 | (unique, 0xbc00, 8) = cast((unique, 0x10000187, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000187, 8) | inferred |
| 93 | 0x38e4c8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000ae, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000ae, 1), (const, 0x0, 1) | inferred |
| 94 | 0x38e4c8 | if ((unique, 0x30c00, 1)) goto (ram, 0x38e4e4, 1) |  | (ram, 0x38e4e4, 1), (unique, 0x30c00, 1) | inferred |
| 95 | 0x38e4c8 | (unique, 0x100000ad, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x100000ad, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 96 | 0x38e4c8 | (unique, 0x100000ae, 1) = int_and((unique, 0x100000ad, 1), (const, 0x1, 1)) | (unique, 0x100000ae, 1) | (unique, 0x100000ad, 1), (const, 0x1, 1) | inferred |
| 97 | 0x38e4cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 98 | 0x38e4cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x410, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x410, 8) | inferred |
| 99 | 0x38e4d0 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 100 | 0x38e4d0 | if ((unique, 0x31500, 1)) goto (ram, 0x38e4e4, 1) |  | (ram, 0x38e4e4, 1), (unique, 0x31500, 1) | inferred |
| 101 | 0x38e4e0 | (ram, 0x323ee0, 8)((register, 0x4000, 8), (unique, 0x1000010f, 8)) |  | (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x1000010f, 8) | inferred |
| 102 | 0x38e4e0 | (unique, 0x1000010f, 8) = copy((const, 0x815a38, 8)) | (unique, 0x1000010f, 8) | (const, 0x815a38, 8) | inferred |
| 103 | 0x38e4e4 | (unique, 0x31500, 1) = int_notequal((register, 0x4038, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4038, 4), (const, 0x0, 4) | inferred |
| 104 | 0x38e4e4 | if ((unique, 0x31500, 1)) goto (ram, 0x38e524, 1) |  | (ram, 0x38e524, 1), (unique, 0x31500, 1) | inferred |
| 105 | 0x38e4e8 | (register, 0x108, 1) = int_notequal((register, 0x4038, 4), (const, 0x40, 4)) | (register, 0x108, 1) | (register, 0x4038, 4), (const, 0x40, 4) | inferred |
| 106 | 0x38e4ec | if ((register, 0x108, 1)) goto (ram, 0x38e508, 1) |  | (ram, 0x38e508, 1), (register, 0x108, 1) | inferred |
| 107 | 0x38e4f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 108 | 0x38e4f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x410, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x410, 8) | inferred |
| 109 | 0x38e4f4 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 110 | 0x38e4f4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 111 | 0x38e4f4 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 112 | 0x38e4f4 | if ((unique, 0x30c00, 1)) goto (ram, 0x38e508, 1) |  | (ram, 0x38e508, 1), (unique, 0x30c00, 1) | inferred |
| 113 | 0x38e4f8 | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x6, 4) | inferred |
| 114 | 0x38e4fc | if ((register, 0x108, 1)) goto (ram, 0x38e508, 1) |  | (ram, 0x38e508, 1), (register, 0x108, 1) | inferred |
| 115 | 0x38e500 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 116 | 0x38e500 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 117 | 0x38e504 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0xc, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0xc, 4) | inferred |
| 118 | 0x38e504 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 119 | 0x38e504 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 120 | 0x38e504 | if ((unique, 0x30c00, 1)) goto (ram, 0x38e520, 1) |  | (ram, 0x38e520, 1), (unique, 0x30c00, 1) | inferred |
| 121 | 0x38e514 | (ram, 0x323ee0, 8)((register, 0x4000, 8), (unique, 0x10000117, 8)) |  | (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000117, 8) | inferred |
| 122 | 0x38e514 | (unique, 0x10000117, 8) = copy((const, 0x815a69, 8)) | (unique, 0x10000117, 8) | (const, 0x815a69, 8) | inferred |
| 123 | 0x38e518 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 124 | 0x38e518 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 125 | 0x38e51c | (unique, 0x100000c2, 1) = copy((const, 0x1, 1)) | (unique, 0x100000c2, 1) | (const, 0x1, 1) | inferred |
| 126 | 0x38e520 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0xc, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0xc, 4) | inferred |
| 127 | 0x38e520 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 128 | 0x38e520 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 129 | 0x38e520 | if ((unique, 0x30c00, 1)) goto (ram, 0x38e55c, 1) |  | (ram, 0x38e55c, 1), (unique, 0x30c00, 1) | inferred |
| 130 | 0x38e520 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 131 | 0x38e520 | (unique, 0x100000c1, 1) = phi((unique, 0x100000c3, 1), (unique, 0x100000c2, 1)) | (unique, 0x100000c1, 1) | (unique, 0x100000c3, 1), (unique, 0x100000c2, 1) | inferred |
| 132 | 0x38e524 | if ((unique, 0x100000d6, 1)) goto (ram, 0x38e56c, 1) |  | (ram, 0x38e56c, 1), (unique, 0x100000d6, 1) | inferred |
| 133 | 0x38e524 | (unique, 0x100000c0, 1) = phi((unique, 0x100000c3, 1), (unique, 0x100000c1, 1)) | (unique, 0x100000c0, 1) | (unique, 0x100000c3, 1), (unique, 0x100000c1, 1) | inferred |
| 134 | 0x38e524 | (unique, 0x100000d6, 1) = bool_negate((unique, 0x100000c0, 1)) | (unique, 0x100000d6, 1) | (unique, 0x100000c0, 1) | inferred |
| 135 | 0x38e540 | return  |  | (const, 0x0, 8) | inferred |
| 136 | 0x38e550 | (ram, 0x323ee0, 8)((register, 0x4000, 8), (unique, 0x100000e7, 8)) |  | (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x100000e7, 8) | inferred |
| 137 | 0x38e550 | (unique, 0x100000e7, 8) = copy((const, 0x81598e, 8)) | (unique, 0x100000e7, 8) | (const, 0x81598e, 8) | inferred |
| 138 | 0x38e554 | (unique, 0x100000cc, 1) = copy((const, 0x1, 1)) | (unique, 0x100000cc, 1) | (const, 0x1, 1) | inferred |
| 139 | 0x38e558 | branch((ram, 0x38e424, 1)) |  | (ram, 0x38e424, 1) | inferred |
| 140 | 0x38e568 | (ram, 0x323ee0, 8)((register, 0x4000, 8), (unique, 0x1000011f, 8)) |  | (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x1000011f, 8) | inferred |
| 141 | 0x38e568 | (unique, 0x1000011f, 8) = copy((const, 0x815a87, 8)) | (unique, 0x1000011f, 8) | (const, 0x815a87, 8) | inferred |
| 142 | 0x38e578 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x10000127, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000127, 8) | inferred |
| 143 | 0x38e578 | return  |  | (const, 0x1, 4) | inferred |
| 144 | 0x38e578 | (unique, 0x10000127, 8) = copy((const, 0x815aa5, 8)) | (unique, 0x10000127, 8) | (const, 0x815aa5, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 44 | **Edges:** 67

```mermaid
flowchart TD
    BB0["Block 0\n0x38e330\n0x38e36c"]
    BB1["Block 1\n0x38e37c\n0x38e384"]
    BB2["Block 2\n0x38e370\n0x38e370"]
    BB3["Block 3\n0x38e388\n0x38e38c"]
    BB4["Block 4\n0x38e390\n0x38e398"]
    BB5["Block 5\n0x38e374\n0x38e378"]
    BB6["Block 6\n0x38e39c\n0x38e3a4"]
    BB7["Block 7\n0x38e3a8\n0x38e3b8"]
    BB8["Block 8\n0x38e3bc\n0x38e3bc"]
    BB9["Block 9\n0x38e3d0\n0x38e3d4"]
    BB10["Block 10\n0x38e3c0\n0x38e3c0"]
    BB11["Block 11\n0x38e3c4\n0x38e3cc"]
    BB12["Block 12\n0x38e3d8\n0x38e3e0"]
    BB13["Block 13\n0x38e3e4\n0x38e3ec"]
    BB14["Block 14\n0x38e3f0\n0x38e400"]
    BB15["Block 15\n0x38e404\n0x38e408"]
    BB16["Block 16\n0x38e40c\n0x38e420"]
    BB17["Block 17\n0x38e544\n0x38e558"]
    BB18["Block 18\n0x38e424\n0x38e42c"]
    BB19["Block 19\n0x38e430\n0x38e434"]
    BB20["Block 20\n0x38e438\n0x38e448"]
    BB21["Block 21\n0x38e44c\n0x38e450"]
    BB22["Block 22\n0x38e454\n0x38e458"]
    BB23["Block 23\n0x38e45c\n0x38e470"]
    BB24["Block 24\n0x38e474\n0x38e478"]
    BB25["Block 25\n0x38e47c\n0x38e48c"]
    BB26["Block 26\n0x38e490\n0x38e494"]
    BB27["Block 27\n0x38e498\n0x38e4a8"]
    BB28["Block 28\n0x38e4ac\n0x38e4ac"]
    BB29["Block 29\n0x38e4b0\n0x38e4c0"]
    BB30["Block 30\n0x38e4c4\n0x38e4c8"]
    BB31["Block 31\n0x38e4cc\n0x38e4d0"]
    BB32["Block 32\n0x38e4d4\n0x38e4e0"]
    BB33["Block 33\n0x38e4e4\n0x38e4e4"]
    BB34["Block 34\n0x38e4e8\n0x38e4ec"]
    BB35["Block 35\n0x38e4f0\n0x38e4f4"]
    BB36["Block 36\n0x38e4f8\n0x38e4fc"]
    BB37["Block 37\n0x38e500\n0x38e504"]
    BB38["Block 38\n0x38e508\n0x38e51c"]
    BB39["Block 39\n0x38e520\n0x38e520"]
    BB40["Block 40\n0x38e55c\n0x38e568"]
    BB41["Block 41\n0x38e524\n0x38e524"]
    BB42["Block 42\n0x38e56c\n0x38e578"]
    BB43["Block 43\n0x38e528\n0x38e540"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB41
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB38
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB38
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38e330 | 0x38e36c | 0 | 2 |
| 1 | 0x38e37c | 0x38e384 | 1 | 1 |
| 2 | 0x38e370 | 0x38e370 | 1 | 2 |
| 3 | 0x38e388 | 0x38e38c | 1 | 1 |
| 4 | 0x38e390 | 0x38e398 | 2 | 1 |
| 5 | 0x38e374 | 0x38e378 | 1 | 1 |
| 6 | 0x38e39c | 0x38e3a4 | 2 | 2 |
| 7 | 0x38e3a8 | 0x38e3b8 | 1 | 1 |
| 8 | 0x38e3bc | 0x38e3bc | 2 | 2 |
| 9 | 0x38e3d0 | 0x38e3d4 | 1 | 1 |
| 10 | 0x38e3c0 | 0x38e3c0 | 1 | 2 |
| 11 | 0x38e3c4 | 0x38e3cc | 1 | 1 |
| 12 | 0x38e3d8 | 0x38e3e0 | 2 | 1 |
| 13 | 0x38e3e4 | 0x38e3ec | 2 | 2 |
| 14 | 0x38e3f0 | 0x38e400 | 1 | 1 |
| 15 | 0x38e404 | 0x38e408 | 2 | 2 |
| 16 | 0x38e40c | 0x38e420 | 1 | 2 |
| 17 | 0x38e544 | 0x38e558 | 2 | 1 |
| 18 | 0x38e424 | 0x38e42c | 2 | 2 |
| 19 | 0x38e430 | 0x38e434 | 1 | 2 |
| 20 | 0x38e438 | 0x38e448 | 2 | 1 |
| 21 | 0x38e44c | 0x38e450 | 2 | 2 |
| 22 | 0x38e454 | 0x38e458 | 1 | 2 |
| 23 | 0x38e45c | 0x38e470 | 2 | 2 |
| 24 | 0x38e474 | 0x38e478 | 1 | 2 |
| 25 | 0x38e47c | 0x38e48c | 2 | 1 |
| 26 | 0x38e490 | 0x38e494 | 3 | 2 |
| 27 | 0x38e498 | 0x38e4a8 | 1 | 1 |
| 28 | 0x38e4ac | 0x38e4ac | 2 | 2 |
| 29 | 0x38e4b0 | 0x38e4c0 | 1 | 1 |
| 30 | 0x38e4c4 | 0x38e4c8 | 2 | 2 |
| 31 | 0x38e4cc | 0x38e4d0 | 1 | 2 |
| 32 | 0x38e4d4 | 0x38e4e0 | 1 | 1 |
| 33 | 0x38e4e4 | 0x38e4e4 | 3 | 2 |
| 34 | 0x38e4e8 | 0x38e4ec | 1 | 2 |
| 35 | 0x38e4f0 | 0x38e4f4 | 1 | 2 |
| 36 | 0x38e4f8 | 0x38e4fc | 1 | 2 |
| 37 | 0x38e500 | 0x38e504 | 1 | 2 |
| 38 | 0x38e508 | 0x38e51c | 4 | 1 |
| 39 | 0x38e520 | 0x38e520 | 2 | 2 |
| 40 | 0x38e55c | 0x38e568 | 1 | 1 |
| 41 | 0x38e524 | 0x38e524 | 2 | 2 |
| 42 | 0x38e56c | 0x38e578 | 2 | 0 |
| 43 | 0x38e528 | 0x38e540 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 44 | **Edges:** 67

```mermaid
flowchart TD
    BB0["Block 0\n0x38e330\n0x38e36f"]
    BB1["Block 1\n0x38e370\n0x38e373"]
    BB2["Block 2\n0x38e374\n0x38e37b"]
    BB3["Block 3\n0x38e37c\n0x38e387"]
    BB4["Block 4\n0x38e388\n0x38e38f"]
    BB5["Block 5\n0x38e390\n0x38e39b"]
    BB6["Block 6\n0x38e39c\n0x38e3a7"]
    BB7["Block 7\n0x38e3a8\n0x38e3bb"]
    BB8["Block 8\n0x38e3bc\n0x38e3bf"]
    BB9["Block 9\n0x38e3c0\n0x38e3c3"]
    BB10["Block 10\n0x38e3c4\n0x38e3cf"]
    BB11["Block 11\n0x38e3d0\n0x38e3d7"]
    BB12["Block 12\n0x38e3d8\n0x38e3e3"]
    BB13["Block 13\n0x38e3e4\n0x38e3ef"]
    BB14["Block 14\n0x38e3f0\n0x38e403"]
    BB15["Block 15\n0x38e404\n0x38e40b"]
    BB16["Block 16\n0x38e40c\n0x38e423"]
    BB17["Block 17\n0x38e424\n0x38e42f"]
    BB18["Block 18\n0x38e430\n0x38e437"]
    BB19["Block 19\n0x38e438\n0x38e44b"]
    BB20["Block 20\n0x38e44c\n0x38e453"]
    BB21["Block 21\n0x38e454\n0x38e45b"]
    BB22["Block 22\n0x38e45c\n0x38e473"]
    BB23["Block 23\n0x38e474\n0x38e47b"]
    BB24["Block 24\n0x38e47c\n0x38e48f"]
    BB25["Block 25\n0x38e490\n0x38e497"]
    BB26["Block 26\n0x38e498\n0x38e4ab"]
    BB27["Block 27\n0x38e4ac\n0x38e4af"]
    BB28["Block 28\n0x38e4b0\n0x38e4c3"]
    BB29["Block 29\n0x38e4c4\n0x38e4cb"]
    BB30["Block 30\n0x38e4cc\n0x38e4d3"]
    BB31["Block 31\n0x38e4d4\n0x38e4e3"]
    BB32["Block 32\n0x38e4e4\n0x38e4e7"]
    BB33["Block 33\n0x38e4e8\n0x38e4ef"]
    BB34["Block 34\n0x38e4f0\n0x38e4f7"]
    BB35["Block 35\n0x38e4f8\n0x38e4ff"]
    BB36["Block 36\n0x38e500\n0x38e507"]
    BB37["Block 37\n0x38e508\n0x38e51f"]
    BB38["Block 38\n0x38e520\n0x38e523"]
    BB39["Block 39\n0x38e524\n0x38e527"]
    BB40["Block 40\n0x38e528\n0x38e543"]
    BB41["Block 41\n0x38e544\n0x38e55b"]
    BB42["Block 42\n0x38e55c\n0x38e56b"]
    BB43["Block 43\n0x38e56c\n0x38e57b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB6
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB41
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB41
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB39
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB37
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB37
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB42
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB43
    BB39 -->|"FALL THROUGH"| BB40
    BB41 -->|"UNCONDITIONAL JUMP"| BB17
    BB42 -->|"FALL THROUGH"| BB43
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38e330 | 0x38e36f | 16 |
| 1 | 0x38e370 | 0x38e373 | 1 |
| 2 | 0x38e374 | 0x38e37b | 2 |
| 3 | 0x38e37c | 0x38e387 | 3 |
| 4 | 0x38e388 | 0x38e38f | 2 |
| 5 | 0x38e390 | 0x38e39b | 3 |
| 6 | 0x38e39c | 0x38e3a7 | 3 |
| 7 | 0x38e3a8 | 0x38e3bb | 5 |
| 8 | 0x38e3bc | 0x38e3bf | 1 |
| 9 | 0x38e3c0 | 0x38e3c3 | 1 |
| 10 | 0x38e3c4 | 0x38e3cf | 3 |
| 11 | 0x38e3d0 | 0x38e3d7 | 2 |
| 12 | 0x38e3d8 | 0x38e3e3 | 3 |
| 13 | 0x38e3e4 | 0x38e3ef | 3 |
| 14 | 0x38e3f0 | 0x38e403 | 5 |
| 15 | 0x38e404 | 0x38e40b | 2 |
| 16 | 0x38e40c | 0x38e423 | 6 |
| 17 | 0x38e424 | 0x38e42f | 3 |
| 18 | 0x38e430 | 0x38e437 | 2 |
| 19 | 0x38e438 | 0x38e44b | 5 |
| 20 | 0x38e44c | 0x38e453 | 2 |
| 21 | 0x38e454 | 0x38e45b | 2 |
| 22 | 0x38e45c | 0x38e473 | 6 |
| 23 | 0x38e474 | 0x38e47b | 2 |
| 24 | 0x38e47c | 0x38e48f | 5 |
| 25 | 0x38e490 | 0x38e497 | 2 |
| 26 | 0x38e498 | 0x38e4ab | 5 |
| 27 | 0x38e4ac | 0x38e4af | 1 |
| 28 | 0x38e4b0 | 0x38e4c3 | 5 |
| 29 | 0x38e4c4 | 0x38e4cb | 2 |
| 30 | 0x38e4cc | 0x38e4d3 | 2 |
| 31 | 0x38e4d4 | 0x38e4e3 | 4 |
| 32 | 0x38e4e4 | 0x38e4e7 | 1 |
| 33 | 0x38e4e8 | 0x38e4ef | 2 |
| 34 | 0x38e4f0 | 0x38e4f7 | 2 |
| 35 | 0x38e4f8 | 0x38e4ff | 2 |
| 36 | 0x38e500 | 0x38e507 | 2 |
| 37 | 0x38e508 | 0x38e51f | 6 |
| 38 | 0x38e520 | 0x38e523 | 1 |
| 39 | 0x38e524 | 0x38e527 | 1 |
| 40 | 0x38e528 | 0x38e543 | 7 |
| 41 | 0x38e544 | 0x38e55b | 6 |
| 42 | 0x38e55c | 0x38e56b | 4 |
| 43 | 0x38e56c | 0x38e57b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |
| 2 | 5 |
| 0 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 8 | 12 |
| 8 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 15 | 18 |
| 18 | 19 |
| 18 | 20 |
| 18 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 21 | 25 |
| 21 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 31 | 32 |
| 30 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 34 | 38 |
| 34 | 39 |
| 39 | 40 |
| 33 | 41 |
| 33 | 42 |
| 41 | 43 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | filter_type | int |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | width | typedef png_uint_32 dword |
| parameter | height | typedef png_uint_32 dword |
| parameter | bit_depth | int |
| parameter | color_type | int |
| parameter | interlace_type | int |
| parameter | compression_type | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323ee0, 8) |
| call_arg | callee: (ram, 0x323ee0, 8) |
| call_arg | callee: (ram, 0x323ee0, 8) |
| call_arg | callee: (ram, 0x323ee0, 8) |
| call_arg | callee: (ram, 0x323ee0, 8) |
| call_arg | callee: (ram, 0x323ee0, 8) |
| call_arg | callee: (ram, 0x323ee0, 8) |
| call_arg | callee: (ram, 0x323ee0, 8) |
| call_arg | callee: (ram, 0x323ee0, 8) |
| call_arg | callee: (ram, 0x323ee0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323ee0, 8) |
| call_arg | callee: (ram, 0x323ee0, 8) |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_check_IHDR["png_check_IHDR"]
    png_check_IHDR_caller["png_check_IHDR"]
    png_check_IHDR_caller --> png_check_IHDR
    png_warning_callee["png_warning"]
    png_check_IHDR -->|"call"| png_warning_callee
    png_warning_callee["png_warning"]
    png_check_IHDR -->|"call"| png_warning_callee
    png_warning_callee["png_warning"]
    png_check_IHDR -->|"call"| png_warning_callee
    png_warning_callee["png_warning"]
    png_check_IHDR -->|"call"| png_warning_callee
    png_warning_callee["png_warning"]
    png_check_IHDR -->|"call"| png_warning_callee
    png_warning_callee["png_warning"]
    png_check_IHDR -->|"call"| png_warning_callee
    png_warning_callee["png_warning"]
    png_check_IHDR -->|"call"| png_warning_callee
    png_warning_callee["png_warning"]
    png_check_IHDR -->|"call"| png_warning_callee
    png_warning_callee["png_warning"]
    png_check_IHDR -->|"call"| png_warning_callee
    png_warning_callee["png_warning"]
    png_check_IHDR -->|"call"| png_warning_callee
    png_warning_callee["png_warning"]
    png_check_IHDR -->|"call"| png_warning_callee
    png_warning_callee["png_warning"]
    png_check_IHDR -->|"call"| png_warning_callee
    png_error_callee["png_error"]
    png_check_IHDR -->|"call"| png_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_check_IHDR` | `—` | `0x319e80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_warning` | `—` | `0x323ee0` | `0x38e394` | No | Yes | png_warning |
| `png_warning` | `—` | `0x323ee0` | `0x38e3b4` | No | Yes | png_warning |
| `png_warning` | `—` | `0x323ee0` | `0x38e3dc` | No | Yes | png_warning |
| `png_warning` | `—` | `0x323ee0` | `0x38e3fc` | No | Yes | png_warning |
| `png_warning` | `—` | `0x323ee0` | `0x38e444` | No | Yes | png_warning |
| `png_warning` | `—` | `0x323ee0` | `0x38e488` | No | Yes | png_warning |
| `png_warning` | `—` | `0x323ee0` | `0x38e4a4` | No | Yes | png_warning |
| `png_warning` | `—` | `0x323ee0` | `0x38e4bc` | No | Yes | png_warning |
| `png_warning` | `—` | `0x323ee0` | `0x38e4e0` | No | Yes | png_warning |
| `png_warning` | `—` | `0x323ee0` | `0x38e514` | No | Yes | png_warning |
| `png_warning` | `—` | `0x323ee0` | `0x38e550` | No | Yes | png_warning |
| `png_warning` | `—` | `0x323ee0` | `0x38e568` | No | Yes | png_warning |
| `png_error` | `—` | `0x32b3a0` | `0x38e578` | No | Yes | png_error |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dff0` | — | — | DATA | No | Yes |
| `0x319e8c` | png_check_IHDR | — | COMPUTED_CALL | Yes | Yes |
| `0x869cc0` | — | — | INDIRECTION | No | Yes |
| `0x893cf8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | png_check_IHDR | — | WRITE | Yes | Yes |
