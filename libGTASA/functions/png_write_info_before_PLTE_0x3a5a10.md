# Function: `png_write_info_before_PLTE`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a5a10` |
| **Signature** | `void png_write_info_before_PLTE(png_structrp png_ptr, png_const_inforp info_ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 84 |
| **Body Range** | `0x3a5a10` .. `0x3a5b5f` |

## Function Metadata

**Comment:**

pngwrite.c:84
DWARF DIE: 1872b7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a5a10
 * Signature: void png_write_info_before_PLTE(png_structrp png_ptr, png_const_inforp info_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_write_sig @ 0x32c400 | (global)
 * CALLEE: png_warning @ 0x323ee0 | (global)
 * CALLEE: png_write_IHDR @ 0x32f9c0 | (global)
 * CALLEE: png_write_gAMA_fixed @ 0x327230 | (global)
 * CALLEE: png_write_sRGB @ 0x32c070 | (global)
 * CALLEE: png_app_warning @ 0x321e90 | (global)
 * CALLEE: png_write_iCCP @ 0x32eaf0 | (global)
 * CALLEE: png_write_sBIT @ 0x330be0 | (global)
 * CALLEE: png_write_cHRM_fixed @ 0x31c470 | (global)
 * CALLEE: write_unknown_chunks @ 0x3a5b60 | (global)
 * TYPE: typedef png_const_inforp png_info * | typedef png_const_inforp png_info
 * TYPE: ushort | ushort
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 */

/* pngwrite.c:84
   DWARF DIE: 1872b7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_write_info_before_PLTE(png_structrp png_ptr,png_const_inforp info_ptr)

{
  uint uVar1;
  byte bVar2;
  ushort uVar3;
  
  if (png_ptr == (png_structrp)0x0) {
    return;
  }
  if (info_ptr == (png_const_inforp)0x0) {
    return;
  }
  if ((*(byte *)((long)&png_ptr->mode + 1) >> 2 & 1) != 0) {
    return;
  }
  png_write_sig(png_ptr);
  if (((*(byte *)((long)&png_ptr->mode + 1) >> 4 & 1) != 0) &&
     (png_ptr->mng_features_permitted != 0)) {
    png_warning(png_ptr,"MNG features are not allowed in a PNG datastream");
    png_ptr->mng_features_permitted = 0;
  }
  png_write_IHDR(png_ptr,info_ptr->width,info_ptr->height,(uint)info_ptr->bit_depth,
                 (uint)info_ptr->color_type,(uint)info_ptr->compression_type,
                 (uint)info_ptr->filter_type,(uint)info_ptr->interlace_type);
  uVar3 = (info_ptr->colorspace).flags;
  if (((uVar3 & 0x8008) == 8) && ((info_ptr->valid & 1) != 0)) {
    png_write_gAMA_fixed(png_ptr,(info_ptr->colorspace).gamma);
    uVar3 = (info_ptr->colorspace).flags;
  }
  if (-1 < (short)uVar3) {
    uVar1 = info_ptr->valid;
    if ((uVar1 >> 0xc & 1) == 0) {
      if ((uVar1 >> 0xb & 1) != 0) {
        png_write_sRGB(png_ptr,(uint)(info_ptr->colorspace).rendering_intent);
        bVar2 = (byte)info_ptr->valid;
        goto joined_r0x003a5afc;
      }
    }
    else {
      if ((uVar1 >> 0xb & 1) != 0) {
        png_app_warning(png_ptr,"profile matches sRGB but writing iCCP instead");
      }
      png_write_iCCP(png_ptr,info_ptr->iccp_name,info_ptr->iccp_profile);
    }
  }
  bVar2 = (byte)info_ptr->valid;
joined_r0x003a5afc:
  if ((bVar2 >> 1 & 1) != 0) {
    png_write_sBIT(png_ptr,&info_ptr->sig_bit,(uint)info_ptr->color_type);
  }
  if ((((info_ptr->colorspace).flags & 0x8010) == 0x10) && (((byte)info_ptr->valid >> 2 & 1) != 0))
  {
    png_write_cHRM_fixed(png_ptr,&(info_ptr->colorspace).end_points_xy);
  }
  write_unknown_chunks(png_ptr,info_ptr,1);
  png_ptr->mode = png_ptr->mode | 0x400;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a5a24` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3a5a24` | **CBRANCH** | `` | `(ram, 0x3a5b54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3a5a28` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x3a5a28` | **CBRANCH** | `` | `(ram, 0x3a5b54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3a5a2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x3a5a2c` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3a5a2c` | **INT_ADD** | `(unique, 0x100001f6, 8)` | `(unique, 0x100001ee, 8), (const, 0x1, 8)` | Integer addition |
| 7 | `0x3a5a2c` | **CAST** | `(unique, 0x100001ee, 8)` | `(unique, 0x10000091, 8)` | Type cast without changing bit representation |
| 8 | `0x3a5a2c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f6, 8)` | Type cast without changing bit representation |
| 9 | `0x3a5a30` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000006b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 10 | `0x3a5a30` | **CBRANCH** | `` | `(ram, 0x3a5b54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3a5a30` | **INT_RIGHT** | `(unique, 0x1000006a, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x3a5a30` | **INT_AND** | `(unique, 0x1000006b, 1)` | `(unique, 0x1000006a, 1), (const, 0x1, 1)` | Bitwise AND |
| 13 | `0x3a5a38` | **CALL** | `` | `(ram, 0x32c400, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x3a5a3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x3a5a3c` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3a5a3c` | **INT_ADD** | `(unique, 0x10000206, 8)` | `(unique, 0x100001fe, 8), (const, 0x1, 8)` | Integer addition |
| 17 | `0x3a5a3c` | **CAST** | `(unique, 0x100001fe, 8)` | `(unique, 0x100000a1, 8)` | Type cast without changing bit representation |
| 18 | `0x3a5a3c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000206, 8)` | Type cast without changing bit representation |
| 19 | `0x3a5a40` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000006d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 20 | `0x3a5a40` | **CBRANCH** | `` | `(ram, 0x3a5a60, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x3a5a40` | **INT_RIGHT** | `(unique, 0x1000006c, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 22 | `0x3a5a40` | **INT_AND** | `(unique, 0x1000006d, 1)` | `(unique, 0x1000006c, 1), (const, 0x1, 1)` | Bitwise AND |
| 23 | `0x3a5a44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x3a5a44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x410, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3a5a48` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 26 | `0x3a5a48` | **CBRANCH** | `` | `(ram, 0x3a5a60, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3a5a58` | **CALL** | `` | `(ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000081, 8)` | Direct function call |
| 28 | `0x3a5a58` | **COPY** | `(unique, 0x10000081, 8)` | `(const, 0x815a38, 8)` | Direct copy/assignment of a value |
| 29 | `0x3a5a5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x3a5a5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x410, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3a5a60` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c1, 8)` | Load value from memory address |
| 32 | `0x3a5a60` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 33 | `0x3a5a60` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3a5a60` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3a5a64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 36 | `0x3a5a64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3a5a68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 38 | `0x3a5a68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3a5a6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 40 | `0x3a5a6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3a5a70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 42 | `0x3a5a70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3a5a74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 44 | `0x3a5a74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3a5a7c` | **CALL** | `` | `(ram, 0x32f9c0, 8), (register, 0x4000, 8), (unique, 0x47c00, 4), (uni...` | Direct function call |
| 46 | `0x3a5a7c` | **INT_ZEXT** | `(register, 0x4018, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 47 | `0x3a5a7c` | **INT_ZEXT** | `(register, 0x4020, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 48 | `0x3a5a7c` | **INT_ZEXT** | `(register, 0x4028, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 49 | `0x3a5a7c` | **INT_ZEXT** | `(register, 0x4030, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 50 | `0x3a5a7c` | **INT_ZEXT** | `(register, 0x4038, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 51 | `0x3a5a80` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 52 | `0x3a5a80` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3a5a80` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000f9, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3a5a88` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0x8008, 2)` | Bitwise AND |
| 55 | `0x3a5a8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 2), (const, 0x8, 2)` | Integer equality comparison (==) |
| 56 | `0x3a5a90` | **CBRANCH** | `` | `(ram, 0x3a5aac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x3a5a94` | **LOAD** | `(unique, 0x100001de, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 58 | `0x3a5a94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x3a5a98` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000006e, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 60 | `0x3a5a98` | **CBRANCH** | `` | `(ram, 0x3a5aac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 61 | `0x3a5a98` | **INT_AND** | `(unique, 0x1000006e, 1)` | `(unique, 0x100001de, 4), (const, 0x1, 4)` | Bitwise AND |
| 62 | `0x3a5a9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000119, 8)` | Load value from memory address |
| 63 | `0x3a5a9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3a5a9c` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3a5aa4` | **CALL** | `` | `(ram, 0x327230, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 66 | `0x3a5aa8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 67 | `0x3a5aa8` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x3a5aa8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000121, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x3a5aac` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x3a5ab0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffff, 2), (unique, 0x1000020e, 2)` | Signed integer less-than (<) |
| 71 | `0x3a5ab0` | **CBRANCH** | `` | `(ram, 0x3a5af8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 72 | `0x3a5ab0` | **CAST** | `(unique, 0x1000020e, 2)` | `(register, 0x4040, 2)` | Type cast without changing bit representation |
| 73 | `0x3a5ab4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 74 | `0x3a5ab4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x3a5ab8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 76 | `0x3a5ab8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 77 | `0x3a5ab8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 78 | `0x3a5ab8` | **CBRANCH** | `` | `(ram, 0x3a5ad8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 79 | `0x3a5abc` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| 80 | `0x3a5abc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 81 | `0x3a5abc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 82 | `0x3a5abc` | **CBRANCH** | `` | `(ram, 0x3a5af8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 83 | `0x3a5ac0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 84 | `0x3a5ac0` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x3a5ac0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000139, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3a5ac8` | **CALL** | `` | `(ram, 0x32c070, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 87 | `0x3a5ac8` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 88 | `0x3a5acc` | **LOAD** | `(unique, 0x100001e2, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 89 | `0x3a5acc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x3a5acc` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100001e2, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 91 | `0x3a5ad8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| 92 | `0x3a5ad8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 93 | `0x3a5ad8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 94 | `0x3a5ad8` | **CBRANCH** | `` | `(ram, 0x3a5aec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 95 | `0x3a5ae8` | **CALL** | `` | `(ram, 0x321e90, 8), (register, 0x4000, 8), (unique, 0x10000089, 8)` | Direct function call |
| 96 | `0x3a5ae8` | **COPY** | `(unique, 0x10000089, 8)` | `(const, 0x817e8c, 8)` | Direct copy/assignment of a value |
| 97 | `0x3a5aec` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 98 | `0x3a5aec` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 99 | `0x3a5aec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x3a5aec` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4008, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x3a5af4` | **CALL** | `` | `(ram, 0x32eaf0, 8), (register, 0x4000, 8), (unique, 0x48400, 8), (uni...` | Direct function call |
| 102 | `0x3a5af8` | **LOAD** | `(unique, 0x100001e6, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 103 | `0x3a5af8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x3a5af8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100001e6, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 105 | `0x3a5afc` | **INT_NOTEQUAL** | `(unique, 0x100001b1, 1)` | `(unique, 0x100001b2, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 106 | `0x3a5afc` | **CBRANCH** | `` | `(ram, 0x3a5b10, 1), (unique, 0x100001b1, 1)` | Conditional branch based on boolean condition |
| 107 | `0x3a5afc` | **INT_RIGHT** | `(unique, 0x100001b3, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 108 | `0x3a5afc` | **INT_AND** | `(unique, 0x100001b2, 1)` | `(unique, 0x100001b3, 1), (const, 0x1, 1)` | Bitwise AND |
| 109 | `0x3a5afc` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x3a5b00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 111 | `0x3a5b00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x3a5b04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x3a5b0c` | **CALL** | `` | `(ram, 0x330be0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 114 | `0x3a5b0c` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 115 | `0x3a5b10` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 116 | `0x3a5b10` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x3a5b10` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000179, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x3a5b18` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0x8010, 2)` | Bitwise AND |
| 119 | `0x3a5b1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 2), (const, 0x10, 2)` | Integer equality comparison (==) |
| 120 | `0x3a5b20` | **CBRANCH** | `` | `(ram, 0x3a5b38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 121 | `0x3a5b24` | **LOAD** | `(unique, 0x100001ea, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 122 | `0x3a5b24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x3a5b24` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100001ea, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 124 | `0x3a5b28` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000078, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 125 | `0x3a5b28` | **CBRANCH** | `` | `(ram, 0x3a5b38, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 126 | `0x3a5b28` | **INT_RIGHT** | `(unique, 0x10000077, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 127 | `0x3a5b28` | **INT_AND** | `(unique, 0x10000078, 1)` | `(unique, 0x10000077, 1), (const, 0x1, 1)` | Bitwise AND |
| 128 | `0x3a5b2c` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x3a5b2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000191, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x3a5b34` | **CALL** | `` | `(ram, 0x31c470, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 131 | `0x3a5b44` | **CALL** | `` | `(ram, 0x3a5b60, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 132 | `0x3a5b48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 133 | `0x3a5b48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x3a5b4c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x400, 4)` | Bitwise OR |
| 135 | `0x3a5b50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 136 | `0x3a5b50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x3a5b5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 138 | `0x3a5b5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 139 | `0x3a5b5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 140 | `0x3a5b5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| info_ptr | (register, 0x4008, 8) | ? | — | 23 | 930 | 907 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 90 | 887 | 797 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 122 | 809 | 687 |
| uVar3 | (register, 0x4040, 2) | ? | — | 809 | 955 | 146 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 803 | 937 | 134 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 937 | 949 | 12 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 937 | 948 | 11 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 133 | 244 | 111 |
| png_ptr | (register, 0x4000, 8) | ? | — | 21 | 933 | 912 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| info_ptr | typedef png_const_inforp png_info * | 1 |
| png_ptr | typedef png_structrp png_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x4040, 2) | 0x3a5aac | CAST@0x3a5ab0 |
| bVar2 | (unique, 0x4a100, 1) | 0x3a5afc | INT_RIGHT@0x3a5afc |

### SSA Def-Use Graph

Nodes: 9 | Edges: 59

## Decompiler AST

Nodes: 309 | Edges: 308

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a5a10 | — |
| block_1 | BlockNode | B1 | 0x3a5b54 | — |
| block_2 | BlockNode | B2 | 0x3a5a28 | — |
| block_3 | BlockNode | B3 | 0x3a5b54 | — |
| block_4 | BlockNode | B4 | 0x3a5a2c | — |
| block_5 | BlockNode | B5 | 0x3a5b54 | — |
| block_6 | BlockNode | B6 | 0x3a5a34 | — |
| block_7 | BlockNode | B7 | 0x3a5a44 | — |
| block_8 | BlockNode | B8 | 0x3a5a4c | — |
| block_9 | BlockNode | B9 | 0x3a5a60 | — |
| block_10 | BlockNode | B10 | 0x3a5a94 | — |
| block_11 | BlockNode | B11 | 0x3a5a9c | — |
| block_12 | BlockNode | B12 | 0x3a5aac | — |
| block_13 | BlockNode | B13 | 0x3a5ab4 | — |
| block_14 | BlockNode | B14 | 0x3a5ad8 | — |
| block_15 | BlockNode | B15 | 0x3a5adc | — |
| block_16 | BlockNode | B16 | 0x3a5aec | — |
| block_17 | BlockNode | B17 | 0x3a5abc | — |
| block_18 | BlockNode | B18 | 0x3a5af8 | — |
| block_19 | BlockNode | B19 | 0x3a5ac0 | — |
| block_20 | BlockNode | B20 | 0x3a5afc | — |
| block_21 | BlockNode | B21 | 0x3a5b00 | — |
| block_22 | BlockNode | B22 | 0x3a5b10 | — |
| block_23 | BlockNode | B23 | 0x3a5b24 | — |
| block_24 | BlockNode | B24 | 0x3a5b2c | — |
| block_25 | BlockNode | B25 | 0x3a5b38 | — |
| stmt_0 | StmtNode | assignment | 0x3a5a24 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3a5a24 | 1 |
| expr_3 | ExprNode | None (ram, 0x3a5b54, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a5a28 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3a5a28 | 3 |
| expr_7 | ExprNode | None (ram, 0x3a5b54, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x3a5a2c | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a5a2c | 5 |
| expr_11 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a5a2c | 6 |
| expr_13 | ExprNode | (unique, 0x100001f6, 8) (unique, 0x100001ee, 8), (const, 0x1, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3a5a2c | 7 |
| expr_15 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x10000091, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3a5a2c | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001f6, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3a5a30 | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000006b, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x3a5a30 | 10 |
| expr_21 | ExprNode | None (ram, 0x3a5b54, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3a5a30 | 11 |
| expr_23 | ExprNode | (unique, 0x1000006a, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3a5a30 | 12 |
| expr_25 | ExprNode | (unique, 0x1000006b, 1) (unique, 0x1000006a, 1), (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | call | 0x3a5a38 | 13 |
| expr_27 | ExprNode | None (ram, 0x32c400, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | load | 0x3a5a3c | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3a5a3c | 15 |
| expr_31 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3a5a3c | 16 |
| expr_33 | ExprNode | (unique, 0x10000206, 8) (unique, 0x100001fe, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3a5a3c | 17 |
| expr_35 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x100000a1, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3a5a3c | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000206, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3a5a40 | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000006d, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x3a5a40 | 20 |
| expr_41 | ExprNode | None (ram, 0x3a5a60, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x3a5a40 | 21 |
| expr_43 | ExprNode | (unique, 0x1000006c, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a5a40 | 22 |
| expr_45 | ExprNode | (unique, 0x1000006d, 1) (unique, 0x1000006c, 1), (const, 0x1, 1) | — | — |
| stmt_46 | StmtNode | load | 0x3a5a44 | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3a5a44 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x410, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3a5a48 | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x3a5a48 | 26 |
| expr_53 | ExprNode | None (ram, 0x3a5a60, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | call | 0x3a5a58 | 27 |
| expr_55 | ExprNode | None (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000081, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3a5a58 | 28 |
| expr_57 | ExprNode | (unique, 0x10000081, 8) (const, 0x815a38, 8) | — | — |
| stmt_58 | StmtNode | store | 0x3a5a5c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3a5a5c | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x410, 8) | — | — |
| stmt_62 | StmtNode | load | 0x3a5a60 | 31 |
| expr_63 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x100000c1, 8) | — | — |
| stmt_64 | StmtNode | load | 0x3a5a60 | 32 |
| expr_65 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3a5a60 | 33 |
| expr_67 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3a5a60 | 34 |
| expr_69 | ExprNode | (unique, 0x47f00, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | load | 0x3a5a64 | 35 |
| expr_71 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3a5a64 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_74 | StmtNode | load | 0x3a5a68 | 37 |
| expr_75 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3a5a68 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x25, 8) | — | — |
| stmt_78 | StmtNode | load | 0x3a5a6c | 39 |
| expr_79 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3a5a6c | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x26, 8) | — | — |
| stmt_82 | StmtNode | load | 0x3a5a70 | 41 |
| expr_83 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3a5a70 | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x27, 8) | — | — |
| stmt_86 | StmtNode | load | 0x3a5a74 | 43 |
| expr_87 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3a5a74 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_90 | StmtNode | call | 0x3a5a7c | 45 |
| expr_91 | ExprNode | None (ram, 0x32f9c0, 8), (register, 0x4000, 8), (unique, 0x47c00, 4), (unique... | — | — |
| stmt_92 | StmtNode | assignment | 0x3a5a7c | 46 |
| expr_93 | ExprNode | (register, 0x4018, 4) (unique, 0x4a100, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x3a5a7c | 47 |
| expr_95 | ExprNode | (register, 0x4020, 4) (unique, 0x4a100, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x3a5a7c | 48 |
| expr_97 | ExprNode | (register, 0x4028, 4) (unique, 0x4a100, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x3a5a7c | 49 |
| expr_99 | ExprNode | (register, 0x4030, 4) (unique, 0x4a100, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3a5a7c | 50 |
| expr_101 | ExprNode | (register, 0x4038, 4) (unique, 0x4a100, 1) | — | — |
| stmt_102 | StmtNode | load | 0x3a5a80 | 51 |
| expr_103 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3a5a80 | 52 |
| expr_105 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3a5a80 | 53 |
| expr_107 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000f9, 8), (const, 0x4a, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3a5a88 | 54 |
| expr_109 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0x8008, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x3a5a8c | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (unique, 0x24900, 2), (const, 0x8, 2) | — | — |
| stmt_112 | StmtNode | branch | 0x3a5a90 | 56 |
| expr_113 | ExprNode | None (ram, 0x3a5aac, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | load | 0x3a5a94 | 57 |
| expr_115 | ExprNode | (unique, 0x100001de, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3a5a94 | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3a5a98 | 59 |
| expr_119 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000006e, 1), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x3a5a98 | 60 |
| expr_121 | ExprNode | None (ram, 0x3a5aac, 1), (unique, 0x30c00, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x3a5a98 | 61 |
| expr_123 | ExprNode | (unique, 0x1000006e, 1) (unique, 0x100001de, 4), (const, 0x1, 4) | — | — |
| stmt_124 | StmtNode | load | 0x3a5a9c | 62 |
| expr_125 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000119, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3a5a9c | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3a5a9c | 64 |
| expr_129 | ExprNode | (unique, 0x10000119, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | call | 0x3a5aa4 | 65 |
| expr_131 | ExprNode | None (ram, 0x327230, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_132 | StmtNode | load | 0x3a5aa8 | 66 |
| expr_133 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3a5aa8 | 67 |
| expr_135 | ExprNode | (unique, 0x10000121, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3a5aa8 | 68 |
| expr_137 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000121, 8), (const, 0x4a, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3a5aac | 69 |
| expr_139 | ExprNode | (register, 0x4040, 2) (unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x... | — | — |
| stmt_140 | StmtNode | assignment | 0x3a5ab0 | 70 |
| expr_141 | ExprNode | (unique, 0x30c00, 1) (const, 0xffff, 2), (unique, 0x1000020e, 2) | — | — |
| stmt_142 | StmtNode | branch | 0x3a5ab0 | 71 |
| expr_143 | ExprNode | None (ram, 0x3a5af8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x3a5ab0 | 72 |
| expr_145 | ExprNode | (unique, 0x1000020e, 2) (register, 0x4040, 2) | — | — |
| stmt_146 | StmtNode | load | 0x3a5ab4 | 73 |
| expr_147 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3a5ab4 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3a5ab8 | 75 |
| expr_151 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0xc, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3a5ab8 | 76 |
| expr_153 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3a5ab8 | 77 |
| expr_155 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x3a5ab8 | 78 |
| expr_157 | ExprNode | None (ram, 0x3a5ad8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x3a5abc | 79 |
| expr_159 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0xb, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3a5abc | 80 |
| expr_161 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3a5abc | 81 |
| expr_163 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x3a5abc | 82 |
| expr_165 | ExprNode | None (ram, 0x3a5af8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_166 | StmtNode | load | 0x3a5ac0 | 83 |
| expr_167 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3a5ac0 | 84 |
| expr_169 | ExprNode | (unique, 0x10000139, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3a5ac0 | 85 |
| expr_171 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000139, 8), (const, 0x48, 8) | — | — |
| stmt_172 | StmtNode | call | 0x3a5ac8 | 86 |
| expr_173 | ExprNode | None (ram, 0x32c070, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3a5ac8 | 87 |
| expr_175 | ExprNode | (register, 0x4008, 4) (unique, 0x4a500, 2) | — | — |
| stmt_176 | StmtNode | load | 0x3a5acc | 88 |
| expr_177 | ExprNode | (unique, 0x100001e2, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3a5acc | 89 |
| expr_179 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3a5acc | 90 |
| expr_181 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100001e2, 4), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3a5ad8 | 91 |
| expr_183 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0xb, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3a5ad8 | 92 |
| expr_185 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3a5ad8 | 93 |
| expr_187 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x3a5ad8 | 94 |
| expr_189 | ExprNode | None (ram, 0x3a5aec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_190 | StmtNode | call | 0x3a5ae8 | 95 |
| expr_191 | ExprNode | None (ram, 0x321e90, 8), (register, 0x4000, 8), (unique, 0x10000089, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3a5ae8 | 96 |
| expr_193 | ExprNode | (unique, 0x10000089, 8) (const, 0x817e8c, 8) | — | — |
| stmt_194 | StmtNode | load | 0x3a5aec | 97 |
| expr_195 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_196 | StmtNode | load | 0x3a5aec | 98 |
| expr_197 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3a5aec | 99 |
| expr_199 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x80, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3a5aec | 100 |
| expr_201 | ExprNode | (unique, 0x48500, 8) (register, 0x4008, 8), (const, 0x88, 8) | — | — |
| stmt_202 | StmtNode | call | 0x3a5af4 | 101 |
| expr_203 | ExprNode | None (ram, 0x32eaf0, 8), (register, 0x4000, 8), (unique, 0x48400, 8), (unique... | — | — |
| stmt_204 | StmtNode | load | 0x3a5af8 | 102 |
| expr_205 | ExprNode | (unique, 0x100001e6, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3a5af8 | 103 |
| expr_207 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3a5af8 | 104 |
| expr_209 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100001e6, 4), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3a5afc | 105 |
| expr_211 | ExprNode | (unique, 0x100001b1, 1) (unique, 0x100001b2, 1), (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | branch | 0x3a5afc | 106 |
| expr_213 | ExprNode | None (ram, 0x3a5b10, 1), (unique, 0x100001b1, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x3a5afc | 107 |
| expr_215 | ExprNode | (unique, 0x100001b3, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3a5afc | 108 |
| expr_217 | ExprNode | (unique, 0x100001b2, 1) (unique, 0x100001b3, 1), (const, 0x1, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x3a5afc | 109 |
| expr_219 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_220 | StmtNode | load | 0x3a5b00 | 110 |
| expr_221 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3a5b00 | 111 |
| expr_223 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x25, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3a5b04 | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0xb0, 8) | — | — |
| stmt_226 | StmtNode | call | 0x3a5b0c | 113 |
| expr_227 | ExprNode | None (ram, 0x330be0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (regist... | — | — |
| stmt_228 | StmtNode | assignment | 0x3a5b0c | 114 |
| expr_229 | ExprNode | (register, 0x4010, 4) (unique, 0x4a100, 1) | — | — |
| stmt_230 | StmtNode | load | 0x3a5b10 | 115 |
| expr_231 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3a5b10 | 116 |
| expr_233 | ExprNode | (unique, 0x10000179, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3a5b10 | 117 |
| expr_235 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000179, 8), (const, 0x4a, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3a5b18 | 118 |
| expr_237 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0x8010, 2) | — | — |
| stmt_238 | StmtNode | assignment | 0x3a5b1c | 119 |
| expr_239 | ExprNode | (register, 0x108, 1) (unique, 0x24900, 2), (const, 0x10, 2) | — | — |
| stmt_240 | StmtNode | branch | 0x3a5b20 | 120 |
| expr_241 | ExprNode | None (ram, 0x3a5b38, 1), (register, 0x108, 1) | — | — |
| stmt_242 | StmtNode | load | 0x3a5b24 | 121 |
| expr_243 | ExprNode | (unique, 0x100001ea, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3a5b24 | 122 |
| expr_245 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3a5b24 | 123 |
| expr_247 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100001ea, 4), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3a5b28 | 124 |
| expr_249 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000078, 1), (const, 0x0, 1) | — | — |
| stmt_250 | StmtNode | branch | 0x3a5b28 | 125 |
| expr_251 | ExprNode | None (ram, 0x3a5b38, 1), (unique, 0x30c00, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x3a5b28 | 126 |
| expr_253 | ExprNode | (unique, 0x10000077, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3a5b28 | 127 |
| expr_255 | ExprNode | (unique, 0x10000078, 1) (unique, 0x10000077, 1), (const, 0x1, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x3a5b2c | 128 |
| expr_257 | ExprNode | (unique, 0x10000191, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3a5b2c | 129 |
| expr_259 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000191, 8), (const, 0x4, 8) | — | — |
| stmt_260 | StmtNode | call | 0x3a5b34 | 130 |
| expr_261 | ExprNode | None (ram, 0x31c470, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_262 | StmtNode | call | 0x3a5b44 | 131 |
| expr_263 | ExprNode | None (ram, 0x3a5b60, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_264 | StmtNode | load | 0x3a5b48 | 132 |
| expr_265 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3a5b48 | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3a5b4c | 134 |
| expr_269 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x400, 4) | — | — |
| stmt_270 | StmtNode | store | 0x3a5b50 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3a5b50 | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_274 | StmtNode | return | 0x3a5b5c | 137 |
| expr_275 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | return | 0x3a5b5c | 138 |
| expr_277 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | return | 0x3a5b5c | 139 |
| expr_279 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | return | 0x3a5b5c | 140 |
| expr_281 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a5a24 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3a5a24 | if ((unique, 0x31600, 1)) goto (ram, 0x3a5b54, 1) |  | (ram, 0x3a5b54, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3a5a28 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3a5a28 | if ((unique, 0x31600, 1)) goto (ram, 0x3a5b54, 1) |  | (ram, 0x3a5b54, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3a5a2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x3a5a2c | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 6 | 0x3a5a2c | (unique, 0x100001f6, 8) = (unique, 0x100001ee, 8) + (const, 0x1, 8) | (unique, 0x100001f6, 8) | (unique, 0x100001ee, 8), (const, 0x1, 8) | exact |
| 7 | 0x3a5a2c | (unique, 0x100001ee, 8) = cast((unique, 0x10000091, 8)) | (unique, 0x100001ee, 8) | (unique, 0x10000091, 8) | inferred |
| 8 | 0x3a5a2c | (unique, 0xbc00, 8) = cast((unique, 0x100001f6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001f6, 8) | inferred |
| 9 | 0x3a5a30 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000006b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000006b, 1), (const, 0x0, 1) | inferred |
| 10 | 0x3a5a30 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a5b54, 1) |  | (ram, 0x3a5b54, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x3a5a30 | (unique, 0x1000006a, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x1000006a, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 12 | 0x3a5a30 | (unique, 0x1000006b, 1) = int_and((unique, 0x1000006a, 1), (const, 0x1, 1)) | (unique, 0x1000006b, 1) | (unique, 0x1000006a, 1), (const, 0x1, 1) | inferred |
| 13 | 0x3a5a38 | (ram, 0x32c400, 8)((register, 0x4000, 8)) |  | (ram, 0x32c400, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x3a5a3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x3a5a3c | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 16 | 0x3a5a3c | (unique, 0x10000206, 8) = (unique, 0x100001fe, 8) + (const, 0x1, 8) | (unique, 0x10000206, 8) | (unique, 0x100001fe, 8), (const, 0x1, 8) | exact |
| 17 | 0x3a5a3c | (unique, 0x100001fe, 8) = cast((unique, 0x100000a1, 8)) | (unique, 0x100001fe, 8) | (unique, 0x100000a1, 8) | inferred |
| 18 | 0x3a5a3c | (unique, 0xbc00, 8) = cast((unique, 0x10000206, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000206, 8) | inferred |
| 19 | 0x3a5a40 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000006d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000006d, 1), (const, 0x0, 1) | inferred |
| 20 | 0x3a5a40 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a5a60, 1) |  | (ram, 0x3a5a60, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x3a5a40 | (unique, 0x1000006c, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x1000006c, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 22 | 0x3a5a40 | (unique, 0x1000006d, 1) = int_and((unique, 0x1000006c, 1), (const, 0x1, 1)) | (unique, 0x1000006d, 1) | (unique, 0x1000006c, 1), (const, 0x1, 1) | inferred |
| 23 | 0x3a5a44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x3a5a44 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x410, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x410, 8) | inferred |
| 25 | 0x3a5a48 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 26 | 0x3a5a48 | if ((unique, 0x31500, 1)) goto (ram, 0x3a5a60, 1) |  | (ram, 0x3a5a60, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x3a5a58 | (ram, 0x323ee0, 8)((register, 0x4000, 8), (unique, 0x10000081, 8)) |  | (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000081, 8) | inferred |
| 28 | 0x3a5a58 | (unique, 0x10000081, 8) = copy((const, 0x815a38, 8)) | (unique, 0x10000081, 8) | (const, 0x815a38, 8) | inferred |
| 29 | 0x3a5a5c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 30 | 0x3a5a5c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x410, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x410, 8) | inferred |
| 31 | 0x3a5a60 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100000c1, 8) | exact |
| 32 | 0x3a5a60 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 33 | 0x3a5a60 | (unique, 0x100000c1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 34 | 0x3a5a60 | (unique, 0x47f00, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 35 | 0x3a5a64 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 36 | 0x3a5a64 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 37 | 0x3a5a68 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 38 | 0x3a5a68 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x25, 8) | inferred |
| 39 | 0x3a5a6c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 40 | 0x3a5a6c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x26, 8) | inferred |
| 41 | 0x3a5a70 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 42 | 0x3a5a70 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x27, 8) | inferred |
| 43 | 0x3a5a74 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 44 | 0x3a5a74 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 45 | 0x3a5a7c | (ram, 0x32f9c0, 8)((register, 0x4000, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4), (register, 0x4018, 4), (register, 0x4020, 4), (register, 0x4028, 4), (register, 0x4030, 4), (register, 0x4038, 4)) |  | (ram, 0x32f9c0, 8), (register, 0x4000, 8), (unique, 0x47c00, 4), (u... | inferred |
| 46 | 0x3a5a7c | (register, 0x4018, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4018, 4) | (unique, 0x4a100, 1) | inferred |
| 47 | 0x3a5a7c | (register, 0x4020, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4020, 4) | (unique, 0x4a100, 1) | inferred |
| 48 | 0x3a5a7c | (register, 0x4028, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4028, 4) | (unique, 0x4a100, 1) | inferred |
| 49 | 0x3a5a7c | (register, 0x4030, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4030, 4) | (unique, 0x4a100, 1) | inferred |
| 50 | 0x3a5a7c | (register, 0x4038, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4038, 4) | (unique, 0x4a100, 1) | inferred |
| 51 | 0x3a5a80 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 52 | 0x3a5a80 | (unique, 0x100000f9, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x100000f9, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 53 | 0x3a5a80 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000f9, 8), (const, 0x4a, 8) | inferred |
| 54 | 0x3a5a88 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0x8008, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0x8008, 2) | inferred |
| 55 | 0x3a5a8c | (register, 0x108, 1) = int_equal((unique, 0x24900, 2), (const, 0x8, 2)) | (register, 0x108, 1) | (unique, 0x24900, 2), (const, 0x8, 2) | inferred |
| 56 | 0x3a5a90 | if ((register, 0x108, 1)) goto (ram, 0x3a5aac, 1) |  | (ram, 0x3a5aac, 1), (register, 0x108, 1) | inferred |
| 57 | 0x3a5a94 | (unique, 0x100001de, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001de, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 58 | 0x3a5a94 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 59 | 0x3a5a98 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000006e, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x1000006e, 1), (const, 0x0, 4) | inferred |
| 60 | 0x3a5a98 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a5aac, 1) |  | (ram, 0x3a5aac, 1), (unique, 0x30c00, 1) | inferred |
| 61 | 0x3a5a98 | (unique, 0x1000006e, 1) = int_and((unique, 0x100001de, 4), (const, 0x1, 4)) | (unique, 0x1000006e, 1) | (unique, 0x100001de, 4), (const, 0x1, 4) | inferred |
| 62 | 0x3a5a9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000119, 8) | exact |
| 63 | 0x3a5a9c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 64 | 0x3a5a9c | (unique, 0x10000119, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x3a5aa4 | (ram, 0x327230, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) |  | (ram, 0x327230, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 66 | 0x3a5aa8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 67 | 0x3a5aa8 | (unique, 0x10000121, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x10000121, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 68 | 0x3a5aa8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000121, 8), (const, 0x4a, 8) | inferred |
| 69 | 0x3a5aac | (register, 0x4040, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x4040, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 70 | 0x3a5ab0 | (unique, 0x30c00, 1) = int_sless((const, 0xffff, 2), (unique, 0x1000020e, 2)) | (unique, 0x30c00, 1) | (const, 0xffff, 2), (unique, 0x1000020e, 2) | inferred |
| 71 | 0x3a5ab0 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a5af8, 1) |  | (ram, 0x3a5af8, 1), (unique, 0x30c00, 1) | inferred |
| 72 | 0x3a5ab0 | (unique, 0x1000020e, 2) = cast((register, 0x4040, 2)) | (unique, 0x1000020e, 2) | (register, 0x4040, 2) | inferred |
| 73 | 0x3a5ab4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 74 | 0x3a5ab4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 75 | 0x3a5ab8 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0xc, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0xc, 4) | inferred |
| 76 | 0x3a5ab8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 77 | 0x3a5ab8 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 78 | 0x3a5ab8 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a5ad8, 1) |  | (ram, 0x3a5ad8, 1), (unique, 0x30c00, 1) | inferred |
| 79 | 0x3a5abc | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0xb, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0xb, 4) | inferred |
| 80 | 0x3a5abc | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 81 | 0x3a5abc | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 82 | 0x3a5abc | if ((unique, 0x30c00, 1)) goto (ram, 0x3a5af8, 1) |  | (ram, 0x3a5af8, 1), (unique, 0x30c00, 1) | inferred |
| 83 | 0x3a5ac0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 84 | 0x3a5ac0 | (unique, 0x10000139, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x10000139, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 85 | 0x3a5ac0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000139, 8), (const, 0x48, 8) | inferred |
| 86 | 0x3a5ac8 | (ram, 0x32c070, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x32c070, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 87 | 0x3a5ac8 | (register, 0x4008, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4008, 4) | (unique, 0x4a500, 2) | inferred |
| 88 | 0x3a5acc | (unique, 0x100001e2, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001e2, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 89 | 0x3a5acc | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 90 | 0x3a5acc | (unique, 0x4a100, 1) = subpiece((unique, 0x100001e2, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100001e2, 4), (const, 0x0, 4) | inferred |
| 91 | 0x3a5ad8 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0xb, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0xb, 4) | inferred |
| 92 | 0x3a5ad8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 93 | 0x3a5ad8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 94 | 0x3a5ad8 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a5aec, 1) |  | (ram, 0x3a5aec, 1), (unique, 0x30c00, 1) | inferred |
| 95 | 0x3a5ae8 | (ram, 0x321e90, 8)((register, 0x4000, 8), (unique, 0x10000089, 8)) |  | (ram, 0x321e90, 8), (register, 0x4000, 8), (unique, 0x10000089, 8) | inferred |
| 96 | 0x3a5ae8 | (unique, 0x10000089, 8) = copy((const, 0x817e8c, 8)) | (unique, 0x10000089, 8) | (const, 0x817e8c, 8) | inferred |
| 97 | 0x3a5aec | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 98 | 0x3a5aec | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 99 | 0x3a5aec | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x80, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x80, 8) | inferred |
| 100 | 0x3a5aec | (unique, 0x48500, 8) = ptrsub((register, 0x4008, 8), (const, 0x88, 8)) | (unique, 0x48500, 8) | (register, 0x4008, 8), (const, 0x88, 8) | inferred |
| 101 | 0x3a5af4 | (ram, 0x32eaf0, 8)((register, 0x4000, 8), (unique, 0x48400, 8), (unique, 0x48700, 8)) |  | (ram, 0x32eaf0, 8), (register, 0x4000, 8), (unique, 0x48400, 8), (u... | inferred |
| 102 | 0x3a5af8 | (unique, 0x100001e6, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001e6, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 103 | 0x3a5af8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 104 | 0x3a5af8 | (unique, 0x4a100, 1) = subpiece((unique, 0x100001e6, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100001e6, 4), (const, 0x0, 4) | inferred |
| 105 | 0x3a5afc | (unique, 0x100001b1, 1) = int_notequal((unique, 0x100001b2, 1), (const, 0x0, 1)) | (unique, 0x100001b1, 1) | (unique, 0x100001b2, 1), (const, 0x0, 1) | inferred |
| 106 | 0x3a5afc | if ((unique, 0x100001b1, 1)) goto (ram, 0x3a5b10, 1) |  | (ram, 0x3a5b10, 1), (unique, 0x100001b1, 1) | inferred |
| 107 | 0x3a5afc | (unique, 0x100001b3, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x100001b3, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 108 | 0x3a5afc | (unique, 0x100001b2, 1) = int_and((unique, 0x100001b3, 1), (const, 0x1, 1)) | (unique, 0x100001b2, 1) | (unique, 0x100001b3, 1), (const, 0x1, 1) | inferred |
| 109 | 0x3a5afc | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 110 | 0x3a5b00 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 111 | 0x3a5b00 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x25, 8) | inferred |
| 112 | 0x3a5b04 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0xb0, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0xb0, 8) | inferred |
| 113 | 0x3a5b0c | (ram, 0x330be0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x4010, 4)) |  | (ram, 0x330be0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 114 | 0x3a5b0c | (register, 0x4010, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4010, 4) | (unique, 0x4a100, 1) | inferred |
| 115 | 0x3a5b10 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 116 | 0x3a5b10 | (unique, 0x10000179, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x10000179, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 117 | 0x3a5b10 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000179, 8), (const, 0x4a, 8) | inferred |
| 118 | 0x3a5b18 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0x8010, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0x8010, 2) | inferred |
| 119 | 0x3a5b1c | (register, 0x108, 1) = int_equal((unique, 0x24900, 2), (const, 0x10, 2)) | (register, 0x108, 1) | (unique, 0x24900, 2), (const, 0x10, 2) | inferred |
| 120 | 0x3a5b20 | if ((register, 0x108, 1)) goto (ram, 0x3a5b38, 1) |  | (ram, 0x3a5b38, 1), (register, 0x108, 1) | inferred |
| 121 | 0x3a5b24 | (unique, 0x100001ea, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001ea, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 122 | 0x3a5b24 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 123 | 0x3a5b24 | (unique, 0x4a100, 1) = subpiece((unique, 0x100001ea, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100001ea, 4), (const, 0x0, 4) | inferred |
| 124 | 0x3a5b28 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000078, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000078, 1), (const, 0x0, 1) | inferred |
| 125 | 0x3a5b28 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a5b38, 1) |  | (ram, 0x3a5b38, 1), (unique, 0x30c00, 1) | inferred |
| 126 | 0x3a5b28 | (unique, 0x10000077, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000077, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 127 | 0x3a5b28 | (unique, 0x10000078, 1) = int_and((unique, 0x10000077, 1), (const, 0x1, 1)) | (unique, 0x10000078, 1) | (unique, 0x10000077, 1), (const, 0x1, 1) | inferred |
| 128 | 0x3a5b2c | (unique, 0x10000191, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x10000191, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 129 | 0x3a5b2c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000191, 8), (const, 0x4, 8) | inferred |
| 130 | 0x3a5b34 | (ram, 0x31c470, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x31c470, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 131 | 0x3a5b44 | (ram, 0x3a5b60, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 4)) |  | (ram, 0x3a5b60, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 132 | 0x3a5b48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 133 | 0x3a5b48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 134 | 0x3a5b4c | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x400, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x400, 4) | inferred |
| 135 | 0x3a5b50 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 136 | 0x3a5b50 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 137 | 0x3a5b5c | return  |  | (const, 0x0, 8) | inferred |
| 138 | 0x3a5b5c | return  |  | (const, 0x0, 8) | inferred |
| 139 | 0x3a5b5c | return  |  | (const, 0x0, 8) | inferred |
| 140 | 0x3a5b5c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x3a5a10\n0x3a5a24"]
    BB1["Block 1\n0x3a5b54\n0x3a5b5c"]
    BB2["Block 2\n0x3a5a28\n0x3a5a28"]
    BB3["Block 3\n0x3a5b54\n0x3a5b5c"]
    BB4["Block 4\n0x3a5a2c\n0x3a5a30"]
    BB5["Block 5\n0x3a5b54\n0x3a5b5c"]
    BB6["Block 6\n0x3a5a34\n0x3a5a40"]
    BB7["Block 7\n0x3a5a44\n0x3a5a48"]
    BB8["Block 8\n0x3a5a4c\n0x3a5a5c"]
    BB9["Block 9\n0x3a5a60\n0x3a5a90"]
    BB10["Block 10\n0x3a5a94\n0x3a5a98"]
    BB11["Block 11\n0x3a5a9c\n0x3a5aa8"]
    BB12["Block 12\n0x3a5aac\n0x3a5ab0"]
    BB13["Block 13\n0x3a5ab4\n0x3a5ab8"]
    BB14["Block 14\n0x3a5ad8\n0x3a5ad8"]
    BB15["Block 15\n0x3a5adc\n0x3a5ae8"]
    BB16["Block 16\n0x3a5aec\n0x3a5af4"]
    BB17["Block 17\n0x3a5abc\n0x3a5abc"]
    BB18["Block 18\n0x3a5af8\n0x3a5afc"]
    BB19["Block 19\n0x3a5ac0\n0x3a5ad0"]
    BB20["Block 20\n0x3a5afc\n0x3a5afc"]
    BB21["Block 21\n0x3a5b00\n0x3a5b0c"]
    BB22["Block 22\n0x3a5b10\n0x3a5b20"]
    BB23["Block 23\n0x3a5b24\n0x3a5b28"]
    BB24["Block 24\n0x3a5b2c\n0x3a5b34"]
    BB25["Block 25\n0x3a5b38\n0x3a5b5c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a5a10 | 0x3a5a24 | 0 | 2 |
| 1 | 0x3a5b54 | 0x3a5b5c | 1 | 0 |
| 2 | 0x3a5a28 | 0x3a5a28 | 1 | 2 |
| 3 | 0x3a5b54 | 0x3a5b5c | 1 | 0 |
| 4 | 0x3a5a2c | 0x3a5a30 | 1 | 2 |
| 5 | 0x3a5b54 | 0x3a5b5c | 1 | 0 |
| 6 | 0x3a5a34 | 0x3a5a40 | 1 | 2 |
| 7 | 0x3a5a44 | 0x3a5a48 | 1 | 2 |
| 8 | 0x3a5a4c | 0x3a5a5c | 1 | 1 |
| 9 | 0x3a5a60 | 0x3a5a90 | 3 | 2 |
| 10 | 0x3a5a94 | 0x3a5a98 | 1 | 2 |
| 11 | 0x3a5a9c | 0x3a5aa8 | 1 | 1 |
| 12 | 0x3a5aac | 0x3a5ab0 | 3 | 2 |
| 13 | 0x3a5ab4 | 0x3a5ab8 | 1 | 2 |
| 14 | 0x3a5ad8 | 0x3a5ad8 | 1 | 2 |
| 15 | 0x3a5adc | 0x3a5ae8 | 1 | 1 |
| 16 | 0x3a5aec | 0x3a5af4 | 2 | 1 |
| 17 | 0x3a5abc | 0x3a5abc | 1 | 2 |
| 18 | 0x3a5af8 | 0x3a5afc | 3 | 1 |
| 19 | 0x3a5ac0 | 0x3a5ad0 | 1 | 1 |
| 20 | 0x3a5afc | 0x3a5afc | 2 | 2 |
| 21 | 0x3a5b00 | 0x3a5b0c | 1 | 1 |
| 22 | 0x3a5b10 | 0x3a5b20 | 2 | 2 |
| 23 | 0x3a5b24 | 0x3a5b28 | 1 | 2 |
| 24 | 0x3a5b2c | 0x3a5b34 | 1 | 1 |
| 25 | 0x3a5b38 | 0x3a5b5c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x3a5a10\n0x3a5a27"]
    BB1["Block 1\n0x3a5a28\n0x3a5a2b"]
    BB2["Block 2\n0x3a5a2c\n0x3a5a33"]
    BB3["Block 3\n0x3a5a34\n0x3a5a43"]
    BB4["Block 4\n0x3a5a44\n0x3a5a4b"]
    BB5["Block 5\n0x3a5a4c\n0x3a5a5f"]
    BB6["Block 6\n0x3a5a60\n0x3a5a93"]
    BB7["Block 7\n0x3a5a94\n0x3a5a9b"]
    BB8["Block 8\n0x3a5a9c\n0x3a5aab"]
    BB9["Block 9\n0x3a5aac\n0x3a5ab3"]
    BB10["Block 10\n0x3a5ab4\n0x3a5abb"]
    BB11["Block 11\n0x3a5abc\n0x3a5abf"]
    BB12["Block 12\n0x3a5ac0\n0x3a5ad3"]
    BB13["Block 13\n0x3a5ad4\n0x3a5ad7"]
    BB14["Block 14\n0x3a5ad8\n0x3a5adb"]
    BB15["Block 15\n0x3a5adc\n0x3a5aeb"]
    BB16["Block 16\n0x3a5aec\n0x3a5af7"]
    BB17["Block 17\n0x3a5af8\n0x3a5aff"]
    BB18["Block 18\n0x3a5b00\n0x3a5b0f"]
    BB19["Block 19\n0x3a5b10\n0x3a5b23"]
    BB20["Block 20\n0x3a5b24\n0x3a5b2b"]
    BB21["Block 21\n0x3a5b2c\n0x3a5b37"]
    BB22["Block 22\n0x3a5b38\n0x3a5b53"]
    BB23["Block 23\n0x3a5b54\n0x3a5b5f"]
    BB0 -->|"CONDITIONAL JUMP"| BB23
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB23
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB23
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB18
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB19
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a5a10 | 0x3a5a27 | 6 |
| 1 | 0x3a5a28 | 0x3a5a2b | 1 |
| 2 | 0x3a5a2c | 0x3a5a33 | 2 |
| 3 | 0x3a5a34 | 0x3a5a43 | 4 |
| 4 | 0x3a5a44 | 0x3a5a4b | 2 |
| 5 | 0x3a5a4c | 0x3a5a5f | 5 |
| 6 | 0x3a5a60 | 0x3a5a93 | 13 |
| 7 | 0x3a5a94 | 0x3a5a9b | 2 |
| 8 | 0x3a5a9c | 0x3a5aab | 4 |
| 9 | 0x3a5aac | 0x3a5ab3 | 2 |
| 10 | 0x3a5ab4 | 0x3a5abb | 2 |
| 11 | 0x3a5abc | 0x3a5abf | 1 |
| 12 | 0x3a5ac0 | 0x3a5ad3 | 5 |
| 13 | 0x3a5ad4 | 0x3a5ad7 | 1 |
| 14 | 0x3a5ad8 | 0x3a5adb | 1 |
| 15 | 0x3a5adc | 0x3a5aeb | 4 |
| 16 | 0x3a5aec | 0x3a5af7 | 3 |
| 17 | 0x3a5af8 | 0x3a5aff | 2 |
| 18 | 0x3a5b00 | 0x3a5b0f | 4 |
| 19 | 0x3a5b10 | 0x3a5b23 | 5 |
| 20 | 0x3a5b24 | 0x3a5b2b | 2 |
| 21 | 0x3a5b2c | 0x3a5b37 | 3 |
| 22 | 0x3a5b38 | 0x3a5b53 | 7 |
| 23 | 0x3a5b54 | 0x3a5b5f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 0 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 13 | 17 |
| 12 | 18 |
| 17 | 19 |
| 12 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 23 | 24 |
| 22 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | info_ptr | typedef png_const_inforp png_info * |
| parameter | png_ptr | typedef png_structrp png_struct * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c400, 8) |
| call_arg | callee: (ram, 0x323ee0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32f9c0, 8) |
| call_arg | callee: (ram, 0x327230, 8) |
| call_arg | callee: (ram, 0x32c070, 8) |
| call_arg | callee: (ram, 0x321e90, 8) |
| call_arg | callee: (ram, 0x32eaf0, 8) |
| call_arg | callee: (ram, 0x330be0, 8) |
| call_arg | callee: (ram, 0x31c470, 8) |
| call_arg | callee: (ram, 0x3a5b60, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_write_info_before_PLTE["png_write_info_before_PLTE"]
    png_write_info_caller["png_write_info"]
    png_write_info_caller --> png_write_info_before_PLTE
    png_write_sig_callee["png_write_sig"]
    png_write_info_before_PLTE -->|"call"| png_write_sig_callee
    png_warning_callee["png_warning"]
    png_write_info_before_PLTE -->|"call"| png_warning_callee
    png_write_IHDR_callee["png_write_IHDR"]
    png_write_info_before_PLTE -->|"call"| png_write_IHDR_callee
    png_write_gAMA_fixed_callee["png_write_gAMA_fixed"]
    png_write_info_before_PLTE -->|"call"| png_write_gAMA_fixed_callee
    png_write_sRGB_callee["png_write_sRGB"]
    png_write_info_before_PLTE -->|"call"| png_write_sRGB_callee
    png_app_warning_callee["png_app_warning"]
    png_write_info_before_PLTE -->|"call"| png_app_warning_callee
    png_write_iCCP_callee["png_write_iCCP"]
    png_write_info_before_PLTE -->|"call"| png_write_iCCP_callee
    png_write_sBIT_callee["png_write_sBIT"]
    png_write_info_before_PLTE -->|"call"| png_write_sBIT_callee
    png_write_cHRM_fixed_callee["png_write_cHRM_fixed"]
    png_write_info_before_PLTE -->|"call"| png_write_cHRM_fixed_callee
    write_unknown_chunks_callee["write_unknown_chunks"]
    png_write_info_before_PLTE -->|"call"| write_unknown_chunks_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_write_info` | `—` | `0x3a5c20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_write_sig` | `—` | `0x32c400` | `0x3a5a38` | No | Yes | png_write_sig |
| `png_warning` | `—` | `0x323ee0` | `0x3a5a58` | No | Yes | png_warning |
| `png_write_IHDR` | `—` | `0x32f9c0` | `0x3a5a7c` | No | Yes | png_write_IHDR |
| `png_write_gAMA_fixed` | `—` | `0x327230` | `0x3a5aa4` | No | Yes | png_write_gAMA_fixed |
| `png_write_sRGB` | `—` | `0x32c070` | `0x3a5ac8` | No | Yes | png_write_sRGB |
| `png_app_warning` | `—` | `0x321e90` | `0x3a5ae8` | No | Yes | png_app_warning |
| `png_write_iCCP` | `—` | `0x32eaf0` | `0x3a5af4` | No | Yes | png_write_iCCP |
| `png_write_sBIT` | `—` | `0x330be0` | `0x3a5b0c` | No | Yes | png_write_sBIT |
| `png_write_cHRM_fixed` | `—` | `0x31c470` | `0x3a5b34` | No | Yes | png_write_cHRM_fixed |
| `write_unknown_chunks` | `—` | `0x3a5b60` | `0x3a5b44` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a6a0` | — | — | INDIRECTION | No | Yes |
| `0x896380` | — | — | DATA | No | Yes |
| `0x3a5c4c` | png_write_info | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | png_write_info_before_PLTE | — | WRITE | Yes | Yes |
