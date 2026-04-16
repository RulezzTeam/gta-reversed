# Function: `png_set_tRNS`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a4408` |
| **Signature** | `void png_set_tRNS(png_structrp png_ptr, png_inforp info_ptr, png_const_bytep trans_alpha, int num_trans, png_const_color_16p trans_color)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 80 |
| **Body Range** | `0x3a4408` .. `0x3a4547` |

## Function Metadata

**Comment:**

pngset.c:994
DWARF DIE: 183a97
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a4408
 * Signature: void png_set_tRNS(png_structrp png_ptr, png_inforp info_ptr, png_const_bytep trans_alpha, int num_trans, png_const_color_16p trans_color)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_free_data @ 0x3203b0 | (global)
 * CALLEE: png_malloc @ 0x31b8e0 | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: png_warning @ 0x323ee0 | (global)
 * TYPE: ushort | ushort
 * TYPE: int | int
 * TYPE: typedef png_byte uchar | typedef png_byte uchar
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: undefined1 | undefined1
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: typedef png_uint_16 word | typedef png_uint_16 word
 * TYPE: typedef png_const_bytep png_byte * | typedef png_const_bytep png_byte
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: typedef png_const_color_16p png_color_16 * | typedef png_const_color_16p png_color_16
 */

/* pngset.c:994
   DWARF DIE: 183a97
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_set_tRNS(png_structrp png_ptr,png_inforp info_ptr,png_const_bytep trans_alpha,int num_trans
                 ,png_const_color_16p trans_color)

{
  ushort uVar1;
  int iVar2;
  png_byte pVar3;
  undefined1 uVar4;
  png_uint_16 pVar5;
  png_uint_16 pVar6;
  png_uint_16 pVar7;
  png_bytep __dest;
  
  if (png_ptr == (png_structrp)0x0) {
    return;
  }
  if (info_ptr == (png_inforp)0x0) {
    return;
  }
  if (trans_alpha != (png_const_bytep)0x0) {
    png_free_data(png_ptr,info_ptr,0x2000,0);
    if (num_trans - 1U < 0x100) {
      __dest = png_malloc(png_ptr,0x100);
      info_ptr->trans_alpha = __dest;
      memcpy(__dest,trans_alpha,(long)num_trans);
    }
    else {
      __dest = info_ptr->trans_alpha;
    }
    png_ptr->trans_alpha = __dest;
  }
  if (trans_color == (png_const_color_16p)0x0) {
    info_ptr->num_trans = (png_uint_16)num_trans;
    if (num_trans == 0) {
      return;
    }
    goto LAB_003a451c;
  }
  if (info_ptr->bit_depth < 0x10) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int sample_max@[???] */
    iVar2 = 1 << (ulong)(info_ptr->bit_depth & 0x1f);
    if (info_ptr->color_type == '\x02') {
      if (((int)(uint)trans_color->red < iVar2) && ((int)(uint)trans_color->green < iVar2)) {
        uVar1 = trans_color->blue;
        goto joined_r0x003a44ec;
      }
LAB_003a44f0:
      png_warning(png_ptr,"tRNS chunk has out-of-range samples for bit_depth");
    }
    else if (info_ptr->color_type == '\0') {
      uVar1 = trans_color->gray;
joined_r0x003a44ec:
      if (iVar2 <= (int)(uint)uVar1) goto LAB_003a44f0;
    }
  }
  if (num_trans == 0) {
    num_trans = 1;
  }
  (info_ptr->trans_color).gray = trans_color->gray;
  pVar3 = trans_color->index;
  uVar4 = trans_color->field_0x1;
  pVar5 = trans_color->red;
  pVar6 = trans_color->green;
  pVar7 = trans_color->blue;
  info_ptr->num_trans = (png_uint_16)num_trans;
  (info_ptr->trans_color).index = pVar3;
  (info_ptr->trans_color).field_0x1 = uVar4;
  (info_ptr->trans_color).red = pVar5;
  (info_ptr->trans_color).green = pVar6;
  (info_ptr->trans_color).blue = pVar7;
LAB_003a451c:
  info_ptr->valid = info_ptr->valid | 0x10;
  info_ptr->free_me = info_ptr->free_me | 0x2000;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a4430` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3a4430` | **CBRANCH** | `` | `(ram, 0x3a4534, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3a4434` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x3a4434` | **CBRANCH** | `` | `(ram, 0x3a4534, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3a4438` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x3a4438` | **CBRANCH** | `` | `(ram, 0x3a4488, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3a444c` | **CALL** | `` | `(ram, 0x3203b0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 7 | `0x3a4450` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4018, 4), (const, 0x1, 4)` | Integer subtraction |
| 8 | `0x3a4454` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x100, 4)` | Unsigned integer less-than (<) |
| 9 | `0x3a4458` | **CBRANCH** | `` | `(ram, 0x3a4480, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3a4464` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b8e0, 8), (register, 0x4000, 8), (const, 0x100, 8)` | Direct function call |
| 11 | `0x3a446c` | **INT_SEXT** | `(register, 0x4010, 8)` | `(register, 0x4018, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x3a4474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 13 | `0x3a4474` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3a4478` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4010, 8), (re...` | Direct function call |
| 15 | `0x3a447c` | **BRANCH** | `` | `(ram, 0x3a4484, 1)` | Unconditional jump to target address |
| 16 | `0x3a4480` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x3a4480` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3a4484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40c0, 8)` | Store value to memory address |
| 19 | `0x3a4484` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x4000, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x3a4484` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3a4488` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 22 | `0x3a4488` | **CBRANCH** | `` | `(ram, 0x3a44c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x3a448c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 24 | `0x3a448c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3a4494` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Unsigned integer less-than (<) |
| 26 | `0x3a4494` | **CBRANCH** | `` | `(ram, 0x3a4500, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3a4498` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 28 | `0x3a4498` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3a44a0` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 30 | `0x3a44a0` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 31 | `0x3a44a0` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 32 | `0x3a44a0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 33 | `0x3a44a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 34 | `0x3a44a8` | **CBRANCH** | `` | `(ram, 0x3a44cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x3a44ac` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 36 | `0x3a44ac` | **CBRANCH** | `` | `(ram, 0x3a4500, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 37 | `0x3a44b0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 38 | `0x3a44b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4020, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3a44c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 40 | `0x3a44c0` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 41 | `0x3a44c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3a44c4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 43 | `0x3a44c4` | **CBRANCH** | `` | `(ram, 0x3a451c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 44 | `0x3a44cc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 45 | `0x3a44cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4020, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3a44d0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 47 | `0x3a44d4` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x10000175, 4), (unique, 0x4f200, 4)` | Signed integer less-than (<) |
| 48 | `0x3a44d4` | **CBRANCH** | `` | `(ram, 0x3a44f0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 49 | `0x3a44d4` | **CAST** | `(unique, 0x10000175, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 50 | `0x3a44d8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 51 | `0x3a44d8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4020, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3a44dc` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 53 | `0x3a44e0` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x10000179, 4), (unique, 0x4f200, 4)` | Signed integer less-than (<) |
| 54 | `0x3a44e0` | **CBRANCH** | `` | `(ram, 0x3a44f0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 55 | `0x3a44e0` | **CAST** | `(unique, 0x10000179, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 56 | `0x3a44e4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 57 | `0x3a44e4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4020, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3a44e8` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 59 | `0x3a44ec` | **INT_SLESSEQUAL** | `(unique, 0x100000ea, 1)` | `(unique, 0x4f200, 4), (unique, 0x1000017d, 4)` | Signed integer less-than-or-equal (<=) |
| 60 | `0x3a44ec` | **CBRANCH** | `` | `(ram, 0x3a4500, 1), (unique, 0x100000ea, 1)` | Conditional branch based on boolean condition |
| 61 | `0x3a44ec` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x3a44ec` | **CAST** | `(unique, 0x1000017d, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 63 | `0x3a44fc` | **CALL** | `` | `(ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x1000004a, 8)` | Direct function call |
| 64 | `0x3a44fc` | **COPY** | `(unique, 0x1000004a, 8)` | `(const, 0x817770, 8)` | Direct copy/assignment of a value |
| 65 | `0x3a4500` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 66 | `0x3a4500` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4020, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x3a4504` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 68 | `0x3a4508` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x3a4508` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 70 | `0x3a4508` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x4018, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x3a450c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 72 | `0x3a450c` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4008, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3a450c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000aa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3a4510` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x3a4510` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4020, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x3a4510` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x4020, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x3a4510` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(register, 0x4020, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x3a4510` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(register, 0x4020, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x3a4510` | **LOAD** | `(unique, 0x1000011d, 1)` | `(const, 0x1b1, 4), (unique, 0x100000f5, 8)` | Load value from memory address |
| 80 | `0x3a4510` | **LOAD** | `(unique, 0x1000011e, 1)` | `(const, 0x1b1, 4), (unique, 0x100000fd, 8)` | Load value from memory address |
| 81 | `0x3a4510` | **LOAD** | `(unique, 0x1000011f, 2)` | `(const, 0x1b1, 4), (unique, 0x10000105, 8)` | Load value from memory address |
| 82 | `0x3a4510` | **LOAD** | `(unique, 0x10000121, 2)` | `(const, 0x1b1, 4), (unique, 0x1000010d, 8)` | Load value from memory address |
| 83 | `0x3a4510` | **LOAD** | `(unique, 0x10000123, 2)` | `(const, 0x1b1, 4), (unique, 0x10000115, 8)` | Load value from memory address |
| 84 | `0x3a4514` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 85 | `0x3a4514` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x3c500, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 86 | `0x3a4514` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x3a4518` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012d, 8), (unique, 0x1000011d, 1)` | Store value to memory address |
| 88 | `0x3a4518` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4008, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x3a4518` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(unique, 0x10000125, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x3a4518` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4008, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x3a4518` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(unique, 0x10000135, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x3a4518` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x4008, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x3a4518` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(unique, 0x10000145, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3a4518` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(register, 0x4008, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x3a4518` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(unique, 0x10000155, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x3a4518` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(register, 0x4008, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x3a4518` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(unique, 0x10000165, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x3a4518` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013d, 8), (unique, 0x1000011e, 1)` | Store value to memory address |
| 99 | `0x3a4518` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014d, 8), (unique, 0x1000011f, 2)` | Store value to memory address |
| 100 | `0x3a4518` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015d, 8), (unique, 0x10000121, 2)` | Store value to memory address |
| 101 | `0x3a4518` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016d, 8), (unique, 0x10000123, 2)` | Store value to memory address |
| 102 | `0x3a451c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 103 | `0x3a451c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x3a4520` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 105 | `0x3a4520` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x3a4524` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Bitwise OR |
| 107 | `0x3a4528` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x2000, 4)` | Bitwise OR |
| 108 | `0x3a452c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 109 | `0x3a452c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x3a4530` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 111 | `0x3a4530` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x3a4544` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 113 | `0x3a4544` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 114 | `0x3a4544` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 115 | `0x3a4544` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| COPY | Direct copy/assignment of a value |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 553 | 714 | 161 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 243 | 714 | 471 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 116 | 714 | 598 |
| iVar2 | (unique, 0x4f200, 4) | ? | — | 100 | 256 | 156 |
| pVar3 | (unique, 0x1000011d, 1) | ? | — | 159 | 726 | 567 |
| png_ptr | (register, 0x4000, 8) | ? | — | 36 | 695 | 659 |
| uVar4 | (unique, 0x1000011e, 1) | ? | — | 727 | 741 | 14 |
| info_ptr | (register, 0x4008, 8) | ? | — | 38 | 739 | 701 |
| pVar5 | (unique, 0x1000011f, 2) | ? | — | 728 | 742 | 14 |
| pVar6 | (unique, 0x10000121, 2) | ? | — | 729 | 743 | 14 |
| trans_alpha | (register, 0x4010, 8) | ? | — | 40 | 72 | 32 |
| num_trans | (unique, 0x3c500, 4) | ? | — | 341 | 363 | 22 |
| num_trans | (unique, 0x3c500, 4) | ? | — | 148 | 341 | 193 |
| num_trans | (register, 0x4018, 4) | ? | — | 49 | 364 | 315 |
| pVar7 | (unique, 0x10000123, 2) | ? | — | 730 | 744 | 14 |
| __dest | (register, 0x4000, 8) | ? | — | 65 | 583 | 518 |
| __dest | (register, 0x40c0, 8) | ? | — | 75 | 583 | 508 |
| __dest | (register, 0x40c0, 8) | ? | — | 265 | 583 | 318 |
| trans_color | (register, 0x4020, 8) | ? | — | 76 | 725 | 649 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| trans_alpha | typedef png_const_bytep png_byte * | 1 |
| num_trans | int | 3 |
| trans_color | typedef png_const_color_16p png_color_16 * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x4a500, 2) | 0x3a44ec | INT_ZEXT@0x3a44e8 |
| num_trans | (unique, 0x3c500, 4) | 0x3a4508 | SUBPIECE@0x3a4514 |
| __dest | (register, 0x40c0, 8) | 0x3a4484 | STORE@0x3a4484 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 74

## Decompiler AST

Nodes: 258 | Edges: 257

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a4408 | — |
| block_1 | BlockNode | B1 | 0x3a4534 | — |
| block_2 | BlockNode | B2 | 0x3a4434 | — |
| block_3 | BlockNode | B3 | 0x3a4534 | — |
| block_4 | BlockNode | B4 | 0x3a4438 | — |
| block_5 | BlockNode | B5 | 0x3a443c | — |
| block_6 | BlockNode | B6 | 0x3a4480 | — |
| block_7 | BlockNode | B7 | 0x3a445c | — |
| block_8 | BlockNode | B8 | 0x3a4484 | — |
| block_9 | BlockNode | B9 | 0x3a4488 | — |
| block_10 | BlockNode | B10 | 0x3a44c0 | — |
| block_11 | BlockNode | B11 | 0x3a4534 | — |
| block_12 | BlockNode | B12 | 0x3a448c | — |
| block_13 | BlockNode | B13 | 0x3a4498 | — |
| block_14 | BlockNode | B14 | 0x3a44cc | — |
| block_15 | BlockNode | B15 | 0x3a44d8 | — |
| block_16 | BlockNode | B16 | 0x3a44e4 | — |
| block_17 | BlockNode | B17 | 0x3a44ac | — |
| block_18 | BlockNode | B18 | 0x3a44b0 | — |
| block_19 | BlockNode | B19 | 0x3a44ec | — |
| block_20 | BlockNode | B20 | 0x3a44f0 | — |
| block_21 | BlockNode | B21 | 0x3a4500 | — |
| block_22 | BlockNode | B22 | 0x3a4508 | — |
| block_23 | BlockNode | B23 | 0x3a4508 | — |
| block_24 | BlockNode | B24 | 0x3a451c | — |
| stmt_0 | StmtNode | assignment | 0x3a4430 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3a4430 | 1 |
| expr_3 | ExprNode | None (ram, 0x3a4534, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a4434 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3a4434 | 3 |
| expr_7 | ExprNode | None (ram, 0x3a4534, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a4438 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3a4438 | 5 |
| expr_11 | ExprNode | None (ram, 0x3a4488, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | call | 0x3a444c | 6 |
| expr_13 | ExprNode | None (ram, 0x3203b0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_14 | StmtNode | assignment | 0x3a4450 | 7 |
| expr_15 | ExprNode | (unique, 0x78c00, 4) (register, 0x4018, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3a4454 | 8 |
| expr_17 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x100, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x3a4458 | 9 |
| expr_19 | ExprNode | None (ram, 0x3a4480, 1), (register, 0x105, 1) | — | — |
| stmt_20 | StmtNode | call | 0x3a4464 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x31b8e0, 8), (register, 0x4000, 8), (const, 0x10... | — | — |
| stmt_22 | StmtNode | assignment | 0x3a446c | 11 |
| expr_23 | ExprNode | (register, 0x4010, 8) (register, 0x4018, 4) | — | — |
| stmt_24 | StmtNode | store | 0x3a4474 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3a4474 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xb8, 8) | — | — |
| stmt_28 | StmtNode | call | 0x3a4478 | 14 |
| expr_29 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4010, 8), (regis... | — | — |
| stmt_30 | StmtNode | branch | 0x3a447c | 15 |
| expr_31 | ExprNode | None (ram, 0x3a4484, 1) | — | — |
| stmt_32 | StmtNode | load | 0x3a4480 | 16 |
| expr_33 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3a4480 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xb8, 8) | — | — |
| stmt_36 | StmtNode | store | 0x3a4484 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40c0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3a4484 | 19 |
| expr_39 | ExprNode | (register, 0x40c0, 8) (register, 0x4000, 8), (register, 0x40c0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3a4484 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x320, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3a4488 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x3a4488 | 22 |
| expr_45 | ExprNode | None (ram, 0x3a44c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | load | 0x3a448c | 23 |
| expr_47 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3a448c | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3a4494 | 25 |
| expr_51 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a100, 1), (const, 0x10, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x3a4494 | 26 |
| expr_53 | ExprNode | None (ram, 0x3a4500, 1), (unique, 0x1d00, 1) | — | — |
| stmt_54 | StmtNode | load | 0x3a4498 | 27 |
| expr_55 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3a4498 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x25, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3a44a0 | 29 |
| expr_59 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4040, 4), (const, 0x1f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3a44a0 | 30 |
| expr_61 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3a44a0 | 31 |
| expr_63 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3a44a0 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x3a44a4 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x3a44a8 | 34 |
| expr_69 | ExprNode | None (ram, 0x3a44cc, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x3a44ac | 35 |
| expr_71 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x3a44ac | 36 |
| expr_73 | ExprNode | None (ram, 0x3a4500, 1), (unique, 0x31300, 1) | — | — |
| stmt_74 | StmtNode | load | 0x3a44b0 | 37 |
| expr_75 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3a44b0 | 38 |
| expr_77 | ExprNode | (unique, 0xbe00, 8) (register, 0x4020, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | store | 0x3a44c0 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x3a44c0 | 40 |
| expr_81 | ExprNode | (unique, 0x74a00, 2) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3a44c0 | 41 |
| expr_83 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x22, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3a44c4 | 42 |
| expr_85 | ExprNode | (unique, 0x31300, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x3a44c4 | 43 |
| expr_87 | ExprNode | None (ram, 0x3a451c, 1), (unique, 0x31300, 1) | — | — |
| stmt_88 | StmtNode | load | 0x3a44cc | 44 |
| expr_89 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3a44cc | 45 |
| expr_91 | ExprNode | (unique, 0xbe00, 8) (register, 0x4020, 8), (const, 0x2, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3a44d0 | 46 |
| expr_93 | ExprNode | (register, 0x4048, 4) (unique, 0x4a500, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x3a44d4 | 47 |
| expr_95 | ExprNode | (unique, 0x2b00, 1) (unique, 0x10000175, 4), (unique, 0x4f200, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x3a44d4 | 48 |
| expr_97 | ExprNode | None (ram, 0x3a44f0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x3a44d4 | 49 |
| expr_99 | ExprNode | (unique, 0x10000175, 4) (register, 0x4048, 4) | — | — |
| stmt_100 | StmtNode | load | 0x3a44d8 | 50 |
| expr_101 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3a44d8 | 51 |
| expr_103 | ExprNode | (unique, 0xbe00, 8) (register, 0x4020, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3a44dc | 52 |
| expr_105 | ExprNode | (register, 0x4048, 4) (unique, 0x4a500, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x3a44e0 | 53 |
| expr_107 | ExprNode | (unique, 0x2b00, 1) (unique, 0x10000179, 4), (unique, 0x4f200, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x3a44e0 | 54 |
| expr_109 | ExprNode | None (ram, 0x3a44f0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x3a44e0 | 55 |
| expr_111 | ExprNode | (unique, 0x10000179, 4) (register, 0x4048, 4) | — | — |
| stmt_112 | StmtNode | load | 0x3a44e4 | 56 |
| expr_113 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3a44e4 | 57 |
| expr_115 | ExprNode | (unique, 0xbe00, 8) (register, 0x4020, 8), (const, 0x6, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3a44e8 | 58 |
| expr_117 | ExprNode | (register, 0x4048, 4) (unique, 0x4a500, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x3a44ec | 59 |
| expr_119 | ExprNode | (unique, 0x100000ea, 1) (unique, 0x4f200, 4), (unique, 0x1000017d, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x3a44ec | 60 |
| expr_121 | ExprNode | None (ram, 0x3a4500, 1), (unique, 0x100000ea, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x3a44ec | 61 |
| expr_123 | ExprNode | (unique, 0x4a500, 2) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x3a44ec | 62 |
| expr_125 | ExprNode | (unique, 0x1000017d, 4) (register, 0x4048, 4) | — | — |
| stmt_126 | StmtNode | call | 0x3a44fc | 63 |
| expr_127 | ExprNode | None (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x1000004a, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3a44fc | 64 |
| expr_129 | ExprNode | (unique, 0x1000004a, 8) (const, 0x817770, 8) | — | — |
| stmt_130 | StmtNode | load | 0x3a4500 | 65 |
| expr_131 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3a4500 | 66 |
| expr_133 | ExprNode | (unique, 0xbe00, 8) (register, 0x4020, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3a4504 | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x3a4508 | 68 |
| expr_137 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x3a4508 | 69 |
| expr_139 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3a4508 | 70 |
| expr_141 | ExprNode | (unique, 0x3c500, 4) (register, 0x4018, 4), (unique, 0x3c500, 4) | — | — |
| stmt_142 | StmtNode | store | 0x3a450c | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x3a450c | 72 |
| expr_145 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4008, 8), (const, 0xc0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3a450c | 73 |
| expr_147 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000aa, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3a4510 | 74 |
| expr_149 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3a4510 | 75 |
| expr_151 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4020, 8), (const, 0x1, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3a4510 | 76 |
| expr_153 | ExprNode | (unique, 0x10000105, 8) (register, 0x4020, 8), (const, 0x2, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3a4510 | 77 |
| expr_155 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4020, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3a4510 | 78 |
| expr_157 | ExprNode | (unique, 0x10000115, 8) (register, 0x4020, 8), (const, 0x6, 8) | — | — |
| stmt_158 | StmtNode | load | 0x3a4510 | 79 |
| expr_159 | ExprNode | (unique, 0x1000011d, 1) (const, 0x1b1, 4), (unique, 0x100000f5, 8) | — | — |
| stmt_160 | StmtNode | load | 0x3a4510 | 80 |
| expr_161 | ExprNode | (unique, 0x1000011e, 1) (const, 0x1b1, 4), (unique, 0x100000fd, 8) | — | — |
| stmt_162 | StmtNode | load | 0x3a4510 | 81 |
| expr_163 | ExprNode | (unique, 0x1000011f, 2) (const, 0x1b1, 4), (unique, 0x10000105, 8) | — | — |
| stmt_164 | StmtNode | load | 0x3a4510 | 82 |
| expr_165 | ExprNode | (unique, 0x10000121, 2) (const, 0x1b1, 4), (unique, 0x1000010d, 8) | — | — |
| stmt_166 | StmtNode | load | 0x3a4510 | 83 |
| expr_167 | ExprNode | (unique, 0x10000123, 2) (const, 0x1b1, 4), (unique, 0x10000115, 8) | — | — |
| stmt_168 | StmtNode | store | 0x3a4514 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x3a4514 | 85 |
| expr_171 | ExprNode | (unique, 0x74a00, 2) (unique, 0x3c500, 4), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3a4514 | 86 |
| expr_173 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x22, 8) | — | — |
| stmt_174 | StmtNode | store | 0x3a4518 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012d, 8), (unique, 0x1000011d, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x3a4518 | 88 |
| expr_177 | ExprNode | (unique, 0x10000125, 8) (register, 0x4008, 8), (const, 0xc0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3a4518 | 89 |
| expr_179 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x10000125, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3a4518 | 90 |
| expr_181 | ExprNode | (unique, 0x10000135, 8) (register, 0x4008, 8), (const, 0xc0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3a4518 | 91 |
| expr_183 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x10000135, 8), (const, 0x1, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3a4518 | 92 |
| expr_185 | ExprNode | (unique, 0x10000145, 8) (register, 0x4008, 8), (const, 0xc0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3a4518 | 93 |
| expr_187 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x10000145, 8), (const, 0x2, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3a4518 | 94 |
| expr_189 | ExprNode | (unique, 0x10000155, 8) (register, 0x4008, 8), (const, 0xc0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3a4518 | 95 |
| expr_191 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x10000155, 8), (const, 0x4, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3a4518 | 96 |
| expr_193 | ExprNode | (unique, 0x10000165, 8) (register, 0x4008, 8), (const, 0xc0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3a4518 | 97 |
| expr_195 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x10000165, 8), (const, 0x6, 8) | — | — |
| stmt_196 | StmtNode | store | 0x3a4518 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013d, 8), (unique, 0x1000011e, 1) | — | — |
| stmt_198 | StmtNode | store | 0x3a4518 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014d, 8), (unique, 0x1000011f, 2) | — | — |
| stmt_200 | StmtNode | store | 0x3a4518 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015d, 8), (unique, 0x10000121, 2) | — | — |
| stmt_202 | StmtNode | store | 0x3a4518 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016d, 8), (unique, 0x10000123, 2) | — | — |
| stmt_204 | StmtNode | load | 0x3a451c | 102 |
| expr_205 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3a451c | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | load | 0x3a4520 | 104 |
| expr_209 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3a4520 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x12c, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3a4524 | 106 |
| expr_213 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x10, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3a4528 | 107 |
| expr_215 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x2000, 4) | — | — |
| stmt_216 | StmtNode | store | 0x3a452c | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3a452c | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | store | 0x3a4530 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3a4530 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x12c, 8) | — | — |
| stmt_224 | StmtNode | return | 0x3a4544 | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | return | 0x3a4544 | 113 |
| expr_227 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | return | 0x3a4544 | 114 |
| expr_229 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | return | 0x3a4544 | 115 |
| expr_231 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a4430 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3a4430 | if ((unique, 0x31600, 1)) goto (ram, 0x3a4534, 1) |  | (ram, 0x3a4534, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3a4434 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3a4434 | if ((unique, 0x31600, 1)) goto (ram, 0x3a4534, 1) |  | (ram, 0x3a4534, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3a4438 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3a4438 | if ((unique, 0x31600, 1)) goto (ram, 0x3a4488, 1) |  | (ram, 0x3a4488, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x3a444c | (ram, 0x3203b0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x2000, 4), (const, 0x0, 4)) |  | (ram, 0x3203b0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 7 | 0x3a4450 | (unique, 0x78c00, 4) = (register, 0x4018, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4018, 4), (const, 0x1, 4) | exact |
| 8 | 0x3a4454 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x100, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x100, 4) | inferred |
| 9 | 0x3a4458 | if ((register, 0x105, 1)) goto (ram, 0x3a4480, 1) |  | (ram, 0x3a4480, 1), (register, 0x105, 1) | inferred |
| 10 | 0x3a4464 | (register, 0x4000, 8) = (ram, 0x31b8e0, 8)((register, 0x4000, 8), (const, 0x100, 8)) | (register, 0x4000, 8) | (ram, 0x31b8e0, 8), (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 11 | 0x3a446c | (register, 0x4010, 8) = int_sext((register, 0x4018, 4)) | (register, 0x4010, 8) | (register, 0x4018, 4) | inferred |
| 12 | 0x3a4474 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 13 | 0x3a4474 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xb8, 8) | inferred |
| 14 | 0x3a4478 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4010, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4010, 8), (... | inferred |
| 15 | 0x3a447c | branch((ram, 0x3a4484, 1)) |  | (ram, 0x3a4484, 1) | inferred |
| 16 | 0x3a4480 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x3a4480 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xb8, 8) | inferred |
| 18 | 0x3a4484 | *((unique, 0xc200, 8)) = (register, 0x40c0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40c0, 8) | exact |
| 19 | 0x3a4484 | (register, 0x40c0, 8) = phi((register, 0x4000, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x4000, 8), (register, 0x40c0, 8) | inferred |
| 20 | 0x3a4484 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x320, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x320, 8) | inferred |
| 21 | 0x3a4488 | (unique, 0x31600, 1) = int_equal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 22 | 0x3a4488 | if ((unique, 0x31600, 1)) goto (ram, 0x3a44c0, 1) |  | (ram, 0x3a44c0, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x3a448c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 24 | 0x3a448c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 25 | 0x3a4494 | (unique, 0x1d00, 1) = int_less((unique, 0x4a100, 1), (const, 0x10, 1)) | (unique, 0x1d00, 1) | (unique, 0x4a100, 1), (const, 0x10, 1) | inferred |
| 26 | 0x3a4494 | if ((unique, 0x1d00, 1)) goto (ram, 0x3a4500, 1) |  | (ram, 0x3a4500, 1), (unique, 0x1d00, 1) | inferred |
| 27 | 0x3a4498 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 28 | 0x3a4498 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x25, 8) | inferred |
| 29 | 0x3a44a0 | (unique, 0x4ee00, 4) = int_and((register, 0x4040, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4040, 4), (const, 0x1f, 4) | inferred |
| 30 | 0x3a44a0 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 31 | 0x3a44a0 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 32 | 0x3a44a0 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 33 | 0x3a44a4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 34 | 0x3a44a8 | if ((register, 0x108, 1)) goto (ram, 0x3a44cc, 1) |  | (ram, 0x3a44cc, 1), (register, 0x108, 1) | inferred |
| 35 | 0x3a44ac | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 36 | 0x3a44ac | if ((unique, 0x31300, 1)) goto (ram, 0x3a4500, 1) |  | (ram, 0x3a4500, 1), (unique, 0x31300, 1) | inferred |
| 37 | 0x3a44b0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 38 | 0x3a44b0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4020, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4020, 8), (const, 0x8, 8) | inferred |
| 39 | 0x3a44c0 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 40 | 0x3a44c0 | (unique, 0x74a00, 2) = subpiece((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 41 | 0x3a44c0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x22, 8) | inferred |
| 42 | 0x3a44c4 | (unique, 0x31300, 1) = int_equal((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 43 | 0x3a44c4 | if ((unique, 0x31300, 1)) goto (ram, 0x3a451c, 1) |  | (ram, 0x3a451c, 1), (unique, 0x31300, 1) | inferred |
| 44 | 0x3a44cc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 45 | 0x3a44cc | (unique, 0xbe00, 8) = ptrsub((register, 0x4020, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4020, 8), (const, 0x2, 8) | inferred |
| 46 | 0x3a44d0 | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 47 | 0x3a44d4 | (unique, 0x2b00, 1) = int_sless((unique, 0x10000175, 4), (unique, 0x4f200, 4)) | (unique, 0x2b00, 1) | (unique, 0x10000175, 4), (unique, 0x4f200, 4) | inferred |
| 48 | 0x3a44d4 | if ((unique, 0x2b00, 1)) goto (ram, 0x3a44f0, 1) |  | (ram, 0x3a44f0, 1), (unique, 0x2b00, 1) | inferred |
| 49 | 0x3a44d4 | (unique, 0x10000175, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000175, 4) | (register, 0x4048, 4) | inferred |
| 50 | 0x3a44d8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 51 | 0x3a44d8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4020, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4020, 8), (const, 0x4, 8) | inferred |
| 52 | 0x3a44dc | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 53 | 0x3a44e0 | (unique, 0x2b00, 1) = int_sless((unique, 0x10000179, 4), (unique, 0x4f200, 4)) | (unique, 0x2b00, 1) | (unique, 0x10000179, 4), (unique, 0x4f200, 4) | inferred |
| 54 | 0x3a44e0 | if ((unique, 0x2b00, 1)) goto (ram, 0x3a44f0, 1) |  | (ram, 0x3a44f0, 1), (unique, 0x2b00, 1) | inferred |
| 55 | 0x3a44e0 | (unique, 0x10000179, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000179, 4) | (register, 0x4048, 4) | inferred |
| 56 | 0x3a44e4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 57 | 0x3a44e4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4020, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4020, 8), (const, 0x6, 8) | inferred |
| 58 | 0x3a44e8 | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 59 | 0x3a44ec | (unique, 0x100000ea, 1) = int_slessequal((unique, 0x4f200, 4), (unique, 0x1000017d, 4)) | (unique, 0x100000ea, 1) | (unique, 0x4f200, 4), (unique, 0x1000017d, 4) | inferred |
| 60 | 0x3a44ec | if ((unique, 0x100000ea, 1)) goto (ram, 0x3a4500, 1) |  | (ram, 0x3a4500, 1), (unique, 0x100000ea, 1) | inferred |
| 61 | 0x3a44ec | (unique, 0x4a500, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (unique, 0x4a500, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 62 | 0x3a44ec | (unique, 0x1000017d, 4) = cast((register, 0x4048, 4)) | (unique, 0x1000017d, 4) | (register, 0x4048, 4) | inferred |
| 63 | 0x3a44fc | (ram, 0x323ee0, 8)((register, 0x4000, 8), (unique, 0x1000004a, 8)) |  | (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x1000004a, 8) | inferred |
| 64 | 0x3a44fc | (unique, 0x1000004a, 8) = copy((const, 0x817770, 8)) | (unique, 0x1000004a, 8) | (const, 0x817770, 8) | inferred |
| 65 | 0x3a4500 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 66 | 0x3a4500 | (unique, 0xbe00, 8) = ptrsub((register, 0x4020, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4020, 8), (const, 0x8, 8) | inferred |
| 67 | 0x3a4504 | (register, 0x108, 1) = int_equal((register, 0x4018, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 68 | 0x3a4508 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 69 | 0x3a4508 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 70 | 0x3a4508 | (unique, 0x3c500, 4) = phi((register, 0x4018, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (register, 0x4018, 4), (unique, 0x3c500, 4) | inferred |
| 71 | 0x3a450c | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 72 | 0x3a450c | (unique, 0x100000aa, 8) = ptrsub((register, 0x4008, 8), (const, 0xc0, 8)) | (unique, 0x100000aa, 8) | (register, 0x4008, 8), (const, 0xc0, 8) | inferred |
| 73 | 0x3a450c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000aa, 8), (const, 0x8, 8) | inferred |
| 74 | 0x3a4510 | (unique, 0x100000f5, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 75 | 0x3a4510 | (unique, 0x100000fd, 8) = ptrsub((register, 0x4020, 8), (const, 0x1, 8)) | (unique, 0x100000fd, 8) | (register, 0x4020, 8), (const, 0x1, 8) | inferred |
| 76 | 0x3a4510 | (unique, 0x10000105, 8) = ptrsub((register, 0x4020, 8), (const, 0x2, 8)) | (unique, 0x10000105, 8) | (register, 0x4020, 8), (const, 0x2, 8) | inferred |
| 77 | 0x3a4510 | (unique, 0x1000010d, 8) = ptrsub((register, 0x4020, 8), (const, 0x4, 8)) | (unique, 0x1000010d, 8) | (register, 0x4020, 8), (const, 0x4, 8) | inferred |
| 78 | 0x3a4510 | (unique, 0x10000115, 8) = ptrsub((register, 0x4020, 8), (const, 0x6, 8)) | (unique, 0x10000115, 8) | (register, 0x4020, 8), (const, 0x6, 8) | inferred |
| 79 | 0x3a4510 | (unique, 0x1000011d, 1) = *((const, 0x1b1, 4)) | (unique, 0x1000011d, 1) | (const, 0x1b1, 4), (unique, 0x100000f5, 8) | exact |
| 80 | 0x3a4510 | (unique, 0x1000011e, 1) = *((const, 0x1b1, 4)) | (unique, 0x1000011e, 1) | (const, 0x1b1, 4), (unique, 0x100000fd, 8) | exact |
| 81 | 0x3a4510 | (unique, 0x1000011f, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000011f, 2) | (const, 0x1b1, 4), (unique, 0x10000105, 8) | exact |
| 82 | 0x3a4510 | (unique, 0x10000121, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000121, 2) | (const, 0x1b1, 4), (unique, 0x1000010d, 8) | exact |
| 83 | 0x3a4510 | (unique, 0x10000123, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000123, 2) | (const, 0x1b1, 4), (unique, 0x10000115, 8) | exact |
| 84 | 0x3a4514 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 85 | 0x3a4514 | (unique, 0x74a00, 2) = subpiece((unique, 0x3c500, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x3c500, 4), (const, 0x0, 4) | inferred |
| 86 | 0x3a4514 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x22, 8) | inferred |
| 87 | 0x3a4518 | *((unique, 0x1000012d, 8)) = (unique, 0x1000011d, 1) |  | (const, 0x1b1, 4), (unique, 0x1000012d, 8), (unique, 0x1000011d, 1) | exact |
| 88 | 0x3a4518 | (unique, 0x10000125, 8) = ptrsub((register, 0x4008, 8), (const, 0xc0, 8)) | (unique, 0x10000125, 8) | (register, 0x4008, 8), (const, 0xc0, 8) | inferred |
| 89 | 0x3a4518 | (unique, 0x1000012d, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (unique, 0x10000125, 8), (const, 0x0, 8) | inferred |
| 90 | 0x3a4518 | (unique, 0x10000135, 8) = ptrsub((register, 0x4008, 8), (const, 0xc0, 8)) | (unique, 0x10000135, 8) | (register, 0x4008, 8), (const, 0xc0, 8) | inferred |
| 91 | 0x3a4518 | (unique, 0x1000013d, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x1, 8)) | (unique, 0x1000013d, 8) | (unique, 0x10000135, 8), (const, 0x1, 8) | inferred |
| 92 | 0x3a4518 | (unique, 0x10000145, 8) = ptrsub((register, 0x4008, 8), (const, 0xc0, 8)) | (unique, 0x10000145, 8) | (register, 0x4008, 8), (const, 0xc0, 8) | inferred |
| 93 | 0x3a4518 | (unique, 0x1000014d, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x2, 8)) | (unique, 0x1000014d, 8) | (unique, 0x10000145, 8), (const, 0x2, 8) | inferred |
| 94 | 0x3a4518 | (unique, 0x10000155, 8) = ptrsub((register, 0x4008, 8), (const, 0xc0, 8)) | (unique, 0x10000155, 8) | (register, 0x4008, 8), (const, 0xc0, 8) | inferred |
| 95 | 0x3a4518 | (unique, 0x1000015d, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x4, 8)) | (unique, 0x1000015d, 8) | (unique, 0x10000155, 8), (const, 0x4, 8) | inferred |
| 96 | 0x3a4518 | (unique, 0x10000165, 8) = ptrsub((register, 0x4008, 8), (const, 0xc0, 8)) | (unique, 0x10000165, 8) | (register, 0x4008, 8), (const, 0xc0, 8) | inferred |
| 97 | 0x3a4518 | (unique, 0x1000016d, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x6, 8)) | (unique, 0x1000016d, 8) | (unique, 0x10000165, 8), (const, 0x6, 8) | inferred |
| 98 | 0x3a4518 | *((unique, 0x1000013d, 8)) = (unique, 0x1000011e, 1) |  | (const, 0x1b1, 4), (unique, 0x1000013d, 8), (unique, 0x1000011e, 1) | exact |
| 99 | 0x3a4518 | *((unique, 0x1000014d, 8)) = (unique, 0x1000011f, 2) |  | (const, 0x1b1, 4), (unique, 0x1000014d, 8), (unique, 0x1000011f, 2) | exact |
| 100 | 0x3a4518 | *((unique, 0x1000015d, 8)) = (unique, 0x10000121, 2) |  | (const, 0x1b1, 4), (unique, 0x1000015d, 8), (unique, 0x10000121, 2) | exact |
| 101 | 0x3a4518 | *((unique, 0x1000016d, 8)) = (unique, 0x10000123, 2) |  | (const, 0x1b1, 4), (unique, 0x1000016d, 8), (unique, 0x10000123, 2) | exact |
| 102 | 0x3a451c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 103 | 0x3a451c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 104 | 0x3a4520 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 105 | 0x3a4520 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x12c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x12c, 8) | inferred |
| 106 | 0x3a4524 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x10, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 107 | 0x3a4528 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x2000, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x2000, 4) | inferred |
| 108 | 0x3a452c | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 109 | 0x3a452c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 110 | 0x3a4530 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 111 | 0x3a4530 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x12c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x12c, 8) | inferred |
| 112 | 0x3a4544 | return  |  | (const, 0x0, 8) | inferred |
| 113 | 0x3a4544 | return  |  | (const, 0x0, 8) | inferred |
| 114 | 0x3a4544 | return  |  | (const, 0x0, 8) | inferred |
| 115 | 0x3a4544 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x3a4408\n0x3a4430"]
    BB1["Block 1\n0x3a4534\n0x3a4544"]
    BB2["Block 2\n0x3a4434\n0x3a4434"]
    BB3["Block 3\n0x3a4534\n0x3a4544"]
    BB4["Block 4\n0x3a4438\n0x3a4438"]
    BB5["Block 5\n0x3a443c\n0x3a4458"]
    BB6["Block 6\n0x3a4480\n0x3a4480"]
    BB7["Block 7\n0x3a445c\n0x3a447c"]
    BB8["Block 8\n0x3a4484\n0x3a4484"]
    BB9["Block 9\n0x3a4488\n0x3a4488"]
    BB10["Block 10\n0x3a44c0\n0x3a44c4"]
    BB11["Block 11\n0x3a4534\n0x3a4544"]
    BB12["Block 12\n0x3a448c\n0x3a4494"]
    BB13["Block 13\n0x3a4498\n0x3a44a8"]
    BB14["Block 14\n0x3a44cc\n0x3a44d4"]
    BB15["Block 15\n0x3a44d8\n0x3a44e0"]
    BB16["Block 16\n0x3a44e4\n0x3a44ec"]
    BB17["Block 17\n0x3a44ac\n0x3a44ac"]
    BB18["Block 18\n0x3a44b0\n0x3a44b8"]
    BB19["Block 19\n0x3a44ec\n0x3a44ec"]
    BB20["Block 20\n0x3a44f0\n0x3a44fc"]
    BB21["Block 21\n0x3a4500\n0x3a4508"]
    BB22["Block 22\n0x3a4508\n0x3a4508"]
    BB23["Block 23\n0x3a4508\n0x3a4518"]
    BB24["Block 24\n0x3a451c\n0x3a4544"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB11
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB11
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB24
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB21
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a4408 | 0x3a4430 | 0 | 2 |
| 1 | 0x3a4534 | 0x3a4544 | 1 | 0 |
| 2 | 0x3a4434 | 0x3a4434 | 1 | 2 |
| 3 | 0x3a4534 | 0x3a4544 | 1 | 0 |
| 4 | 0x3a4438 | 0x3a4438 | 1 | 2 |
| 5 | 0x3a443c | 0x3a4458 | 1 | 2 |
| 6 | 0x3a4480 | 0x3a4480 | 1 | 1 |
| 7 | 0x3a445c | 0x3a447c | 1 | 1 |
| 8 | 0x3a4484 | 0x3a4484 | 2 | 1 |
| 9 | 0x3a4488 | 0x3a4488 | 2 | 2 |
| 10 | 0x3a44c0 | 0x3a44c4 | 1 | 2 |
| 11 | 0x3a4534 | 0x3a4544 | 1 | 0 |
| 12 | 0x3a448c | 0x3a4494 | 1 | 2 |
| 13 | 0x3a4498 | 0x3a44a8 | 1 | 2 |
| 14 | 0x3a44cc | 0x3a44d4 | 1 | 2 |
| 15 | 0x3a44d8 | 0x3a44e0 | 1 | 2 |
| 16 | 0x3a44e4 | 0x3a44ec | 1 | 1 |
| 17 | 0x3a44ac | 0x3a44ac | 1 | 2 |
| 18 | 0x3a44b0 | 0x3a44b8 | 1 | 1 |
| 19 | 0x3a44ec | 0x3a44ec | 2 | 2 |
| 20 | 0x3a44f0 | 0x3a44fc | 3 | 1 |
| 21 | 0x3a4500 | 0x3a4508 | 4 | 2 |
| 22 | 0x3a4508 | 0x3a4508 | 1 | 1 |
| 23 | 0x3a4508 | 0x3a4518 | 2 | 1 |
| 24 | 0x3a451c | 0x3a4544 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x3a4408\n0x3a4433"]
    BB1["Block 1\n0x3a4434\n0x3a4437"]
    BB2["Block 2\n0x3a4438\n0x3a443b"]
    BB3["Block 3\n0x3a443c\n0x3a445b"]
    BB4["Block 4\n0x3a445c\n0x3a447f"]
    BB5["Block 5\n0x3a4480\n0x3a4483"]
    BB6["Block 6\n0x3a4484\n0x3a4487"]
    BB7["Block 7\n0x3a4488\n0x3a448b"]
    BB8["Block 8\n0x3a448c\n0x3a4497"]
    BB9["Block 9\n0x3a4498\n0x3a44ab"]
    BB10["Block 10\n0x3a44ac\n0x3a44af"]
    BB11["Block 11\n0x3a44b0\n0x3a44bb"]
    BB12["Block 12\n0x3a44bc\n0x3a44bf"]
    BB13["Block 13\n0x3a44c0\n0x3a44c7"]
    BB14["Block 14\n0x3a44c8\n0x3a44cb"]
    BB15["Block 15\n0x3a44cc\n0x3a44d7"]
    BB16["Block 16\n0x3a44d8\n0x3a44e3"]
    BB17["Block 17\n0x3a44e4\n0x3a44ef"]
    BB18["Block 18\n0x3a44f0\n0x3a44ff"]
    BB19["Block 19\n0x3a4500\n0x3a451b"]
    BB20["Block 20\n0x3a451c\n0x3a4533"]
    BB21["Block 21\n0x3a4534\n0x3a4547"]
    BB0 -->|"CONDITIONAL JUMP"| BB21
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB21
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB19
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB19
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB19
    BB13 -->|"CONDITIONAL JUMP"| BB20
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB21
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a4408 | 0x3a4433 | 11 |
| 1 | 0x3a4434 | 0x3a4437 | 1 |
| 2 | 0x3a4438 | 0x3a443b | 1 |
| 3 | 0x3a443c | 0x3a445b | 8 |
| 4 | 0x3a445c | 0x3a447f | 9 |
| 5 | 0x3a4480 | 0x3a4483 | 1 |
| 6 | 0x3a4484 | 0x3a4487 | 1 |
| 7 | 0x3a4488 | 0x3a448b | 1 |
| 8 | 0x3a448c | 0x3a4497 | 3 |
| 9 | 0x3a4498 | 0x3a44ab | 5 |
| 10 | 0x3a44ac | 0x3a44af | 1 |
| 11 | 0x3a44b0 | 0x3a44bb | 3 |
| 12 | 0x3a44bc | 0x3a44bf | 1 |
| 13 | 0x3a44c0 | 0x3a44c7 | 2 |
| 14 | 0x3a44c8 | 0x3a44cb | 1 |
| 15 | 0x3a44cc | 0x3a44d7 | 3 |
| 16 | 0x3a44d8 | 0x3a44e3 | 3 |
| 17 | 0x3a44e4 | 0x3a44ef | 3 |
| 18 | 0x3a44f0 | 0x3a44ff | 4 |
| 19 | 0x3a4500 | 0x3a451b | 7 |
| 20 | 0x3a451c | 0x3a4533 | 6 |
| 21 | 0x3a4534 | 0x3a4547 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |
| 4 | 9 |
| 9 | 10 |
| 0 | 11 |
| 9 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 13 | 17 |
| 17 | 18 |
| 13 | 19 |
| 13 | 20 |
| 12 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | info_ptr | typedef png_inforp png_info * |
| parameter | trans_alpha | typedef png_const_bytep png_byte * |
| parameter | num_trans | int |
| parameter | trans_color | typedef png_const_color_16p png_color... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3203b0, 8) |
| call_arg | callee: (ram, 0x31b8e0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x323ee0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x1000012d, 8) |
| global_write | addr: (unique, 0x1000013d, 8) |
| global_write | addr: (unique, 0x1000014d, 8) |
| global_write | addr: (unique, 0x1000015d, 8) |
| global_write | addr: (unique, 0x1000016d, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_tRNS["png_set_tRNS"]
    png_set_tRNS_caller["png_set_tRNS"]
    png_set_tRNS_caller --> png_set_tRNS
    png_free_data_callee["png_free_data"]
    png_set_tRNS -->|"call"| png_free_data_callee
    png_malloc_callee["png_malloc"]
    png_set_tRNS -->|"call"| png_malloc_callee
    memcpy_callee["memcpy"]
    png_set_tRNS -->|"call"| memcpy_callee
    png_warning_callee["png_warning"]
    png_set_tRNS -->|"call"| png_warning_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_set_tRNS` | `—` | `0x324660` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_free_data` | `—` | `0x3203b0` | `0x3a444c` | No | Yes | png_free_data |
| `png_malloc` | `—` | `0x31b8e0` | `0x3a4464` | No | Yes | png_malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3a4478` | No | Yes | memcpy |
| `png_warning` | `—` | `0x323ee0` | `0x3a44fc` | No | Yes | png_warning |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9433e0` | — | — | DATA | No | Yes |
| `0x32466c` | png_set_tRNS | — | COMPUTED_CALL | Yes | Yes |
| `0x86a550` | — | — | INDIRECTION | No | Yes |
| `0x895f00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | png_set_tRNS | — | WRITE | Yes | Yes |
