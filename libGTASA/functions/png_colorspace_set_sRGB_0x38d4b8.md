# Function: `png_colorspace_set_sRGB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38d4b8` |
| **Signature** | `int png_colorspace_set_sRGB(png_const_structrp png_ptr, png_colorspacerp colorspace, int intent)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 107 |
| **Body Range** | `0x38d4b8` .. `0x38d663` |

## Function Metadata

**Comment:**

png.c:1878
DWARF DIE: 1681ee
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38d4b8
 * Signature: int png_colorspace_set_sRGB(png_const_structrp png_ptr, png_colorspacerp colorspace, int intent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_colorspace_endpoints_match @ 0x38d8e0 | (global)
 * CALLEE: png_chunk_report @ 0x319c00 | (global)
 * CALLEE: png_benign_error @ 0x327a10 | (global)
 * CALLEE: png_icc_profile_error @ 0x38d664 | (global)
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_colorspacerp png_colorspace * | typedef png_colorspacerp png_colorspace
 * TYPE: double | double
 * TYPE: typedef png_uint_16 word | typedef png_uint_16 word
 */

/* png.c:1878
   DWARF DIE: 1681ee
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int png_colorspace_set_sRGB(png_const_structrp png_ptr,png_colorspacerp colorspace,int intent)

{
  int iVar1;
  char *reason;
  png_uint_16 pVar2;
  double dVar3;
  
  pVar2 = colorspace->flags;
  if (-1 < (short)pVar2) {
    if ((uint)intent < 4) {
      if (((pVar2 >> 2 & 1) == 0) || ((uint)colorspace->rendering_intent == intent)) {
        if ((pVar2 >> 5 & 1) != 0) {
          png_benign_error(png_ptr,"duplicate sRGB information ignored");
          return 0;
        }
        if (((pVar2 >> 1 & 1) != 0) &&
           (iVar1 = png_colorspace_endpoints_match(&sRGB_xy,&colorspace->end_points_xy,100),
           iVar1 == 0)) {
          png_chunk_report(png_ptr,"cHRM chunk does not match sRGB",2);
          pVar2 = colorspace->flags;
        }
                    /* Begin: inline int png_colorspace_check_gamma(png_const_structrp png_ptr,
                       png_colorspacerp colorspace, png_fixed_point gAMA, int from)
                       Unresolved local var: png_fixed_point gtest@[???] */
                    /* Begin: inline int png_muldiv(png_fixed_point_p res, png_fixed_point a,
                       png_int_32 times, png_int_32 divisor) */
                    /* Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: double r@[???] */
                    /* Begin: inline int png_gamma_significant(png_fixed_point gamma_val) */
        if (((pVar2 & 1) != 0) &&
           ((((colorspace->gamma == 0 ||
              (dVar3 = (double)(long)(((double)colorspace->gamma * 100000.0) / 45455.0 + 0.5),
              2147483647.0 < dVar3)) || (dVar3 < -2147483648.0)) || (10000 < (int)dVar3 - 95000U))))
        {
          png_chunk_report(png_ptr,"gamma value does not match sRGB",2);
          pVar2 = colorspace->flags;
        }
        colorspace->gamma = 0xb18f;
        (colorspace->end_points_xy).whitex = 0x7a26;
        (colorspace->end_points_xy).whitey = 0x8084;
        (colorspace->end_points_xy).bluex = 15000;
        (colorspace->end_points_xy).bluey = 6000;
        (colorspace->end_points_xy).greenx = 30000;
        (colorspace->end_points_xy).greeny = 60000;
        (colorspace->end_points_xy).redx = 64000;
        (colorspace->end_points_xy).redy = 33000;
        (colorspace->end_points_XYZ).blue_X = 0x4680;
        (colorspace->end_points_XYZ).blue_Y = 0x1c33;
        (colorspace->end_points_XYZ).green_Y = 0x1175d;
        (colorspace->end_points_XYZ).green_Z = 0x2e8f;
        colorspace->rendering_intent = (png_uint_16)intent;
        colorspace->flags = pVar2 | 0xe7;
        (colorspace->end_points_XYZ).blue_Z = 0x1734d;
        (colorspace->end_points_XYZ).red_Z = 0x78d;
        (colorspace->end_points_XYZ).green_X = 0x8bae;
        (colorspace->end_points_XYZ).red_X = 0xa117;
        (colorspace->end_points_XYZ).red_Y = 0x5310;
        return 1;
      }
      reason = "inconsistent rendering intents";
    }
    else {
      reason = "invalid sRGB rendering intent";
    }
    png_icc_profile_error(png_ptr,colorspace,"sRGB",(long)intent,reason);
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38d4cc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x38d4cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x38d4d8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffff, 2), (unique, 0x100002d2, 2)` | Signed integer less-than (<) |
| 3 | `0x38d4d8` | **CBRANCH** | `` | `(ram, 0x38d650, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x38d4d8` | **CAST** | `(unique, 0x100002d2, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 5 | `0x38d4dc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x100002d4, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 6 | `0x38d4dc` | **CAST** | `(unique, 0x100002d4, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 7 | `0x38d4e0` | **CBRANCH** | `` | `(ram, 0x38d4fc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 8 | `0x38d4ec` | **INT_SEXT** | `(register, 0x4018, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x38d4f4` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8155d0, 8)` | Direct copy/assignment of a value |
| 10 | `0x38d4f8` | **BRANCH** | `` | `(ram, 0x38d644, 1)` | Unconditional jump to target address |
| 11 | `0x38d4fc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000006f, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 12 | `0x38d4fc` | **CBRANCH** | `` | `(ram, 0x38d50c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x38d4fc` | **INT_RIGHT** | `(unique, 0x1000006d, 2)` | `(unique, 0x4a500, 2), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 14 | `0x38d4fc` | **INT_AND** | `(unique, 0x1000006f, 2)` | `(unique, 0x1000006d, 2), (const, 0x1, 2)` | Bitwise AND |
| 15 | `0x38d500` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 16 | `0x38d500` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x38d504` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 18 | `0x38d504` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 19 | `0x38d508` | **CBRANCH** | `` | `(ram, 0x38d630, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x38d50c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000090, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 21 | `0x38d50c` | **CBRANCH** | `` | `(ram, 0x38d61c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x38d50c` | **INT_RIGHT** | `(unique, 0x1000008e, 2)` | `(unique, 0x4a500, 2), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 23 | `0x38d50c` | **INT_AND** | `(unique, 0x10000090, 2)` | `(unique, 0x1000008e, 2), (const, 0x1, 2)` | Bitwise AND |
| 24 | `0x38d510` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000077, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 25 | `0x38d510` | **CBRANCH** | `` | `(ram, 0x38d544, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x38d510` | **INT_RIGHT** | `(unique, 0x10000075, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 27 | `0x38d510` | **INT_AND** | `(unique, 0x10000077, 2)` | `(unique, 0x10000075, 2), (const, 0x1, 2)` | Bitwise AND |
| 28 | `0x38d518` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x38d524` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x38d8e0, 8), (unique, 0x100000a5, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 30 | `0x38d524` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(const, 0x0, 8), (const, 0x814978, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x38d528` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 32 | `0x38d528` | **CBRANCH** | `` | `(ram, 0x38d544, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 33 | `0x38d53c` | **CALL** | `` | `(ram, 0x319c00, 8), (register, 0x4000, 8), (unique, 0x100000b5, 8), (...` | Direct function call |
| 34 | `0x38d53c` | **COPY** | `(unique, 0x100000b5, 8)` | `(const, 0x815630, 8)` | Direct copy/assignment of a value |
| 35 | `0x38d540` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 36 | `0x38d540` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x38d544` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000079, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 38 | `0x38d544` | **CBRANCH** | `` | `(ram, 0x38d5cc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x38d544` | **MULTIEQUAL** | `(register, 0x40b0, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x38d544` | **INT_AND** | `(unique, 0x10000079, 2)` | `(register, 0x40b0, 2), (const, 0x1, 2)` | Bitwise AND |
| 41 | `0x38d548` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ed, 8)` | Load value from memory address |
| 42 | `0x38d548` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x38d54c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 44 | `0x38d54c` | **CBRANCH** | `` | `(ram, 0x38d5b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 45 | `0x38d550` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(unique, 0x48f00, 4)` | P-code operation |
| 46 | `0x38d56c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x40f86a0000000000, 8)` | Floating-point multiplication |
| 47 | `0x38d570` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x40e631e000000000, 8)` | Floating-point division |
| 48 | `0x38d578` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 49 | `0x38d57c` | **TRUNC** | `(unique, 0x100002d8, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 50 | `0x38d57c` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x100002d8, 8)` | Type cast without changing bit representation |
| 51 | `0x38d584` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)` | Floating-point less-than |
| 52 | `0x38d584` | **CBRANCH** | `` | `(ram, 0x38d5b4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 53 | `0x38d590` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 8), (const, 0xc1e0000000000000, 8)` | Floating-point less-than |
| 54 | `0x38d594` | **CBRANCH** | `` | `(ram, 0x38d5b4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 55 | `0x38d59c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 56 | `0x38d5a4` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (const, 0x17318, 4)` | Integer subtraction |
| 57 | `0x38d5ac` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2710, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 58 | `0x38d5b0` | **CBRANCH** | `` | `(ram, 0x38d5cc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 59 | `0x38d5c4` | **CALL** | `` | `(ram, 0x319c00, 8), (register, 0x4000, 8), (unique, 0x100000bd, 8), (...` | Direct function call |
| 60 | `0x38d5c4` | **COPY** | `(unique, 0x100000bd, 8)` | `(const, 0x815b10, 8)` | Direct copy/assignment of a value |
| 61 | `0x38d5c8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 62 | `0x38d5c8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x38d5cc` | **MULTIEQUAL** | `(register, 0x40b0, 2)` | `(register, 0x40b0, 2), (register, 0x40b0, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x38d5ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fd, 8), (const, 0xb18f, 4)` | Store value to memory address |
| 65 | `0x38d5ec` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x38d5f4` | **INT_OR** | `(unique, 0x74a00, 2)` | `(register, 0x40b0, 2), (const, 0xe7, 2)` | Bitwise OR |
| 67 | `0x38d5fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001da, 8), (const, 0x7a26, 4)` | Store value to memory address |
| 68 | `0x38d5fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fa, 8), (const, 0x3a98, 4)` | Store value to memory address |
| 69 | `0x38d5fc` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x38d5fc` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(unique, 0x100001d2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x38d5fc` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x38d5fc` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(unique, 0x100001e2, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x38d5fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ea, 8), (const, 0x8084, 4)` | Store value to memory address |
| 74 | `0x38d5fc` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x38d5fc` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(unique, 0x100001f2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x38d5fc` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x38d5fc` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(unique, 0x10000202, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x38d5fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020a, 8), (const, 0x1770, 4)` | Store value to memory address |
| 79 | `0x38d600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021a, 8), (const, 0x7530, 4)` | Store value to memory address |
| 80 | `0x38d600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023a, 8), (const, 0xfa00, 4)` | Store value to memory address |
| 81 | `0x38d600` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x38d600` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(unique, 0x10000212, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x38d600` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x38d600` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(unique, 0x10000222, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x38d600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022a, 8), (const, 0xea60, 4)` | Store value to memory address |
| 86 | `0x38d600` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x38d600` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(unique, 0x10000232, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x38d600` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x38d600` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(unique, 0x10000242, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x38d600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024a, 8), (const, 0x80e8, 4)` | Store value to memory address |
| 91 | `0x38d604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025a, 8), (const, 0x4680, 4)` | Store value to memory address |
| 92 | `0x38d604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027a, 8), (const, 0x1175d, 4)` | Store value to memory address |
| 93 | `0x38d604` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x38d604` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(unique, 0x10000252, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x38d604` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x38d604` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(unique, 0x10000262, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x38d604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026a, 8), (const, 0x1c33, 4)` | Store value to memory address |
| 98 | `0x38d604` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x38d604` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(unique, 0x10000272, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x38d604` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x38d604` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(unique, 0x10000282, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x38d604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028a, 8), (const, 0x2e8f, 4)` | Store value to memory address |
| 103 | `0x38d608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 104 | `0x38d608` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 105 | `0x38d608` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x38d60c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 107 | `0x38d60c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x38d610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1734d, 4)` | Store value to memory address |
| 109 | `0x38d610` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x38d610` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000016d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x38d614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000029a, 8), (const, 0x78d, 4)` | Store value to memory address |
| 112 | `0x38d614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ba, 8), (const, 0xa117, 4)` | Store value to memory address |
| 113 | `0x38d614` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x38d614` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(unique, 0x10000292, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x38d614` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x38d614` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(unique, 0x100002a2, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x38d614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002aa, 8), (const, 0x8bae, 4)` | Store value to memory address |
| 118 | `0x38d614` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x38d614` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(unique, 0x100002b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x38d614` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x38d614` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(unique, 0x100002c2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x38d614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ca, 8), (const, 0x5310, 4)` | Store value to memory address |
| 123 | `0x38d628` | **CALL** | `` | `(ram, 0x327a10, 8), (register, 0x4000, 8), (unique, 0x100000ad, 8)` | Direct function call |
| 124 | `0x38d628` | **COPY** | `(unique, 0x100000ad, 8)` | `(const, 0x81560d, 8)` | Direct copy/assignment of a value |
| 125 | `0x38d640` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8155ee, 8)` | Direct copy/assignment of a value |
| 126 | `0x38d644` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x38d64c` | **CALL** | `` | `(ram, 0x38d664, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 128 | `0x38d64c` | **COPY** | `(unique, 0x100000c5, 8)` | `(const, 0x815b2b, 8)` | Direct copy/assignment of a value |
| 129 | `0x38d660` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 130 | `0x38d660` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 131 | `0x38d660` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 132 | `0x38d660` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 133 | `0x38d660` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 134 | `0x38d660` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| FLOAT_LESS | Floating-point less-than |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| reason | (unique, 0x23700, 8) | ? | — | 61 | 685 | 624 |
| reason | (unique, 0x23700, 8) | ? | — | 369 | 685 | 316 |
| reason | (register, 0x4020, 8) | ? | — | 69 | 685 | 616 |
| iVar1 | (register, 0x4000, 4) | ? | — | 139 | 140 | 1 |
| png_ptr | (register, 0x4000, 8) | ? | — | 69 | 354 | 285 |
| colorspace | (register, 0x4008, 8) | ? | — | 69 | 1116 | 1047 |
| intent | (register, 0x4010, 4) | ? | — | 50 | 1120 | 1070 |
| dVar3 | (register, 0x5000, 8) | ? | — | 223 | 1121 | 898 |
| pVar2 | (unique, 0x4a500, 2) | ? | — | 283 | 958 | 675 |
| pVar2 | (unique, 0x4a500, 2) | ? | — | 27 | 1119 | 1092 |
| pVar2 | (unique, 0x4a500, 2) | ? | — | 155 | 1029 | 874 |
| pVar2 | (register, 0x40b0, 2) | ? | — | 324 | 958 | 634 |
| pVar2 | (register, 0x40b0, 2) | ? | — | 958 | 1030 | 72 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| colorspace | typedef png_colorspacerp png_colorspace * | 1 |
| intent | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| reason | (register, 0x4020, 8) | 0x38d644 | CALL@0x38d64c |
| pVar2 | (register, 0x40b0, 2) | 0x38d5cc | INT_OR@0x38d5f4 |
| pVar2 | (register, 0x40b0, 2) | 0x38d544 | INT_AND@0x38d544, MULTIEQUAL@0x38d5cc, MULTIEQUAL@0x38d5cc |

### SSA Def-Use Graph

Nodes: 13 | Edges: 64

## Decompiler AST

Nodes: 291 | Edges: 290

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38d4b8 | — |
| block_1 | BlockNode | B1 | 0x38d4dc | — |
| block_2 | BlockNode | B2 | 0x38d4fc | — |
| block_3 | BlockNode | B3 | 0x38d500 | — |
| block_4 | BlockNode | B4 | 0x38d50c | — |
| block_5 | BlockNode | B5 | 0x38d510 | — |
| block_6 | BlockNode | B6 | 0x38d514 | — |
| block_7 | BlockNode | B7 | 0x38d52c | — |
| block_8 | BlockNode | B8 | 0x38d544 | — |
| block_9 | BlockNode | B9 | 0x38d548 | — |
| block_10 | BlockNode | B10 | 0x38d550 | — |
| block_11 | BlockNode | B11 | 0x38d588 | — |
| block_12 | BlockNode | B12 | 0x38d598 | — |
| block_13 | BlockNode | B13 | 0x38d5b4 | — |
| block_14 | BlockNode | B14 | 0x38d5cc | — |
| block_15 | BlockNode | B15 | 0x38d61c | — |
| block_16 | BlockNode | B16 | 0x38d630 | — |
| block_17 | BlockNode | B17 | 0x38d4e4 | — |
| block_18 | BlockNode | B18 | 0x38d644 | — |
| block_19 | BlockNode | B19 | 0x38d650 | — |
| stmt_0 | StmtNode | load | 0x38d4cc | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x38d4cc | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x4a, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x38d4d8 | 2 |
| expr_5 | ExprNode | (unique, 0x30c00, 1) (const, 0xffff, 2), (unique, 0x100002d2, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x38d4d8 | 3 |
| expr_7 | ExprNode | None (ram, 0x38d650, 1), (unique, 0x30c00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x38d4d8 | 4 |
| expr_9 | ExprNode | (unique, 0x100002d2, 2) (unique, 0x4a500, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x38d4dc | 5 |
| expr_11 | ExprNode | (register, 0x105, 1) (unique, 0x100002d4, 4), (const, 0x4, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x38d4dc | 6 |
| expr_13 | ExprNode | (unique, 0x100002d4, 4) (register, 0x4010, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x38d4e0 | 7 |
| expr_15 | ExprNode | None (ram, 0x38d4fc, 1), (register, 0x105, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x38d4ec | 8 |
| expr_17 | ExprNode | (register, 0x4018, 8) (register, 0x4010, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x38d4f4 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (const, 0x8155d0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x38d4f8 | 10 |
| expr_21 | ExprNode | None (ram, 0x38d644, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x38d4fc | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000006f, 2), (const, 0x0, 2) | — | — |
| stmt_24 | StmtNode | branch | 0x38d4fc | 12 |
| expr_25 | ExprNode | None (ram, 0x38d50c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x38d4fc | 13 |
| expr_27 | ExprNode | (unique, 0x1000006d, 2) (unique, 0x4a500, 2), (const, 0x2, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x38d4fc | 14 |
| expr_29 | ExprNode | (unique, 0x1000006f, 2) (unique, 0x1000006d, 2), (const, 0x1, 2) | — | — |
| stmt_30 | StmtNode | load | 0x38d500 | 15 |
| expr_31 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x38d500 | 16 |
| expr_33 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x48, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x38d504 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4010, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x38d504 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_38 | StmtNode | branch | 0x38d508 | 19 |
| expr_39 | ExprNode | None (ram, 0x38d630, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x38d50c | 20 |
| expr_41 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000090, 2), (const, 0x0, 2) | — | — |
| stmt_42 | StmtNode | branch | 0x38d50c | 21 |
| expr_43 | ExprNode | None (ram, 0x38d61c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x38d50c | 22 |
| expr_45 | ExprNode | (unique, 0x1000008e, 2) (unique, 0x4a500, 2), (const, 0x5, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x38d50c | 23 |
| expr_47 | ExprNode | (unique, 0x10000090, 2) (unique, 0x1000008e, 2), (const, 0x1, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x38d510 | 24 |
| expr_49 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000077, 2), (const, 0x0, 2) | — | — |
| stmt_50 | StmtNode | branch | 0x38d510 | 25 |
| expr_51 | ExprNode | None (ram, 0x38d544, 1), (unique, 0x30c00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x38d510 | 26 |
| expr_53 | ExprNode | (unique, 0x10000075, 2) (unique, 0x4a500, 2), (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x38d510 | 27 |
| expr_55 | ExprNode | (unique, 0x10000077, 2) (unique, 0x10000075, 2), (const, 0x1, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x38d518 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | call | 0x38d524 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (ram, 0x38d8e0, 8), (unique, 0x100000a5, 8), (unique, 0... | — | — |
| stmt_60 | StmtNode | assignment | 0x38d524 | 30 |
| expr_61 | ExprNode | (unique, 0x100000a5, 8) (const, 0x0, 8), (const, 0x814978, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x38d528 | 31 |
| expr_63 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x38d528 | 32 |
| expr_65 | ExprNode | None (ram, 0x38d544, 1), (unique, 0x31300, 1) | — | — |
| stmt_66 | StmtNode | call | 0x38d53c | 33 |
| expr_67 | ExprNode | None (ram, 0x319c00, 8), (register, 0x4000, 8), (unique, 0x100000b5, 8), (con... | — | — |
| stmt_68 | StmtNode | assignment | 0x38d53c | 34 |
| expr_69 | ExprNode | (unique, 0x100000b5, 8) (const, 0x815630, 8) | — | — |
| stmt_70 | StmtNode | load | 0x38d540 | 35 |
| expr_71 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x38d540 | 36 |
| expr_73 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x4a, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x38d544 | 37 |
| expr_75 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000079, 2), (const, 0x0, 2) | — | — |
| stmt_76 | StmtNode | branch | 0x38d544 | 38 |
| expr_77 | ExprNode | None (ram, 0x38d5cc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x38d544 | 39 |
| expr_79 | ExprNode | (register, 0x40b0, 2) (unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x... | — | — |
| stmt_80 | StmtNode | assignment | 0x38d544 | 40 |
| expr_81 | ExprNode | (unique, 0x10000079, 2) (register, 0x40b0, 2), (const, 0x1, 2) | — | — |
| stmt_82 | StmtNode | load | 0x38d548 | 41 |
| expr_83 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000ed, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x38d548 | 42 |
| expr_85 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x38d54c | 43 |
| expr_87 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x38d54c | 44 |
| expr_89 | ExprNode | None (ram, 0x38d5b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x38d550 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 8) (unique, 0x48f00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x38d56c | 46 |
| expr_93 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x40f86a0000000000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x38d570 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x40e631e000000000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x38d578 | 48 |
| expr_97 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x3fe0000000000000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x38d57c | 49 |
| expr_99 | ExprNode | (unique, 0x100002d8, 8) (register, 0x5000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x38d57c | 50 |
| expr_101 | ExprNode | (register, 0x5000, 8) (unique, 0x100002d8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x38d584 | 51 |
| expr_103 | ExprNode | (unique, 0x2800, 1) (const, 0x41dfffffffc00000, 8), (register, 0x5000, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x38d584 | 52 |
| expr_105 | ExprNode | None (ram, 0x38d5b4, 1), (unique, 0x2800, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x38d590 | 53 |
| expr_107 | ExprNode | (register, 0x100, 1) (register, 0x5000, 8), (const, 0xc1e0000000000000, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x38d594 | 54 |
| expr_109 | ExprNode | None (ram, 0x38d5b4, 1), (register, 0x100, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x38d59c | 55 |
| expr_111 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x38d5a4 | 56 |
| expr_113 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (const, 0x17318, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x38d5ac | 57 |
| expr_115 | ExprNode | (register, 0x105, 1) (const, 0x2710, 4), (unique, 0x23d00, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x38d5b0 | 58 |
| expr_117 | ExprNode | None (ram, 0x38d5cc, 1), (register, 0x105, 1) | — | — |
| stmt_118 | StmtNode | call | 0x38d5c4 | 59 |
| expr_119 | ExprNode | None (ram, 0x319c00, 8), (register, 0x4000, 8), (unique, 0x100000bd, 8), (con... | — | — |
| stmt_120 | StmtNode | assignment | 0x38d5c4 | 60 |
| expr_121 | ExprNode | (unique, 0x100000bd, 8) (const, 0x815b10, 8) | — | — |
| stmt_122 | StmtNode | load | 0x38d5c8 | 61 |
| expr_123 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x38d5c8 | 62 |
| expr_125 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x4a, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x38d5cc | 63 |
| expr_127 | ExprNode | (register, 0x40b0, 2) (register, 0x40b0, 2), (register, 0x40b0, 2), (unique, ... | — | — |
| stmt_128 | StmtNode | store | 0x38d5ec | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fd, 8), (const, 0xb18f, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x38d5ec | 65 |
| expr_131 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x38d5f4 | 66 |
| expr_133 | ExprNode | (unique, 0x74a00, 2) (register, 0x40b0, 2), (const, 0xe7, 2) | — | — |
| stmt_134 | StmtNode | store | 0x38d5fc | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001da, 8), (const, 0x7a26, 4) | — | — |
| stmt_136 | StmtNode | store | 0x38d5fc | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fa, 8), (const, 0x3a98, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x38d5fc | 69 |
| expr_139 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x38d5fc | 70 |
| expr_141 | ExprNode | (unique, 0x100001da, 8) (unique, 0x100001d2, 8), (const, 0x18, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x38d5fc | 71 |
| expr_143 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x38d5fc | 72 |
| expr_145 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x100001e2, 8), (const, 0x1c, 8) | — | — |
| stmt_146 | StmtNode | store | 0x38d5fc | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ea, 8), (const, 0x8084, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x38d5fc | 74 |
| expr_149 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x38d5fc | 75 |
| expr_151 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x100001f2, 8), (const, 0x10, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x38d5fc | 76 |
| expr_153 | ExprNode | (unique, 0x10000202, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x38d5fc | 77 |
| expr_155 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x10000202, 8), (const, 0x14, 8) | — | — |
| stmt_156 | StmtNode | store | 0x38d5fc | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000020a, 8), (const, 0x1770, 4) | — | — |
| stmt_158 | StmtNode | store | 0x38d600 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021a, 8), (const, 0x7530, 4) | — | — |
| stmt_160 | StmtNode | store | 0x38d600 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023a, 8), (const, 0xfa00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x38d600 | 81 |
| expr_163 | ExprNode | (unique, 0x10000212, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x38d600 | 82 |
| expr_165 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x10000212, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x38d600 | 83 |
| expr_167 | ExprNode | (unique, 0x10000222, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x38d600 | 84 |
| expr_169 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x10000222, 8), (const, 0xc, 8) | — | — |
| stmt_170 | StmtNode | store | 0x38d600 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022a, 8), (const, 0xea60, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x38d600 | 86 |
| expr_173 | ExprNode | (unique, 0x10000232, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x38d600 | 87 |
| expr_175 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x10000232, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x38d600 | 88 |
| expr_177 | ExprNode | (unique, 0x10000242, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x38d600 | 89 |
| expr_179 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x10000242, 8), (const, 0x4, 8) | — | — |
| stmt_180 | StmtNode | store | 0x38d600 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000024a, 8), (const, 0x80e8, 4) | — | — |
| stmt_182 | StmtNode | store | 0x38d604 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000025a, 8), (const, 0x4680, 4) | — | — |
| stmt_184 | StmtNode | store | 0x38d604 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027a, 8), (const, 0x1175d, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x38d604 | 93 |
| expr_187 | ExprNode | (unique, 0x10000252, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x38d604 | 94 |
| expr_189 | ExprNode | (unique, 0x1000025a, 8) (unique, 0x10000252, 8), (const, 0x18, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x38d604 | 95 |
| expr_191 | ExprNode | (unique, 0x10000262, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x38d604 | 96 |
| expr_193 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x10000262, 8), (const, 0x1c, 8) | — | — |
| stmt_194 | StmtNode | store | 0x38d604 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026a, 8), (const, 0x1c33, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x38d604 | 98 |
| expr_197 | ExprNode | (unique, 0x10000272, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x38d604 | 99 |
| expr_199 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x10000272, 8), (const, 0x10, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x38d604 | 100 |
| expr_201 | ExprNode | (unique, 0x10000282, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x38d604 | 101 |
| expr_203 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x10000282, 8), (const, 0x14, 8) | — | — |
| stmt_204 | StmtNode | store | 0x38d604 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000028a, 8), (const, 0x2e8f, 4) | — | — |
| stmt_206 | StmtNode | store | 0x38d608 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_208 | StmtNode | assignment | 0x38d608 | 104 |
| expr_209 | ExprNode | (unique, 0x74a00, 2) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x38d608 | 105 |
| expr_211 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x48, 8) | — | — |
| stmt_212 | StmtNode | store | 0x38d60c | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_214 | StmtNode | assignment | 0x38d60c | 107 |
| expr_215 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x4a, 8) | — | — |
| stmt_216 | StmtNode | store | 0x38d610 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1734d, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x38d610 | 109 |
| expr_219 | ExprNode | (unique, 0x1000016d, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x38d610 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016d, 8), (const, 0x20, 8) | — | — |
| stmt_222 | StmtNode | store | 0x38d614 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000029a, 8), (const, 0x78d, 4) | — | — |
| stmt_224 | StmtNode | store | 0x38d614 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ba, 8), (const, 0xa117, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x38d614 | 113 |
| expr_227 | ExprNode | (unique, 0x10000292, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x38d614 | 114 |
| expr_229 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x10000292, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x38d614 | 115 |
| expr_231 | ExprNode | (unique, 0x100002a2, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x38d614 | 116 |
| expr_233 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x100002a2, 8), (const, 0xc, 8) | — | — |
| stmt_234 | StmtNode | store | 0x38d614 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002aa, 8), (const, 0x8bae, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x38d614 | 118 |
| expr_237 | ExprNode | (unique, 0x100002b2, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x38d614 | 119 |
| expr_239 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x100002b2, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x38d614 | 120 |
| expr_241 | ExprNode | (unique, 0x100002c2, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x38d614 | 121 |
| expr_243 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x100002c2, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | store | 0x38d614 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ca, 8), (const, 0x5310, 4) | — | — |
| stmt_246 | StmtNode | call | 0x38d628 | 123 |
| expr_247 | ExprNode | None (ram, 0x327a10, 8), (register, 0x4000, 8), (unique, 0x100000ad, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x38d628 | 124 |
| expr_249 | ExprNode | (unique, 0x100000ad, 8) (const, 0x81560d, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x38d640 | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (const, 0x8155ee, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x38d644 | 126 |
| expr_253 | ExprNode | (register, 0x4020, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_254 | StmtNode | call | 0x38d64c | 127 |
| expr_255 | ExprNode | None (ram, 0x38d664, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_256 | StmtNode | assignment | 0x38d64c | 128 |
| expr_257 | ExprNode | (unique, 0x100000c5, 8) (const, 0x815b2b, 8) | — | — |
| stmt_258 | StmtNode | return | 0x38d660 | 129 |
| expr_259 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x38d660 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x38d660 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_264 | StmtNode | return | 0x38d660 | 132 |
| expr_265 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x38d660 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | return | 0x38d660 | 134 |
| expr_269 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38d4cc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x38d4cc | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x4a, 8) | inferred |
| 2 | 0x38d4d8 | (unique, 0x30c00, 1) = int_sless((const, 0xffff, 2), (unique, 0x100002d2, 2)) | (unique, 0x30c00, 1) | (const, 0xffff, 2), (unique, 0x100002d2, 2) | inferred |
| 3 | 0x38d4d8 | if ((unique, 0x30c00, 1)) goto (ram, 0x38d650, 1) |  | (ram, 0x38d650, 1), (unique, 0x30c00, 1) | inferred |
| 4 | 0x38d4d8 | (unique, 0x100002d2, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x100002d2, 2) | (unique, 0x4a500, 2) | inferred |
| 5 | 0x38d4dc | (register, 0x105, 1) = int_less((unique, 0x100002d4, 4), (const, 0x4, 4)) | (register, 0x105, 1) | (unique, 0x100002d4, 4), (const, 0x4, 4) | inferred |
| 6 | 0x38d4dc | (unique, 0x100002d4, 4) = cast((register, 0x4010, 4)) | (unique, 0x100002d4, 4) | (register, 0x4010, 4) | inferred |
| 7 | 0x38d4e0 | if ((register, 0x105, 1)) goto (ram, 0x38d4fc, 1) |  | (ram, 0x38d4fc, 1), (register, 0x105, 1) | inferred |
| 8 | 0x38d4ec | (register, 0x4018, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4018, 8) | (register, 0x4010, 4) | inferred |
| 9 | 0x38d4f4 | (unique, 0x23700, 8) = copy((const, 0x8155d0, 8)) | (unique, 0x23700, 8) | (const, 0x8155d0, 8) | inferred |
| 10 | 0x38d4f8 | branch((ram, 0x38d644, 1)) |  | (ram, 0x38d644, 1) | inferred |
| 11 | 0x38d4fc | (unique, 0x30c00, 1) = int_equal((unique, 0x1000006f, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x1000006f, 2), (const, 0x0, 2) | inferred |
| 12 | 0x38d4fc | if ((unique, 0x30c00, 1)) goto (ram, 0x38d50c, 1) |  | (ram, 0x38d50c, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x38d4fc | (unique, 0x1000006d, 2) = int_right((unique, 0x4a500, 2), (const, 0x2, 4)) | (unique, 0x1000006d, 2) | (unique, 0x4a500, 2), (const, 0x2, 4) | inferred |
| 14 | 0x38d4fc | (unique, 0x1000006f, 2) = int_and((unique, 0x1000006d, 2), (const, 0x1, 2)) | (unique, 0x1000006f, 2) | (unique, 0x1000006d, 2), (const, 0x1, 2) | inferred |
| 15 | 0x38d500 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 16 | 0x38d500 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x48, 8) | inferred |
| 17 | 0x38d504 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4010, 4) | inferred |
| 18 | 0x38d504 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 19 | 0x38d508 | if ((register, 0x108, 1)) goto (ram, 0x38d630, 1) |  | (ram, 0x38d630, 1), (register, 0x108, 1) | inferred |
| 20 | 0x38d50c | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000090, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000090, 2), (const, 0x0, 2) | inferred |
| 21 | 0x38d50c | if ((unique, 0x30c00, 1)) goto (ram, 0x38d61c, 1) |  | (ram, 0x38d61c, 1), (unique, 0x30c00, 1) | inferred |
| 22 | 0x38d50c | (unique, 0x1000008e, 2) = int_right((unique, 0x4a500, 2), (const, 0x5, 4)) | (unique, 0x1000008e, 2) | (unique, 0x4a500, 2), (const, 0x5, 4) | inferred |
| 23 | 0x38d50c | (unique, 0x10000090, 2) = int_and((unique, 0x1000008e, 2), (const, 0x1, 2)) | (unique, 0x10000090, 2) | (unique, 0x1000008e, 2), (const, 0x1, 2) | inferred |
| 24 | 0x38d510 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000077, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000077, 2), (const, 0x0, 2) | inferred |
| 25 | 0x38d510 | if ((unique, 0x30c00, 1)) goto (ram, 0x38d544, 1) |  | (ram, 0x38d544, 1), (unique, 0x30c00, 1) | inferred |
| 26 | 0x38d510 | (unique, 0x10000075, 2) = int_right((unique, 0x4a500, 2), (const, 0x1, 4)) | (unique, 0x10000075, 2) | (unique, 0x4a500, 2), (const, 0x1, 4) | inferred |
| 27 | 0x38d510 | (unique, 0x10000077, 2) = int_and((unique, 0x10000075, 2), (const, 0x1, 2)) | (unique, 0x10000077, 2) | (unique, 0x10000075, 2), (const, 0x1, 2) | inferred |
| 28 | 0x38d518 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 29 | 0x38d524 | (register, 0x4000, 4) = (ram, 0x38d8e0, 8)((unique, 0x100000a5, 8), (unique, 0x23700, 8), (const, 0x64, 4)) | (register, 0x4000, 4) | (ram, 0x38d8e0, 8), (unique, 0x100000a5, 8), (unique, 0x23700, 8), ... | inferred |
| 30 | 0x38d524 | (unique, 0x100000a5, 8) = ptrsub((const, 0x0, 8), (const, 0x814978, 8)) | (unique, 0x100000a5, 8) | (const, 0x0, 8), (const, 0x814978, 8) | inferred |
| 31 | 0x38d528 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 32 | 0x38d528 | if ((unique, 0x31300, 1)) goto (ram, 0x38d544, 1) |  | (ram, 0x38d544, 1), (unique, 0x31300, 1) | inferred |
| 33 | 0x38d53c | (ram, 0x319c00, 8)((register, 0x4000, 8), (unique, 0x100000b5, 8), (const, 0x2, 4)) |  | (ram, 0x319c00, 8), (register, 0x4000, 8), (unique, 0x100000b5, 8),... | inferred |
| 34 | 0x38d53c | (unique, 0x100000b5, 8) = copy((const, 0x815630, 8)) | (unique, 0x100000b5, 8) | (const, 0x815630, 8) | inferred |
| 35 | 0x38d540 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 36 | 0x38d540 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x4a, 8) | inferred |
| 37 | 0x38d544 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000079, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000079, 2), (const, 0x0, 2) | inferred |
| 38 | 0x38d544 | if ((unique, 0x30c00, 1)) goto (ram, 0x38d5cc, 1) |  | (ram, 0x38d5cc, 1), (unique, 0x30c00, 1) | inferred |
| 39 | 0x38d544 | (register, 0x40b0, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x40b0, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 40 | 0x38d544 | (unique, 0x10000079, 2) = int_and((register, 0x40b0, 2), (const, 0x1, 2)) | (unique, 0x10000079, 2) | (register, 0x40b0, 2), (const, 0x1, 2) | inferred |
| 41 | 0x38d548 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000ed, 8) | exact |
| 42 | 0x38d548 | (unique, 0x100000ed, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 43 | 0x38d54c | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 44 | 0x38d54c | if ((unique, 0x31500, 1)) goto (ram, 0x38d5b4, 1) |  | (ram, 0x38d5b4, 1), (unique, 0x31500, 1) | inferred |
| 45 | 0x38d550 | (register, 0x5000, 8) = int2float((unique, 0x48f00, 4)) | (register, 0x5000, 8) | (unique, 0x48f00, 4) | inferred |
| 46 | 0x38d56c | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x40f86a0000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x40f86a0000000000, 8) | inferred |
| 47 | 0x38d570 | (register, 0x5000, 8) = float_div((register, 0x5000, 8), (const, 0x40e631e000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x40e631e000000000, 8) | inferred |
| 48 | 0x38d578 | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (const, 0x3fe0000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3fe0000000000000, 8) | inferred |
| 49 | 0x38d57c | (unique, 0x100002d8, 8) = trunc((register, 0x5000, 8)) | (unique, 0x100002d8, 8) | (register, 0x5000, 8) | inferred |
| 50 | 0x38d57c | (register, 0x5000, 8) = cast((unique, 0x100002d8, 8)) | (register, 0x5000, 8) | (unique, 0x100002d8, 8) | inferred |
| 51 | 0x38d584 | (unique, 0x2800, 1) = float_less((const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)) | (unique, 0x2800, 1) | (const, 0x41dfffffffc00000, 8), (register, 0x5000, 8) | inferred |
| 52 | 0x38d584 | if ((unique, 0x2800, 1)) goto (ram, 0x38d5b4, 1) |  | (ram, 0x38d5b4, 1), (unique, 0x2800, 1) | inferred |
| 53 | 0x38d590 | (register, 0x100, 1) = float_less((register, 0x5000, 8), (const, 0xc1e0000000000000, 8)) | (register, 0x100, 1) | (register, 0x5000, 8), (const, 0xc1e0000000000000, 8) | inferred |
| 54 | 0x38d594 | if ((register, 0x100, 1)) goto (ram, 0x38d5b4, 1) |  | (ram, 0x38d5b4, 1), (register, 0x100, 1) | inferred |
| 55 | 0x38d59c | (register, 0x4040, 4) = trunc((register, 0x5000, 8)) | (register, 0x4040, 4) | (register, 0x5000, 8) | inferred |
| 56 | 0x38d5a4 | (unique, 0x23d00, 4) = (register, 0x4040, 4) - (const, 0x17318, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (const, 0x17318, 4) | exact |
| 57 | 0x38d5ac | (register, 0x105, 1) = int_less((const, 0x2710, 4), (unique, 0x23d00, 4)) | (register, 0x105, 1) | (const, 0x2710, 4), (unique, 0x23d00, 4) | inferred |
| 58 | 0x38d5b0 | if ((register, 0x105, 1)) goto (ram, 0x38d5cc, 1) |  | (ram, 0x38d5cc, 1), (register, 0x105, 1) | inferred |
| 59 | 0x38d5c4 | (ram, 0x319c00, 8)((register, 0x4000, 8), (unique, 0x100000bd, 8), (const, 0x2, 4)) |  | (ram, 0x319c00, 8), (register, 0x4000, 8), (unique, 0x100000bd, 8),... | inferred |
| 60 | 0x38d5c4 | (unique, 0x100000bd, 8) = copy((const, 0x815b10, 8)) | (unique, 0x100000bd, 8) | (const, 0x815b10, 8) | inferred |
| 61 | 0x38d5c8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 62 | 0x38d5c8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x4a, 8) | inferred |
| 63 | 0x38d5cc | (register, 0x40b0, 2) = phi((register, 0x40b0, 2), (register, 0x40b0, 2), (unique, 0x4a500, 2)) | (register, 0x40b0, 2) | (register, 0x40b0, 2), (register, 0x40b0, 2), (unique, 0x4a500, 2) | inferred |
| 64 | 0x38d5ec | *((unique, 0x100000fd, 8)) = (const, 0xb18f, 4) |  | (const, 0x1b1, 4), (unique, 0x100000fd, 8), (const, 0xb18f, 4) | exact |
| 65 | 0x38d5ec | (unique, 0x100000fd, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 66 | 0x38d5f4 | (unique, 0x74a00, 2) = int_or((register, 0x40b0, 2), (const, 0xe7, 2)) | (unique, 0x74a00, 2) | (register, 0x40b0, 2), (const, 0xe7, 2) | inferred |
| 67 | 0x38d5fc | *((unique, 0x100001da, 8)) = (const, 0x7a26, 4) |  | (const, 0x1b1, 4), (unique, 0x100001da, 8), (const, 0x7a26, 4) | exact |
| 68 | 0x38d5fc | *((unique, 0x100001fa, 8)) = (const, 0x3a98, 4) |  | (const, 0x1b1, 4), (unique, 0x100001fa, 8), (const, 0x3a98, 4) | exact |
| 69 | 0x38d5fc | (unique, 0x100001d2, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x100001d2, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 70 | 0x38d5fc | (unique, 0x100001da, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x18, 8)) | (unique, 0x100001da, 8) | (unique, 0x100001d2, 8), (const, 0x18, 8) | inferred |
| 71 | 0x38d5fc | (unique, 0x100001e2, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x100001e2, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 72 | 0x38d5fc | (unique, 0x100001ea, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x1c, 8)) | (unique, 0x100001ea, 8) | (unique, 0x100001e2, 8), (const, 0x1c, 8) | inferred |
| 73 | 0x38d5fc | *((unique, 0x100001ea, 8)) = (const, 0x8084, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ea, 8), (const, 0x8084, 4) | exact |
| 74 | 0x38d5fc | (unique, 0x100001f2, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x100001f2, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 75 | 0x38d5fc | (unique, 0x100001fa, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x10, 8)) | (unique, 0x100001fa, 8) | (unique, 0x100001f2, 8), (const, 0x10, 8) | inferred |
| 76 | 0x38d5fc | (unique, 0x10000202, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000202, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 77 | 0x38d5fc | (unique, 0x1000020a, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x14, 8)) | (unique, 0x1000020a, 8) | (unique, 0x10000202, 8), (const, 0x14, 8) | inferred |
| 78 | 0x38d5fc | *((unique, 0x1000020a, 8)) = (const, 0x1770, 4) |  | (const, 0x1b1, 4), (unique, 0x1000020a, 8), (const, 0x1770, 4) | exact |
| 79 | 0x38d600 | *((unique, 0x1000021a, 8)) = (const, 0x7530, 4) |  | (const, 0x1b1, 4), (unique, 0x1000021a, 8), (const, 0x7530, 4) | exact |
| 80 | 0x38d600 | *((unique, 0x1000023a, 8)) = (const, 0xfa00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000023a, 8), (const, 0xfa00, 4) | exact |
| 81 | 0x38d600 | (unique, 0x10000212, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000212, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 82 | 0x38d600 | (unique, 0x1000021a, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x8, 8)) | (unique, 0x1000021a, 8) | (unique, 0x10000212, 8), (const, 0x8, 8) | inferred |
| 83 | 0x38d600 | (unique, 0x10000222, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000222, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 84 | 0x38d600 | (unique, 0x1000022a, 8) = ptrsub((unique, 0x10000222, 8), (const, 0xc, 8)) | (unique, 0x1000022a, 8) | (unique, 0x10000222, 8), (const, 0xc, 8) | inferred |
| 85 | 0x38d600 | *((unique, 0x1000022a, 8)) = (const, 0xea60, 4) |  | (const, 0x1b1, 4), (unique, 0x1000022a, 8), (const, 0xea60, 4) | exact |
| 86 | 0x38d600 | (unique, 0x10000232, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000232, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 87 | 0x38d600 | (unique, 0x1000023a, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (unique, 0x10000232, 8), (const, 0x0, 8) | inferred |
| 88 | 0x38d600 | (unique, 0x10000242, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000242, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 89 | 0x38d600 | (unique, 0x1000024a, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x4, 8)) | (unique, 0x1000024a, 8) | (unique, 0x10000242, 8), (const, 0x4, 8) | inferred |
| 90 | 0x38d600 | *((unique, 0x1000024a, 8)) = (const, 0x80e8, 4) |  | (const, 0x1b1, 4), (unique, 0x1000024a, 8), (const, 0x80e8, 4) | exact |
| 91 | 0x38d604 | *((unique, 0x1000025a, 8)) = (const, 0x4680, 4) |  | (const, 0x1b1, 4), (unique, 0x1000025a, 8), (const, 0x4680, 4) | exact |
| 92 | 0x38d604 | *((unique, 0x1000027a, 8)) = (const, 0x1175d, 4) |  | (const, 0x1b1, 4), (unique, 0x1000027a, 8), (const, 0x1175d, 4) | exact |
| 93 | 0x38d604 | (unique, 0x10000252, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0x10000252, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 94 | 0x38d604 | (unique, 0x1000025a, 8) = ptrsub((unique, 0x10000252, 8), (const, 0x18, 8)) | (unique, 0x1000025a, 8) | (unique, 0x10000252, 8), (const, 0x18, 8) | inferred |
| 95 | 0x38d604 | (unique, 0x10000262, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0x10000262, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 96 | 0x38d604 | (unique, 0x1000026a, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x1c, 8)) | (unique, 0x1000026a, 8) | (unique, 0x10000262, 8), (const, 0x1c, 8) | inferred |
| 97 | 0x38d604 | *((unique, 0x1000026a, 8)) = (const, 0x1c33, 4) |  | (const, 0x1b1, 4), (unique, 0x1000026a, 8), (const, 0x1c33, 4) | exact |
| 98 | 0x38d604 | (unique, 0x10000272, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0x10000272, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 99 | 0x38d604 | (unique, 0x1000027a, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x10, 8)) | (unique, 0x1000027a, 8) | (unique, 0x10000272, 8), (const, 0x10, 8) | inferred |
| 100 | 0x38d604 | (unique, 0x10000282, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0x10000282, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 101 | 0x38d604 | (unique, 0x1000028a, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x14, 8)) | (unique, 0x1000028a, 8) | (unique, 0x10000282, 8), (const, 0x14, 8) | inferred |
| 102 | 0x38d604 | *((unique, 0x1000028a, 8)) = (const, 0x2e8f, 4) |  | (const, 0x1b1, 4), (unique, 0x1000028a, 8), (const, 0x2e8f, 4) | exact |
| 103 | 0x38d608 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 104 | 0x38d608 | (unique, 0x74a00, 2) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 105 | 0x38d608 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x48, 8) | inferred |
| 106 | 0x38d60c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 107 | 0x38d60c | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x4a, 8) | inferred |
| 108 | 0x38d610 | *((unique, 0xc000, 8)) = (const, 0x1734d, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1734d, 4) | exact |
| 109 | 0x38d610 | (unique, 0x1000016d, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0x1000016d, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 110 | 0x38d610 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016d, 8), (const, 0x20, 8) | inferred |
| 111 | 0x38d614 | *((unique, 0x1000029a, 8)) = (const, 0x78d, 4) |  | (const, 0x1b1, 4), (unique, 0x1000029a, 8), (const, 0x78d, 4) | exact |
| 112 | 0x38d614 | *((unique, 0x100002ba, 8)) = (const, 0xa117, 4) |  | (const, 0x1b1, 4), (unique, 0x100002ba, 8), (const, 0xa117, 4) | exact |
| 113 | 0x38d614 | (unique, 0x10000292, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0x10000292, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 114 | 0x38d614 | (unique, 0x1000029a, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x8, 8)) | (unique, 0x1000029a, 8) | (unique, 0x10000292, 8), (const, 0x8, 8) | inferred |
| 115 | 0x38d614 | (unique, 0x100002a2, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0x100002a2, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 116 | 0x38d614 | (unique, 0x100002aa, 8) = ptrsub((unique, 0x100002a2, 8), (const, 0xc, 8)) | (unique, 0x100002aa, 8) | (unique, 0x100002a2, 8), (const, 0xc, 8) | inferred |
| 117 | 0x38d614 | *((unique, 0x100002aa, 8)) = (const, 0x8bae, 4) |  | (const, 0x1b1, 4), (unique, 0x100002aa, 8), (const, 0x8bae, 4) | exact |
| 118 | 0x38d614 | (unique, 0x100002b2, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0x100002b2, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 119 | 0x38d614 | (unique, 0x100002ba, 8) = ptrsub((unique, 0x100002b2, 8), (const, 0x0, 8)) | (unique, 0x100002ba, 8) | (unique, 0x100002b2, 8), (const, 0x0, 8) | inferred |
| 120 | 0x38d614 | (unique, 0x100002c2, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0x100002c2, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 121 | 0x38d614 | (unique, 0x100002ca, 8) = ptrsub((unique, 0x100002c2, 8), (const, 0x4, 8)) | (unique, 0x100002ca, 8) | (unique, 0x100002c2, 8), (const, 0x4, 8) | inferred |
| 122 | 0x38d614 | *((unique, 0x100002ca, 8)) = (const, 0x5310, 4) |  | (const, 0x1b1, 4), (unique, 0x100002ca, 8), (const, 0x5310, 4) | exact |
| 123 | 0x38d628 | (ram, 0x327a10, 8)((register, 0x4000, 8), (unique, 0x100000ad, 8)) |  | (ram, 0x327a10, 8), (register, 0x4000, 8), (unique, 0x100000ad, 8) | inferred |
| 124 | 0x38d628 | (unique, 0x100000ad, 8) = copy((const, 0x81560d, 8)) | (unique, 0x100000ad, 8) | (const, 0x81560d, 8) | inferred |
| 125 | 0x38d640 | (unique, 0x23700, 8) = copy((const, 0x8155ee, 8)) | (unique, 0x23700, 8) | (const, 0x8155ee, 8) | inferred |
| 126 | 0x38d644 | (register, 0x4020, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4020, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 127 | 0x38d64c | (ram, 0x38d664, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x100000c5, 8), (register, 0x4018, 8), (register, 0x4020, 8)) |  | (ram, 0x38d664, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 128 | 0x38d64c | (unique, 0x100000c5, 8) = copy((const, 0x815b2b, 8)) | (unique, 0x100000c5, 8) | (const, 0x815b2b, 8) | inferred |
| 129 | 0x38d660 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 130 | 0x38d660 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 131 | 0x38d660 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 132 | 0x38d660 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 133 | 0x38d660 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 134 | 0x38d660 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x38d4b8\n0x38d4d8"]
    BB1["Block 1\n0x38d4dc\n0x38d4e0"]
    BB2["Block 2\n0x38d4fc\n0x38d4fc"]
    BB3["Block 3\n0x38d500\n0x38d508"]
    BB4["Block 4\n0x38d50c\n0x38d50c"]
    BB5["Block 5\n0x38d510\n0x38d510"]
    BB6["Block 6\n0x38d514\n0x38d528"]
    BB7["Block 7\n0x38d52c\n0x38d540"]
    BB8["Block 8\n0x38d544\n0x38d544"]
    BB9["Block 9\n0x38d548\n0x38d54c"]
    BB10["Block 10\n0x38d550\n0x38d584"]
    BB11["Block 11\n0x38d588\n0x38d594"]
    BB12["Block 12\n0x38d598\n0x38d5b0"]
    BB13["Block 13\n0x38d5b4\n0x38d5c8"]
    BB14["Block 14\n0x38d5cc\n0x38d660"]
    BB15["Block 15\n0x38d61c\n0x38d660"]
    BB16["Block 16\n0x38d630\n0x38d640"]
    BB17["Block 17\n0x38d4e4\n0x38d4f8"]
    BB18["Block 18\n0x38d644\n0x38d64c"]
    BB19["Block 19\n0x38d650\n0x38d660"]
    BB0 -->|"branch false"| BB19
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB17
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB16
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB15
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38d4b8 | 0x38d4d8 | 0 | 2 |
| 1 | 0x38d4dc | 0x38d4e0 | 1 | 2 |
| 2 | 0x38d4fc | 0x38d4fc | 1 | 2 |
| 3 | 0x38d500 | 0x38d508 | 1 | 2 |
| 4 | 0x38d50c | 0x38d50c | 2 | 2 |
| 5 | 0x38d510 | 0x38d510 | 1 | 2 |
| 6 | 0x38d514 | 0x38d528 | 1 | 2 |
| 7 | 0x38d52c | 0x38d540 | 1 | 1 |
| 8 | 0x38d544 | 0x38d544 | 3 | 2 |
| 9 | 0x38d548 | 0x38d54c | 1 | 2 |
| 10 | 0x38d550 | 0x38d584 | 1 | 2 |
| 11 | 0x38d588 | 0x38d594 | 1 | 2 |
| 12 | 0x38d598 | 0x38d5b0 | 1 | 2 |
| 13 | 0x38d5b4 | 0x38d5c8 | 4 | 1 |
| 14 | 0x38d5cc | 0x38d660 | 3 | 0 |
| 15 | 0x38d61c | 0x38d660 | 1 | 0 |
| 16 | 0x38d630 | 0x38d640 | 1 | 1 |
| 17 | 0x38d4e4 | 0x38d4f8 | 1 | 1 |
| 18 | 0x38d644 | 0x38d64c | 2 | 1 |
| 19 | 0x38d650 | 0x38d660 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x38d4b8\n0x38d4db"]
    BB1["Block 1\n0x38d4dc\n0x38d4e3"]
    BB2["Block 2\n0x38d4e4\n0x38d4fb"]
    BB3["Block 3\n0x38d4fc\n0x38d4ff"]
    BB4["Block 4\n0x38d500\n0x38d50b"]
    BB5["Block 5\n0x38d50c\n0x38d50f"]
    BB6["Block 6\n0x38d510\n0x38d513"]
    BB7["Block 7\n0x38d514\n0x38d52b"]
    BB8["Block 8\n0x38d52c\n0x38d543"]
    BB9["Block 9\n0x38d544\n0x38d547"]
    BB10["Block 10\n0x38d548\n0x38d54f"]
    BB11["Block 11\n0x38d550\n0x38d587"]
    BB12["Block 12\n0x38d588\n0x38d597"]
    BB13["Block 13\n0x38d598\n0x38d5b3"]
    BB14["Block 14\n0x38d5b4\n0x38d5cb"]
    BB15["Block 15\n0x38d5cc\n0x38d61b"]
    BB16["Block 16\n0x38d61c\n0x38d62f"]
    BB17["Block 17\n0x38d630\n0x38d643"]
    BB18["Block 18\n0x38d644\n0x38d64f"]
    BB19["Block 19\n0x38d650\n0x38d653"]
    BB20["Block 20\n0x38d654\n0x38d663"]
    BB0 -->|"CONDITIONAL JUMP"| BB19
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB18
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB17
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB16
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB20
    BB16 -->|"UNCONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38d4b8 | 0x38d4db | 9 |
| 1 | 0x38d4dc | 0x38d4e3 | 2 |
| 2 | 0x38d4e4 | 0x38d4fb | 6 |
| 3 | 0x38d4fc | 0x38d4ff | 1 |
| 4 | 0x38d500 | 0x38d50b | 3 |
| 5 | 0x38d50c | 0x38d50f | 1 |
| 6 | 0x38d510 | 0x38d513 | 1 |
| 7 | 0x38d514 | 0x38d52b | 6 |
| 8 | 0x38d52c | 0x38d543 | 6 |
| 9 | 0x38d544 | 0x38d547 | 1 |
| 10 | 0x38d548 | 0x38d54f | 2 |
| 11 | 0x38d550 | 0x38d587 | 14 |
| 12 | 0x38d588 | 0x38d597 | 4 |
| 13 | 0x38d598 | 0x38d5b3 | 7 |
| 14 | 0x38d5b4 | 0x38d5cb | 6 |
| 15 | 0x38d5cc | 0x38d61b | 20 |
| 16 | 0x38d61c | 0x38d62f | 5 |
| 17 | 0x38d630 | 0x38d643 | 5 |
| 18 | 0x38d644 | 0x38d64f | 3 |
| 19 | 0x38d650 | 0x38d653 | 1 |
| 20 | 0x38d654 | 0x38d663 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 9 | 13 |
| 8 | 14 |
| 4 | 15 |
| 3 | 16 |
| 1 | 17 |
| 1 | 18 |
| 0 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | colorspace | typedef png_colorspacerp png_colorspa... |
| parameter | intent | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x38d8e0, 8) |
| call_arg | callee: (ram, 0x319c00, 8) |
| call_arg | callee: (ram, 0x319c00, 8) |
| global_write | addr: (unique, 0x100000fd, 8) |
| global_write | addr: (unique, 0x100001da, 8) |
| global_write | addr: (unique, 0x100001fa, 8) |
| global_write | addr: (unique, 0x100001ea, 8) |
| global_write | addr: (unique, 0x1000020a, 8) |
| global_write | addr: (unique, 0x1000021a, 8) |
| global_write | addr: (unique, 0x1000023a, 8) |
| global_write | addr: (unique, 0x1000022a, 8) |
| global_write | addr: (unique, 0x1000024a, 8) |
| global_write | addr: (unique, 0x1000025a, 8) |
| global_write | addr: (unique, 0x1000027a, 8) |
| global_write | addr: (unique, 0x1000026a, 8) |
| global_write | addr: (unique, 0x1000028a, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000029a, 8) |
| global_write | addr: (unique, 0x100002ba, 8) |
| global_write | addr: (unique, 0x100002aa, 8) |
| global_write | addr: (unique, 0x100002ca, 8) |
| call_arg | callee: (ram, 0x327a10, 8) |
| call_arg | callee: (ram, 0x38d664, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_colorspace_set_sRGB["png_colorspace_set_sRGB"]
    png_colorspace_set_sRGB_caller["png_colorspace_set_sRGB"]
    png_colorspace_set_sRGB_caller --> png_colorspace_set_sRGB
    png_icc_set_sRGB_caller["png_icc_set_sRGB"]
    png_icc_set_sRGB_caller --> png_colorspace_set_sRGB
    png_colorspace_endpoints_match_callee["png_colorspace_endpoints_match"]
    png_colorspace_set_sRGB -->|"call"| png_colorspace_endpoints_match_callee
    png_chunk_report_callee["png_chunk_report"]
    png_colorspace_set_sRGB -->|"call"| png_chunk_report_callee
    png_chunk_report_callee["png_chunk_report"]
    png_colorspace_set_sRGB -->|"call"| png_chunk_report_callee
    png_benign_error_callee["png_benign_error"]
    png_colorspace_set_sRGB -->|"call"| png_benign_error_callee
    png_icc_profile_error_callee["png_icc_profile_error"]
    png_colorspace_set_sRGB -->|"call"| png_icc_profile_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_colorspace_set_sRGB` | `—` | `0x31c120` |
| `png_icc_set_sRGB` | `—` | `0x38de58` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_colorspace_endpoints_match` | `—` | `0x38d8e0` | `0x38d524` | No | No |  |
| `png_chunk_report` | `—` | `0x319c00` | `0x38d53c` | No | Yes | png_chunk_report |
| `png_chunk_report` | `—` | `0x319c00` | `0x38d5c4` | No | Yes | png_chunk_report |
| `png_benign_error` | `—` | `0x327a10` | `0x38d628` | No | Yes | png_benign_error |
| `png_icc_profile_error` | `—` | `0x38d664` | `0x38d64c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f140` | — | — | DATA | No | Yes |
| `0x31c12c` | png_colorspace_set_sRGB | — | COMPUTED_CALL | Yes | Yes |
| `0x869c70` | — | — | INDIRECTION | No | Yes |
| `0x893b88` | — | — | DATA | No | Yes |
| `0x38e01c` | png_icc_set_sRGB | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | png_colorspace_set_sRGB | — | WRITE | Yes | Yes |
