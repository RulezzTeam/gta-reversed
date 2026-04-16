# Function: `png_get_cHRM_XYZ`

| Property | Value |
| -------- | ----- |
| **Address** | `0x391d28` |
| **Signature** | `png_uint_32 png_get_cHRM_XYZ(png_const_structrp png_ptr, png_const_inforp info_ptr, double * red_X, double * red_Y, double * red_Z, double * green_X, double * green_Y, double * green_Z, double * blue_X, double * blue_Y, double * blue_Z)` |
| **Return Type** | `typedef png_uint_32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 85 |
| **Body Range** | `0x391d28` .. `0x391e7b` |

## Function Metadata

**Comment:**

pngget.c:558
DWARF DIE: 17084d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x391d28
 * Signature: png_uint_32 png_get_cHRM_XYZ(png_const_structrp png_ptr, png_const_inforp info_ptr, double * red_X, double * red_Y, double * red_Z, double * green_X, double * green_Y, double * green_Z, double * blue_X, double * blue_Y, double * blue_Z)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_const_inforp png_info * | typedef png_const_inforp png_info
 * TYPE: double * | double
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 */

/* pngget.c:558
   DWARF DIE: 17084d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

png_uint_32
png_get_cHRM_XYZ(png_const_structrp png_ptr,png_const_inforp info_ptr,double *red_X,double *red_Y,
                double *red_Z,double *green_X,double *green_Y,double *green_Z,double *blue_X,
                double *blue_Y,double *blue_Z)

{
  png_uint_32 pVar1;
  
  pVar1 = 0;
  if ((png_ptr != (png_const_structrp)0x0) && (info_ptr != (png_const_inforp)0x0)) {
    if (((byte)(info_ptr->colorspace).flags >> 1 & 1) == 0) {
      return 0;
    }
    if (red_X != (double *)0x0) {
      *red_X = (double)(long)(info_ptr->colorspace).end_points_XYZ.red_X * 1e-05;
    }
    if (red_Y != (double *)0x0) {
      *red_Y = (double)(long)(info_ptr->colorspace).end_points_XYZ.red_Y * 1e-05;
    }
    if (red_Z != (double *)0x0) {
      *red_Z = (double)(long)(info_ptr->colorspace).end_points_XYZ.red_Z * 1e-05;
    }
    if (green_X != (double *)0x0) {
      *green_X = (double)(long)(info_ptr->colorspace).end_points_XYZ.green_X * 1e-05;
    }
    if (green_Y != (double *)0x0) {
      *green_Y = (double)(long)(info_ptr->colorspace).end_points_XYZ.green_Y * 1e-05;
    }
    if (green_Z != (double *)0x0) {
      *green_Z = (double)(long)(info_ptr->colorspace).end_points_XYZ.green_Z * 1e-05;
    }
    if (blue_X != (double *)0x0) {
      *blue_X = (double)(long)(info_ptr->colorspace).end_points_XYZ.blue_X * 1e-05;
    }
    if (blue_Y != (double *)0x0) {
      *blue_Y = (double)(long)(info_ptr->colorspace).end_points_XYZ.blue_Y * 1e-05;
    }
    if (blue_Z != (double *)0x0) {
      *blue_Z = (double)(long)(info_ptr->colorspace).end_points_XYZ.blue_Z * 1e-05;
    }
    pVar1 = 4;
  }
  return pVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x391d2c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x391d30` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x391d30` | **CBRANCH** | `` | `(ram, 0x391e78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x391d34` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x391d34` | **CBRANCH** | `` | `(ram, 0x391e78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x391d38` | **LOAD** | `(unique, 0x10000186, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x391d38` | **PTRSUB** | `(unique, 0x1000000e, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x391d38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000000e, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x391d38` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000186, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x391d3c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000001, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x391d3c` | **CBRANCH** | `` | `(ram, 0x391d48, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x391d3c` | **INT_RIGHT** | `(unique, 0x10000000, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x391d3c` | **INT_AND** | `(unique, 0x10000001, 1)` | `(unique, 0x10000000, 1), (const, 0x1, 1)` | Bitwise AND |
| 13 | `0x391d44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 14 | `0x391d44` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x391d48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x391d48` | **CBRANCH** | `` | `(ram, 0x391d68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x391d4c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000002e, 8)` | Load value from memory address |
| 18 | `0x391d4c` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x391d4c` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x391d4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000001e, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x391d58` | **INT_SEXT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | Sign-extend integer to a larger bit-width |
| 22 | `0x391d5c` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 23 | `0x391d60` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8)` | Floating-point multiplication |
| 24 | `0x391d64` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 8)` | Store value to memory address |
| 25 | `0x391d68` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x391d68` | **CBRANCH** | `` | `(ram, 0x391d88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x391d6c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x391d6c` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x391d6c` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(unique, 0x10000036, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x391d6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x391d78` | **INT_SEXT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | Sign-extend integer to a larger bit-width |
| 32 | `0x391d7c` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 33 | `0x391d80` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8)` | Floating-point multiplication |
| 34 | `0x391d84` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 8)` | Store value to memory address |
| 35 | `0x391d88` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x391d88` | **CBRANCH** | `` | `(ram, 0x391da8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x391d8c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x391d8c` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x391d8c` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(unique, 0x10000046, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x391d8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x391d98` | **INT_SEXT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x391d9c` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 43 | `0x391da0` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8)` | Floating-point multiplication |
| 44 | `0x391da4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5000, 8)` | Store value to memory address |
| 45 | `0x391da8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 46 | `0x391da8` | **CBRANCH** | `` | `(ram, 0x391dc8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 47 | `0x391dac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x391dac` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x391dac` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(unique, 0x10000056, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x391dac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e6, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x391db8` | **INT_SEXT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | Sign-extend integer to a larger bit-width |
| 52 | `0x391dbc` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 53 | `0x391dc0` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8)` | Floating-point multiplication |
| 54 | `0x391dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x5000, 8)` | Store value to memory address |
| 55 | `0x391dcc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 56 | `0x391dcc` | **CBRANCH** | `` | `(ram, 0x391dec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 57 | `0x391dd0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x391dd0` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x391dd0` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0x10000066, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x391dd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x391ddc` | **INT_SEXT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | Sign-extend integer to a larger bit-width |
| 62 | `0x391de0` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 63 | `0x391de4` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8)` | Floating-point multiplication |
| 64 | `0x391de8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4030, 8), (register, 0x5000, 8)` | Store value to memory address |
| 65 | `0x391df0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4038, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 66 | `0x391df0` | **CBRANCH** | `` | `(ram, 0x391e10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 67 | `0x391df4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x391df4` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x391df4` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0x10000076, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x391df4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000106, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x391e00` | **INT_SEXT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | Sign-extend integer to a larger bit-width |
| 72 | `0x391e04` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 73 | `0x391e08` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8)` | Floating-point multiplication |
| 74 | `0x391e0c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4038, 8), (register, 0x5000, 8)` | Store value to memory address |
| 75 | `0x391e14` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0x0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 76 | `0x391e14` | **CBRANCH** | `` | `(ram, 0x391e34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 77 | `0x391e18` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x391e18` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x391e18` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(unique, 0x10000086, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x391e18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000116, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x391e24` | **INT_SEXT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | Sign-extend integer to a larger bit-width |
| 82 | `0x391e28` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 83 | `0x391e2c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8)` | Floating-point multiplication |
| 84 | `0x391e30` | **STORE** | `` | `(const, 0x1b1, 4), (stack, 0x0, 8), (register, 0x5000, 8)` | Store value to memory address |
| 85 | `0x391e34` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0x8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 86 | `0x391e34` | **CBRANCH** | `` | `(ram, 0x391e54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 87 | `0x391e38` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 88 | `0x391e38` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x391e38` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(unique, 0x10000096, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x391e38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000126, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x391e44` | **INT_SEXT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | Sign-extend integer to a larger bit-width |
| 92 | `0x391e48` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 93 | `0x391e4c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8)` | Floating-point multiplication |
| 94 | `0x391e50` | **STORE** | `` | `(const, 0x1b1, 4), (stack, 0x8, 8), (register, 0x5000, 8)` | Store value to memory address |
| 95 | `0x391e54` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0x10, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 96 | `0x391e54` | **CBRANCH** | `` | `(ram, 0x391e74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 97 | `0x391e58` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 98 | `0x391e58` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x391e58` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(unique, 0x100000a6, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x391e58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000136, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x391e64` | **INT_SEXT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | Sign-extend integer to a larger bit-width |
| 102 | `0x391e68` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 103 | `0x391e6c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8)` | Floating-point multiplication |
| 104 | `0x391e70` | **STORE** | `` | `(const, 0x1b1, 4), (stack, 0x10, 8), (register, 0x5000, 8)` | Store value to memory address |
| 105 | `0x391e74` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 106 | `0x391e78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 107 | `0x391e78` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 108 | `0x391e78` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |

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
| png_ptr | (register, 0x4000, 8) | ? | — | 3 | 3 | 0 |
| info_ptr | (register, 0x4008, 8) | ? | — | 5 | 551 | 546 |
| red_X | (register, 0x4010, 8) | ? | — | 19 | 47 | 28 |
| red_Y | (register, 0x4018, 8) | ? | — | 48 | 76 | 28 |
| red_Z | (register, 0x4020, 8) | ? | — | 77 | 105 | 28 |
| green_X | (register, 0x4028, 8) | ? | — | 106 | 134 | 28 |
| green_Y | (register, 0x4030, 8) | ? | — | 137 | 165 | 28 |
| green_Z | (register, 0x4038, 8) | ? | — | 168 | 196 | 28 |
| blue_X | (stack, 0x0, 8) | ? | — | 199 | 227 | 28 |
| blue_Y | (stack, 0x8, 8) | ? | — | 228 | 256 | 28 |
| blue_Z | (stack, 0x10, 8) | ? | — | 257 | 285 | 28 |
| pVar1 | (register, 0x4000, 4) | ? | — | 327 | 488 | 161 |
| pVar1 | (register, 0x4000, 4) | ? | — | 487 | 488 | 1 |
| pVar1 | (register, 0x4000, 4) | ? | — | 488 | 489 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_const_inforp png_info * | 1 |
| red_X | double * | 1 |
| red_Y | double * | 1 |
| red_Z | double * | 1 |
| green_X | double * | 1 |
| green_Y | double * | 1 |
| green_Z | double * | 1 |
| blue_X | double * | 1 |
| blue_Y | double * | 1 |
| blue_Z | double * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pVar1 | typedef png_uint_32 dword | (register, 0x4000, 4) |
| pVar1 | typedef png_uint_32 dword | (register, 0x4000, 4) |
| pVar1 | typedef png_uint_32 dword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pVar1 | (register, 0x4000, 4) | 0x391e78 | COPY@0x391e78 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 37

## Decompiler AST

Nodes: 243 | Edges: 242

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x391d28 | — |
| block_1 | BlockNode | B1 | 0x391d34 | — |
| block_2 | BlockNode | B2 | 0x391d38 | — |
| block_3 | BlockNode | B3 | 0x391d48 | — |
| block_4 | BlockNode | B4 | 0x391d4c | — |
| block_5 | BlockNode | B5 | 0x391d68 | — |
| block_6 | BlockNode | B6 | 0x391d6c | — |
| block_7 | BlockNode | B7 | 0x391d88 | — |
| block_8 | BlockNode | B8 | 0x391d8c | — |
| block_9 | BlockNode | B9 | 0x391da8 | — |
| block_10 | BlockNode | B10 | 0x391dac | — |
| block_11 | BlockNode | B11 | 0x391dc8 | — |
| block_12 | BlockNode | B12 | 0x391dd0 | — |
| block_13 | BlockNode | B13 | 0x391dec | — |
| block_14 | BlockNode | B14 | 0x391df4 | — |
| block_15 | BlockNode | B15 | 0x391e10 | — |
| block_16 | BlockNode | B16 | 0x391e18 | — |
| block_17 | BlockNode | B17 | 0x391e34 | — |
| block_18 | BlockNode | B18 | 0x391e38 | — |
| block_19 | BlockNode | B19 | 0x391e54 | — |
| block_20 | BlockNode | B20 | 0x391e58 | — |
| block_21 | BlockNode | B21 | 0x391e74 | — |
| block_22 | BlockNode | B22 | 0x391e78 | — |
| block_23 | BlockNode | B23 | 0x391d40 | — |
| stmt_0 | StmtNode | assignment | 0x391d2c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x391d30 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x391d30 | 2 |
| expr_5 | ExprNode | None (ram, 0x391e78, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x391d34 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x391d34 | 4 |
| expr_9 | ExprNode | None (ram, 0x391e78, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x391d38 | 5 |
| expr_11 | ExprNode | (unique, 0x10000186, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x391d38 | 6 |
| expr_13 | ExprNode | (unique, 0x1000000e, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x391d38 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000000e, 8), (const, 0x4a, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x391d38 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000186, 2), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x391d3c | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000001, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x391d3c | 10 |
| expr_21 | ExprNode | None (ram, 0x391d48, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x391d3c | 11 |
| expr_23 | ExprNode | (unique, 0x10000000, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x391d3c | 12 |
| expr_25 | ExprNode | (unique, 0x10000001, 1) (unique, 0x10000000, 1), (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | return | 0x391d44 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x391d44 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x391d48 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x391d48 | 16 |
| expr_33 | ExprNode | None (ram, 0x391d68, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | load | 0x391d4c | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000002e, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x391d4c | 18 |
| expr_37 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x391d4c | 19 |
| expr_39 | ExprNode | (unique, 0x1000002e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x391d4c | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000001e, 8), (const, 0x24, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x391d58 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x391d5c | 22 |
| expr_45 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x391d60 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8) | — | — |
| stmt_48 | StmtNode | store | 0x391d64 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x391d68 | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x391d68 | 26 |
| expr_53 | ExprNode | None (ram, 0x391d88, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | load | 0x391d6c | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x391d6c | 28 |
| expr_57 | ExprNode | (unique, 0x10000036, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x391d6c | 29 |
| expr_59 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x10000036, 8), (const, 0x24, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x391d6c | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c6, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x391d78 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x391d7c | 32 |
| expr_65 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x391d80 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8) | — | — |
| stmt_68 | StmtNode | store | 0x391d84 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x391d88 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x391d88 | 36 |
| expr_73 | ExprNode | None (ram, 0x391da8, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | load | 0x391d8c | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x391d8c | 38 |
| expr_77 | ExprNode | (unique, 0x10000046, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x391d8c | 39 |
| expr_79 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x10000046, 8), (const, 0x24, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x391d8c | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d6, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x391d98 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x391d9c | 42 |
| expr_85 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x391da0 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8) | — | — |
| stmt_88 | StmtNode | store | 0x391da4 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x391da8 | 45 |
| expr_91 | ExprNode | (unique, 0x31600, 1) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x391da8 | 46 |
| expr_93 | ExprNode | None (ram, 0x391dc8, 1), (unique, 0x31600, 1) | — | — |
| stmt_94 | StmtNode | load | 0x391dac | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x391dac | 48 |
| expr_97 | ExprNode | (unique, 0x10000056, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x391dac | 49 |
| expr_99 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x10000056, 8), (const, 0x24, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x391dac | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e6, 8), (const, 0xc, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x391db8 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x391dbc | 52 |
| expr_105 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x391dc0 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8) | — | — |
| stmt_108 | StmtNode | store | 0x391dc4 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x5000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x391dcc | 55 |
| expr_111 | ExprNode | (unique, 0x31600, 1) (register, 0x4030, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x391dcc | 56 |
| expr_113 | ExprNode | None (ram, 0x391dec, 1), (unique, 0x31600, 1) | — | — |
| stmt_114 | StmtNode | load | 0x391dd0 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x391dd0 | 58 |
| expr_117 | ExprNode | (unique, 0x10000066, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x391dd0 | 59 |
| expr_119 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x10000066, 8), (const, 0x24, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x391dd0 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f6, 8), (const, 0x10, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x391ddc | 61 |
| expr_123 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x391de0 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x391de4 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8) | — | — |
| stmt_128 | StmtNode | store | 0x391de8 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (register, 0x4030, 8), (register, 0x5000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x391df0 | 65 |
| expr_131 | ExprNode | (unique, 0x31600, 1) (register, 0x4038, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x391df0 | 66 |
| expr_133 | ExprNode | None (ram, 0x391e10, 1), (unique, 0x31600, 1) | — | — |
| stmt_134 | StmtNode | load | 0x391df4 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x391df4 | 68 |
| expr_137 | ExprNode | (unique, 0x10000076, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x391df4 | 69 |
| expr_139 | ExprNode | (unique, 0x10000106, 8) (unique, 0x10000076, 8), (const, 0x24, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x391df4 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000106, 8), (const, 0x14, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x391e00 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x391e04 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x391e08 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8) | — | — |
| stmt_148 | StmtNode | store | 0x391e0c | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (register, 0x4038, 8), (register, 0x5000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x391e14 | 75 |
| expr_151 | ExprNode | (unique, 0x31600, 1) (stack, 0x0, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x391e14 | 76 |
| expr_153 | ExprNode | None (ram, 0x391e34, 1), (unique, 0x31600, 1) | — | — |
| stmt_154 | StmtNode | load | 0x391e18 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x391e18 | 78 |
| expr_157 | ExprNode | (unique, 0x10000086, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x391e18 | 79 |
| expr_159 | ExprNode | (unique, 0x10000116, 8) (unique, 0x10000086, 8), (const, 0x24, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x391e18 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000116, 8), (const, 0x18, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x391e24 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x391e28 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x391e2c | 83 |
| expr_167 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8) | — | — |
| stmt_168 | StmtNode | store | 0x391e30 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (stack, 0x0, 8), (register, 0x5000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x391e34 | 85 |
| expr_171 | ExprNode | (unique, 0x31600, 1) (stack, 0x8, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x391e34 | 86 |
| expr_173 | ExprNode | None (ram, 0x391e54, 1), (unique, 0x31600, 1) | — | — |
| stmt_174 | StmtNode | load | 0x391e38 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x391e38 | 88 |
| expr_177 | ExprNode | (unique, 0x10000096, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x391e38 | 89 |
| expr_179 | ExprNode | (unique, 0x10000126, 8) (unique, 0x10000096, 8), (const, 0x24, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x391e38 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000126, 8), (const, 0x1c, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x391e44 | 91 |
| expr_183 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x391e48 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x391e4c | 93 |
| expr_187 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8) | — | — |
| stmt_188 | StmtNode | store | 0x391e50 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (stack, 0x8, 8), (register, 0x5000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x391e54 | 95 |
| expr_191 | ExprNode | (unique, 0x31600, 1) (stack, 0x10, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x391e54 | 96 |
| expr_193 | ExprNode | None (ram, 0x391e74, 1), (unique, 0x31600, 1) | — | — |
| stmt_194 | StmtNode | load | 0x391e58 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x391e58 | 98 |
| expr_197 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x391e58 | 99 |
| expr_199 | ExprNode | (unique, 0x10000136, 8) (unique, 0x100000a6, 8), (const, 0x24, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x391e58 | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000136, 8), (const, 0x20, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x391e64 | 101 |
| expr_203 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x391e68 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x391e6c | 103 |
| expr_207 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8) | — | — |
| stmt_208 | StmtNode | store | 0x391e70 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (stack, 0x10, 8), (register, 0x5000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x391e74 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 4) (const, 0x4, 4) | — | — |
| stmt_212 | StmtNode | return | 0x391e78 | 106 |
| expr_213 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x391e78 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x391e78 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x391d2c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x391d30 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x391d30 | if ((unique, 0x31600, 1)) goto (ram, 0x391e78, 1) |  | (ram, 0x391e78, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x391d34 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x391d34 | if ((unique, 0x31600, 1)) goto (ram, 0x391e78, 1) |  | (ram, 0x391e78, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x391d38 | (unique, 0x10000186, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000186, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x391d38 | (unique, 0x1000000e, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x1000000e, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 7 | 0x391d38 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000000e, 8), (const, 0x4a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000000e, 8), (const, 0x4a, 8) | inferred |
| 8 | 0x391d38 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000186, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000186, 2), (const, 0x0, 4) | inferred |
| 9 | 0x391d3c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000001, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000001, 1), (const, 0x0, 1) | inferred |
| 10 | 0x391d3c | if ((unique, 0x30c00, 1)) goto (ram, 0x391d48, 1) |  | (ram, 0x391d48, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x391d3c | (unique, 0x10000000, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000000, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 12 | 0x391d3c | (unique, 0x10000001, 1) = int_and((unique, 0x10000000, 1), (const, 0x1, 1)) | (unique, 0x10000001, 1) | (unique, 0x10000000, 1), (const, 0x1, 1) | inferred |
| 13 | 0x391d44 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 14 | 0x391d44 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x391d48 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 16 | 0x391d48 | if ((unique, 0x31600, 1)) goto (ram, 0x391d68, 1) |  | (ram, 0x391d68, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x391d4c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000002e, 8) | exact |
| 18 | 0x391d4c | (unique, 0x1000001e, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x1000001e, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 19 | 0x391d4c | (unique, 0x1000002e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x391d4c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000001e, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x1000001e, 8), (const, 0x24, 8) | inferred |
| 21 | 0x391d58 | (register, 0x5000, 8) = int_sext((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 22 | 0x391d5c | (register, 0x5000, 8) = int2float((register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8) | inferred |
| 23 | 0x391d60 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8) | inferred |
| 24 | 0x391d64 | *((register, 0x4010, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 8) | exact |
| 25 | 0x391d68 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 26 | 0x391d68 | if ((unique, 0x31600, 1)) goto (ram, 0x391d88, 1) |  | (ram, 0x391d88, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x391d6c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x391d6c | (unique, 0x10000036, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x10000036, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 29 | 0x391d6c | (unique, 0x100000c6, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x24, 8)) | (unique, 0x100000c6, 8) | (unique, 0x10000036, 8), (const, 0x24, 8) | inferred |
| 30 | 0x391d6c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c6, 8), (const, 0x4, 8) | inferred |
| 31 | 0x391d78 | (register, 0x5000, 8) = int_sext((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 32 | 0x391d7c | (register, 0x5000, 8) = int2float((register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8) | inferred |
| 33 | 0x391d80 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8) | inferred |
| 34 | 0x391d84 | *((register, 0x4018, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 8) | exact |
| 35 | 0x391d88 | (unique, 0x31600, 1) = int_notequal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 36 | 0x391d88 | if ((unique, 0x31600, 1)) goto (ram, 0x391da8, 1) |  | (ram, 0x391da8, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x391d8c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x391d8c | (unique, 0x10000046, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x10000046, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 39 | 0x391d8c | (unique, 0x100000d6, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x24, 8)) | (unique, 0x100000d6, 8) | (unique, 0x10000046, 8), (const, 0x24, 8) | inferred |
| 40 | 0x391d8c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d6, 8), (const, 0x8, 8) | inferred |
| 41 | 0x391d98 | (register, 0x5000, 8) = int_sext((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 42 | 0x391d9c | (register, 0x5000, 8) = int2float((register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8) | inferred |
| 43 | 0x391da0 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8) | inferred |
| 44 | 0x391da4 | *((register, 0x4020, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5000, 8) | exact |
| 45 | 0x391da8 | (unique, 0x31600, 1) = int_notequal((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 46 | 0x391da8 | if ((unique, 0x31600, 1)) goto (ram, 0x391dc8, 1) |  | (ram, 0x391dc8, 1), (unique, 0x31600, 1) | inferred |
| 47 | 0x391dac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x391dac | (unique, 0x10000056, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x10000056, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 49 | 0x391dac | (unique, 0x100000e6, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x24, 8)) | (unique, 0x100000e6, 8) | (unique, 0x10000056, 8), (const, 0x24, 8) | inferred |
| 50 | 0x391dac | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e6, 8), (const, 0xc, 8) | inferred |
| 51 | 0x391db8 | (register, 0x5000, 8) = int_sext((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 52 | 0x391dbc | (register, 0x5000, 8) = int2float((register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8) | inferred |
| 53 | 0x391dc0 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8) | inferred |
| 54 | 0x391dc4 | *((register, 0x4028, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x5000, 8) | exact |
| 55 | 0x391dcc | (unique, 0x31600, 1) = int_notequal((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 56 | 0x391dcc | if ((unique, 0x31600, 1)) goto (ram, 0x391dec, 1) |  | (ram, 0x391dec, 1), (unique, 0x31600, 1) | inferred |
| 57 | 0x391dd0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x391dd0 | (unique, 0x10000066, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x10000066, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 59 | 0x391dd0 | (unique, 0x100000f6, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x24, 8)) | (unique, 0x100000f6, 8) | (unique, 0x10000066, 8), (const, 0x24, 8) | inferred |
| 60 | 0x391dd0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f6, 8), (const, 0x10, 8) | inferred |
| 61 | 0x391ddc | (register, 0x5000, 8) = int_sext((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 62 | 0x391de0 | (register, 0x5000, 8) = int2float((register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8) | inferred |
| 63 | 0x391de4 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8) | inferred |
| 64 | 0x391de8 | *((register, 0x4030, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (register, 0x4030, 8), (register, 0x5000, 8) | exact |
| 65 | 0x391df0 | (unique, 0x31600, 1) = int_notequal((register, 0x4038, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4038, 8), (const, 0x0, 8) | inferred |
| 66 | 0x391df0 | if ((unique, 0x31600, 1)) goto (ram, 0x391e10, 1) |  | (ram, 0x391e10, 1), (unique, 0x31600, 1) | inferred |
| 67 | 0x391df4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x391df4 | (unique, 0x10000076, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x10000076, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 69 | 0x391df4 | (unique, 0x10000106, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x24, 8)) | (unique, 0x10000106, 8) | (unique, 0x10000076, 8), (const, 0x24, 8) | inferred |
| 70 | 0x391df4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000106, 8), (const, 0x14, 8) | inferred |
| 71 | 0x391e00 | (register, 0x5000, 8) = int_sext((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 72 | 0x391e04 | (register, 0x5000, 8) = int2float((register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8) | inferred |
| 73 | 0x391e08 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8) | inferred |
| 74 | 0x391e0c | *((register, 0x4038, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (register, 0x4038, 8), (register, 0x5000, 8) | exact |
| 75 | 0x391e14 | (unique, 0x31600, 1) = int_notequal((stack, 0x0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0x0, 8), (const, 0x0, 8) | inferred |
| 76 | 0x391e14 | if ((unique, 0x31600, 1)) goto (ram, 0x391e34, 1) |  | (ram, 0x391e34, 1), (unique, 0x31600, 1) | inferred |
| 77 | 0x391e18 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x391e18 | (unique, 0x10000086, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x10000086, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 79 | 0x391e18 | (unique, 0x10000116, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x24, 8)) | (unique, 0x10000116, 8) | (unique, 0x10000086, 8), (const, 0x24, 8) | inferred |
| 80 | 0x391e18 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000116, 8), (const, 0x18, 8) | inferred |
| 81 | 0x391e24 | (register, 0x5000, 8) = int_sext((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 82 | 0x391e28 | (register, 0x5000, 8) = int2float((register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8) | inferred |
| 83 | 0x391e2c | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8) | inferred |
| 84 | 0x391e30 | *((stack, 0x0, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (stack, 0x0, 8), (register, 0x5000, 8) | exact |
| 85 | 0x391e34 | (unique, 0x31600, 1) = int_notequal((stack, 0x8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0x8, 8), (const, 0x0, 8) | inferred |
| 86 | 0x391e34 | if ((unique, 0x31600, 1)) goto (ram, 0x391e54, 1) |  | (ram, 0x391e54, 1), (unique, 0x31600, 1) | inferred |
| 87 | 0x391e38 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 88 | 0x391e38 | (unique, 0x10000096, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x10000096, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 89 | 0x391e38 | (unique, 0x10000126, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x24, 8)) | (unique, 0x10000126, 8) | (unique, 0x10000096, 8), (const, 0x24, 8) | inferred |
| 90 | 0x391e38 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000126, 8), (const, 0x1c, 8) | inferred |
| 91 | 0x391e44 | (register, 0x5000, 8) = int_sext((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 92 | 0x391e48 | (register, 0x5000, 8) = int2float((register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8) | inferred |
| 93 | 0x391e4c | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8) | inferred |
| 94 | 0x391e50 | *((stack, 0x8, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (stack, 0x8, 8), (register, 0x5000, 8) | exact |
| 95 | 0x391e54 | (unique, 0x31600, 1) = int_notequal((stack, 0x10, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0x10, 8), (const, 0x0, 8) | inferred |
| 96 | 0x391e54 | if ((unique, 0x31600, 1)) goto (ram, 0x391e74, 1) |  | (ram, 0x391e74, 1), (unique, 0x31600, 1) | inferred |
| 97 | 0x391e58 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 98 | 0x391e58 | (unique, 0x100000a6, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x100000a6, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 99 | 0x391e58 | (unique, 0x10000136, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x24, 8)) | (unique, 0x10000136, 8) | (unique, 0x100000a6, 8), (const, 0x24, 8) | inferred |
| 100 | 0x391e58 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000136, 8), (const, 0x20, 8) | inferred |
| 101 | 0x391e64 | (register, 0x5000, 8) = int_sext((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 102 | 0x391e68 | (register, 0x5000, 8) = int2float((register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8) | inferred |
| 103 | 0x391e6c | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8) | inferred |
| 104 | 0x391e70 | *((stack, 0x10, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (stack, 0x10, 8), (register, 0x5000, 8) | exact |
| 105 | 0x391e74 | (register, 0x4000, 4) = copy((const, 0x4, 4)) | (register, 0x4000, 4) | (const, 0x4, 4) | inferred |
| 106 | 0x391e78 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 107 | 0x391e78 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 108 | 0x391e78 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | blue_X | double * | parameter | 0 | 0 | 0 |
| 8 | blue_Y | double * | parameter | 0 | 0 | 0 |
| 16 | blue_Z | double * | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x391d28\n0x391d30"]
    BB1["Block 1\n0x391d34\n0x391d34"]
    BB2["Block 2\n0x391d38\n0x391d3c"]
    BB3["Block 3\n0x391d48\n0x391d48"]
    BB4["Block 4\n0x391d4c\n0x391d64"]
    BB5["Block 5\n0x391d68\n0x391d68"]
    BB6["Block 6\n0x391d6c\n0x391d84"]
    BB7["Block 7\n0x391d88\n0x391d88"]
    BB8["Block 8\n0x391d8c\n0x391da4"]
    BB9["Block 9\n0x391da8\n0x391da8"]
    BB10["Block 10\n0x391dac\n0x391dc4"]
    BB11["Block 11\n0x391dc8\n0x391dcc"]
    BB12["Block 12\n0x391dd0\n0x391de8"]
    BB13["Block 13\n0x391dec\n0x391df0"]
    BB14["Block 14\n0x391df4\n0x391e0c"]
    BB15["Block 15\n0x391e10\n0x391e14"]
    BB16["Block 16\n0x391e18\n0x391e30"]
    BB17["Block 17\n0x391e34\n0x391e34"]
    BB18["Block 18\n0x391e38\n0x391e50"]
    BB19["Block 19\n0x391e54\n0x391e54"]
    BB20["Block 20\n0x391e58\n0x391e70"]
    BB21["Block 21\n0x391e74\n0x391e74"]
    BB22["Block 22\n0x391e78\n0x391e78"]
    BB23["Block 23\n0x391d40\n0x391d44"]
    BB0 -->|"branch false"| BB22
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB22
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB23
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
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x391d28 | 0x391d30 | 0 | 2 |
| 1 | 0x391d34 | 0x391d34 | 1 | 2 |
| 2 | 0x391d38 | 0x391d3c | 1 | 2 |
| 3 | 0x391d48 | 0x391d48 | 1 | 2 |
| 4 | 0x391d4c | 0x391d64 | 1 | 1 |
| 5 | 0x391d68 | 0x391d68 | 2 | 2 |
| 6 | 0x391d6c | 0x391d84 | 1 | 1 |
| 7 | 0x391d88 | 0x391d88 | 2 | 2 |
| 8 | 0x391d8c | 0x391da4 | 1 | 1 |
| 9 | 0x391da8 | 0x391da8 | 2 | 2 |
| 10 | 0x391dac | 0x391dc4 | 1 | 1 |
| 11 | 0x391dc8 | 0x391dcc | 2 | 2 |
| 12 | 0x391dd0 | 0x391de8 | 1 | 1 |
| 13 | 0x391dec | 0x391df0 | 2 | 2 |
| 14 | 0x391df4 | 0x391e0c | 1 | 1 |
| 15 | 0x391e10 | 0x391e14 | 2 | 2 |
| 16 | 0x391e18 | 0x391e30 | 1 | 1 |
| 17 | 0x391e34 | 0x391e34 | 2 | 2 |
| 18 | 0x391e38 | 0x391e50 | 1 | 1 |
| 19 | 0x391e54 | 0x391e54 | 2 | 2 |
| 20 | 0x391e58 | 0x391e70 | 1 | 1 |
| 21 | 0x391e74 | 0x391e74 | 2 | 1 |
| 22 | 0x391e78 | 0x391e78 | 3 | 0 |
| 23 | 0x391d40 | 0x391d44 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x391d28\n0x391d33"]
    BB1["Block 1\n0x391d34\n0x391d37"]
    BB2["Block 2\n0x391d38\n0x391d3f"]
    BB3["Block 3\n0x391d40\n0x391d47"]
    BB4["Block 4\n0x391d48\n0x391d4b"]
    BB5["Block 5\n0x391d4c\n0x391d67"]
    BB6["Block 6\n0x391d68\n0x391d6b"]
    BB7["Block 7\n0x391d6c\n0x391d87"]
    BB8["Block 8\n0x391d88\n0x391d8b"]
    BB9["Block 9\n0x391d8c\n0x391da7"]
    BB10["Block 10\n0x391da8\n0x391dab"]
    BB11["Block 11\n0x391dac\n0x391dc7"]
    BB12["Block 12\n0x391dc8\n0x391dcf"]
    BB13["Block 13\n0x391dd0\n0x391deb"]
    BB14["Block 14\n0x391dec\n0x391df3"]
    BB15["Block 15\n0x391df4\n0x391e0f"]
    BB16["Block 16\n0x391e10\n0x391e17"]
    BB17["Block 17\n0x391e18\n0x391e33"]
    BB18["Block 18\n0x391e34\n0x391e37"]
    BB19["Block 19\n0x391e38\n0x391e53"]
    BB20["Block 20\n0x391e54\n0x391e57"]
    BB21["Block 21\n0x391e58\n0x391e73"]
    BB22["Block 22\n0x391e74\n0x391e77"]
    BB23["Block 23\n0x391e78\n0x391e7b"]
    BB0 -->|"CONDITIONAL JUMP"| BB23
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB23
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
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x391d28 | 0x391d33 | 3 |
| 1 | 0x391d34 | 0x391d37 | 1 |
| 2 | 0x391d38 | 0x391d3f | 2 |
| 3 | 0x391d40 | 0x391d47 | 2 |
| 4 | 0x391d48 | 0x391d4b | 1 |
| 5 | 0x391d4c | 0x391d67 | 7 |
| 6 | 0x391d68 | 0x391d6b | 1 |
| 7 | 0x391d6c | 0x391d87 | 7 |
| 8 | 0x391d88 | 0x391d8b | 1 |
| 9 | 0x391d8c | 0x391da7 | 7 |
| 10 | 0x391da8 | 0x391dab | 1 |
| 11 | 0x391dac | 0x391dc7 | 7 |
| 12 | 0x391dc8 | 0x391dcf | 2 |
| 13 | 0x391dd0 | 0x391deb | 7 |
| 14 | 0x391dec | 0x391df3 | 2 |
| 15 | 0x391df4 | 0x391e0f | 7 |
| 16 | 0x391e10 | 0x391e17 | 2 |
| 17 | 0x391e18 | 0x391e33 | 7 |
| 18 | 0x391e34 | 0x391e37 | 1 |
| 19 | 0x391e38 | 0x391e53 | 7 |
| 20 | 0x391e54 | 0x391e57 | 1 |
| 21 | 0x391e58 | 0x391e73 | 7 |
| 22 | 0x391e74 | 0x391e77 | 1 |
| 23 | 0x391e78 | 0x391e7b | 1 |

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
| 19 | 20 |
| 19 | 21 |
| 0 | 22 |
| 2 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | info_ptr | typedef png_const_inforp png_info * |
| parameter | red_X | double * |
| parameter | red_Y | double * |
| parameter | red_Z | double * |
| parameter | green_X | double * |
| parameter | green_Y | double * |
| parameter | green_Z | double * |
| parameter | blue_X | double * |
| parameter | blue_Y | double * |
| parameter | blue_Z | double * |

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
| global_write | addr: (stack, 0x10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869f28` | — | — | INDIRECTION | No | Yes |
| `0x8945d8` | — | — | DATA | No | Yes |
