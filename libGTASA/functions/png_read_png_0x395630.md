# Function: `png_read_png`

| Property | Value |
| -------- | ----- |
| **Address** | `0x395630` |
| **Signature** | `void png_read_png(png_structrp png_ptr, png_inforp info_ptr, int transforms, voidp params)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 153 |
| **Body Range** | `0x395630` .. `0x395893` |

## Function Metadata

**Comment:**

pngread.c:1043
DWARF DIE: 176830
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x395630
 * Signature: void png_read_png(png_structrp png_ptr, png_inforp info_ptr, int transforms, voidp params)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_read_info @ 0x394478 | (global)
 * CALLEE: png_set_shift @ 0x31e340 | (global)
 * CALLEE: png_set_scale_16 @ 0x31d430 | (global)
 * CALLEE: png_set_strip_16 @ 0x31add0 | (global)
 * CALLEE: png_set_strip_alpha @ 0x3237e0 | (global)
 * CALLEE: png_set_packing @ 0x3224c0 | (global)
 * CALLEE: png_set_packswap @ 0x32a010 | (global)
 * CALLEE: png_set_expand @ 0x31a320 | (global)
 * CALLEE: png_set_invert_mono @ 0x32f080 | (global)
 * CALLEE: png_set_expand_16 @ 0x320ca0 | (global)
 * CALLEE: png_set_interlace_handling @ 0x32e150 | (global)
 * CALLEE: png_read_start_row @ 0x320350 | (global)
 * CALLEE: png_read_transform_info @ 0x32a660 | (global)
 * CALLEE: png_set_bgr @ 0x321c60 | (global)
 * CALLEE: png_set_swap_alpha @ 0x31eba0 | (global)
 * CALLEE: png_set_swap @ 0x31cd10 | (global)
 * CALLEE: png_set_invert_alpha @ 0x321880 | (global)
 * CALLEE: png_set_gray_to_rgb @ 0x3244d0 | (global)
 * CALLEE: png_app_error @ 0x3278e0 | (global)
 * CALLEE: png_free_data @ 0x3203b0 | (global)
 * CALLEE: png_read_image @ 0x394e3c | (global)
 * CALLEE: png_read_end @ 0x394f38 | (global)
 * CALLEE: png_malloc @ 0x31b8e0 | (global)
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: typedef voidp void * | typedef voidp void
 * TYPE: png_byte * | png_byte
 * TYPE: typedef png_bytepp png_byte * * | typedef png_bytepp png_byte
 */

/* WARNING: Type propagation algorithm not settling */
/* pngread.c:1043
   DWARF DIE: 176830
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_read_png(png_structrp png_ptr,png_inforp info_ptr,int transforms,voidp params)

{
  uint uVar1;
  png_bytepp pppVar2;
  png_byte *ppVar3;
  uint uVar4;
  ulong uVar5;
  
  if ((png_ptr != (png_structrp)0x0) && (info_ptr != (png_inforp)0x0)) {
    png_read_info(png_ptr,info_ptr);
    if (info_ptr->height >> 0x1d != 0) {
                    /* WARNING: Subroutine does not return */
      png_error(png_ptr,"Image is too high to process with png_read_png()");
    }
    if (((uint)transforms >> 0xf & 1) != 0) {
      png_set_scale_16(png_ptr);
    }
    if ((transforms & 1U) != 0) {
      png_set_strip_16(png_ptr);
    }
    if (((uint)transforms >> 1 & 1) != 0) {
      png_set_strip_alpha(png_ptr);
    }
    if (((uint)transforms >> 2 & 1) != 0) {
      png_set_packing(png_ptr);
    }
    if (((uint)transforms >> 3 & 1) != 0) {
      png_set_packswap(png_ptr);
    }
    if (((uint)transforms >> 4 & 1) != 0) {
      png_set_expand(png_ptr);
    }
    if (((uint)transforms >> 5 & 1) != 0) {
      png_set_invert_mono(png_ptr);
    }
    if ((((uint)transforms >> 6 & 1) != 0) && (((byte)info_ptr->valid >> 1 & 1) != 0)) {
      png_set_shift(png_ptr,&info_ptr->sig_bit);
    }
    if (((uint)transforms >> 7 & 1) != 0) {
      png_set_bgr(png_ptr);
    }
    if (((uint)transforms >> 8 & 1) != 0) {
      png_set_swap_alpha(png_ptr);
    }
    if (((uint)transforms >> 9 & 1) != 0) {
      png_set_swap(png_ptr);
    }
    if (((uint)transforms >> 10 & 1) != 0) {
      png_set_invert_alpha(png_ptr);
    }
    if (((uint)transforms >> 0xd & 1) != 0) {
      png_set_gray_to_rgb(png_ptr);
    }
    if (((uint)transforms >> 0xe & 1) != 0) {
      png_set_expand_16(png_ptr);
    }
    png_set_interlace_handling(png_ptr);
                    /* Begin: inline void png_read_update_info(png_structrp png_ptr, png_inforp
                       info_ptr) */
    if (((byte)png_ptr->flags >> 6 & 1) == 0) {
      png_read_start_row(png_ptr);
      png_read_transform_info(png_ptr,info_ptr);
    }
    else {
      png_app_error(png_ptr,"png_read_update_info/png_start_read_image: duplicate call");
    }
    png_free_data(png_ptr,info_ptr,0x40,0);
    if (info_ptr->row_pointers == (png_bytepp)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: png_uint_32 iptr@[???] */
      pppVar2 = png_malloc(png_ptr,(ulong)info_ptr->height << 3);
      info_ptr->row_pointers = pppVar2;
      if (info_ptr->height == 0) {
        info_ptr->free_me = info_ptr->free_me | 0x40;
      }
      else {
        uVar4 = info_ptr->height;
        *pppVar2 = (png_byte *)0x0;
        if (1 < uVar4) {
          uVar5 = 1;
          do {
            info_ptr->row_pointers[uVar5] = (png_byte *)0x0;
            uVar4 = info_ptr->height;
            uVar1 = (int)uVar5 + 1;
            uVar5 = (ulong)uVar1;
          } while (uVar1 < uVar4);
        }
        info_ptr->free_me = info_ptr->free_me | 0x40;
        if (uVar4 != 0) {
          uVar4 = 0;
          do {
            ppVar3 = png_malloc(png_ptr,info_ptr->rowbytes);
            info_ptr->row_pointers[uVar4] = ppVar3;
            uVar4 = uVar4 + 1;
          } while (uVar4 < info_ptr->height);
        }
      }
    }
    png_read_image(png_ptr,info_ptr->row_pointers);
    info_ptr->valid = info_ptr->valid | 0x8000;
    png_read_end(png_ptr,info_ptr);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x39564c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x39564c` | **CBRANCH** | `` | `(ram, 0x3956a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x395650` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x395650` | **CBRANCH** | `` | `(ram, 0x3956a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x39565c` | **CALL** | `` | `(ram, 0x394478, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 5 | `0x395660` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x395660` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x395664` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1d, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x395668` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x395668` | **CBRANCH** | `` | `(ram, 0x395884, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 10 | `0x39566c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x1000027b, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x39566c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 12 | `0x39566c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x39566c` | **CBRANCH** | `` | `(ram, 0x3956b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x39566c` | **CAST** | `(unique, 0x1000027b, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 15 | `0x39568c` | **LOAD** | `(unique, 0x10000273, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x39568c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x39568c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000273, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x395690` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000e2, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 19 | `0x395690` | **CBRANCH** | `` | `(ram, 0x39570c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x395690` | **INT_RIGHT** | `(unique, 0x100000e1, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 21 | `0x395690` | **INT_AND** | `(unique, 0x100000e2, 1)` | `(unique, 0x100000e1, 1), (const, 0x1, 1)` | Bitwise AND |
| 22 | `0x395694` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x39569c` | **CALL** | `` | `(ram, 0x31e340, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 24 | `0x3956b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 25 | `0x3956bc` | **CALL** | `` | `(ram, 0x31d430, 8), (register, 0x4000, 8)` | Direct function call |
| 26 | `0x3956c0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Bitwise AND |
| 27 | `0x3956c0` | **INT_NOTEQUAL** | `(unique, 0x10000266, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 28 | `0x3956c0` | **CBRANCH** | `` | `(ram, 0x395674, 1), (unique, 0x10000266, 1)` | Conditional branch based on boolean condition |
| 29 | `0x3956c8` | **CALL** | `` | `(ram, 0x31add0, 8), (register, 0x4000, 8)` | Direct function call |
| 30 | `0x3956cc` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x1000027f, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 31 | `0x3956cc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 32 | `0x3956cc` | **INT_NOTEQUAL** | `(unique, 0x10000264, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 33 | `0x3956cc` | **CBRANCH** | `` | `(ram, 0x395678, 1), (unique, 0x10000264, 1)` | Conditional branch based on boolean condition |
| 34 | `0x3956cc` | **CAST** | `(unique, 0x1000027f, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 35 | `0x3956d4` | **CALL** | `` | `(ram, 0x3237e0, 8), (register, 0x4000, 8)` | Direct function call |
| 36 | `0x3956d8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000283, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 37 | `0x3956d8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 38 | `0x3956d8` | **INT_NOTEQUAL** | `(unique, 0x10000260, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 39 | `0x3956d8` | **CBRANCH** | `` | `(ram, 0x39567c, 1), (unique, 0x10000260, 1)` | Conditional branch based on boolean condition |
| 40 | `0x3956d8` | **CAST** | `(unique, 0x10000283, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 41 | `0x3956e0` | **CALL** | `` | `(ram, 0x3224c0, 8), (register, 0x4000, 8)` | Direct function call |
| 42 | `0x3956e4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000287, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 43 | `0x3956e4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 44 | `0x3956e4` | **INT_NOTEQUAL** | `(unique, 0x1000025a, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 45 | `0x3956e4` | **CBRANCH** | `` | `(ram, 0x395680, 1), (unique, 0x1000025a, 1)` | Conditional branch based on boolean condition |
| 46 | `0x3956e4` | **CAST** | `(unique, 0x10000287, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 47 | `0x3956ec` | **CALL** | `` | `(ram, 0x32a010, 8), (register, 0x4000, 8)` | Direct function call |
| 48 | `0x3956f0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x1000028b, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 49 | `0x3956f0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 50 | `0x3956f0` | **INT_NOTEQUAL** | `(unique, 0x10000252, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 51 | `0x3956f0` | **CBRANCH** | `` | `(ram, 0x395684, 1), (unique, 0x10000252, 1)` | Conditional branch based on boolean condition |
| 52 | `0x3956f0` | **CAST** | `(unique, 0x1000028b, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 53 | `0x3956f8` | **CALL** | `` | `(ram, 0x31a320, 8), (register, 0x4000, 8)` | Direct function call |
| 54 | `0x3956fc` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x1000028f, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 55 | `0x3956fc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 56 | `0x3956fc` | **INT_NOTEQUAL** | `(unique, 0x10000248, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 57 | `0x3956fc` | **CBRANCH** | `` | `(ram, 0x395688, 1), (unique, 0x10000248, 1)` | Conditional branch based on boolean condition |
| 58 | `0x3956fc` | **CAST** | `(unique, 0x1000028f, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 59 | `0x395704` | **CALL** | `` | `(ram, 0x32f080, 8), (register, 0x4000, 8)` | Direct function call |
| 60 | `0x395708` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000293, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 61 | `0x395708` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 62 | `0x395708` | **INT_NOTEQUAL** | `(unique, 0x1000023a, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 63 | `0x395708` | **CBRANCH** | `` | `(ram, 0x39568c, 1), (unique, 0x1000023a, 1)` | Conditional branch based on boolean condition |
| 64 | `0x395708` | **CAST** | `(unique, 0x10000293, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 65 | `0x39570c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000297, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 66 | `0x39570c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 67 | `0x39570c` | **INT_NOTEQUAL** | `(unique, 0x1000022b, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 68 | `0x39570c` | **CBRANCH** | `` | `(ram, 0x395754, 1), (unique, 0x1000022b, 1)` | Conditional branch based on boolean condition |
| 69 | `0x39570c` | **CAST** | `(unique, 0x10000297, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 70 | `0x395710` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x1000029b, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 71 | `0x395710` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 72 | `0x395710` | **INT_NOTEQUAL** | `(unique, 0x1000021d, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 73 | `0x395710` | **CBRANCH** | `` | `(ram, 0x395760, 1), (unique, 0x1000021d, 1)` | Conditional branch based on boolean condition |
| 74 | `0x395710` | **CAST** | `(unique, 0x1000029b, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 75 | `0x395714` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x1000029f, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| 76 | `0x395714` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 77 | `0x395714` | **INT_NOTEQUAL** | `(unique, 0x1000020f, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 78 | `0x395714` | **CBRANCH** | `` | `(ram, 0x39576c, 1), (unique, 0x1000020f, 1)` | Conditional branch based on boolean condition |
| 79 | `0x395714` | **CAST** | `(unique, 0x1000029f, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 80 | `0x395718` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100002a3, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 81 | `0x395718` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 82 | `0x395718` | **INT_NOTEQUAL** | `(unique, 0x100001ff, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 83 | `0x395718` | **CBRANCH** | `` | `(ram, 0x395778, 1), (unique, 0x100001ff, 1)` | Conditional branch based on boolean condition |
| 84 | `0x395718` | **CAST** | `(unique, 0x100002a3, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 85 | `0x39571c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100002a7, 4), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| 86 | `0x39571c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 87 | `0x39571c` | **INT_NOTEQUAL** | `(unique, 0x100001ed, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 88 | `0x39571c` | **CBRANCH** | `` | `(ram, 0x395784, 1), (unique, 0x100001ed, 1)` | Conditional branch based on boolean condition |
| 89 | `0x39571c` | **CAST** | `(unique, 0x100002a7, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 90 | `0x395720` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100002ab, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 91 | `0x395720` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 92 | `0x395720` | **INT_NOTEQUAL** | `(unique, 0x100001c4, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 93 | `0x395720` | **CBRANCH** | `` | `(ram, 0x39572c, 1), (unique, 0x100001c4, 1)` | Conditional branch based on boolean condition |
| 94 | `0x395720` | **CAST** | `(unique, 0x100002ab, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 95 | `0x395728` | **CALL** | `` | `(ram, 0x320ca0, 8), (register, 0x4000, 8)` | Direct function call |
| 96 | `0x395730` | **CALL** | `` | `(ram, 0x32e150, 8), (register, 0x4000, 8)` | Direct function call |
| 97 | `0x395734` | **LOAD** | `(unique, 0x10000277, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 98 | `0x395734` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x395734` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000277, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 100 | `0x395738` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000e4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 101 | `0x395738` | **CBRANCH** | `` | `(ram, 0x395794, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 102 | `0x395738` | **INT_RIGHT** | `(unique, 0x100000e3, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 103 | `0x395738` | **INT_AND** | `(unique, 0x100000e4, 1)` | `(unique, 0x100000e3, 1), (const, 0x1, 1)` | Bitwise AND |
| 104 | `0x395740` | **CALL** | `` | `(ram, 0x320350, 8), (register, 0x4000, 8)` | Direct function call |
| 105 | `0x39574c` | **CALL** | `` | `(ram, 0x32a660, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 106 | `0x395750` | **BRANCH** | `` | `(ram, 0x3957a4, 1)` | Unconditional jump to target address |
| 107 | `0x395758` | **CALL** | `` | `(ram, 0x321c60, 8), (register, 0x4000, 8)` | Direct function call |
| 108 | `0x395764` | **CALL** | `` | `(ram, 0x31eba0, 8), (register, 0x4000, 8)` | Direct function call |
| 109 | `0x395770` | **CALL** | `` | `(ram, 0x31cd10, 8), (register, 0x4000, 8)` | Direct function call |
| 110 | `0x39577c` | **CALL** | `` | `(ram, 0x321880, 8), (register, 0x4000, 8)` | Direct function call |
| 111 | `0x395788` | **CALL** | `` | `(ram, 0x3244d0, 8), (register, 0x4000, 8)` | Direct function call |
| 112 | `0x3957a0` | **CALL** | `` | `(ram, 0x3278e0, 8), (register, 0x4000, 8), (unique, 0x100000fc, 8)` | Direct function call |
| 113 | `0x3957a0` | **COPY** | `(unique, 0x100000fc, 8)` | `(const, 0x8160ee, 8)` | Direct copy/assignment of a value |
| 114 | `0x3957b4` | **CALL** | `` | `(ram, 0x3203b0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 115 | `0x3957b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 116 | `0x3957b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x160, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x3957bc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 118 | `0x3957bc` | **CBRANCH** | `` | `(ram, 0x3957f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 119 | `0x3957c0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 120 | `0x3957c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x160, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x3957c8` | **CALL** | `` | `(ram, 0x394e3c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 122 | `0x3957cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 123 | `0x3957cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x3957d8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x8000, 4)` | Bitwise OR |
| 125 | `0x3957dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 126 | `0x3957dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x3957ec` | **CALL** | `` | `(ram, 0x394f38, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 128 | `0x3957ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 129 | `0x3957f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 130 | `0x3957f0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 131 | `0x3957f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x3957f8` | **INT_LEFT** | `(register, 0x4008, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Left bit shift |
| 133 | `0x3957fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b8e0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 134 | `0x395800` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 135 | `0x395800` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x395804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 137 | `0x395804` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x160, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x395808` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 139 | `0x395808` | **CBRANCH** | `` | `(ram, 0x395874, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 140 | `0x39580c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 141 | `0x39580c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x395810` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 8)` | Store value to memory address |
| 143 | `0x395814` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 144 | `0x395818` | **CBRANCH** | `` | `(ram, 0x395838, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 145 | `0x39581c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 146 | `0x395820` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 147 | `0x395820` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x395820` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x160, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x395824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 150 | `0x395824` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x395828` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 152 | `0x395828` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x39582c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 154 | `0x39582c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 155 | `0x39582c` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 156 | `0x395830` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 157 | `0x395834` | **CBRANCH** | `` | `(ram, 0x395820, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 158 | `0x395838` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 159 | `0x395838` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x395838` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x39583c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x40, 4)` | Bitwise OR |
| 162 | `0x395840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 163 | `0x395840` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x395844` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 165 | `0x395844` | **CBRANCH** | `` | `(ram, 0x3957c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 166 | `0x395848` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 167 | `0x39584c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 168 | `0x39584c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x39584c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x395854` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b8e0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 171 | `0x395858` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 172 | `0x395858` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x160, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x39585c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40a8, 4)` | Zero-extend integer to a larger bit-width |
| 174 | `0x39585c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 175 | `0x39585c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x395860` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 177 | `0x395860` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x395864` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 179 | `0x395868` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 180 | `0x39586c` | **CBRANCH** | `` | `(ram, 0x39584c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 181 | `0x395874` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 182 | `0x395874` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x395878` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x40, 4)` | Bitwise OR |
| 184 | `0x39587c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 185 | `0x39587c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x395880` | **BRANCH** | `` | `(ram, 0x3957c0, 1)` | Unconditional jump to target address |
| 187 | `0x395890` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000104, 8)` | Direct function call |
| 188 | `0x395890` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 189 | `0x395890` | **COPY** | `(unique, 0x10000104, 8)` | `(const, 0x81624b, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_LESS | Unsigned integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 25 | 1975 | 1950 |
| info_ptr | (register, 0x4008, 8) | ? | — | 27 | 1994 | 1967 |
| uVar5 | (register, 0x4048, 8) | ? | — | 1516 | 1985 | 469 |
| uVar5 | (register, 0x4048, 8) | ? | — | 238 | 1550 | 1312 |
| uVar5 | (register, 0x4048, 8) | ? | — | 257 | 1550 | 1293 |
| transforms | (register, 0x4010, 4) | ? | — | 419 | 2209 | 1790 |
| uVar4 | (unique, 0x22f00, 4) | ? | — | 299 | 1668 | 1369 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 221 | 1663 | 1442 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 249 | 1663 | 1414 |
| uVar4 | (register, 0x4040, 4) | ? | — | 276 | 1663 | 1387 |
| uVar4 | (register, 0x40a8, 4) | ? | — | 288 | 1668 | 1380 |
| uVar4 | (register, 0x40a8, 4) | ? | — | 1667 | 1668 | 1 |
| params | (register, 0x4018, 8) | ? | — | — | — | — |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 254 | 258 | 4 |
| ppVar3 | (register, 0x4000, 8) | ? | — | 284 | 292 | 8 |
| pppVar2 | (register, 0x4000, 8) | ? | — | 212 | 225 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| transforms | int | 1 |
| params | typedef voidp void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar5 | (register, 0x4048, 8) | 0x395820 | PTRADD@0x395824, SUBPIECE@0x39582c |
| uVar4 | (register, 0x4040, 4) | 0x395838 | INT_NOTEQUAL@0x395844 |
| uVar4 | (register, 0x40a8, 4) | 0x39584c | INT_ZEXT@0x39585c, INT_ADD@0x395864 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 97

## Decompiler AST

Nodes: 428 | Edges: 427

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x395630 | — |
| block_1 | BlockNode | B1 | 0x395650 | — |
| block_2 | BlockNode | B2 | 0x395654 | — |
| block_3 | BlockNode | B3 | 0x39566c | — |
| block_4 | BlockNode | B4 | 0x3956b8 | — |
| block_5 | BlockNode | B5 | 0x3956c0 | — |
| block_6 | BlockNode | B6 | 0x3956c4 | — |
| block_7 | BlockNode | B7 | 0x3956cc | — |
| block_8 | BlockNode | B8 | 0x3956d0 | — |
| block_9 | BlockNode | B9 | 0x3956d8 | — |
| block_10 | BlockNode | B10 | 0x3956dc | — |
| block_11 | BlockNode | B11 | 0x3956e4 | — |
| block_12 | BlockNode | B12 | 0x3956e8 | — |
| block_13 | BlockNode | B13 | 0x3956f0 | — |
| block_14 | BlockNode | B14 | 0x3956f4 | — |
| block_15 | BlockNode | B15 | 0x3956fc | — |
| block_16 | BlockNode | B16 | 0x395700 | — |
| block_17 | BlockNode | B17 | 0x395708 | — |
| block_18 | BlockNode | B18 | 0x39568c | — |
| block_19 | BlockNode | B19 | 0x395694 | — |
| block_20 | BlockNode | B20 | 0x39570c | — |
| block_21 | BlockNode | B21 | 0x395754 | — |
| block_22 | BlockNode | B22 | 0x395710 | — |
| block_23 | BlockNode | B23 | 0x395760 | — |
| block_24 | BlockNode | B24 | 0x395714 | — |
| block_25 | BlockNode | B25 | 0x39576c | — |
| block_26 | BlockNode | B26 | 0x395718 | — |
| block_27 | BlockNode | B27 | 0x395778 | — |
| block_28 | BlockNode | B28 | 0x39571c | — |
| block_29 | BlockNode | B29 | 0x395784 | — |
| block_30 | BlockNode | B30 | 0x395720 | — |
| block_31 | BlockNode | B31 | 0x395724 | — |
| block_32 | BlockNode | B32 | 0x39572c | — |
| block_33 | BlockNode | B33 | 0x395794 | — |
| block_34 | BlockNode | B34 | 0x39573c | — |
| block_35 | BlockNode | B35 | 0x3957a4 | — |
| block_36 | BlockNode | B36 | 0x3957f0 | — |
| block_37 | BlockNode | B37 | 0x395874 | — |
| block_38 | BlockNode | B38 | 0x39580c | — |
| block_39 | BlockNode | B39 | 0x39581c | — |
| block_40 | BlockNode | B40 | 0x395820 | — |
| block_41 | BlockNode | B41 | 0x395838 | — |
| block_42 | BlockNode | B42 | 0x395848 | — |
| block_43 | BlockNode | B43 | 0x39584c | — |
| block_44 | BlockNode | B44 | 0x3957c0 | — |
| block_45 | BlockNode | B45 | 0x395884 | — |
| block_46 | BlockNode | B46 | 0x3956a8 | — |
| stmt_0 | StmtNode | assignment | 0x39564c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x39564c | 1 |
| expr_3 | ExprNode | None (ram, 0x3956a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x395650 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x395650 | 3 |
| expr_7 | ExprNode | None (ram, 0x3956a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x39565c | 4 |
| expr_9 | ExprNode | None (ram, 0x394478, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | load | 0x395660 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x395660 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x395664 | 7 |
| expr_15 | ExprNode | (unique, 0x50c00, 4) (unique, 0x48f00, 4), (const, 0x1d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x395668 | 8 |
| expr_17 | ExprNode | (unique, 0x31300, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x395668 | 9 |
| expr_19 | ExprNode | None (ram, 0x395884, 1), (unique, 0x31300, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x39566c | 10 |
| expr_21 | ExprNode | (unique, 0x30900, 4) (unique, 0x1000027b, 4), (const, 0xf, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x39566c | 11 |
| expr_23 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x39566c | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x39566c | 13 |
| expr_27 | ExprNode | None (ram, 0x3956b8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x39566c | 14 |
| expr_29 | ExprNode | (unique, 0x1000027b, 4) (register, 0x4010, 4) | — | — |
| stmt_30 | StmtNode | load | 0x39568c | 15 |
| expr_31 | ExprNode | (unique, 0x10000273, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x39568c | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x39568c | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000273, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x395690 | 18 |
| expr_37 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000e2, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x395690 | 19 |
| expr_39 | ExprNode | None (ram, 0x39570c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x395690 | 20 |
| expr_41 | ExprNode | (unique, 0x100000e1, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x395690 | 21 |
| expr_43 | ExprNode | (unique, 0x100000e2, 1) (unique, 0x100000e1, 1), (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x395694 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0xb0, 8) | — | — |
| stmt_46 | StmtNode | call | 0x39569c | 23 |
| expr_47 | ExprNode | None (ram, 0x31e340, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | return | 0x3956b4 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | call | 0x3956bc | 25 |
| expr_51 | ExprNode | None (ram, 0x31d430, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3956c0 | 26 |
| expr_53 | ExprNode | (unique, 0x30a00, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3956c0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000266, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x3956c0 | 28 |
| expr_57 | ExprNode | None (ram, 0x395674, 1), (unique, 0x10000266, 1) | — | — |
| stmt_58 | StmtNode | call | 0x3956c8 | 29 |
| expr_59 | ExprNode | None (ram, 0x31add0, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3956cc | 30 |
| expr_61 | ExprNode | (unique, 0x30900, 4) (unique, 0x1000027f, 4), (const, 0x1, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3956cc | 31 |
| expr_63 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3956cc | 32 |
| expr_65 | ExprNode | (unique, 0x10000264, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x3956cc | 33 |
| expr_67 | ExprNode | None (ram, 0x395678, 1), (unique, 0x10000264, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x3956cc | 34 |
| expr_69 | ExprNode | (unique, 0x1000027f, 4) (register, 0x4010, 4) | — | — |
| stmt_70 | StmtNode | call | 0x3956d4 | 35 |
| expr_71 | ExprNode | None (ram, 0x3237e0, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3956d8 | 36 |
| expr_73 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000283, 4), (const, 0x2, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3956d8 | 37 |
| expr_75 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3956d8 | 38 |
| expr_77 | ExprNode | (unique, 0x10000260, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x3956d8 | 39 |
| expr_79 | ExprNode | None (ram, 0x39567c, 1), (unique, 0x10000260, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x3956d8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000283, 4) (register, 0x4010, 4) | — | — |
| stmt_82 | StmtNode | call | 0x3956e0 | 41 |
| expr_83 | ExprNode | None (ram, 0x3224c0, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3956e4 | 42 |
| expr_85 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000287, 4), (const, 0x3, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3956e4 | 43 |
| expr_87 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3956e4 | 44 |
| expr_89 | ExprNode | (unique, 0x1000025a, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x3956e4 | 45 |
| expr_91 | ExprNode | None (ram, 0x395680, 1), (unique, 0x1000025a, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x3956e4 | 46 |
| expr_93 | ExprNode | (unique, 0x10000287, 4) (register, 0x4010, 4) | — | — |
| stmt_94 | StmtNode | call | 0x3956ec | 47 |
| expr_95 | ExprNode | None (ram, 0x32a010, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3956f0 | 48 |
| expr_97 | ExprNode | (unique, 0x30900, 4) (unique, 0x1000028b, 4), (const, 0x4, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3956f0 | 49 |
| expr_99 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3956f0 | 50 |
| expr_101 | ExprNode | (unique, 0x10000252, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x3956f0 | 51 |
| expr_103 | ExprNode | None (ram, 0x395684, 1), (unique, 0x10000252, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x3956f0 | 52 |
| expr_105 | ExprNode | (unique, 0x1000028b, 4) (register, 0x4010, 4) | — | — |
| stmt_106 | StmtNode | call | 0x3956f8 | 53 |
| expr_107 | ExprNode | None (ram, 0x31a320, 8), (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3956fc | 54 |
| expr_109 | ExprNode | (unique, 0x30900, 4) (unique, 0x1000028f, 4), (const, 0x5, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3956fc | 55 |
| expr_111 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3956fc | 56 |
| expr_113 | ExprNode | (unique, 0x10000248, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x3956fc | 57 |
| expr_115 | ExprNode | None (ram, 0x395688, 1), (unique, 0x10000248, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x3956fc | 58 |
| expr_117 | ExprNode | (unique, 0x1000028f, 4) (register, 0x4010, 4) | — | — |
| stmt_118 | StmtNode | call | 0x395704 | 59 |
| expr_119 | ExprNode | None (ram, 0x32f080, 8), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x395708 | 60 |
| expr_121 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000293, 4), (const, 0x6, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x395708 | 61 |
| expr_123 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x395708 | 62 |
| expr_125 | ExprNode | (unique, 0x1000023a, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x395708 | 63 |
| expr_127 | ExprNode | None (ram, 0x39568c, 1), (unique, 0x1000023a, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x395708 | 64 |
| expr_129 | ExprNode | (unique, 0x10000293, 4) (register, 0x4010, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x39570c | 65 |
| expr_131 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000297, 4), (const, 0x7, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x39570c | 66 |
| expr_133 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x39570c | 67 |
| expr_135 | ExprNode | (unique, 0x1000022b, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x39570c | 68 |
| expr_137 | ExprNode | None (ram, 0x395754, 1), (unique, 0x1000022b, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x39570c | 69 |
| expr_139 | ExprNode | (unique, 0x10000297, 4) (register, 0x4010, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x395710 | 70 |
| expr_141 | ExprNode | (unique, 0x30900, 4) (unique, 0x1000029b, 4), (const, 0x8, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x395710 | 71 |
| expr_143 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x395710 | 72 |
| expr_145 | ExprNode | (unique, 0x1000021d, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x395710 | 73 |
| expr_147 | ExprNode | None (ram, 0x395760, 1), (unique, 0x1000021d, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x395710 | 74 |
| expr_149 | ExprNode | (unique, 0x1000029b, 4) (register, 0x4010, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x395714 | 75 |
| expr_151 | ExprNode | (unique, 0x30900, 4) (unique, 0x1000029f, 4), (const, 0x9, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x395714 | 76 |
| expr_153 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x395714 | 77 |
| expr_155 | ExprNode | (unique, 0x1000020f, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x395714 | 78 |
| expr_157 | ExprNode | None (ram, 0x39576c, 1), (unique, 0x1000020f, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x395714 | 79 |
| expr_159 | ExprNode | (unique, 0x1000029f, 4) (register, 0x4010, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x395718 | 80 |
| expr_161 | ExprNode | (unique, 0x30900, 4) (unique, 0x100002a3, 4), (const, 0xa, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x395718 | 81 |
| expr_163 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x395718 | 82 |
| expr_165 | ExprNode | (unique, 0x100001ff, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x395718 | 83 |
| expr_167 | ExprNode | None (ram, 0x395778, 1), (unique, 0x100001ff, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x395718 | 84 |
| expr_169 | ExprNode | (unique, 0x100002a3, 4) (register, 0x4010, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x39571c | 85 |
| expr_171 | ExprNode | (unique, 0x30900, 4) (unique, 0x100002a7, 4), (const, 0xd, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x39571c | 86 |
| expr_173 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x39571c | 87 |
| expr_175 | ExprNode | (unique, 0x100001ed, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x39571c | 88 |
| expr_177 | ExprNode | None (ram, 0x395784, 1), (unique, 0x100001ed, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x39571c | 89 |
| expr_179 | ExprNode | (unique, 0x100002a7, 4) (register, 0x4010, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x395720 | 90 |
| expr_181 | ExprNode | (unique, 0x30900, 4) (unique, 0x100002ab, 4), (const, 0xe, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x395720 | 91 |
| expr_183 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x395720 | 92 |
| expr_185 | ExprNode | (unique, 0x100001c4, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x395720 | 93 |
| expr_187 | ExprNode | None (ram, 0x39572c, 1), (unique, 0x100001c4, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x395720 | 94 |
| expr_189 | ExprNode | (unique, 0x100002ab, 4) (register, 0x4010, 4) | — | — |
| stmt_190 | StmtNode | call | 0x395728 | 95 |
| expr_191 | ExprNode | None (ram, 0x320ca0, 8), (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | call | 0x395730 | 96 |
| expr_193 | ExprNode | None (ram, 0x32e150, 8), (register, 0x4000, 8) | — | — |
| stmt_194 | StmtNode | load | 0x395734 | 97 |
| expr_195 | ExprNode | (unique, 0x10000277, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x395734 | 98 |
| expr_197 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x395734 | 99 |
| expr_199 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000277, 4), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x395738 | 100 |
| expr_201 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000e4, 1), (const, 0x0, 1) | — | — |
| stmt_202 | StmtNode | branch | 0x395738 | 101 |
| expr_203 | ExprNode | None (ram, 0x395794, 1), (unique, 0x30c00, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x395738 | 102 |
| expr_205 | ExprNode | (unique, 0x100000e3, 1) (unique, 0x4a100, 1), (const, 0x6, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x395738 | 103 |
| expr_207 | ExprNode | (unique, 0x100000e4, 1) (unique, 0x100000e3, 1), (const, 0x1, 1) | — | — |
| stmt_208 | StmtNode | call | 0x395740 | 104 |
| expr_209 | ExprNode | None (ram, 0x320350, 8), (register, 0x4000, 8) | — | — |
| stmt_210 | StmtNode | call | 0x39574c | 105 |
| expr_211 | ExprNode | None (ram, 0x32a660, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x395750 | 106 |
| expr_213 | ExprNode | None (ram, 0x3957a4, 1) | — | — |
| stmt_214 | StmtNode | call | 0x395758 | 107 |
| expr_215 | ExprNode | None (ram, 0x321c60, 8), (register, 0x4000, 8) | — | — |
| stmt_216 | StmtNode | call | 0x395764 | 108 |
| expr_217 | ExprNode | None (ram, 0x31eba0, 8), (register, 0x4000, 8) | — | — |
| stmt_218 | StmtNode | call | 0x395770 | 109 |
| expr_219 | ExprNode | None (ram, 0x31cd10, 8), (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | call | 0x39577c | 110 |
| expr_221 | ExprNode | None (ram, 0x321880, 8), (register, 0x4000, 8) | — | — |
| stmt_222 | StmtNode | call | 0x395788 | 111 |
| expr_223 | ExprNode | None (ram, 0x3244d0, 8), (register, 0x4000, 8) | — | — |
| stmt_224 | StmtNode | call | 0x3957a0 | 112 |
| expr_225 | ExprNode | None (ram, 0x3278e0, 8), (register, 0x4000, 8), (unique, 0x100000fc, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3957a0 | 113 |
| expr_227 | ExprNode | (unique, 0x100000fc, 8) (const, 0x8160ee, 8) | — | — |
| stmt_228 | StmtNode | call | 0x3957b4 | 114 |
| expr_229 | ExprNode | None (ram, 0x3203b0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_230 | StmtNode | load | 0x3957b8 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3957b8 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x160, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3957bc | 117 |
| expr_235 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x3957bc | 118 |
| expr_237 | ExprNode | None (ram, 0x3957f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_238 | StmtNode | load | 0x3957c0 | 119 |
| expr_239 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3957c0 | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x160, 8) | — | — |
| stmt_242 | StmtNode | call | 0x3957c8 | 121 |
| expr_243 | ExprNode | None (ram, 0x394e3c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_244 | StmtNode | load | 0x3957cc | 122 |
| expr_245 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3957cc | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3957d8 | 124 |
| expr_249 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x8000, 4) | — | — |
| stmt_250 | StmtNode | store | 0x3957dc | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3957dc | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | call | 0x3957ec | 127 |
| expr_255 | ExprNode | None (ram, 0x394f38, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_256 | StmtNode | return | 0x3957ec | 128 |
| expr_257 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | load | 0x3957f0 | 129 |
| expr_259 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3957f0 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3957f0 | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3957f8 | 132 |
| expr_265 | ExprNode | (register, 0x4008, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_266 | StmtNode | call | 0x3957fc | 133 |
| expr_267 | ExprNode | (register, 0x4000, 8) (ram, 0x31b8e0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_268 | StmtNode | load | 0x395800 | 134 |
| expr_269 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x395800 | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | store | 0x395804 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x395804 | 137 |
| expr_275 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x160, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x395808 | 138 |
| expr_277 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x395808 | 139 |
| expr_279 | ExprNode | None (ram, 0x395874, 1), (unique, 0x31500, 1) | — | — |
| stmt_280 | StmtNode | load | 0x39580c | 140 |
| expr_281 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x39580c | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_284 | StmtNode | store | 0x395810 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x395814 | 143 |
| expr_287 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x48f00, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x395818 | 144 |
| expr_289 | ExprNode | None (ram, 0x395838, 1), (register, 0x105, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x39581c | 145 |
| expr_291 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8) | — | — |
| stmt_292 | StmtNode | load | 0x395820 | 146 |
| expr_293 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x395820 | 147 |
| expr_295 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x395820 | 148 |
| expr_297 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x160, 8) | — | — |
| stmt_298 | StmtNode | store | 0x395824 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x395824 | 150 |
| expr_301 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x8... | — | — |
| stmt_302 | StmtNode | load | 0x395828 | 151 |
| expr_303 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x395828 | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x39582c | 153 |
| expr_307 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x39582c | 154 |
| expr_309 | ExprNode | (register, 0x4048, 8) (unique, 0x22f00, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x39582c | 155 |
| expr_311 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x395830 | 156 |
| expr_313 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_314 | StmtNode | branch | 0x395834 | 157 |
| expr_315 | ExprNode | None (ram, 0x395820, 1), (register, 0x105, 1) | — | — |
| stmt_316 | StmtNode | load | 0x395838 | 158 |
| expr_317 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x395838 | 159 |
| expr_319 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x395838 | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x12c, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x39583c | 161 |
| expr_323 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x40, 4) | — | — |
| stmt_324 | StmtNode | store | 0x395840 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x395840 | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x12c, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x395844 | 164 |
| expr_329 | ExprNode | (unique, 0x31500, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | branch | 0x395844 | 165 |
| expr_331 | ExprNode | None (ram, 0x3957c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x395848 | 166 |
| expr_333 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | load | 0x39584c | 167 |
| expr_335 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x39584c | 168 |
| expr_337 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x39584c | 169 |
| expr_339 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_340 | StmtNode | call | 0x395854 | 170 |
| expr_341 | ExprNode | (register, 0x4000, 8) (ram, 0x31b8e0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_342 | StmtNode | load | 0x395858 | 171 |
| expr_343 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x395858 | 172 |
| expr_345 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x160, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x39585c | 173 |
| expr_347 | ExprNode | (unique, 0xab00, 8) (register, 0x40a8, 4) | — | — |
| stmt_348 | StmtNode | store | 0x39585c | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x39585c | 175 |
| expr_351 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_352 | StmtNode | load | 0x395860 | 176 |
| expr_353 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x395860 | 177 |
| expr_355 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x395864 | 178 |
| expr_357 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x395868 | 179 |
| expr_359 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_360 | StmtNode | branch | 0x39586c | 180 |
| expr_361 | ExprNode | None (ram, 0x39584c, 1), (register, 0x105, 1) | — | — |
| stmt_362 | StmtNode | load | 0x395874 | 181 |
| expr_363 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x395874 | 182 |
| expr_365 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x12c, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x395878 | 183 |
| expr_367 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x40, 4) | — | — |
| stmt_368 | StmtNode | store | 0x39587c | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x39587c | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x12c, 8) | — | — |
| stmt_372 | StmtNode | branch | 0x395880 | 186 |
| expr_373 | ExprNode | None (ram, 0x3957c0, 1) | — | — |
| stmt_374 | StmtNode | call | 0x395890 | 187 |
| expr_375 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000104, 8) | — | — |
| stmt_376 | StmtNode | return | 0x395890 | 188 |
| expr_377 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x395890 | 189 |
| expr_379 | ExprNode | (unique, 0x10000104, 8) (const, 0x81624b, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x39564c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x39564c | if ((unique, 0x31600, 1)) goto (ram, 0x3956a8, 1) |  | (ram, 0x3956a8, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x395650 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x395650 | if ((unique, 0x31600, 1)) goto (ram, 0x3956a8, 1) |  | (ram, 0x3956a8, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x39565c | (ram, 0x394478, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x394478, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 5 | 0x395660 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x395660 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 7 | 0x395664 | (unique, 0x50c00, 4) = int_right((unique, 0x48f00, 4), (const, 0x1d, 4)) | (unique, 0x50c00, 4) | (unique, 0x48f00, 4), (const, 0x1d, 4) | inferred |
| 8 | 0x395668 | (unique, 0x31300, 1) = int_notequal((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 9 | 0x395668 | if ((unique, 0x31300, 1)) goto (ram, 0x395884, 1) |  | (ram, 0x395884, 1), (unique, 0x31300, 1) | inferred |
| 10 | 0x39566c | (unique, 0x30900, 4) = int_right((unique, 0x1000027b, 4), (const, 0xf, 4)) | (unique, 0x30900, 4) | (unique, 0x1000027b, 4), (const, 0xf, 4) | inferred |
| 11 | 0x39566c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 12 | 0x39566c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 13 | 0x39566c | if ((unique, 0x30c00, 1)) goto (ram, 0x3956b8, 1) |  | (ram, 0x3956b8, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x39566c | (unique, 0x1000027b, 4) = cast((register, 0x4010, 4)) | (unique, 0x1000027b, 4) | (register, 0x4010, 4) | inferred |
| 15 | 0x39568c | (unique, 0x10000273, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000273, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x39568c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 17 | 0x39568c | (unique, 0x4a100, 1) = subpiece((unique, 0x10000273, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000273, 4), (const, 0x0, 4) | inferred |
| 18 | 0x395690 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000e2, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000e2, 1), (const, 0x0, 1) | inferred |
| 19 | 0x395690 | if ((unique, 0x30c00, 1)) goto (ram, 0x39570c, 1) |  | (ram, 0x39570c, 1), (unique, 0x30c00, 1) | inferred |
| 20 | 0x395690 | (unique, 0x100000e1, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x100000e1, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 21 | 0x395690 | (unique, 0x100000e2, 1) = int_and((unique, 0x100000e1, 1), (const, 0x1, 1)) | (unique, 0x100000e2, 1) | (unique, 0x100000e1, 1), (const, 0x1, 1) | inferred |
| 22 | 0x395694 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0xb0, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0xb0, 8) | inferred |
| 23 | 0x39569c | (ram, 0x31e340, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x31e340, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 24 | 0x3956b4 | return  |  | (const, 0x0, 8) | inferred |
| 25 | 0x3956bc | (ram, 0x31d430, 8)((register, 0x4000, 8)) |  | (ram, 0x31d430, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x3956c0 | (unique, 0x30a00, 4) = int_and((register, 0x4010, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 27 | 0x3956c0 | (unique, 0x10000266, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x10000266, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 28 | 0x3956c0 | if ((unique, 0x10000266, 1)) goto (ram, 0x395674, 1) |  | (ram, 0x395674, 1), (unique, 0x10000266, 1) | inferred |
| 29 | 0x3956c8 | (ram, 0x31add0, 8)((register, 0x4000, 8)) |  | (ram, 0x31add0, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x3956cc | (unique, 0x30900, 4) = int_right((unique, 0x1000027f, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (unique, 0x1000027f, 4), (const, 0x1, 4) | inferred |
| 31 | 0x3956cc | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 32 | 0x3956cc | (unique, 0x10000264, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x10000264, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 33 | 0x3956cc | if ((unique, 0x10000264, 1)) goto (ram, 0x395678, 1) |  | (ram, 0x395678, 1), (unique, 0x10000264, 1) | inferred |
| 34 | 0x3956cc | (unique, 0x1000027f, 4) = cast((register, 0x4010, 4)) | (unique, 0x1000027f, 4) | (register, 0x4010, 4) | inferred |
| 35 | 0x3956d4 | (ram, 0x3237e0, 8)((register, 0x4000, 8)) |  | (ram, 0x3237e0, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x3956d8 | (unique, 0x30900, 4) = int_right((unique, 0x10000283, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (unique, 0x10000283, 4), (const, 0x2, 4) | inferred |
| 37 | 0x3956d8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 38 | 0x3956d8 | (unique, 0x10000260, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x10000260, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 39 | 0x3956d8 | if ((unique, 0x10000260, 1)) goto (ram, 0x39567c, 1) |  | (ram, 0x39567c, 1), (unique, 0x10000260, 1) | inferred |
| 40 | 0x3956d8 | (unique, 0x10000283, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000283, 4) | (register, 0x4010, 4) | inferred |
| 41 | 0x3956e0 | (ram, 0x3224c0, 8)((register, 0x4000, 8)) |  | (ram, 0x3224c0, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x3956e4 | (unique, 0x30900, 4) = int_right((unique, 0x10000287, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x10000287, 4), (const, 0x3, 4) | inferred |
| 43 | 0x3956e4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 44 | 0x3956e4 | (unique, 0x1000025a, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x1000025a, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 45 | 0x3956e4 | if ((unique, 0x1000025a, 1)) goto (ram, 0x395680, 1) |  | (ram, 0x395680, 1), (unique, 0x1000025a, 1) | inferred |
| 46 | 0x3956e4 | (unique, 0x10000287, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000287, 4) | (register, 0x4010, 4) | inferred |
| 47 | 0x3956ec | (ram, 0x32a010, 8)((register, 0x4000, 8)) |  | (ram, 0x32a010, 8), (register, 0x4000, 8) | inferred |
| 48 | 0x3956f0 | (unique, 0x30900, 4) = int_right((unique, 0x1000028b, 4), (const, 0x4, 4)) | (unique, 0x30900, 4) | (unique, 0x1000028b, 4), (const, 0x4, 4) | inferred |
| 49 | 0x3956f0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 50 | 0x3956f0 | (unique, 0x10000252, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x10000252, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 51 | 0x3956f0 | if ((unique, 0x10000252, 1)) goto (ram, 0x395684, 1) |  | (ram, 0x395684, 1), (unique, 0x10000252, 1) | inferred |
| 52 | 0x3956f0 | (unique, 0x1000028b, 4) = cast((register, 0x4010, 4)) | (unique, 0x1000028b, 4) | (register, 0x4010, 4) | inferred |
| 53 | 0x3956f8 | (ram, 0x31a320, 8)((register, 0x4000, 8)) |  | (ram, 0x31a320, 8), (register, 0x4000, 8) | inferred |
| 54 | 0x3956fc | (unique, 0x30900, 4) = int_right((unique, 0x1000028f, 4), (const, 0x5, 4)) | (unique, 0x30900, 4) | (unique, 0x1000028f, 4), (const, 0x5, 4) | inferred |
| 55 | 0x3956fc | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 56 | 0x3956fc | (unique, 0x10000248, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x10000248, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 57 | 0x3956fc | if ((unique, 0x10000248, 1)) goto (ram, 0x395688, 1) |  | (ram, 0x395688, 1), (unique, 0x10000248, 1) | inferred |
| 58 | 0x3956fc | (unique, 0x1000028f, 4) = cast((register, 0x4010, 4)) | (unique, 0x1000028f, 4) | (register, 0x4010, 4) | inferred |
| 59 | 0x395704 | (ram, 0x32f080, 8)((register, 0x4000, 8)) |  | (ram, 0x32f080, 8), (register, 0x4000, 8) | inferred |
| 60 | 0x395708 | (unique, 0x30900, 4) = int_right((unique, 0x10000293, 4), (const, 0x6, 4)) | (unique, 0x30900, 4) | (unique, 0x10000293, 4), (const, 0x6, 4) | inferred |
| 61 | 0x395708 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 62 | 0x395708 | (unique, 0x1000023a, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x1000023a, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 63 | 0x395708 | if ((unique, 0x1000023a, 1)) goto (ram, 0x39568c, 1) |  | (ram, 0x39568c, 1), (unique, 0x1000023a, 1) | inferred |
| 64 | 0x395708 | (unique, 0x10000293, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000293, 4) | (register, 0x4010, 4) | inferred |
| 65 | 0x39570c | (unique, 0x30900, 4) = int_right((unique, 0x10000297, 4), (const, 0x7, 4)) | (unique, 0x30900, 4) | (unique, 0x10000297, 4), (const, 0x7, 4) | inferred |
| 66 | 0x39570c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 67 | 0x39570c | (unique, 0x1000022b, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x1000022b, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 68 | 0x39570c | if ((unique, 0x1000022b, 1)) goto (ram, 0x395754, 1) |  | (ram, 0x395754, 1), (unique, 0x1000022b, 1) | inferred |
| 69 | 0x39570c | (unique, 0x10000297, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000297, 4) | (register, 0x4010, 4) | inferred |
| 70 | 0x395710 | (unique, 0x30900, 4) = int_right((unique, 0x1000029b, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (unique, 0x1000029b, 4), (const, 0x8, 4) | inferred |
| 71 | 0x395710 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 72 | 0x395710 | (unique, 0x1000021d, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x1000021d, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 73 | 0x395710 | if ((unique, 0x1000021d, 1)) goto (ram, 0x395760, 1) |  | (ram, 0x395760, 1), (unique, 0x1000021d, 1) | inferred |
| 74 | 0x395710 | (unique, 0x1000029b, 4) = cast((register, 0x4010, 4)) | (unique, 0x1000029b, 4) | (register, 0x4010, 4) | inferred |
| 75 | 0x395714 | (unique, 0x30900, 4) = int_right((unique, 0x1000029f, 4), (const, 0x9, 4)) | (unique, 0x30900, 4) | (unique, 0x1000029f, 4), (const, 0x9, 4) | inferred |
| 76 | 0x395714 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 77 | 0x395714 | (unique, 0x1000020f, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x1000020f, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 78 | 0x395714 | if ((unique, 0x1000020f, 1)) goto (ram, 0x39576c, 1) |  | (ram, 0x39576c, 1), (unique, 0x1000020f, 1) | inferred |
| 79 | 0x395714 | (unique, 0x1000029f, 4) = cast((register, 0x4010, 4)) | (unique, 0x1000029f, 4) | (register, 0x4010, 4) | inferred |
| 80 | 0x395718 | (unique, 0x30900, 4) = int_right((unique, 0x100002a3, 4), (const, 0xa, 4)) | (unique, 0x30900, 4) | (unique, 0x100002a3, 4), (const, 0xa, 4) | inferred |
| 81 | 0x395718 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 82 | 0x395718 | (unique, 0x100001ff, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x100001ff, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 83 | 0x395718 | if ((unique, 0x100001ff, 1)) goto (ram, 0x395778, 1) |  | (ram, 0x395778, 1), (unique, 0x100001ff, 1) | inferred |
| 84 | 0x395718 | (unique, 0x100002a3, 4) = cast((register, 0x4010, 4)) | (unique, 0x100002a3, 4) | (register, 0x4010, 4) | inferred |
| 85 | 0x39571c | (unique, 0x30900, 4) = int_right((unique, 0x100002a7, 4), (const, 0xd, 4)) | (unique, 0x30900, 4) | (unique, 0x100002a7, 4), (const, 0xd, 4) | inferred |
| 86 | 0x39571c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 87 | 0x39571c | (unique, 0x100001ed, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x100001ed, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 88 | 0x39571c | if ((unique, 0x100001ed, 1)) goto (ram, 0x395784, 1) |  | (ram, 0x395784, 1), (unique, 0x100001ed, 1) | inferred |
| 89 | 0x39571c | (unique, 0x100002a7, 4) = cast((register, 0x4010, 4)) | (unique, 0x100002a7, 4) | (register, 0x4010, 4) | inferred |
| 90 | 0x395720 | (unique, 0x30900, 4) = int_right((unique, 0x100002ab, 4), (const, 0xe, 4)) | (unique, 0x30900, 4) | (unique, 0x100002ab, 4), (const, 0xe, 4) | inferred |
| 91 | 0x395720 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 92 | 0x395720 | (unique, 0x100001c4, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x100001c4, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 93 | 0x395720 | if ((unique, 0x100001c4, 1)) goto (ram, 0x39572c, 1) |  | (ram, 0x39572c, 1), (unique, 0x100001c4, 1) | inferred |
| 94 | 0x395720 | (unique, 0x100002ab, 4) = cast((register, 0x4010, 4)) | (unique, 0x100002ab, 4) | (register, 0x4010, 4) | inferred |
| 95 | 0x395728 | (ram, 0x320ca0, 8)((register, 0x4000, 8)) |  | (ram, 0x320ca0, 8), (register, 0x4000, 8) | inferred |
| 96 | 0x395730 | (ram, 0x32e150, 8)((register, 0x4000, 8)) |  | (ram, 0x32e150, 8), (register, 0x4000, 8) | inferred |
| 97 | 0x395734 | (unique, 0x10000277, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000277, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 98 | 0x395734 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 99 | 0x395734 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000277, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000277, 4), (const, 0x0, 4) | inferred |
| 100 | 0x395738 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000e4, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000e4, 1), (const, 0x0, 1) | inferred |
| 101 | 0x395738 | if ((unique, 0x30c00, 1)) goto (ram, 0x395794, 1) |  | (ram, 0x395794, 1), (unique, 0x30c00, 1) | inferred |
| 102 | 0x395738 | (unique, 0x100000e3, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x100000e3, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 103 | 0x395738 | (unique, 0x100000e4, 1) = int_and((unique, 0x100000e3, 1), (const, 0x1, 1)) | (unique, 0x100000e4, 1) | (unique, 0x100000e3, 1), (const, 0x1, 1) | inferred |
| 104 | 0x395740 | (ram, 0x320350, 8)((register, 0x4000, 8)) |  | (ram, 0x320350, 8), (register, 0x4000, 8) | inferred |
| 105 | 0x39574c | (ram, 0x32a660, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32a660, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 106 | 0x395750 | branch((ram, 0x3957a4, 1)) |  | (ram, 0x3957a4, 1) | inferred |
| 107 | 0x395758 | (ram, 0x321c60, 8)((register, 0x4000, 8)) |  | (ram, 0x321c60, 8), (register, 0x4000, 8) | inferred |
| 108 | 0x395764 | (ram, 0x31eba0, 8)((register, 0x4000, 8)) |  | (ram, 0x31eba0, 8), (register, 0x4000, 8) | inferred |
| 109 | 0x395770 | (ram, 0x31cd10, 8)((register, 0x4000, 8)) |  | (ram, 0x31cd10, 8), (register, 0x4000, 8) | inferred |
| 110 | 0x39577c | (ram, 0x321880, 8)((register, 0x4000, 8)) |  | (ram, 0x321880, 8), (register, 0x4000, 8) | inferred |
| 111 | 0x395788 | (ram, 0x3244d0, 8)((register, 0x4000, 8)) |  | (ram, 0x3244d0, 8), (register, 0x4000, 8) | inferred |
| 112 | 0x3957a0 | (ram, 0x3278e0, 8)((register, 0x4000, 8), (unique, 0x100000fc, 8)) |  | (ram, 0x3278e0, 8), (register, 0x4000, 8), (unique, 0x100000fc, 8) | inferred |
| 113 | 0x3957a0 | (unique, 0x100000fc, 8) = copy((const, 0x8160ee, 8)) | (unique, 0x100000fc, 8) | (const, 0x8160ee, 8) | inferred |
| 114 | 0x3957b4 | (ram, 0x3203b0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x40, 4), (const, 0x0, 4)) |  | (ram, 0x3203b0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 115 | 0x3957b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 116 | 0x3957b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x160, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x160, 8) | inferred |
| 117 | 0x3957bc | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 118 | 0x3957bc | if ((unique, 0x31600, 1)) goto (ram, 0x3957f0, 1) |  | (ram, 0x3957f0, 1), (unique, 0x31600, 1) | inferred |
| 119 | 0x3957c0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 120 | 0x3957c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x160, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x160, 8) | inferred |
| 121 | 0x3957c8 | (ram, 0x394e3c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x394e3c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 122 | 0x3957cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 123 | 0x3957cc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 124 | 0x3957d8 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x8000, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x8000, 4) | inferred |
| 125 | 0x3957dc | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 126 | 0x3957dc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 127 | 0x3957ec | (ram, 0x394f38, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x394f38, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 128 | 0x3957ec | return  |  | (const, 0x0, 8) | inferred |
| 129 | 0x3957f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 130 | 0x3957f0 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 131 | 0x3957f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 132 | 0x3957f8 | (register, 0x4008, 8) = int_left((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4008, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 133 | 0x3957fc | (register, 0x4000, 8) = (ram, 0x31b8e0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31b8e0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 134 | 0x395800 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 135 | 0x395800 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 136 | 0x395804 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 137 | 0x395804 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x160, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x160, 8) | inferred |
| 138 | 0x395808 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 139 | 0x395808 | if ((unique, 0x31500, 1)) goto (ram, 0x395874, 1) |  | (ram, 0x395874, 1), (unique, 0x31500, 1) | inferred |
| 140 | 0x39580c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 141 | 0x39580c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 142 | 0x395810 | *((register, 0x4000, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 8) | exact |
| 143 | 0x395814 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x48f00, 4) | inferred |
| 144 | 0x395818 | if ((register, 0x105, 1)) goto (ram, 0x395838, 1) |  | (ram, 0x395838, 1), (register, 0x105, 1) | inferred |
| 145 | 0x39581c | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 146 | 0x395820 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 147 | 0x395820 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 148 | 0x395820 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x160, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x160, 8) | inferred |
| 149 | 0x395824 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 150 | 0x395824 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 151 | 0x395828 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 152 | 0x395828 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 153 | 0x39582c | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 154 | 0x39582c | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 155 | 0x39582c | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 156 | 0x395830 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 157 | 0x395834 | if ((register, 0x105, 1)) goto (ram, 0x395820, 1) |  | (ram, 0x395820, 1), (register, 0x105, 1) | inferred |
| 158 | 0x395838 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 159 | 0x395838 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 160 | 0x395838 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x12c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x12c, 8) | inferred |
| 161 | 0x39583c | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x40, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x40, 4) | inferred |
| 162 | 0x395840 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 163 | 0x395840 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x12c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x12c, 8) | inferred |
| 164 | 0x395844 | (unique, 0x31500, 1) = int_notequal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 165 | 0x395844 | if ((unique, 0x31500, 1)) goto (ram, 0x3957c0, 1) |  | (ram, 0x3957c0, 1), (unique, 0x31500, 1) | inferred |
| 166 | 0x395848 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 167 | 0x39584c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 168 | 0x39584c | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 169 | 0x39584c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 170 | 0x395854 | (register, 0x4000, 8) = (ram, 0x31b8e0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31b8e0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 171 | 0x395858 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 172 | 0x395858 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x160, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x160, 8) | inferred |
| 173 | 0x39585c | (unique, 0xab00, 8) = int_zext((register, 0x40a8, 4)) | (unique, 0xab00, 8) | (register, 0x40a8, 4) | inferred |
| 174 | 0x39585c | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 175 | 0x39585c | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 176 | 0x395860 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 177 | 0x395860 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 178 | 0x395864 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 179 | 0x395868 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 180 | 0x39586c | if ((register, 0x105, 1)) goto (ram, 0x39584c, 1) |  | (ram, 0x39584c, 1), (register, 0x105, 1) | inferred |
| 181 | 0x395874 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 182 | 0x395874 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x12c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x12c, 8) | inferred |
| 183 | 0x395878 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x40, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x40, 4) | inferred |
| 184 | 0x39587c | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 185 | 0x39587c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x12c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x12c, 8) | inferred |
| 186 | 0x395880 | branch((ram, 0x3957c0, 1)) |  | (ram, 0x3957c0, 1) | inferred |
| 187 | 0x395890 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x10000104, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000104, 8) | inferred |
| 188 | 0x395890 | return  |  | (const, 0x1, 4) | inferred |
| 189 | 0x395890 | (unique, 0x10000104, 8) = copy((const, 0x81624b, 8)) | (unique, 0x10000104, 8) | (const, 0x81624b, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 47 | **Edges:** 69

```mermaid
flowchart TD
    BB0["Block 0\n0x395630\n0x39564c"]
    BB1["Block 1\n0x395650\n0x395650"]
    BB2["Block 2\n0x395654\n0x395668"]
    BB3["Block 3\n0x39566c\n0x39566c"]
    BB4["Block 4\n0x3956b8\n0x3956c0"]
    BB5["Block 5\n0x3956c0\n0x3956c0"]
    BB6["Block 6\n0x3956c4\n0x3956cc"]
    BB7["Block 7\n0x3956cc\n0x3956cc"]
    BB8["Block 8\n0x3956d0\n0x3956d8"]
    BB9["Block 9\n0x3956d8\n0x3956d8"]
    BB10["Block 10\n0x3956dc\n0x3956e4"]
    BB11["Block 11\n0x3956e4\n0x3956e4"]
    BB12["Block 12\n0x3956e8\n0x3956f0"]
    BB13["Block 13\n0x3956f0\n0x3956f0"]
    BB14["Block 14\n0x3956f4\n0x3956fc"]
    BB15["Block 15\n0x3956fc\n0x3956fc"]
    BB16["Block 16\n0x395700\n0x395708"]
    BB17["Block 17\n0x395708\n0x395708"]
    BB18["Block 18\n0x39568c\n0x395690"]
    BB19["Block 19\n0x395694\n0x3956a0"]
    BB20["Block 20\n0x39570c\n0x39570c"]
    BB21["Block 21\n0x395754\n0x39575c"]
    BB22["Block 22\n0x395710\n0x395710"]
    BB23["Block 23\n0x395760\n0x395768"]
    BB24["Block 24\n0x395714\n0x395714"]
    BB25["Block 25\n0x39576c\n0x395774"]
    BB26["Block 26\n0x395718\n0x395718"]
    BB27["Block 27\n0x395778\n0x395780"]
    BB28["Block 28\n0x39571c\n0x39571c"]
    BB29["Block 29\n0x395784\n0x39578c"]
    BB30["Block 30\n0x395720\n0x395720"]
    BB31["Block 31\n0x395724\n0x395728"]
    BB32["Block 32\n0x39572c\n0x395738"]
    BB33["Block 33\n0x395794\n0x3957a0"]
    BB34["Block 34\n0x39573c\n0x395750"]
    BB35["Block 35\n0x3957a4\n0x3957bc"]
    BB36["Block 36\n0x3957f0\n0x395808"]
    BB37["Block 37\n0x395874\n0x395880"]
    BB38["Block 38\n0x39580c\n0x395818"]
    BB39["Block 39\n0x39581c\n0x39581c"]
    BB40["Block 40\n0x395820\n0x395834"]
    BB41["Block 41\n0x395838\n0x395844"]
    BB42["Block 42\n0x395848\n0x395848"]
    BB43["Block 43\n0x39584c\n0x39586c"]
    BB44["Block 44\n0x3957c0\n0x3957ec"]
    BB45["Block 45\n0x395884\n0x395890"]
    BB46["Block 46\n0x3956a8\n0x3956b4"]
    BB0 -->|"branch false"| BB46
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB46
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB45
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB44
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB44
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB40
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB43
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x395630 | 0x39564c | 0 | 2 |
| 1 | 0x395650 | 0x395650 | 1 | 2 |
| 2 | 0x395654 | 0x395668 | 1 | 2 |
| 3 | 0x39566c | 0x39566c | 1 | 2 |
| 4 | 0x3956b8 | 0x3956c0 | 1 | 1 |
| 5 | 0x3956c0 | 0x3956c0 | 2 | 2 |
| 6 | 0x3956c4 | 0x3956cc | 1 | 1 |
| 7 | 0x3956cc | 0x3956cc | 2 | 2 |
| 8 | 0x3956d0 | 0x3956d8 | 1 | 1 |
| 9 | 0x3956d8 | 0x3956d8 | 2 | 2 |
| 10 | 0x3956dc | 0x3956e4 | 1 | 1 |
| 11 | 0x3956e4 | 0x3956e4 | 2 | 2 |
| 12 | 0x3956e8 | 0x3956f0 | 1 | 1 |
| 13 | 0x3956f0 | 0x3956f0 | 2 | 2 |
| 14 | 0x3956f4 | 0x3956fc | 1 | 1 |
| 15 | 0x3956fc | 0x3956fc | 2 | 2 |
| 16 | 0x395700 | 0x395708 | 1 | 1 |
| 17 | 0x395708 | 0x395708 | 2 | 2 |
| 18 | 0x39568c | 0x395690 | 1 | 2 |
| 19 | 0x395694 | 0x3956a0 | 1 | 1 |
| 20 | 0x39570c | 0x39570c | 3 | 2 |
| 21 | 0x395754 | 0x39575c | 1 | 1 |
| 22 | 0x395710 | 0x395710 | 2 | 2 |
| 23 | 0x395760 | 0x395768 | 1 | 1 |
| 24 | 0x395714 | 0x395714 | 2 | 2 |
| 25 | 0x39576c | 0x395774 | 1 | 1 |
| 26 | 0x395718 | 0x395718 | 2 | 2 |
| 27 | 0x395778 | 0x395780 | 1 | 1 |
| 28 | 0x39571c | 0x39571c | 2 | 2 |
| 29 | 0x395784 | 0x39578c | 1 | 1 |
| 30 | 0x395720 | 0x395720 | 2 | 2 |
| 31 | 0x395724 | 0x395728 | 1 | 1 |
| 32 | 0x39572c | 0x395738 | 2 | 2 |
| 33 | 0x395794 | 0x3957a0 | 1 | 1 |
| 34 | 0x39573c | 0x395750 | 1 | 1 |
| 35 | 0x3957a4 | 0x3957bc | 2 | 2 |
| 36 | 0x3957f0 | 0x395808 | 1 | 2 |
| 37 | 0x395874 | 0x395880 | 1 | 1 |
| 38 | 0x39580c | 0x395818 | 1 | 2 |
| 39 | 0x39581c | 0x39581c | 1 | 1 |
| 40 | 0x395820 | 0x395834 | 2 | 2 |
| 41 | 0x395838 | 0x395844 | 2 | 2 |
| 42 | 0x395848 | 0x395848 | 1 | 1 |
| 43 | 0x39584c | 0x39586c | 2 | 2 |
| 44 | 0x3957c0 | 0x3957ec | 4 | 0 |
| 45 | 0x395884 | 0x395890 | 1 | 0 |
| 46 | 0x3956a8 | 0x3956b4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 50 | **Edges:** 85

```mermaid
flowchart TD
    BB0["Block 0\n0x395630\n0x39564f"]
    BB1["Block 1\n0x395650\n0x395653"]
    BB2["Block 2\n0x395654\n0x39566b"]
    BB3["Block 3\n0x39566c\n0x39566f"]
    BB4["Block 4\n0x395670\n0x395673"]
    BB5["Block 5\n0x395674\n0x395677"]
    BB6["Block 6\n0x395678\n0x39567b"]
    BB7["Block 7\n0x39567c\n0x39567f"]
    BB8["Block 8\n0x395680\n0x395683"]
    BB9["Block 9\n0x395684\n0x395687"]
    BB10["Block 10\n0x395688\n0x39568b"]
    BB11["Block 11\n0x39568c\n0x395693"]
    BB12["Block 12\n0x395694\n0x3956a3"]
    BB13["Block 13\n0x3956a4\n0x3956a7"]
    BB14["Block 14\n0x3956a8\n0x3956b7"]
    BB15["Block 15\n0x3956b8\n0x3956c3"]
    BB16["Block 16\n0x3956c4\n0x3956cf"]
    BB17["Block 17\n0x3956d0\n0x3956db"]
    BB18["Block 18\n0x3956dc\n0x3956e7"]
    BB19["Block 19\n0x3956e8\n0x3956f3"]
    BB20["Block 20\n0x3956f4\n0x3956ff"]
    BB21["Block 21\n0x395700\n0x39570b"]
    BB22["Block 22\n0x39570c\n0x39570f"]
    BB23["Block 23\n0x395710\n0x395713"]
    BB24["Block 24\n0x395714\n0x395717"]
    BB25["Block 25\n0x395718\n0x39571b"]
    BB26["Block 26\n0x39571c\n0x39571f"]
    BB27["Block 27\n0x395720\n0x395723"]
    BB28["Block 28\n0x395724\n0x39572b"]
    BB29["Block 29\n0x39572c\n0x39573b"]
    BB30["Block 30\n0x39573c\n0x395753"]
    BB31["Block 31\n0x395754\n0x39575f"]
    BB32["Block 32\n0x395760\n0x39576b"]
    BB33["Block 33\n0x39576c\n0x395777"]
    BB34["Block 34\n0x395778\n0x395783"]
    BB35["Block 35\n0x395784\n0x39578f"]
    BB36["Block 36\n0x395790\n0x395793"]
    BB37["Block 37\n0x395794\n0x3957a3"]
    BB38["Block 38\n0x3957a4\n0x3957bf"]
    BB39["Block 39\n0x3957c0\n0x3957ef"]
    BB40["Block 40\n0x3957f0\n0x39580b"]
    BB41["Block 41\n0x39580c\n0x39581b"]
    BB42["Block 42\n0x39581c\n0x39581f"]
    BB43["Block 43\n0x395820\n0x395837"]
    BB44["Block 44\n0x395838\n0x395847"]
    BB45["Block 45\n0x395848\n0x39584b"]
    BB46["Block 46\n0x39584c\n0x39586f"]
    BB47["Block 47\n0x395870\n0x395873"]
    BB48["Block 48\n0x395874\n0x395883"]
    BB49["Block 49\n0x395884\n0x395893"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB14
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB49
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB15
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB16
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB17
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB18
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB19
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB20
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB21
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB22
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB22
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB23
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB31
    BB15 -->|"CONDITIONAL JUMP"| BB5
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB6
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB7
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB8
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB9
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB10
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB11
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB31
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB32
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB33
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB34
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB35
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB37
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB38
    BB31 -->|"CONDITIONAL JUMP"| BB24
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB25
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB26
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB27
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB28
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB29
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB40 -->|"CONDITIONAL JUMP"| BB48
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB44
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB39
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB39
    BB48 -->|"UNCONDITIONAL JUMP"| BB39
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x395630 | 0x39564f | 8 |
| 1 | 0x395650 | 0x395653 | 1 |
| 2 | 0x395654 | 0x39566b | 6 |
| 3 | 0x39566c | 0x39566f | 1 |
| 4 | 0x395670 | 0x395673 | 1 |
| 5 | 0x395674 | 0x395677 | 1 |
| 6 | 0x395678 | 0x39567b | 1 |
| 7 | 0x39567c | 0x39567f | 1 |
| 8 | 0x395680 | 0x395683 | 1 |
| 9 | 0x395684 | 0x395687 | 1 |
| 10 | 0x395688 | 0x39568b | 1 |
| 11 | 0x39568c | 0x395693 | 2 |
| 12 | 0x395694 | 0x3956a3 | 4 |
| 13 | 0x3956a4 | 0x3956a7 | 1 |
| 14 | 0x3956a8 | 0x3956b7 | 4 |
| 15 | 0x3956b8 | 0x3956c3 | 3 |
| 16 | 0x3956c4 | 0x3956cf | 3 |
| 17 | 0x3956d0 | 0x3956db | 3 |
| 18 | 0x3956dc | 0x3956e7 | 3 |
| 19 | 0x3956e8 | 0x3956f3 | 3 |
| 20 | 0x3956f4 | 0x3956ff | 3 |
| 21 | 0x395700 | 0x39570b | 3 |
| 22 | 0x39570c | 0x39570f | 1 |
| 23 | 0x395710 | 0x395713 | 1 |
| 24 | 0x395714 | 0x395717 | 1 |
| 25 | 0x395718 | 0x39571b | 1 |
| 26 | 0x39571c | 0x39571f | 1 |
| 27 | 0x395720 | 0x395723 | 1 |
| 28 | 0x395724 | 0x39572b | 2 |
| 29 | 0x39572c | 0x39573b | 4 |
| 30 | 0x39573c | 0x395753 | 6 |
| 31 | 0x395754 | 0x39575f | 3 |
| 32 | 0x395760 | 0x39576b | 3 |
| 33 | 0x39576c | 0x395777 | 3 |
| 34 | 0x395778 | 0x395783 | 3 |
| 35 | 0x395784 | 0x39578f | 3 |
| 36 | 0x395790 | 0x395793 | 1 |
| 37 | 0x395794 | 0x3957a3 | 4 |
| 38 | 0x3957a4 | 0x3957bf | 7 |
| 39 | 0x3957c0 | 0x3957ef | 12 |
| 40 | 0x3957f0 | 0x39580b | 7 |
| 41 | 0x39580c | 0x39581b | 4 |
| 42 | 0x39581c | 0x39581f | 1 |
| 43 | 0x395820 | 0x395837 | 6 |
| 44 | 0x395838 | 0x395847 | 4 |
| 45 | 0x395848 | 0x39584b | 1 |
| 46 | 0x39584c | 0x39586f | 9 |
| 47 | 0x395870 | 0x395873 | 1 |
| 48 | 0x395874 | 0x395883 | 4 |
| 49 | 0x395884 | 0x395893 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 17 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 32 | 34 |
| 32 | 35 |
| 35 | 36 |
| 36 | 37 |
| 36 | 38 |
| 38 | 39 |
| 39 | 40 |
| 38 | 41 |
| 41 | 42 |
| 42 | 43 |
| 35 | 44 |
| 2 | 45 |
| 0 | 46 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | info_ptr | typedef png_inforp png_info * |
| parameter | transforms | int |
| parameter | params | typedef voidp void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x394478, 8) |
| call_arg | callee: (ram, 0x31e340, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31d430, 8) |
| call_arg | callee: (ram, 0x31add0, 8) |
| call_arg | callee: (ram, 0x3237e0, 8) |
| call_arg | callee: (ram, 0x3224c0, 8) |
| call_arg | callee: (ram, 0x32a010, 8) |
| call_arg | callee: (ram, 0x31a320, 8) |
| call_arg | callee: (ram, 0x32f080, 8) |
| call_arg | callee: (ram, 0x320ca0, 8) |
| call_arg | callee: (ram, 0x32e150, 8) |
| call_arg | callee: (ram, 0x320350, 8) |
| call_arg | callee: (ram, 0x32a660, 8) |
| call_arg | callee: (ram, 0x321c60, 8) |
| call_arg | callee: (ram, 0x31eba0, 8) |
| call_arg | callee: (ram, 0x31cd10, 8) |
| call_arg | callee: (ram, 0x321880, 8) |
| call_arg | callee: (ram, 0x3244d0, 8) |
| call_arg | callee: (ram, 0x3278e0, 8) |
| call_arg | callee: (ram, 0x3203b0, 8) |
| call_arg | callee: (ram, 0x394e3c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x394f38, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31b8e0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    png_read_png["png_read_png"]
    png_read_info_callee["png_read_info"]
    png_read_png -->|"call"| png_read_info_callee
    png_set_shift_callee["png_set_shift"]
    png_read_png -->|"call"| png_set_shift_callee
    png_set_scale_16_callee["png_set_scale_16"]
    png_read_png -->|"call"| png_set_scale_16_callee
    png_set_strip_16_callee["png_set_strip_16"]
    png_read_png -->|"call"| png_set_strip_16_callee
    png_set_strip_alpha_callee["png_set_strip_alpha"]
    png_read_png -->|"call"| png_set_strip_alpha_callee
    png_set_packing_callee["png_set_packing"]
    png_read_png -->|"call"| png_set_packing_callee
    png_set_packswap_callee["png_set_packswap"]
    png_read_png -->|"call"| png_set_packswap_callee
    png_set_expand_callee["png_set_expand"]
    png_read_png -->|"call"| png_set_expand_callee
    png_set_invert_mono_callee["png_set_invert_mono"]
    png_read_png -->|"call"| png_set_invert_mono_callee
    png_set_expand_16_callee["png_set_expand_16"]
    png_read_png -->|"call"| png_set_expand_16_callee
    png_set_interlace_handling_callee["png_set_interlace_handling"]
    png_read_png -->|"call"| png_set_interlace_handling_callee
    png_read_start_row_callee["png_read_start_row"]
    png_read_png -->|"call"| png_read_start_row_callee
    png_read_transform_info_callee["png_read_transform_info"]
    png_read_png -->|"call"| png_read_transform_info_callee
    png_set_bgr_callee["png_set_bgr"]
    png_read_png -->|"call"| png_set_bgr_callee
    png_set_swap_alpha_callee["png_set_swap_alpha"]
    png_read_png -->|"call"| png_set_swap_alpha_callee
    png_set_swap_callee["png_set_swap"]
    png_read_png -->|"call"| png_set_swap_callee
    png_set_invert_alpha_callee["png_set_invert_alpha"]
    png_read_png -->|"call"| png_set_invert_alpha_callee
    png_set_gray_to_rgb_callee["png_set_gray_to_rgb"]
    png_read_png -->|"call"| png_set_gray_to_rgb_callee
    png_app_error_callee["png_app_error"]
    png_read_png -->|"call"| png_app_error_callee
    png_free_data_callee["png_free_data"]
    png_read_png -->|"call"| png_free_data_callee
    png_read_image_callee["png_read_image"]
    png_read_png -->|"call"| png_read_image_callee
    png_read_end_callee["png_read_end"]
    png_read_png -->|"call"| png_read_end_callee
    png_malloc_callee["png_malloc"]
    png_read_png -->|"call"| png_malloc_callee
    png_malloc_callee["png_malloc"]
    png_read_png -->|"call"| png_malloc_callee
    png_error_callee["png_error"]
    png_read_png -->|"call"| png_error_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_read_info` | `—` | `0x394478` | `0x39565c` | No | No |  |
| `png_set_shift` | `—` | `0x31e340` | `0x39569c` | No | Yes | png_set_shift |
| `png_set_scale_16` | `—` | `0x31d430` | `0x3956bc` | No | Yes | png_set_scale_16 |
| `png_set_strip_16` | `—` | `0x31add0` | `0x3956c8` | No | Yes | png_set_strip_16 |
| `png_set_strip_alpha` | `—` | `0x3237e0` | `0x3956d4` | No | Yes | png_set_strip_alpha |
| `png_set_packing` | `—` | `0x3224c0` | `0x3956e0` | No | Yes | png_set_packing |
| `png_set_packswap` | `—` | `0x32a010` | `0x3956ec` | No | Yes | png_set_packswap |
| `png_set_expand` | `—` | `0x31a320` | `0x3956f8` | No | Yes | png_set_expand |
| `png_set_invert_mono` | `—` | `0x32f080` | `0x395704` | No | Yes | png_set_invert_mono |
| `png_set_expand_16` | `—` | `0x320ca0` | `0x395728` | No | Yes | png_set_expand_16 |
| `png_set_interlace_handling` | `—` | `0x32e150` | `0x395730` | No | Yes | png_set_interlace_handling |
| `png_read_start_row` | `—` | `0x320350` | `0x395740` | No | Yes | png_read_start_row |
| `png_read_transform_info` | `—` | `0x32a660` | `0x39574c` | No | Yes | png_read_transform_info |
| `png_set_bgr` | `—` | `0x321c60` | `0x395758` | No | Yes | png_set_bgr |
| `png_set_swap_alpha` | `—` | `0x31eba0` | `0x395764` | No | Yes | png_set_swap_alpha |
| `png_set_swap` | `—` | `0x31cd10` | `0x395770` | No | Yes | png_set_swap |
| `png_set_invert_alpha` | `—` | `0x321880` | `0x39577c` | No | Yes | png_set_invert_alpha |
| `png_set_gray_to_rgb` | `—` | `0x3244d0` | `0x395788` | No | Yes | png_set_gray_to_rgb |
| `png_app_error` | `—` | `0x3278e0` | `0x3957a0` | No | Yes | png_app_error |
| `png_free_data` | `—` | `0x3203b0` | `0x3957b4` | No | Yes | png_free_data |
| `png_read_image` | `—` | `0x394e3c` | `0x3957c8` | No | No |  |
| `png_read_end` | `—` | `0x394f38` | `0x3957ec` | No | No |  |
| `png_malloc` | `—` | `0x31b8e0` | `0x3957fc` | No | Yes | png_malloc |
| `png_malloc` | `—` | `0x31b8e0` | `0x395854` | No | Yes | png_malloc |
| `png_error` | `—` | `0x32b3a0` | `0x395890` | No | Yes | png_error |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a188` | — | — | INDIRECTION | No | Yes |
| `0x894e70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | png_read_png | — | WRITE | Yes | Yes |
