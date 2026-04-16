# Function: `png_get_cHRM`

| Property | Value |
| -------- | ----- |
| **Address** | `0x391bf8` |
| **Signature** | `png_uint_32 png_get_cHRM(png_const_structrp png_ptr, png_const_inforp info_ptr, double * white_x, double * white_y, double * red_x, double * red_y, double * green_x, double * green_y, double * blue_x, double * blue_y)` |
| **Return Type** | `typedef png_uint_32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 76 |
| **Body Range** | `0x391bf8` .. `0x391d27` |

## Function Metadata

**Comment:**

pngget.c:512
DWARF DIE: 1707a0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x391bf8
 * Signature: png_uint_32 png_get_cHRM(png_const_structrp png_ptr, png_const_inforp info_ptr, double * white_x, double * white_y, double * red_x, double * red_y, double * green_x, double * green_y, double * blue_x, double * blue_y)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: double * | double
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_const_inforp png_info * | typedef png_const_inforp png_info
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 */

/* pngget.c:512
   DWARF DIE: 1707a0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

png_uint_32
png_get_cHRM(png_const_structrp png_ptr,png_const_inforp info_ptr,double *white_x,double *white_y,
            double *red_x,double *red_y,double *green_x,double *green_y,double *blue_x,
            double *blue_y)

{
  png_uint_32 pVar1;
  
  pVar1 = 0;
  if ((png_ptr != (png_const_structrp)0x0) && (info_ptr != (png_const_inforp)0x0)) {
    if (((byte)(info_ptr->colorspace).flags >> 1 & 1) == 0) {
      return 0;
    }
    if (white_x != (double *)0x0) {
      *white_x = (double)(long)(info_ptr->colorspace).end_points_xy.whitex * 1e-05;
    }
    if (white_y != (double *)0x0) {
      *white_y = (double)(long)(info_ptr->colorspace).end_points_xy.whitey * 1e-05;
    }
    if (red_x != (double *)0x0) {
      *red_x = (double)(long)(info_ptr->colorspace).end_points_xy.redx * 1e-05;
    }
    if (red_y != (double *)0x0) {
      *red_y = (double)(long)(info_ptr->colorspace).end_points_xy.redy * 1e-05;
    }
    if (green_x != (double *)0x0) {
      *green_x = (double)(long)(info_ptr->colorspace).end_points_xy.greenx * 1e-05;
    }
    if (green_y != (double *)0x0) {
      *green_y = (double)(long)(info_ptr->colorspace).end_points_xy.greeny * 1e-05;
    }
    if (blue_x != (double *)0x0) {
      *blue_x = (double)(long)(info_ptr->colorspace).end_points_xy.bluex * 1e-05;
    }
    if (blue_y != (double *)0x0) {
      *blue_y = (double)(long)(info_ptr->colorspace).end_points_xy.bluey * 1e-05;
    }
    pVar1 = 4;
  }
  return pVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x391bfc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x391c00` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x391c00` | **CBRANCH** | `` | `(ram, 0x391d24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x391c04` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x391c04` | **CBRANCH** | `` | `(ram, 0x391d24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x391c08` | **LOAD** | `(unique, 0x1000015d, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x391c08` | **PTRSUB** | `(unique, 0x1000000d, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x391c08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000000d, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x391c08` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000015d, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x391c0c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000001, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x391c0c` | **CBRANCH** | `` | `(ram, 0x391c18, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x391c0c` | **INT_RIGHT** | `(unique, 0x10000000, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x391c0c` | **INT_AND** | `(unique, 0x10000001, 1)` | `(unique, 0x10000000, 1), (const, 0x1, 1)` | Bitwise AND |
| 13 | `0x391c14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 14 | `0x391c14` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x391c18` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x391c18` | **CBRANCH** | `` | `(ram, 0x391c38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x391c1c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x391c1c` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x391c1c` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(unique, 0x1000001d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x391c1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ad, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x391c28` | **INT_SEXT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | Sign-extend integer to a larger bit-width |
| 22 | `0x391c2c` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 23 | `0x391c30` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8)` | Floating-point multiplication |
| 24 | `0x391c34` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 8)` | Store value to memory address |
| 25 | `0x391c38` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x391c38` | **CBRANCH** | `` | `(ram, 0x391c58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x391c3c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x391c3c` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x391c3c` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(unique, 0x1000002d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x391c3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000bd, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x391c48` | **INT_SEXT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | Sign-extend integer to a larger bit-width |
| 32 | `0x391c4c` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 33 | `0x391c50` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8)` | Floating-point multiplication |
| 34 | `0x391c54` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 8)` | Store value to memory address |
| 35 | `0x391c58` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x391c58` | **CBRANCH** | `` | `(ram, 0x391c78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x391c5c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000004d, 8)` | Load value from memory address |
| 38 | `0x391c5c` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x391c5c` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x391c5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000003d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x391c68` | **INT_SEXT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x391c6c` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 43 | `0x391c70` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8)` | Floating-point multiplication |
| 44 | `0x391c74` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5000, 8)` | Store value to memory address |
| 45 | `0x391c78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 46 | `0x391c78` | **CBRANCH** | `` | `(ram, 0x391c98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 47 | `0x391c7c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x391c7c` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x391c7c` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(unique, 0x10000055, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x391c7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x391c88` | **INT_SEXT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | Sign-extend integer to a larger bit-width |
| 52 | `0x391c8c` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 53 | `0x391c90` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8)` | Floating-point multiplication |
| 54 | `0x391c94` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x5000, 8)` | Store value to memory address |
| 55 | `0x391c9c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 56 | `0x391c9c` | **CBRANCH** | `` | `(ram, 0x391cbc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 57 | `0x391ca0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x391ca0` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x391ca0` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(unique, 0x10000065, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x391ca0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x391cac` | **INT_SEXT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | Sign-extend integer to a larger bit-width |
| 62 | `0x391cb0` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 63 | `0x391cb4` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8)` | Floating-point multiplication |
| 64 | `0x391cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4030, 8), (register, 0x5000, 8)` | Store value to memory address |
| 65 | `0x391cc0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4038, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 66 | `0x391cc0` | **CBRANCH** | `` | `(ram, 0x391ce0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 67 | `0x391cc4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x391cc4` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x391cc4` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(unique, 0x10000075, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x391cc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x391cd0` | **INT_SEXT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | Sign-extend integer to a larger bit-width |
| 72 | `0x391cd4` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 73 | `0x391cd8` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8)` | Floating-point multiplication |
| 74 | `0x391cdc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4038, 8), (register, 0x5000, 8)` | Store value to memory address |
| 75 | `0x391ce0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0x0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 76 | `0x391ce0` | **CBRANCH** | `` | `(ram, 0x391d00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 77 | `0x391ce4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x391ce4` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x391ce4` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0x10000085, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x391ce4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000105, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x391cf0` | **INT_SEXT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | Sign-extend integer to a larger bit-width |
| 82 | `0x391cf4` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 83 | `0x391cf8` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8)` | Floating-point multiplication |
| 84 | `0x391cfc` | **STORE** | `` | `(const, 0x1b1, 4), (stack, 0x0, 8), (register, 0x5000, 8)` | Store value to memory address |
| 85 | `0x391d00` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0x8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 86 | `0x391d00` | **CBRANCH** | `` | `(ram, 0x391d20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 87 | `0x391d04` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 88 | `0x391d04` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x391d04` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0x10000095, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x391d04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000115, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x391d10` | **INT_SEXT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | Sign-extend integer to a larger bit-width |
| 92 | `0x391d14` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 93 | `0x391d18` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8)` | Floating-point multiplication |
| 94 | `0x391d1c` | **STORE** | `` | `(const, 0x1b1, 4), (stack, 0x8, 8), (register, 0x5000, 8)` | Store value to memory address |
| 95 | `0x391d20` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 96 | `0x391d24` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 97 | `0x391d24` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 98 | `0x391d24` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| blue_y | (stack, 0x8, 8) | ? | — | 226 | 254 | 28 |
| png_ptr | (register, 0x4000, 8) | ? | — | 3 | 3 | 0 |
| info_ptr | (register, 0x4008, 8) | ? | — | 5 | 494 | 489 |
| white_x | (register, 0x4010, 8) | ? | — | 19 | 47 | 28 |
| pVar1 | (register, 0x4000, 4) | ? | — | 293 | 437 | 144 |
| pVar1 | (register, 0x4000, 4) | ? | — | 436 | 437 | 1 |
| pVar1 | (register, 0x4000, 4) | ? | — | 437 | 438 | 1 |
| white_y | (register, 0x4018, 8) | ? | — | 48 | 76 | 28 |
| red_x | (register, 0x4020, 8) | ? | — | 77 | 105 | 28 |
| red_y | (register, 0x4028, 8) | ? | — | 106 | 134 | 28 |
| green_x | (register, 0x4030, 8) | ? | — | 137 | 165 | 28 |
| green_y | (register, 0x4038, 8) | ? | — | 168 | 196 | 28 |
| blue_x | (stack, 0x0, 8) | ? | — | 197 | 225 | 28 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| blue_y | double * | 1 |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_const_inforp png_info * | 1 |
| white_x | double * | 1 |
| white_y | double * | 1 |
| red_x | double * | 1 |
| red_y | double * | 1 |
| green_x | double * | 1 |
| green_y | double * | 1 |
| blue_x | double * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pVar1 | typedef png_uint_32 dword | (register, 0x4000, 4) |
| pVar1 | typedef png_uint_32 dword | (register, 0x4000, 4) |
| pVar1 | typedef png_uint_32 dword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pVar1 | (register, 0x4000, 4) | 0x391d24 | COPY@0x391d24 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 34

## Decompiler AST

Nodes: 221 | Edges: 220

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x391bf8 | — |
| block_1 | BlockNode | B1 | 0x391c04 | — |
| block_2 | BlockNode | B2 | 0x391c08 | — |
| block_3 | BlockNode | B3 | 0x391c18 | — |
| block_4 | BlockNode | B4 | 0x391c1c | — |
| block_5 | BlockNode | B5 | 0x391c38 | — |
| block_6 | BlockNode | B6 | 0x391c3c | — |
| block_7 | BlockNode | B7 | 0x391c58 | — |
| block_8 | BlockNode | B8 | 0x391c5c | — |
| block_9 | BlockNode | B9 | 0x391c78 | — |
| block_10 | BlockNode | B10 | 0x391c7c | — |
| block_11 | BlockNode | B11 | 0x391c98 | — |
| block_12 | BlockNode | B12 | 0x391ca0 | — |
| block_13 | BlockNode | B13 | 0x391cbc | — |
| block_14 | BlockNode | B14 | 0x391cc4 | — |
| block_15 | BlockNode | B15 | 0x391ce0 | — |
| block_16 | BlockNode | B16 | 0x391ce4 | — |
| block_17 | BlockNode | B17 | 0x391d00 | — |
| block_18 | BlockNode | B18 | 0x391d04 | — |
| block_19 | BlockNode | B19 | 0x391d20 | — |
| block_20 | BlockNode | B20 | 0x391d24 | — |
| block_21 | BlockNode | B21 | 0x391c10 | — |
| stmt_0 | StmtNode | assignment | 0x391bfc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x391c00 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x391c00 | 2 |
| expr_5 | ExprNode | None (ram, 0x391d24, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x391c04 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x391c04 | 4 |
| expr_9 | ExprNode | None (ram, 0x391d24, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x391c08 | 5 |
| expr_11 | ExprNode | (unique, 0x1000015d, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x391c08 | 6 |
| expr_13 | ExprNode | (unique, 0x1000000d, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x391c08 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000000d, 8), (const, 0x4a, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x391c08 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000015d, 2), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x391c0c | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000001, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x391c0c | 10 |
| expr_21 | ExprNode | None (ram, 0x391c18, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x391c0c | 11 |
| expr_23 | ExprNode | (unique, 0x10000000, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x391c0c | 12 |
| expr_25 | ExprNode | (unique, 0x10000001, 1) (unique, 0x10000000, 1), (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | return | 0x391c14 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x391c14 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x391c18 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x391c18 | 16 |
| expr_33 | ExprNode | None (ram, 0x391c38, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | load | 0x391c1c | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x391c1c | 18 |
| expr_37 | ExprNode | (unique, 0x1000001d, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x391c1c | 19 |
| expr_39 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x1000001d, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x391c1c | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ad, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x391c28 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x391c2c | 22 |
| expr_45 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x391c30 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8) | — | — |
| stmt_48 | StmtNode | store | 0x391c34 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x391c38 | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x391c38 | 26 |
| expr_53 | ExprNode | None (ram, 0x391c58, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | load | 0x391c3c | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x391c3c | 28 |
| expr_57 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x391c3c | 29 |
| expr_59 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x1000002d, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x391c3c | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000bd, 8), (const, 0x1c, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x391c48 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x391c4c | 32 |
| expr_65 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x391c50 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8) | — | — |
| stmt_68 | StmtNode | store | 0x391c54 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x391c58 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x391c58 | 36 |
| expr_73 | ExprNode | None (ram, 0x391c78, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | load | 0x391c5c | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000004d, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x391c5c | 38 |
| expr_77 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x391c5c | 39 |
| expr_79 | ExprNode | (unique, 0x1000004d, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x391c5c | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003d, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x391c68 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x391c6c | 42 |
| expr_85 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x391c70 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8) | — | — |
| stmt_88 | StmtNode | store | 0x391c74 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x391c78 | 45 |
| expr_91 | ExprNode | (unique, 0x31600, 1) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x391c78 | 46 |
| expr_93 | ExprNode | None (ram, 0x391c98, 1), (unique, 0x31600, 1) | — | — |
| stmt_94 | StmtNode | load | 0x391c7c | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x391c7c | 48 |
| expr_97 | ExprNode | (unique, 0x10000055, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x391c7c | 49 |
| expr_99 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x10000055, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x391c7c | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d5, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x391c88 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x391c8c | 52 |
| expr_105 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x391c90 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8) | — | — |
| stmt_108 | StmtNode | store | 0x391c94 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x5000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x391c9c | 55 |
| expr_111 | ExprNode | (unique, 0x31600, 1) (register, 0x4030, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x391c9c | 56 |
| expr_113 | ExprNode | None (ram, 0x391cbc, 1), (unique, 0x31600, 1) | — | — |
| stmt_114 | StmtNode | load | 0x391ca0 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x391ca0 | 58 |
| expr_117 | ExprNode | (unique, 0x10000065, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x391ca0 | 59 |
| expr_119 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x10000065, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x391ca0 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e5, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x391cac | 61 |
| expr_123 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x391cb0 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x391cb4 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8) | — | — |
| stmt_128 | StmtNode | store | 0x391cb8 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (register, 0x4030, 8), (register, 0x5000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x391cc0 | 65 |
| expr_131 | ExprNode | (unique, 0x31600, 1) (register, 0x4038, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x391cc0 | 66 |
| expr_133 | ExprNode | None (ram, 0x391ce0, 1), (unique, 0x31600, 1) | — | — |
| stmt_134 | StmtNode | load | 0x391cc4 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x391cc4 | 68 |
| expr_137 | ExprNode | (unique, 0x10000075, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x391cc4 | 69 |
| expr_139 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x10000075, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x391cc4 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f5, 8), (const, 0xc, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x391cd0 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x391cd4 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x391cd8 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8) | — | — |
| stmt_148 | StmtNode | store | 0x391cdc | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (register, 0x4038, 8), (register, 0x5000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x391ce0 | 75 |
| expr_151 | ExprNode | (unique, 0x31600, 1) (stack, 0x0, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x391ce0 | 76 |
| expr_153 | ExprNode | None (ram, 0x391d00, 1), (unique, 0x31600, 1) | — | — |
| stmt_154 | StmtNode | load | 0x391ce4 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x391ce4 | 78 |
| expr_157 | ExprNode | (unique, 0x10000085, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x391ce4 | 79 |
| expr_159 | ExprNode | (unique, 0x10000105, 8) (unique, 0x10000085, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x391ce4 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000105, 8), (const, 0x10, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x391cf0 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x391cf4 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x391cf8 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8) | — | — |
| stmt_168 | StmtNode | store | 0x391cfc | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (stack, 0x0, 8), (register, 0x5000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x391d00 | 85 |
| expr_171 | ExprNode | (unique, 0x31600, 1) (stack, 0x8, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x391d00 | 86 |
| expr_173 | ExprNode | None (ram, 0x391d20, 1), (unique, 0x31600, 1) | — | — |
| stmt_174 | StmtNode | load | 0x391d04 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x391d04 | 88 |
| expr_177 | ExprNode | (unique, 0x10000095, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x391d04 | 89 |
| expr_179 | ExprNode | (unique, 0x10000115, 8) (unique, 0x10000095, 8), (const, 0x4, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x391d04 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000115, 8), (const, 0x14, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x391d10 | 91 |
| expr_183 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x391d14 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x391d18 | 93 |
| expr_187 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8) | — | — |
| stmt_188 | StmtNode | store | 0x391d1c | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (stack, 0x8, 8), (register, 0x5000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x391d20 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 4) (const, 0x4, 4) | — | — |
| stmt_192 | StmtNode | return | 0x391d24 | 96 |
| expr_193 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x391d24 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x391d24 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x391bfc | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x391c00 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x391c00 | if ((unique, 0x31600, 1)) goto (ram, 0x391d24, 1) |  | (ram, 0x391d24, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x391c04 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x391c04 | if ((unique, 0x31600, 1)) goto (ram, 0x391d24, 1) |  | (ram, 0x391d24, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x391c08 | (unique, 0x1000015d, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000015d, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x391c08 | (unique, 0x1000000d, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x1000000d, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 7 | 0x391c08 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000000d, 8), (const, 0x4a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000000d, 8), (const, 0x4a, 8) | inferred |
| 8 | 0x391c08 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000015d, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000015d, 2), (const, 0x0, 4) | inferred |
| 9 | 0x391c0c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000001, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000001, 1), (const, 0x0, 1) | inferred |
| 10 | 0x391c0c | if ((unique, 0x30c00, 1)) goto (ram, 0x391c18, 1) |  | (ram, 0x391c18, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x391c0c | (unique, 0x10000000, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000000, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 12 | 0x391c0c | (unique, 0x10000001, 1) = int_and((unique, 0x10000000, 1), (const, 0x1, 1)) | (unique, 0x10000001, 1) | (unique, 0x10000000, 1), (const, 0x1, 1) | inferred |
| 13 | 0x391c14 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 14 | 0x391c14 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x391c18 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 16 | 0x391c18 | if ((unique, 0x31600, 1)) goto (ram, 0x391c38, 1) |  | (ram, 0x391c38, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x391c1c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x391c1c | (unique, 0x1000001d, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x1000001d, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 19 | 0x391c1c | (unique, 0x100000ad, 8) = ptrsub((unique, 0x1000001d, 8), (const, 0x4, 8)) | (unique, 0x100000ad, 8) | (unique, 0x1000001d, 8), (const, 0x4, 8) | inferred |
| 20 | 0x391c1c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ad, 8), (const, 0x18, 8) | inferred |
| 21 | 0x391c28 | (register, 0x5000, 8) = int_sext((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 22 | 0x391c2c | (register, 0x5000, 8) = int2float((register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8) | inferred |
| 23 | 0x391c30 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8) | inferred |
| 24 | 0x391c34 | *((register, 0x4010, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 8) | exact |
| 25 | 0x391c38 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 26 | 0x391c38 | if ((unique, 0x31600, 1)) goto (ram, 0x391c58, 1) |  | (ram, 0x391c58, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x391c3c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x391c3c | (unique, 0x1000002d, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x1000002d, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 29 | 0x391c3c | (unique, 0x100000bd, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x4, 8)) | (unique, 0x100000bd, 8) | (unique, 0x1000002d, 8), (const, 0x4, 8) | inferred |
| 30 | 0x391c3c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x100000bd, 8), (const, 0x1c, 8) | inferred |
| 31 | 0x391c48 | (register, 0x5000, 8) = int_sext((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 32 | 0x391c4c | (register, 0x5000, 8) = int2float((register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8) | inferred |
| 33 | 0x391c50 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8) | inferred |
| 34 | 0x391c54 | *((register, 0x4018, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 8) | exact |
| 35 | 0x391c58 | (unique, 0x31600, 1) = int_notequal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 36 | 0x391c58 | if ((unique, 0x31600, 1)) goto (ram, 0x391c78, 1) |  | (ram, 0x391c78, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x391c5c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000004d, 8) | exact |
| 38 | 0x391c5c | (unique, 0x1000003d, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x1000003d, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 39 | 0x391c5c | (unique, 0x1000004d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x391c5c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003d, 8), (const, 0x4, 8) | inferred |
| 41 | 0x391c68 | (register, 0x5000, 8) = int_sext((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 42 | 0x391c6c | (register, 0x5000, 8) = int2float((register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8) | inferred |
| 43 | 0x391c70 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8) | inferred |
| 44 | 0x391c74 | *((register, 0x4020, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5000, 8) | exact |
| 45 | 0x391c78 | (unique, 0x31600, 1) = int_notequal((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 46 | 0x391c78 | if ((unique, 0x31600, 1)) goto (ram, 0x391c98, 1) |  | (ram, 0x391c98, 1), (unique, 0x31600, 1) | inferred |
| 47 | 0x391c7c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x391c7c | (unique, 0x10000055, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x10000055, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 49 | 0x391c7c | (unique, 0x100000d5, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x4, 8)) | (unique, 0x100000d5, 8) | (unique, 0x10000055, 8), (const, 0x4, 8) | inferred |
| 50 | 0x391c7c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d5, 8), (const, 0x4, 8) | inferred |
| 51 | 0x391c88 | (register, 0x5000, 8) = int_sext((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 52 | 0x391c8c | (register, 0x5000, 8) = int2float((register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8) | inferred |
| 53 | 0x391c90 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8) | inferred |
| 54 | 0x391c94 | *((register, 0x4028, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x5000, 8) | exact |
| 55 | 0x391c9c | (unique, 0x31600, 1) = int_notequal((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 56 | 0x391c9c | if ((unique, 0x31600, 1)) goto (ram, 0x391cbc, 1) |  | (ram, 0x391cbc, 1), (unique, 0x31600, 1) | inferred |
| 57 | 0x391ca0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x391ca0 | (unique, 0x10000065, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x10000065, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 59 | 0x391ca0 | (unique, 0x100000e5, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x4, 8)) | (unique, 0x100000e5, 8) | (unique, 0x10000065, 8), (const, 0x4, 8) | inferred |
| 60 | 0x391ca0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e5, 8), (const, 0x8, 8) | inferred |
| 61 | 0x391cac | (register, 0x5000, 8) = int_sext((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 62 | 0x391cb0 | (register, 0x5000, 8) = int2float((register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8) | inferred |
| 63 | 0x391cb4 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8) | inferred |
| 64 | 0x391cb8 | *((register, 0x4030, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (register, 0x4030, 8), (register, 0x5000, 8) | exact |
| 65 | 0x391cc0 | (unique, 0x31600, 1) = int_notequal((register, 0x4038, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4038, 8), (const, 0x0, 8) | inferred |
| 66 | 0x391cc0 | if ((unique, 0x31600, 1)) goto (ram, 0x391ce0, 1) |  | (ram, 0x391ce0, 1), (unique, 0x31600, 1) | inferred |
| 67 | 0x391cc4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x391cc4 | (unique, 0x10000075, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x10000075, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 69 | 0x391cc4 | (unique, 0x100000f5, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x4, 8)) | (unique, 0x100000f5, 8) | (unique, 0x10000075, 8), (const, 0x4, 8) | inferred |
| 70 | 0x391cc4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f5, 8), (const, 0xc, 8) | inferred |
| 71 | 0x391cd0 | (register, 0x5000, 8) = int_sext((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 72 | 0x391cd4 | (register, 0x5000, 8) = int2float((register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8) | inferred |
| 73 | 0x391cd8 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8) | inferred |
| 74 | 0x391cdc | *((register, 0x4038, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (register, 0x4038, 8), (register, 0x5000, 8) | exact |
| 75 | 0x391ce0 | (unique, 0x31600, 1) = int_notequal((stack, 0x0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0x0, 8), (const, 0x0, 8) | inferred |
| 76 | 0x391ce0 | if ((unique, 0x31600, 1)) goto (ram, 0x391d00, 1) |  | (ram, 0x391d00, 1), (unique, 0x31600, 1) | inferred |
| 77 | 0x391ce4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x391ce4 | (unique, 0x10000085, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x10000085, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 79 | 0x391ce4 | (unique, 0x10000105, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x4, 8)) | (unique, 0x10000105, 8) | (unique, 0x10000085, 8), (const, 0x4, 8) | inferred |
| 80 | 0x391ce4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000105, 8), (const, 0x10, 8) | inferred |
| 81 | 0x391cf0 | (register, 0x5000, 8) = int_sext((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 82 | 0x391cf4 | (register, 0x5000, 8) = int2float((register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8) | inferred |
| 83 | 0x391cf8 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8) | inferred |
| 84 | 0x391cfc | *((stack, 0x0, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (stack, 0x0, 8), (register, 0x5000, 8) | exact |
| 85 | 0x391d00 | (unique, 0x31600, 1) = int_notequal((stack, 0x8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0x8, 8), (const, 0x0, 8) | inferred |
| 86 | 0x391d00 | if ((unique, 0x31600, 1)) goto (ram, 0x391d20, 1) |  | (ram, 0x391d20, 1), (unique, 0x31600, 1) | inferred |
| 87 | 0x391d04 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 88 | 0x391d04 | (unique, 0x10000095, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x10000095, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 89 | 0x391d04 | (unique, 0x10000115, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x4, 8)) | (unique, 0x10000115, 8) | (unique, 0x10000095, 8), (const, 0x4, 8) | inferred |
| 90 | 0x391d04 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000115, 8), (const, 0x14, 8) | inferred |
| 91 | 0x391d10 | (register, 0x5000, 8) = int_sext((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 92 | 0x391d14 | (register, 0x5000, 8) = int2float((register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8) | inferred |
| 93 | 0x391d18 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8) | inferred |
| 94 | 0x391d1c | *((stack, 0x8, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (stack, 0x8, 8), (register, 0x5000, 8) | exact |
| 95 | 0x391d20 | (register, 0x4000, 4) = copy((const, 0x4, 4)) | (register, 0x4000, 4) | (const, 0x4, 4) | inferred |
| 96 | 0x391d24 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 97 | 0x391d24 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 98 | 0x391d24 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | blue_x | double * | parameter | 0 | 0 | 0 |
| 8 | blue_y | double * | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x391bf8\n0x391c00"]
    BB1["Block 1\n0x391c04\n0x391c04"]
    BB2["Block 2\n0x391c08\n0x391c0c"]
    BB3["Block 3\n0x391c18\n0x391c18"]
    BB4["Block 4\n0x391c1c\n0x391c34"]
    BB5["Block 5\n0x391c38\n0x391c38"]
    BB6["Block 6\n0x391c3c\n0x391c54"]
    BB7["Block 7\n0x391c58\n0x391c58"]
    BB8["Block 8\n0x391c5c\n0x391c74"]
    BB9["Block 9\n0x391c78\n0x391c78"]
    BB10["Block 10\n0x391c7c\n0x391c94"]
    BB11["Block 11\n0x391c98\n0x391c9c"]
    BB12["Block 12\n0x391ca0\n0x391cb8"]
    BB13["Block 13\n0x391cbc\n0x391cc0"]
    BB14["Block 14\n0x391cc4\n0x391cdc"]
    BB15["Block 15\n0x391ce0\n0x391ce0"]
    BB16["Block 16\n0x391ce4\n0x391cfc"]
    BB17["Block 17\n0x391d00\n0x391d00"]
    BB18["Block 18\n0x391d04\n0x391d1c"]
    BB19["Block 19\n0x391d20\n0x391d20"]
    BB20["Block 20\n0x391d24\n0x391d24"]
    BB21["Block 21\n0x391c10\n0x391c14"]
    BB0 -->|"branch false"| BB20
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB20
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB21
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
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x391bf8 | 0x391c00 | 0 | 2 |
| 1 | 0x391c04 | 0x391c04 | 1 | 2 |
| 2 | 0x391c08 | 0x391c0c | 1 | 2 |
| 3 | 0x391c18 | 0x391c18 | 1 | 2 |
| 4 | 0x391c1c | 0x391c34 | 1 | 1 |
| 5 | 0x391c38 | 0x391c38 | 2 | 2 |
| 6 | 0x391c3c | 0x391c54 | 1 | 1 |
| 7 | 0x391c58 | 0x391c58 | 2 | 2 |
| 8 | 0x391c5c | 0x391c74 | 1 | 1 |
| 9 | 0x391c78 | 0x391c78 | 2 | 2 |
| 10 | 0x391c7c | 0x391c94 | 1 | 1 |
| 11 | 0x391c98 | 0x391c9c | 2 | 2 |
| 12 | 0x391ca0 | 0x391cb8 | 1 | 1 |
| 13 | 0x391cbc | 0x391cc0 | 2 | 2 |
| 14 | 0x391cc4 | 0x391cdc | 1 | 1 |
| 15 | 0x391ce0 | 0x391ce0 | 2 | 2 |
| 16 | 0x391ce4 | 0x391cfc | 1 | 1 |
| 17 | 0x391d00 | 0x391d00 | 2 | 2 |
| 18 | 0x391d04 | 0x391d1c | 1 | 1 |
| 19 | 0x391d20 | 0x391d20 | 2 | 1 |
| 20 | 0x391d24 | 0x391d24 | 3 | 0 |
| 21 | 0x391c10 | 0x391c14 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x391bf8\n0x391c03"]
    BB1["Block 1\n0x391c04\n0x391c07"]
    BB2["Block 2\n0x391c08\n0x391c0f"]
    BB3["Block 3\n0x391c10\n0x391c17"]
    BB4["Block 4\n0x391c18\n0x391c1b"]
    BB5["Block 5\n0x391c1c\n0x391c37"]
    BB6["Block 6\n0x391c38\n0x391c3b"]
    BB7["Block 7\n0x391c3c\n0x391c57"]
    BB8["Block 8\n0x391c58\n0x391c5b"]
    BB9["Block 9\n0x391c5c\n0x391c77"]
    BB10["Block 10\n0x391c78\n0x391c7b"]
    BB11["Block 11\n0x391c7c\n0x391c97"]
    BB12["Block 12\n0x391c98\n0x391c9f"]
    BB13["Block 13\n0x391ca0\n0x391cbb"]
    BB14["Block 14\n0x391cbc\n0x391cc3"]
    BB15["Block 15\n0x391cc4\n0x391cdf"]
    BB16["Block 16\n0x391ce0\n0x391ce3"]
    BB17["Block 17\n0x391ce4\n0x391cff"]
    BB18["Block 18\n0x391d00\n0x391d03"]
    BB19["Block 19\n0x391d04\n0x391d1f"]
    BB20["Block 20\n0x391d20\n0x391d23"]
    BB21["Block 21\n0x391d24\n0x391d27"]
    BB0 -->|"CONDITIONAL JUMP"| BB21
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB21
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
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
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x391bf8 | 0x391c03 | 3 |
| 1 | 0x391c04 | 0x391c07 | 1 |
| 2 | 0x391c08 | 0x391c0f | 2 |
| 3 | 0x391c10 | 0x391c17 | 2 |
| 4 | 0x391c18 | 0x391c1b | 1 |
| 5 | 0x391c1c | 0x391c37 | 7 |
| 6 | 0x391c38 | 0x391c3b | 1 |
| 7 | 0x391c3c | 0x391c57 | 7 |
| 8 | 0x391c58 | 0x391c5b | 1 |
| 9 | 0x391c5c | 0x391c77 | 7 |
| 10 | 0x391c78 | 0x391c7b | 1 |
| 11 | 0x391c7c | 0x391c97 | 7 |
| 12 | 0x391c98 | 0x391c9f | 2 |
| 13 | 0x391ca0 | 0x391cbb | 7 |
| 14 | 0x391cbc | 0x391cc3 | 2 |
| 15 | 0x391cc4 | 0x391cdf | 7 |
| 16 | 0x391ce0 | 0x391ce3 | 1 |
| 17 | 0x391ce4 | 0x391cff | 7 |
| 18 | 0x391d00 | 0x391d03 | 1 |
| 19 | 0x391d04 | 0x391d1f | 7 |
| 20 | 0x391d20 | 0x391d23 | 1 |
| 21 | 0x391d24 | 0x391d27 | 1 |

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
| 17 | 19 |
| 0 | 20 |
| 2 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | blue_y | double * |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | info_ptr | typedef png_const_inforp png_info * |
| parameter | white_x | double * |
| parameter | white_y | double * |
| parameter | red_x | double * |
| parameter | red_y | double * |
| parameter | green_x | double * |
| parameter | green_y | double * |
| parameter | blue_x | double * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4020, 8) |
| global_write | addr: (register, 0x4028, 8) |
| global_write | addr: (register, 0x4030, 8) |
| global_write | addr: (register, 0x4038, 8) |
| global_write | addr: (stack, 0x0, 8) |
| global_write | addr: (stack, 0x8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869f20` | — | — | INDIRECTION | No | Yes |
| `0x8945c0` | — | — | DATA | No | Yes |
