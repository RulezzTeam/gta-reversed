# Function: `png_xy_from_XYZ`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3900e0` |
| **Signature** | `int png_xy_from_XYZ(png_xy * xy, png_XYZ * XYZ)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 213 |
| **Body Range** | `0x3900e0` .. `0x390433` |

## Function Metadata

**Comment:**

png.c:1239
DWARF DIE: 16c437
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3900e0
 * Signature: int png_xy_from_XYZ(png_xy * xy, png_XYZ * XYZ)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: png_xy * | png_xy
 * TYPE: png_XYZ * | png_XYZ
 * TYPE: typedef png_fixed_point png_int_32 | typedef png_fixed_point png_int_32
 * TYPE: double | double
 */

/* png.c:1239
   DWARF DIE: 16c437
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int png_xy_from_XYZ(png_xy *xy,png_XYZ *XYZ)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  png_fixed_point pVar9;
  double dVar10;
  
                    /* Unresolved local var: png_int_32 d@[???]
                       Unresolved local var: png_int_32 dwhite@[???]
                       Unresolved local var: png_int_32 whiteX@[???]
                       Unresolved local var: png_int_32 whiteY@[???] */
  iVar2 = XYZ->red_X;
  iVar1 = XYZ->red_Y + iVar2 + XYZ->red_Z;
                    /* Begin: inline int png_muldiv(png_fixed_point_p res, png_fixed_point a,
                       png_int_32 times, png_int_32 divisor) */
  if (iVar1 == 0) {
    return 1;
  }
  pVar9 = 0;
  if (iVar2 != 0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: double r@[???] */
    dVar10 = (double)(long)(((double)iVar2 * 100000.0) / (double)iVar1 + 0.5);
    if (2147483647.0 < dVar10) {
      return 1;
    }
    if (dVar10 < -2147483648.0) {
      return 1;
    }
    pVar9 = (png_fixed_point)dVar10;
  }
  xy->redx = pVar9;
                    /* Begin: inline int png_muldiv(png_fixed_point_p res, png_fixed_point a,
                       png_int_32 times, png_int_32 divisor) */
  pVar9 = 0;
  if (XYZ->red_Y != 0) {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: double r@[???] */
    dVar10 = (double)(long)(((double)XYZ->red_Y * 100000.0) / (double)iVar1 + 0.5);
    if (2147483647.0 < dVar10) {
      return 1;
    }
    if (dVar10 < -2147483648.0) {
      return 1;
    }
    pVar9 = (png_fixed_point)dVar10;
  }
  xy->redy = pVar9;
  iVar3 = XYZ->green_X;
  iVar2 = XYZ->green_Y + iVar3 + XYZ->green_Z;
                    /* Begin: inline int png_muldiv(png_fixed_point_p res, png_fixed_point a,
                       png_int_32 times, png_int_32 divisor) */
  if (iVar2 == 0) {
    return 1;
  }
  iVar4 = XYZ->red_X;
  iVar7 = XYZ->red_Y;
  pVar9 = 0;
  if (iVar3 != 0) {
                    /* Begin: lexical_block_2_0
                       Unresolved local var: double r@[???] */
    dVar10 = (double)(long)(((double)iVar3 * 100000.0) / (double)iVar2 + 0.5);
    if (2147483647.0 < dVar10) {
      return 1;
    }
    if (dVar10 < -2147483648.0) {
      return 1;
    }
    pVar9 = (png_fixed_point)dVar10;
  }
  xy->greenx = pVar9;
                    /* Begin: inline int png_muldiv(png_fixed_point_p res, png_fixed_point a,
                       png_int_32 times, png_int_32 divisor) */
  pVar9 = 0;
  if (XYZ->green_Y != 0) {
                    /* Begin: lexical_block_3_0
                       Unresolved local var: double r@[???] */
    dVar10 = (double)(long)(((double)XYZ->green_Y * 100000.0) / (double)iVar2 + 0.5);
    if (2147483647.0 < dVar10) {
      return 1;
    }
    if (dVar10 < -2147483648.0) {
      return 1;
    }
    pVar9 = (png_fixed_point)dVar10;
  }
  xy->greeny = pVar9;
  iVar5 = XYZ->blue_X;
  iVar3 = XYZ->blue_Y + iVar5 + XYZ->blue_Z;
                    /* Begin: inline int png_muldiv(png_fixed_point_p res, png_fixed_point a,
                       png_int_32 times, png_int_32 divisor) */
  if (iVar3 == 0) {
    return 1;
  }
  iVar6 = XYZ->green_X;
  iVar8 = XYZ->green_Y;
  pVar9 = 0;
  if (iVar5 != 0) {
                    /* Begin: lexical_block_4_0
                       Unresolved local var: double r@[???] */
    dVar10 = (double)(long)(((double)iVar5 * 100000.0) / (double)iVar3 + 0.5);
    if (2147483647.0 < dVar10) {
      return 1;
    }
    if (dVar10 < -2147483648.0) {
      return 1;
    }
    pVar9 = (png_fixed_point)dVar10;
  }
  xy->bluex = pVar9;
                    /* Begin: inline int png_muldiv(png_fixed_point_p res, png_fixed_point a,
                       png_int_32 times, png_int_32 divisor) */
  pVar9 = 0;
  if (XYZ->blue_Y != 0) {
                    /* Begin: lexical_block_5_0
                       Unresolved local var: double r@[???] */
    dVar10 = (double)(long)(((double)XYZ->blue_Y * 100000.0) / (double)iVar3 + 0.5);
    if (2147483647.0 < dVar10) {
      return 1;
    }
    if (dVar10 < -2147483648.0) {
      return 1;
    }
    pVar9 = (png_fixed_point)dVar10;
  }
  iVar3 = iVar2 + iVar1 + iVar3;
  xy->bluey = pVar9;
                    /* Begin: inline int png_muldiv(png_fixed_point_p res, png_fixed_point a,
                       png_int_32 times, png_int_32 divisor) */
  if (iVar3 == 0) {
    return 1;
  }
  iVar1 = iVar6 + iVar4 + XYZ->blue_X;
  pVar9 = 0;
  if (iVar1 != 0) {
                    /* Begin: lexical_block_6_0
                       Unresolved local var: double r@[???] */
    dVar10 = (double)(long)(((double)iVar1 * 100000.0) / (double)iVar3 + 0.5);
    if (2147483647.0 < dVar10) {
      return 1;
    }
    if (dVar10 < -2147483648.0) {
      return 1;
    }
    pVar9 = (png_fixed_point)dVar10;
  }
  iVar1 = iVar8 + iVar7 + XYZ->blue_Y;
  xy->whitex = pVar9;
                    /* Begin: inline int png_muldiv(png_fixed_point_p res, png_fixed_point a,
                       png_int_32 times, png_int_32 divisor) */
  if (iVar1 == 0) {
    pVar9 = 0;
  }
  else {
                    /* Begin: lexical_block_7_0
                       Unresolved local var: double r@[???] */
    dVar10 = (double)(long)(((double)iVar1 * 100000.0) / (double)iVar3 + 0.5);
    if (2147483647.0 < dVar10) {
      return 1;
    }
    if (dVar10 < -2147483648.0) {
      return 1;
    }
    pVar9 = (png_fixed_point)dVar10;
  }
  xy->whitey = pVar9;
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3900e0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000bb, 8)` | Load value from memory address |
| 1 | `0x3900e0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 2 | `0x3900e0` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3900e0` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3900e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x3900e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3900e8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48000, 4), (unique, 0x47c00, 4)` | Integer addition |
| 7 | `0x3900ec` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 8 | `0x3900f0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x23d00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9 | `0x3900f0` | **CBRANCH** | `` | `(ram, 0x3903f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3900f4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x47c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11 | `0x3900f4` | **CBRANCH** | `` | `(ram, 0x390144, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3900f4` | **COPY** | `(unique, 0x1000009f, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x3900f8` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(unique, 0x47c00, 4)` | P-code operation |
| 14 | `0x390108` | **INT2FLOAT** | `(register, 0x5040, 8)` | `(unique, 0x23d00, 4)` | P-code operation |
| 15 | `0x390110` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x40f86a0000000000, 8)` | Floating-point multiplication |
| 16 | `0x390114` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point division |
| 17 | `0x39011c` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 18 | `0x390120` | **TRUNC** | `(unique, 0x1000018b, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 19 | `0x390120` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x1000018b, 8)` | Type cast without changing bit representation |
| 20 | `0x39012c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)` | Floating-point less-than |
| 21 | `0x39012c` | **CBRANCH** | `` | `(ram, 0x39042c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 22 | `0x390138` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 8), (const, 0xc1e0000000000000, 8)` | Floating-point less-than |
| 23 | `0x39013c` | **CBRANCH** | `` | `(ram, 0x39042c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 24 | `0x390140` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 25 | `0x390144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d3, 8), (register, 0x4040, 4)` | Store value to memory address |
| 26 | `0x390144` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x1000009f, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x390144` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x390148` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x390148` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x39014c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 31 | `0x39014c` | **CBRANCH** | `` | `(ram, 0x39019c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 32 | `0x39014c` | **COPY** | `(unique, 0x100000a3, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 33 | `0x390150` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(unique, 0x48f00, 4)` | P-code operation |
| 34 | `0x390160` | **INT2FLOAT** | `(register, 0x5040, 8)` | `(unique, 0x23d00, 4)` | P-code operation |
| 35 | `0x390168` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x40f86a0000000000, 8)` | Floating-point multiplication |
| 36 | `0x39016c` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point division |
| 37 | `0x390174` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 38 | `0x390178` | **TRUNC** | `(unique, 0x10000193, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 39 | `0x390178` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x10000193, 8)` | Type cast without changing bit representation |
| 40 | `0x390184` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)` | Floating-point less-than |
| 41 | `0x390184` | **CBRANCH** | `` | `(ram, 0x39042c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 42 | `0x390190` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 8), (const, 0xc1e0000000000000, 8)` | Floating-point less-than |
| 43 | `0x390194` | **CBRANCH** | `` | `(ram, 0x39042c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 44 | `0x390198` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 45 | `0x39019c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 46 | `0x39019c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100000a3, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x39019c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3901a0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 49 | `0x3901a0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 50 | `0x3901a0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3901a0` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3901a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x3901a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3901a8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48000, 4), (unique, 0x47c00, 4)` | Integer addition |
| 55 | `0x3901ac` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 56 | `0x3901b0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x23d00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 57 | `0x3901b0` | **CBRANCH** | `` | `(ram, 0x3903fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 58 | `0x3901b4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000103, 8)` | Load value from memory address |
| 59 | `0x3901b4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 60 | `0x3901b4` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3901b4` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3901b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x47c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 63 | `0x3901b8` | **CBRANCH** | `` | `(ram, 0x390208, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 64 | `0x3901b8` | **COPY** | `(unique, 0x100000a7, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 65 | `0x3901bc` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(unique, 0x47c00, 4)` | P-code operation |
| 66 | `0x3901cc` | **INT2FLOAT** | `(register, 0x5040, 8)` | `(unique, 0x23d00, 4)` | P-code operation |
| 67 | `0x3901d4` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x40f86a0000000000, 8)` | Floating-point multiplication |
| 68 | `0x3901d8` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point division |
| 69 | `0x3901e0` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 70 | `0x3901e4` | **TRUNC** | `(unique, 0x1000019b, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 71 | `0x3901e4` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x1000019b, 8)` | Type cast without changing bit representation |
| 72 | `0x3901f0` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)` | Floating-point less-than |
| 73 | `0x3901f0` | **CBRANCH** | `` | `(ram, 0x39042c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 74 | `0x3901fc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 8), (const, 0xc1e0000000000000, 8)` | Floating-point less-than |
| 75 | `0x390200` | **CBRANCH** | `` | `(ram, 0x39042c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 76 | `0x390204` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 77 | `0x390208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 78 | `0x390208` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100000a7, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x390208` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x39020c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x39020c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x390210` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 83 | `0x390210` | **CBRANCH** | `` | `(ram, 0x390260, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 84 | `0x390210` | **COPY** | `(unique, 0x100000ab, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 85 | `0x390214` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(unique, 0x48f00, 4)` | P-code operation |
| 86 | `0x390224` | **INT2FLOAT** | `(register, 0x5040, 8)` | `(unique, 0x23d00, 4)` | P-code operation |
| 87 | `0x39022c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x40f86a0000000000, 8)` | Floating-point multiplication |
| 88 | `0x390230` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point division |
| 89 | `0x390238` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 90 | `0x39023c` | **TRUNC** | `(unique, 0x100001a3, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 91 | `0x39023c` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x100001a3, 8)` | Type cast without changing bit representation |
| 92 | `0x390248` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)` | Floating-point less-than |
| 93 | `0x390248` | **CBRANCH** | `` | `(ram, 0x39042c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 94 | `0x390254` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 8), (const, 0xc1e0000000000000, 8)` | Floating-point less-than |
| 95 | `0x390258` | **CBRANCH** | `` | `(ram, 0x39042c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 96 | `0x39025c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 97 | `0x390260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 98 | `0x390260` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100000ab, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x390260` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x390264` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 101 | `0x390264` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 102 | `0x390264` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x390264` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x390268` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 105 | `0x390268` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x39026c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48000, 4), (unique, 0x47c00, 4)` | Integer addition |
| 107 | `0x390270` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 108 | `0x390274` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x23d00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 109 | `0x390274` | **CBRANCH** | `` | `(ram, 0x390408, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 110 | `0x390278` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 111 | `0x390278` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 112 | `0x390278` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x390278` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x39027c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x47c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 115 | `0x39027c` | **CBRANCH** | `` | `(ram, 0x3902cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 116 | `0x39027c` | **COPY** | `(unique, 0x100000af, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 117 | `0x390280` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(unique, 0x47c00, 4)` | P-code operation |
| 118 | `0x390290` | **INT2FLOAT** | `(register, 0x5040, 8)` | `(unique, 0x23d00, 4)` | P-code operation |
| 119 | `0x390298` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x40f86a0000000000, 8)` | Floating-point multiplication |
| 120 | `0x39029c` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point division |
| 121 | `0x3902a4` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 122 | `0x3902a8` | **TRUNC** | `(unique, 0x100001ab, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 123 | `0x3902a8` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x100001ab, 8)` | Type cast without changing bit representation |
| 124 | `0x3902b4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)` | Floating-point less-than |
| 125 | `0x3902b4` | **CBRANCH** | `` | `(ram, 0x39042c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 126 | `0x3902c0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 8), (const, 0xc1e0000000000000, 8)` | Floating-point less-than |
| 127 | `0x3902c4` | **CBRANCH** | `` | `(ram, 0x39042c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 128 | `0x3902c8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 129 | `0x3902cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 130 | `0x3902cc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100000af, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x3902cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x3902d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 133 | `0x3902d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x3902d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 135 | `0x3902d4` | **CBRANCH** | `` | `(ram, 0x390324, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 136 | `0x3902d4` | **COPY** | `(unique, 0x100000b3, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 137 | `0x3902d8` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(unique, 0x48f00, 4)` | P-code operation |
| 138 | `0x3902e8` | **INT2FLOAT** | `(register, 0x5040, 8)` | `(unique, 0x23d00, 4)` | P-code operation |
| 139 | `0x3902f0` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x40f86a0000000000, 8)` | Floating-point multiplication |
| 140 | `0x3902f4` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point division |
| 141 | `0x3902fc` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 142 | `0x390300` | **TRUNC** | `(unique, 0x100001b3, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 143 | `0x390300` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x100001b3, 8)` | Type cast without changing bit representation |
| 144 | `0x39030c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)` | Floating-point less-than |
| 145 | `0x39030c` | **CBRANCH** | `` | `(ram, 0x39042c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 146 | `0x390318` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 8), (const, 0xc1e0000000000000, 8)` | Floating-point less-than |
| 147 | `0x39031c` | **CBRANCH** | `` | `(ram, 0x39042c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 148 | `0x390320` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 149 | `0x390324` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | Integer addition |
| 150 | `0x390324` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100000b3, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x390328` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | Integer addition |
| 152 | `0x39032c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 153 | `0x39032c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x390330` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x23d00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 155 | `0x390330` | **CBRANCH** | `` | `(ram, 0x390414, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 156 | `0x390334` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 157 | `0x390334` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 158 | `0x390334` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x390334` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x390338` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x47c00, 4), (unique, 0x47c00, 4)` | Integer addition |
| 161 | `0x39033c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x47c00, 4)` | Integer addition |
| 162 | `0x390340` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x23d00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 163 | `0x390340` | **CBRANCH** | `` | `(ram, 0x390390, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 164 | `0x390340` | **COPY** | `(unique, 0x100000b7, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 165 | `0x390344` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(unique, 0x23d00, 4)` | P-code operation |
| 166 | `0x390354` | **INT2FLOAT** | `(register, 0x5040, 8)` | `(unique, 0x23d00, 4)` | P-code operation |
| 167 | `0x39035c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x40f86a0000000000, 8)` | Floating-point multiplication |
| 168 | `0x390360` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point division |
| 169 | `0x390368` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 170 | `0x39036c` | **TRUNC** | `(unique, 0x100001bb, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 171 | `0x39036c` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x100001bb, 8)` | Type cast without changing bit representation |
| 172 | `0x390378` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)` | Floating-point less-than |
| 173 | `0x390378` | **CBRANCH** | `` | `(ram, 0x39042c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 174 | `0x390384` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 8), (const, 0xc1e0000000000000, 8)` | Floating-point less-than |
| 175 | `0x390388` | **CBRANCH** | `` | `(ram, 0x39042c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 176 | `0x39038c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 177 | `0x390390` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48000, 4), (unique, 0x48000, 4)` | Integer addition |
| 178 | `0x390390` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100000b7, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x390394` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x48000, 4)` | Integer addition |
| 180 | `0x390398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 181 | `0x390398` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x39039c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x23d00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 183 | `0x39039c` | **CBRANCH** | `` | `(ram, 0x390420, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 184 | `0x3903a8` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(unique, 0x23d00, 4)` | P-code operation |
| 185 | `0x3903b0` | **INT2FLOAT** | `(register, 0x5040, 8)` | `(unique, 0x23d00, 4)` | P-code operation |
| 186 | `0x3903b8` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x40f86a0000000000, 8)` | Floating-point multiplication |
| 187 | `0x3903bc` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point division |
| 188 | `0x3903c4` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 189 | `0x3903c8` | **TRUNC** | `(unique, 0x100001c3, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 190 | `0x3903c8` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x100001c3, 8)` | Type cast without changing bit representation |
| 191 | `0x3903d4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)` | Floating-point less-than |
| 192 | `0x3903d4` | **CBRANCH** | `` | `(ram, 0x39042c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 193 | `0x3903e0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 8), (const, 0xc1e0000000000000, 8)` | Floating-point less-than |
| 194 | `0x3903e4` | **CBRANCH** | `` | `(ram, 0x39042c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 195 | `0x3903e8` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 196 | `0x3903ec` | **BRANCH** | `` | `(ram, 0x390424, 1)` | Unconditional jump to target address |
| 197 | `0x3903f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 198 | `0x3903f8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 199 | `0x390404` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 200 | `0x390404` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 201 | `0x390410` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 202 | `0x390410` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 203 | `0x39041c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 204 | `0x39041c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 205 | `0x390420` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 206 | `0x390424` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x390428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 208 | `0x390428` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x390430` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 210 | `0x390430` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 211 | `0x390430` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 212 | `0x390430` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 213 | `0x390430` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 214 | `0x390430` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 215 | `0x390430` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 216 | `0x390430` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 217 | `0x390430` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 218 | `0x390430` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 219 | `0x390430` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 220 | `0x390430` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 221 | `0x390430` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 222 | `0x390430` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 223 | `0x390430` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 224 | `0x390430` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 225 | `0x390430` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 226 | `0x390430` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 227 | `0x390430` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 228 | `0x390430` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 229 | `0x390430` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 230 | `0x390430` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 231 | `0x390430` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 232 | `0x390430` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 233 | `0x390430` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 234 | `0x390430` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 235 | `0x390430` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 236 | `0x390430` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 237 | `0x390430` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 238 | `0x390430` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 239 | `0x390430` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 240 | `0x390430` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 241 | `0x390430` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 242 | `0x390430` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| CAST | Type cast without changing bit representation |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar3 | (unique, 0x23d00, 4) | ? | — | 612 | 752 | 140 |
| iVar3 | (unique, 0x23d00, 4) | ? | — | 421 | 612 | 191 |
| iVar3 | (unique, 0x47c00, 4) | ? | — | 197 | 233 | 36 |
| xy | (register, 0x4000, 8) | ? | — | 1602 | 1624 | 22 |
| XYZ | (register, 0x4008, 8) | ? | — | 1599 | 1622 | 23 |
| iVar4 | (unique, 0x47c00, 4) | ? | — | 224 | 631 | 407 |
| iVar1 | (unique, 0x23d00, 4) | ? | — | 21 | 605 | 584 |
| iVar1 | (unique, 0x23d00, 4) | ? | — | 638 | 644 | 6 |
| iVar1 | (unique, 0x23d00, 4) | ? | — | 733 | 747 | 14 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 217 | 605 | 388 |
| iVar2 | (unique, 0x47c00, 4) | ? | — | 1 | 29 | 28 |
| iVar7 | (unique, 0x48000, 4) | ? | — | 227 | 726 | 499 |
| iVar8 | (unique, 0x48000, 4) | ? | — | 431 | 726 | 295 |
| iVar5 | (unique, 0x47c00, 4) | ? | — | 401 | 437 | 36 |
| iVar6 | (unique, 0x47c00, 4) | ? | — | 428 | 631 | 203 |
| pVar9 | (unique, 0x1000009f, 4) | ? | — | 1334 | 1592 | 258 |
| pVar9 | (unique, 0x100000a3, 4) | ? | — | 1359 | 1593 | 234 |
| pVar9 | (unique, 0x100000a7, 4) | ? | — | 1380 | 1594 | 214 |
| pVar9 | (unique, 0x100000ab, 4) | ? | — | 1409 | 1595 | 186 |
| pVar9 | (unique, 0x100000af, 4) | ? | — | 1430 | 1596 | 166 |
| pVar9 | (unique, 0x100000b3, 4) | ? | — | 1459 | 1597 | 138 |
| pVar9 | (unique, 0x100000b7, 4) | ? | — | 1486 | 1598 | 112 |
| pVar9 | (register, 0x4040, 4) | ? | — | 109 | 1334 | 1225 |
| pVar9 | (register, 0x4040, 4) | ? | — | 106 | 1334 | 1228 |
| pVar9 | (register, 0x4040, 4) | ? | — | 195 | 1359 | 1164 |
| pVar9 | (register, 0x4040, 4) | ? | — | 192 | 1359 | 1167 |
| pVar9 | (register, 0x4040, 4) | ? | — | 313 | 1380 | 1067 |
| pVar9 | (register, 0x4040, 4) | ? | — | 310 | 1380 | 1070 |
| pVar9 | (register, 0x4040, 4) | ? | — | 399 | 1409 | 1010 |
| pVar9 | (register, 0x4040, 4) | ? | — | 396 | 1409 | 1013 |
| pVar9 | (register, 0x4040, 4) | ? | — | 517 | 1430 | 913 |
| pVar9 | (register, 0x4040, 4) | ? | — | 514 | 1430 | 916 |
| pVar9 | (register, 0x4040, 4) | ? | — | 617 | 1459 | 842 |
| pVar9 | (register, 0x4040, 4) | ? | — | 600 | 1459 | 859 |
| pVar9 | (register, 0x4040, 4) | ? | — | 738 | 1486 | 748 |
| pVar9 | (register, 0x4040, 4) | ? | — | 721 | 1486 | 765 |
| pVar9 | (register, 0x4048, 4) | ? | — | 824 | 1525 | 701 |
| pVar9 | (register, 0x4048, 4) | ? | — | 818 | 1525 | 707 |
| pVar9 | (register, 0x4048, 4) | ? | — | 1525 | 1526 | 1 |
| dVar10 | (register, 0x5000, 8) | ? | — | 84 | 1673 | 1589 |
| dVar10 | (register, 0x5000, 8) | ? | — | 170 | 1674 | 1504 |
| dVar10 | (register, 0x5000, 8) | ? | — | 288 | 1675 | 1387 |
| dVar10 | (register, 0x5000, 8) | ? | — | 374 | 1676 | 1302 |
| dVar10 | (register, 0x5000, 8) | ? | — | 492 | 1677 | 1185 |
| dVar10 | (register, 0x5000, 8) | ? | — | 578 | 1678 | 1100 |
| dVar10 | (register, 0x5000, 8) | ? | — | 699 | 1679 | 980 |
| dVar10 | (register, 0x5000, 8) | ? | — | 796 | 1680 | 884 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| xy | png_xy * | 1 |
| XYZ | png_XYZ * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pVar9 | (register, 0x4040, 4) | 0x390144 | STORE@0x390144 |
| pVar9 | (register, 0x4040, 4) | 0x39019c | STORE@0x39019c |
| pVar9 | (register, 0x4040, 4) | 0x390208 | STORE@0x390208 |
| pVar9 | (register, 0x4040, 4) | 0x390260 | STORE@0x390260 |
| pVar9 | (register, 0x4040, 4) | 0x3902cc | STORE@0x3902cc |
| pVar9 | (register, 0x4040, 4) | 0x390324 | STORE@0x39032c |
| pVar9 | (register, 0x4040, 4) | 0x390390 | STORE@0x390398 |
| pVar9 | (register, 0x4048, 4) | 0x390424 | STORE@0x390428 |

### SSA Def-Use Graph

Nodes: 47 | Edges: 151

## Decompiler AST

Nodes: 545 | Edges: 544

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3900e0 | — |
| block_1 | BlockNode | B1 | 0x3903f0 | — |
| block_2 | BlockNode | B2 | 0x3900f4 | — |
| block_3 | BlockNode | B3 | 0x3900f8 | — |
| block_4 | BlockNode | B4 | 0x39042c | — |
| block_5 | BlockNode | B5 | 0x390130 | — |
| block_6 | BlockNode | B6 | 0x39042c | — |
| block_7 | BlockNode | B7 | 0x390140 | — |
| block_8 | BlockNode | B8 | 0x390144 | — |
| block_9 | BlockNode | B9 | 0x390150 | — |
| block_10 | BlockNode | B10 | 0x39042c | — |
| block_11 | BlockNode | B11 | 0x390188 | — |
| block_12 | BlockNode | B12 | 0x39042c | — |
| block_13 | BlockNode | B13 | 0x390198 | — |
| block_14 | BlockNode | B14 | 0x39019c | — |
| block_15 | BlockNode | B15 | 0x3903fc | — |
| block_16 | BlockNode | B16 | 0x3901b4 | — |
| block_17 | BlockNode | B17 | 0x3901bc | — |
| block_18 | BlockNode | B18 | 0x39042c | — |
| block_19 | BlockNode | B19 | 0x3901f4 | — |
| block_20 | BlockNode | B20 | 0x39042c | — |
| block_21 | BlockNode | B21 | 0x390204 | — |
| block_22 | BlockNode | B22 | 0x390208 | — |
| block_23 | BlockNode | B23 | 0x390214 | — |
| block_24 | BlockNode | B24 | 0x39042c | — |
| block_25 | BlockNode | B25 | 0x39024c | — |
| block_26 | BlockNode | B26 | 0x39042c | — |
| block_27 | BlockNode | B27 | 0x39025c | — |
| block_28 | BlockNode | B28 | 0x390260 | — |
| block_29 | BlockNode | B29 | 0x390408 | — |
| block_30 | BlockNode | B30 | 0x390278 | — |
| block_31 | BlockNode | B31 | 0x390280 | — |
| block_32 | BlockNode | B32 | 0x39042c | — |
| block_33 | BlockNode | B33 | 0x3902b8 | — |
| block_34 | BlockNode | B34 | 0x39042c | — |
| block_35 | BlockNode | B35 | 0x3902c8 | — |
| block_36 | BlockNode | B36 | 0x3902cc | — |
| block_37 | BlockNode | B37 | 0x3902d8 | — |
| block_38 | BlockNode | B38 | 0x39042c | — |
| block_39 | BlockNode | B39 | 0x390310 | — |
| block_40 | BlockNode | B40 | 0x39042c | — |
| block_41 | BlockNode | B41 | 0x390320 | — |
| block_42 | BlockNode | B42 | 0x390324 | — |
| block_43 | BlockNode | B43 | 0x390414 | — |
| block_44 | BlockNode | B44 | 0x390334 | — |
| block_45 | BlockNode | B45 | 0x390344 | — |
| block_46 | BlockNode | B46 | 0x39042c | — |
| block_47 | BlockNode | B47 | 0x39037c | — |
| block_48 | BlockNode | B48 | 0x39042c | — |
| block_49 | BlockNode | B49 | 0x39038c | — |
| block_50 | BlockNode | B50 | 0x390390 | — |
| block_51 | BlockNode | B51 | 0x390420 | — |
| block_52 | BlockNode | B52 | 0x3903a0 | — |
| block_53 | BlockNode | B53 | 0x39042c | — |
| block_54 | BlockNode | B54 | 0x3903d8 | — |
| block_55 | BlockNode | B55 | 0x39042c | — |
| block_56 | BlockNode | B56 | 0x3903e8 | — |
| block_57 | BlockNode | B57 | 0x390424 | — |
| stmt_0 | StmtNode | load | 0x3900e0 | 0 |
| expr_1 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x100000bb, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3900e0 | 1 |
| expr_3 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3900e0 | 2 |
| expr_5 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3900e0 | 3 |
| expr_7 | ExprNode | (unique, 0x47f00, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3900e4 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3900e4 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3900e8 | 6 |
| expr_13 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48000, 4), (unique, 0x47c00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3900ec | 7 |
| expr_15 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3900f0 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x23d00, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x3900f0 | 9 |
| expr_19 | ExprNode | None (ram, 0x3903f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3900f4 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (unique, 0x47c00, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x3900f4 | 11 |
| expr_23 | ExprNode | None (ram, 0x390144, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3900f4 | 12 |
| expr_25 | ExprNode | (unique, 0x1000009f, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3900f8 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 8) (unique, 0x47c00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x390108 | 14 |
| expr_29 | ExprNode | (register, 0x5040, 8) (unique, 0x23d00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x390110 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x40f86a0000000000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x390114 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5040, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x39011c | 17 |
| expr_35 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x3fe0000000000000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x390120 | 18 |
| expr_37 | ExprNode | (unique, 0x1000018b, 8) (register, 0x5000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x390120 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 8) (unique, 0x1000018b, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x39012c | 20 |
| expr_41 | ExprNode | (unique, 0x2800, 1) (const, 0x41dfffffffc00000, 8), (register, 0x5000, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x39012c | 21 |
| expr_43 | ExprNode | None (ram, 0x39042c, 1), (unique, 0x2800, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x390138 | 22 |
| expr_45 | ExprNode | (register, 0x100, 1) (register, 0x5000, 8), (const, 0xc1e0000000000000, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x39013c | 23 |
| expr_47 | ExprNode | None (ram, 0x39042c, 1), (register, 0x100, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x390140 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 8) | — | — |
| stmt_50 | StmtNode | store | 0x390144 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d3, 8), (register, 0x4040, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x390144 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 4) (unique, 0x1000009f, 4), (register, 0x4040, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x390144 | 27 |
| expr_55 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | load | 0x390148 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x390148 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x39014c | 30 |
| expr_61 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x39014c | 31 |
| expr_63 | ExprNode | None (ram, 0x39019c, 1), (unique, 0x31500, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x39014c | 32 |
| expr_65 | ExprNode | (unique, 0x100000a3, 4) (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x390150 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 8) (unique, 0x48f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x390160 | 34 |
| expr_69 | ExprNode | (register, 0x5040, 8) (unique, 0x23d00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x390168 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x40f86a0000000000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x39016c | 36 |
| expr_73 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5040, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x390174 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x3fe0000000000000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x390178 | 38 |
| expr_77 | ExprNode | (unique, 0x10000193, 8) (register, 0x5000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x390178 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 8) (unique, 0x10000193, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x390184 | 40 |
| expr_81 | ExprNode | (unique, 0x2800, 1) (const, 0x41dfffffffc00000, 8), (register, 0x5000, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x390184 | 41 |
| expr_83 | ExprNode | None (ram, 0x39042c, 1), (unique, 0x2800, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x390190 | 42 |
| expr_85 | ExprNode | (register, 0x100, 1) (register, 0x5000, 8), (const, 0xc1e0000000000000, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x390194 | 43 |
| expr_87 | ExprNode | None (ram, 0x39042c, 1), (register, 0x100, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x390198 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 8) | — | — |
| stmt_90 | StmtNode | store | 0x39019c | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x39019c | 46 |
| expr_93 | ExprNode | (register, 0x4040, 4) (unique, 0x100000a3, 4), (register, 0x4040, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x39019c | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | load | 0x3901a0 | 48 |
| expr_97 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_98 | StmtNode | load | 0x3901a0 | 49 |
| expr_99 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3901a0 | 50 |
| expr_101 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3901a0 | 51 |
| expr_103 | ExprNode | (unique, 0x47f00, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_104 | StmtNode | load | 0x3901a4 | 52 |
| expr_105 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3901a4 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3901a8 | 54 |
| expr_109 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48000, 4), (unique, 0x47c00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3901ac | 55 |
| expr_111 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3901b0 | 56 |
| expr_113 | ExprNode | (unique, 0x31500, 1) (unique, 0x23d00, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x3901b0 | 57 |
| expr_115 | ExprNode | None (ram, 0x3903fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_116 | StmtNode | load | 0x3901b4 | 58 |
| expr_117 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000103, 8) | — | — |
| stmt_118 | StmtNode | load | 0x3901b4 | 59 |
| expr_119 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3901b4 | 60 |
| expr_121 | ExprNode | (unique, 0x10000103, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3901b4 | 61 |
| expr_123 | ExprNode | (unique, 0x47f00, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3901b8 | 62 |
| expr_125 | ExprNode | (unique, 0x31500, 1) (unique, 0x47c00, 4), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x3901b8 | 63 |
| expr_127 | ExprNode | None (ram, 0x390208, 1), (unique, 0x31500, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x3901b8 | 64 |
| expr_129 | ExprNode | (unique, 0x100000a7, 4) (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3901bc | 65 |
| expr_131 | ExprNode | (register, 0x5000, 8) (unique, 0x47c00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3901cc | 66 |
| expr_133 | ExprNode | (register, 0x5040, 8) (unique, 0x23d00, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3901d4 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x40f86a0000000000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3901d8 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5040, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3901e0 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x3fe0000000000000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3901e4 | 70 |
| expr_141 | ExprNode | (unique, 0x1000019b, 8) (register, 0x5000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3901e4 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 8) (unique, 0x1000019b, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3901f0 | 72 |
| expr_145 | ExprNode | (unique, 0x2800, 1) (const, 0x41dfffffffc00000, 8), (register, 0x5000, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x3901f0 | 73 |
| expr_147 | ExprNode | None (ram, 0x39042c, 1), (unique, 0x2800, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x3901fc | 74 |
| expr_149 | ExprNode | (register, 0x100, 1) (register, 0x5000, 8), (const, 0xc1e0000000000000, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x390200 | 75 |
| expr_151 | ExprNode | None (ram, 0x39042c, 1), (register, 0x100, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x390204 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 8) | — | — |
| stmt_154 | StmtNode | store | 0x390208 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x390208 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 4) (unique, 0x100000a7, 4), (register, 0x4040, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x390208 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | load | 0x39020c | 80 |
| expr_161 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x39020c | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x390210 | 82 |
| expr_165 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x390210 | 83 |
| expr_167 | ExprNode | None (ram, 0x390260, 1), (unique, 0x31500, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x390210 | 84 |
| expr_169 | ExprNode | (unique, 0x100000ab, 4) (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x390214 | 85 |
| expr_171 | ExprNode | (register, 0x5000, 8) (unique, 0x48f00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x390224 | 86 |
| expr_173 | ExprNode | (register, 0x5040, 8) (unique, 0x23d00, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x39022c | 87 |
| expr_175 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x40f86a0000000000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x390230 | 88 |
| expr_177 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5040, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x390238 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x3fe0000000000000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x39023c | 90 |
| expr_181 | ExprNode | (unique, 0x100001a3, 8) (register, 0x5000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x39023c | 91 |
| expr_183 | ExprNode | (register, 0x5000, 8) (unique, 0x100001a3, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x390248 | 92 |
| expr_185 | ExprNode | (unique, 0x2800, 1) (const, 0x41dfffffffc00000, 8), (register, 0x5000, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x390248 | 93 |
| expr_187 | ExprNode | None (ram, 0x39042c, 1), (unique, 0x2800, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x390254 | 94 |
| expr_189 | ExprNode | (register, 0x100, 1) (register, 0x5000, 8), (const, 0xc1e0000000000000, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x390258 | 95 |
| expr_191 | ExprNode | None (ram, 0x39042c, 1), (register, 0x100, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x39025c | 96 |
| expr_193 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 8) | — | — |
| stmt_194 | StmtNode | store | 0x390260 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x390260 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 4) (unique, 0x100000ab, 4), (register, 0x4040, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x390260 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_200 | StmtNode | load | 0x390264 | 100 |
| expr_201 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_202 | StmtNode | load | 0x390264 | 101 |
| expr_203 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x390264 | 102 |
| expr_205 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x390264 | 103 |
| expr_207 | ExprNode | (unique, 0x47f00, 8) (register, 0x4008, 8), (const, 0x1c, 8) | — | — |
| stmt_208 | StmtNode | load | 0x390268 | 104 |
| expr_209 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x390268 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x39026c | 106 |
| expr_213 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48000, 4), (unique, 0x47c00, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x390270 | 107 |
| expr_215 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x390274 | 108 |
| expr_217 | ExprNode | (unique, 0x31500, 1) (unique, 0x23d00, 4), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x390274 | 109 |
| expr_219 | ExprNode | None (ram, 0x390408, 1), (unique, 0x31500, 1) | — | — |
| stmt_220 | StmtNode | load | 0x390278 | 110 |
| expr_221 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_222 | StmtNode | load | 0x390278 | 111 |
| expr_223 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x390278 | 112 |
| expr_225 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x390278 | 113 |
| expr_227 | ExprNode | (unique, 0x47f00, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x39027c | 114 |
| expr_229 | ExprNode | (unique, 0x31500, 1) (unique, 0x47c00, 4), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x39027c | 115 |
| expr_231 | ExprNode | None (ram, 0x3902cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x39027c | 116 |
| expr_233 | ExprNode | (unique, 0x100000af, 4) (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x390280 | 117 |
| expr_235 | ExprNode | (register, 0x5000, 8) (unique, 0x47c00, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x390290 | 118 |
| expr_237 | ExprNode | (register, 0x5040, 8) (unique, 0x23d00, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x390298 | 119 |
| expr_239 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x40f86a0000000000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x39029c | 120 |
| expr_241 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5040, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3902a4 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x3fe0000000000000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3902a8 | 122 |
| expr_245 | ExprNode | (unique, 0x100001ab, 8) (register, 0x5000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3902a8 | 123 |
| expr_247 | ExprNode | (register, 0x5000, 8) (unique, 0x100001ab, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3902b4 | 124 |
| expr_249 | ExprNode | (unique, 0x2800, 1) (const, 0x41dfffffffc00000, 8), (register, 0x5000, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x3902b4 | 125 |
| expr_251 | ExprNode | None (ram, 0x39042c, 1), (unique, 0x2800, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x3902c0 | 126 |
| expr_253 | ExprNode | (register, 0x100, 1) (register, 0x5000, 8), (const, 0xc1e0000000000000, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x3902c4 | 127 |
| expr_255 | ExprNode | None (ram, 0x39042c, 1), (register, 0x100, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x3902c8 | 128 |
| expr_257 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 8) | — | — |
| stmt_258 | StmtNode | store | 0x3902cc | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3902cc | 130 |
| expr_261 | ExprNode | (register, 0x4040, 4) (unique, 0x100000af, 4), (register, 0x4040, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3902cc | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_264 | StmtNode | load | 0x3902d0 | 132 |
| expr_265 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3902d0 | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1c, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3902d4 | 134 |
| expr_269 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x3902d4 | 135 |
| expr_271 | ExprNode | None (ram, 0x390324, 1), (unique, 0x31500, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x3902d4 | 136 |
| expr_273 | ExprNode | (unique, 0x100000b3, 4) (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3902d8 | 137 |
| expr_275 | ExprNode | (register, 0x5000, 8) (unique, 0x48f00, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3902e8 | 138 |
| expr_277 | ExprNode | (register, 0x5040, 8) (unique, 0x23d00, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3902f0 | 139 |
| expr_279 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x40f86a0000000000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3902f4 | 140 |
| expr_281 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5040, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3902fc | 141 |
| expr_283 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x3fe0000000000000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x390300 | 142 |
| expr_285 | ExprNode | (unique, 0x100001b3, 8) (register, 0x5000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x390300 | 143 |
| expr_287 | ExprNode | (register, 0x5000, 8) (unique, 0x100001b3, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x39030c | 144 |
| expr_289 | ExprNode | (unique, 0x2800, 1) (const, 0x41dfffffffc00000, 8), (register, 0x5000, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x39030c | 145 |
| expr_291 | ExprNode | None (ram, 0x39042c, 1), (unique, 0x2800, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x390318 | 146 |
| expr_293 | ExprNode | (register, 0x100, 1) (register, 0x5000, 8), (const, 0xc1e0000000000000, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x39031c | 147 |
| expr_295 | ExprNode | None (ram, 0x39042c, 1), (register, 0x100, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x390320 | 148 |
| expr_297 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x390324 | 149 |
| expr_299 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x390324 | 150 |
| expr_301 | ExprNode | (register, 0x4040, 4) (unique, 0x100000b3, 4), (register, 0x4040, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x390328 | 151 |
| expr_303 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_304 | StmtNode | store | 0x39032c | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x39032c | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x390330 | 154 |
| expr_309 | ExprNode | (unique, 0x31500, 1) (unique, 0x23d00, 4), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x390330 | 155 |
| expr_311 | ExprNode | None (ram, 0x390414, 1), (unique, 0x31500, 1) | — | — |
| stmt_312 | StmtNode | load | 0x390334 | 156 |
| expr_313 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_314 | StmtNode | load | 0x390334 | 157 |
| expr_315 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x390334 | 158 |
| expr_317 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x390334 | 159 |
| expr_319 | ExprNode | (unique, 0x47f00, 8) (register, 0x4008, 8), (const, 0x1c, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x390338 | 160 |
| expr_321 | ExprNode | (unique, 0x23d00, 4) (unique, 0x47c00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x39033c | 161 |
| expr_323 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x390340 | 162 |
| expr_325 | ExprNode | (unique, 0x31500, 1) (unique, 0x23d00, 4), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x390340 | 163 |
| expr_327 | ExprNode | None (ram, 0x390390, 1), (unique, 0x31500, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x390340 | 164 |
| expr_329 | ExprNode | (unique, 0x100000b7, 4) (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x390344 | 165 |
| expr_331 | ExprNode | (register, 0x5000, 8) (unique, 0x23d00, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x390354 | 166 |
| expr_333 | ExprNode | (register, 0x5040, 8) (unique, 0x23d00, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x39035c | 167 |
| expr_335 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x40f86a0000000000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x390360 | 168 |
| expr_337 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5040, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x390368 | 169 |
| expr_339 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x3fe0000000000000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x39036c | 170 |
| expr_341 | ExprNode | (unique, 0x100001bb, 8) (register, 0x5000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x39036c | 171 |
| expr_343 | ExprNode | (register, 0x5000, 8) (unique, 0x100001bb, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x390378 | 172 |
| expr_345 | ExprNode | (unique, 0x2800, 1) (const, 0x41dfffffffc00000, 8), (register, 0x5000, 8) | — | — |
| stmt_346 | StmtNode | branch | 0x390378 | 173 |
| expr_347 | ExprNode | None (ram, 0x39042c, 1), (unique, 0x2800, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x390384 | 174 |
| expr_349 | ExprNode | (register, 0x100, 1) (register, 0x5000, 8), (const, 0xc1e0000000000000, 8) | — | — |
| stmt_350 | StmtNode | branch | 0x390388 | 175 |
| expr_351 | ExprNode | None (ram, 0x39042c, 1), (register, 0x100, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x39038c | 176 |
| expr_353 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x390390 | 177 |
| expr_355 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48000, 4), (unique, 0x48000, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x390390 | 178 |
| expr_357 | ExprNode | (register, 0x4040, 4) (unique, 0x100000b7, 4), (register, 0x4040, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x390394 | 179 |
| expr_359 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x48000, 4) | — | — |
| stmt_360 | StmtNode | store | 0x390398 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x390398 | 181 |
| expr_363 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x39039c | 182 |
| expr_365 | ExprNode | (unique, 0x31500, 1) (unique, 0x23d00, 4), (const, 0x0, 4) | — | — |
| stmt_366 | StmtNode | branch | 0x39039c | 183 |
| expr_367 | ExprNode | None (ram, 0x390420, 1), (unique, 0x31500, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x3903a8 | 184 |
| expr_369 | ExprNode | (register, 0x5000, 8) (unique, 0x23d00, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3903b0 | 185 |
| expr_371 | ExprNode | (register, 0x5040, 8) (unique, 0x23d00, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3903b8 | 186 |
| expr_373 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x40f86a0000000000, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3903bc | 187 |
| expr_375 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5040, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3903c4 | 188 |
| expr_377 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x3fe0000000000000, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x3903c8 | 189 |
| expr_379 | ExprNode | (unique, 0x100001c3, 8) (register, 0x5000, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x3903c8 | 190 |
| expr_381 | ExprNode | (register, 0x5000, 8) (unique, 0x100001c3, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3903d4 | 191 |
| expr_383 | ExprNode | (unique, 0x2800, 1) (const, 0x41dfffffffc00000, 8), (register, 0x5000, 8) | — | — |
| stmt_384 | StmtNode | branch | 0x3903d4 | 192 |
| expr_385 | ExprNode | None (ram, 0x39042c, 1), (unique, 0x2800, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x3903e0 | 193 |
| expr_387 | ExprNode | (register, 0x100, 1) (register, 0x5000, 8), (const, 0xc1e0000000000000, 8) | — | — |
| stmt_388 | StmtNode | branch | 0x3903e4 | 194 |
| expr_389 | ExprNode | None (ram, 0x39042c, 1), (register, 0x100, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x3903e8 | 195 |
| expr_391 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 8) | — | — |
| stmt_392 | StmtNode | branch | 0x3903ec | 196 |
| expr_393 | ExprNode | None (ram, 0x390424, 1) | — | — |
| stmt_394 | StmtNode | return | 0x3903f8 | 197 |
| expr_395 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x3903f8 | 198 |
| expr_397 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_398 | StmtNode | return | 0x390404 | 199 |
| expr_399 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x390404 | 200 |
| expr_401 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_402 | StmtNode | return | 0x390410 | 201 |
| expr_403 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x390410 | 202 |
| expr_405 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_406 | StmtNode | return | 0x39041c | 203 |
| expr_407 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x39041c | 204 |
| expr_409 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x390420 | 205 |
| expr_411 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x390424 | 206 |
| expr_413 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_414 | StmtNode | store | 0x390428 | 207 |
| expr_415 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x390428 | 208 |
| expr_417 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_418 | StmtNode | return | 0x390430 | 209 |
| expr_419 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x390430 | 210 |
| expr_421 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x390430 | 211 |
| expr_423 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_424 | StmtNode | return | 0x390430 | 212 |
| expr_425 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x390430 | 213 |
| expr_427 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_428 | StmtNode | return | 0x390430 | 214 |
| expr_429 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x390430 | 215 |
| expr_431 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_432 | StmtNode | return | 0x390430 | 216 |
| expr_433 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x390430 | 217 |
| expr_435 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_436 | StmtNode | return | 0x390430 | 218 |
| expr_437 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x390430 | 219 |
| expr_439 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_440 | StmtNode | return | 0x390430 | 220 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3900e0 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100000bb, 8) | exact |
| 1 | 0x3900e0 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 2 | 0x3900e0 | (unique, 0x100000bb, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3900e0 | (unique, 0x47f00, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 4 | 0x3900e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x3900e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 6 | 0x3900e8 | (unique, 0x23d00, 4) = (unique, 0x48000, 4) + (unique, 0x47c00, 4) | (unique, 0x23d00, 4) | (unique, 0x48000, 4), (unique, 0x47c00, 4) | exact |
| 7 | 0x3900ec | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x48f00, 4) | exact |
| 8 | 0x3900f0 | (unique, 0x31500, 1) = int_equal((unique, 0x23d00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x23d00, 4), (const, 0x0, 4) | inferred |
| 9 | 0x3900f0 | if ((unique, 0x31500, 1)) goto (ram, 0x3903f0, 1) |  | (ram, 0x3903f0, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x3900f4 | (unique, 0x31500, 1) = int_notequal((unique, 0x47c00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x47c00, 4), (const, 0x0, 4) | inferred |
| 11 | 0x3900f4 | if ((unique, 0x31500, 1)) goto (ram, 0x390144, 1) |  | (ram, 0x390144, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x3900f4 | (unique, 0x1000009f, 4) = copy((const, 0x0, 4)) | (unique, 0x1000009f, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x3900f8 | (register, 0x5000, 8) = int2float((unique, 0x47c00, 4)) | (register, 0x5000, 8) | (unique, 0x47c00, 4) | inferred |
| 14 | 0x390108 | (register, 0x5040, 8) = int2float((unique, 0x23d00, 4)) | (register, 0x5040, 8) | (unique, 0x23d00, 4) | inferred |
| 15 | 0x390110 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x40f86a0000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x40f86a0000000000, 8) | inferred |
| 16 | 0x390114 | (register, 0x5000, 8) = float_div((register, 0x5000, 8), (register, 0x5040, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5040, 8) | inferred |
| 17 | 0x39011c | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (const, 0x3fe0000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3fe0000000000000, 8) | inferred |
| 18 | 0x390120 | (unique, 0x1000018b, 8) = trunc((register, 0x5000, 8)) | (unique, 0x1000018b, 8) | (register, 0x5000, 8) | inferred |
| 19 | 0x390120 | (register, 0x5000, 8) = cast((unique, 0x1000018b, 8)) | (register, 0x5000, 8) | (unique, 0x1000018b, 8) | inferred |
| 20 | 0x39012c | (unique, 0x2800, 1) = float_less((const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)) | (unique, 0x2800, 1) | (const, 0x41dfffffffc00000, 8), (register, 0x5000, 8) | inferred |
| 21 | 0x39012c | if ((unique, 0x2800, 1)) goto (ram, 0x39042c, 1) |  | (ram, 0x39042c, 1), (unique, 0x2800, 1) | inferred |
| 22 | 0x390138 | (register, 0x100, 1) = float_less((register, 0x5000, 8), (const, 0xc1e0000000000000, 8)) | (register, 0x100, 1) | (register, 0x5000, 8), (const, 0xc1e0000000000000, 8) | inferred |
| 23 | 0x39013c | if ((register, 0x100, 1)) goto (ram, 0x39042c, 1) |  | (ram, 0x39042c, 1), (register, 0x100, 1) | inferred |
| 24 | 0x390140 | (register, 0x4040, 4) = trunc((register, 0x5000, 8)) | (register, 0x4040, 4) | (register, 0x5000, 8) | inferred |
| 25 | 0x390144 | *((unique, 0x100000d3, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d3, 8), (register, 0x4040, 4) | exact |
| 26 | 0x390144 | (register, 0x4040, 4) = phi((unique, 0x1000009f, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x1000009f, 4), (register, 0x4040, 4) | inferred |
| 27 | 0x390144 | (unique, 0x100000d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x390148 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x390148 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 30 | 0x39014c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 31 | 0x39014c | if ((unique, 0x31500, 1)) goto (ram, 0x39019c, 1) |  | (ram, 0x39019c, 1), (unique, 0x31500, 1) | inferred |
| 32 | 0x39014c | (unique, 0x100000a3, 4) = copy((const, 0x0, 4)) | (unique, 0x100000a3, 4) | (const, 0x0, 4) | inferred |
| 33 | 0x390150 | (register, 0x5000, 8) = int2float((unique, 0x48f00, 4)) | (register, 0x5000, 8) | (unique, 0x48f00, 4) | inferred |
| 34 | 0x390160 | (register, 0x5040, 8) = int2float((unique, 0x23d00, 4)) | (register, 0x5040, 8) | (unique, 0x23d00, 4) | inferred |
| 35 | 0x390168 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x40f86a0000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x40f86a0000000000, 8) | inferred |
| 36 | 0x39016c | (register, 0x5000, 8) = float_div((register, 0x5000, 8), (register, 0x5040, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5040, 8) | inferred |
| 37 | 0x390174 | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (const, 0x3fe0000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3fe0000000000000, 8) | inferred |
| 38 | 0x390178 | (unique, 0x10000193, 8) = trunc((register, 0x5000, 8)) | (unique, 0x10000193, 8) | (register, 0x5000, 8) | inferred |
| 39 | 0x390178 | (register, 0x5000, 8) = cast((unique, 0x10000193, 8)) | (register, 0x5000, 8) | (unique, 0x10000193, 8) | inferred |
| 40 | 0x390184 | (unique, 0x2800, 1) = float_less((const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)) | (unique, 0x2800, 1) | (const, 0x41dfffffffc00000, 8), (register, 0x5000, 8) | inferred |
| 41 | 0x390184 | if ((unique, 0x2800, 1)) goto (ram, 0x39042c, 1) |  | (ram, 0x39042c, 1), (unique, 0x2800, 1) | inferred |
| 42 | 0x390190 | (register, 0x100, 1) = float_less((register, 0x5000, 8), (const, 0xc1e0000000000000, 8)) | (register, 0x100, 1) | (register, 0x5000, 8), (const, 0xc1e0000000000000, 8) | inferred |
| 43 | 0x390194 | if ((register, 0x100, 1)) goto (ram, 0x39042c, 1) |  | (ram, 0x39042c, 1), (register, 0x100, 1) | inferred |
| 44 | 0x390198 | (register, 0x4040, 4) = trunc((register, 0x5000, 8)) | (register, 0x4040, 4) | (register, 0x5000, 8) | inferred |
| 45 | 0x39019c | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 46 | 0x39019c | (register, 0x4040, 4) = phi((unique, 0x100000a3, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x100000a3, 4), (register, 0x4040, 4) | inferred |
| 47 | 0x39019c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 48 | 0x3901a0 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 49 | 0x3901a0 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 50 | 0x3901a0 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 51 | 0x3901a0 | (unique, 0x47f00, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x47f00, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 52 | 0x3901a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x3901a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 54 | 0x3901a8 | (unique, 0x23d00, 4) = (unique, 0x48000, 4) + (unique, 0x47c00, 4) | (unique, 0x23d00, 4) | (unique, 0x48000, 4), (unique, 0x47c00, 4) | exact |
| 55 | 0x3901ac | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x48f00, 4) | exact |
| 56 | 0x3901b0 | (unique, 0x31500, 1) = int_equal((unique, 0x23d00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x23d00, 4), (const, 0x0, 4) | inferred |
| 57 | 0x3901b0 | if ((unique, 0x31500, 1)) goto (ram, 0x3903fc, 1) |  | (ram, 0x3903fc, 1), (unique, 0x31500, 1) | inferred |
| 58 | 0x3901b4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000103, 8) | exact |
| 59 | 0x3901b4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 60 | 0x3901b4 | (unique, 0x10000103, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 61 | 0x3901b4 | (unique, 0x47f00, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 62 | 0x3901b8 | (unique, 0x31500, 1) = int_notequal((unique, 0x47c00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x47c00, 4), (const, 0x0, 4) | inferred |
| 63 | 0x3901b8 | if ((unique, 0x31500, 1)) goto (ram, 0x390208, 1) |  | (ram, 0x390208, 1), (unique, 0x31500, 1) | inferred |
| 64 | 0x3901b8 | (unique, 0x100000a7, 4) = copy((const, 0x0, 4)) | (unique, 0x100000a7, 4) | (const, 0x0, 4) | inferred |
| 65 | 0x3901bc | (register, 0x5000, 8) = int2float((unique, 0x47c00, 4)) | (register, 0x5000, 8) | (unique, 0x47c00, 4) | inferred |
| 66 | 0x3901cc | (register, 0x5040, 8) = int2float((unique, 0x23d00, 4)) | (register, 0x5040, 8) | (unique, 0x23d00, 4) | inferred |
| 67 | 0x3901d4 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x40f86a0000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x40f86a0000000000, 8) | inferred |
| 68 | 0x3901d8 | (register, 0x5000, 8) = float_div((register, 0x5000, 8), (register, 0x5040, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5040, 8) | inferred |
| 69 | 0x3901e0 | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (const, 0x3fe0000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3fe0000000000000, 8) | inferred |
| 70 | 0x3901e4 | (unique, 0x1000019b, 8) = trunc((register, 0x5000, 8)) | (unique, 0x1000019b, 8) | (register, 0x5000, 8) | inferred |
| 71 | 0x3901e4 | (register, 0x5000, 8) = cast((unique, 0x1000019b, 8)) | (register, 0x5000, 8) | (unique, 0x1000019b, 8) | inferred |
| 72 | 0x3901f0 | (unique, 0x2800, 1) = float_less((const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)) | (unique, 0x2800, 1) | (const, 0x41dfffffffc00000, 8), (register, 0x5000, 8) | inferred |
| 73 | 0x3901f0 | if ((unique, 0x2800, 1)) goto (ram, 0x39042c, 1) |  | (ram, 0x39042c, 1), (unique, 0x2800, 1) | inferred |
| 74 | 0x3901fc | (register, 0x100, 1) = float_less((register, 0x5000, 8), (const, 0xc1e0000000000000, 8)) | (register, 0x100, 1) | (register, 0x5000, 8), (const, 0xc1e0000000000000, 8) | inferred |
| 75 | 0x390200 | if ((register, 0x100, 1)) goto (ram, 0x39042c, 1) |  | (ram, 0x39042c, 1), (register, 0x100, 1) | inferred |
| 76 | 0x390204 | (register, 0x4040, 4) = trunc((register, 0x5000, 8)) | (register, 0x4040, 4) | (register, 0x5000, 8) | inferred |
| 77 | 0x390208 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 78 | 0x390208 | (register, 0x4040, 4) = phi((unique, 0x100000a7, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x100000a7, 4), (register, 0x4040, 4) | inferred |
| 79 | 0x390208 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 80 | 0x39020c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x39020c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 82 | 0x390210 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 83 | 0x390210 | if ((unique, 0x31500, 1)) goto (ram, 0x390260, 1) |  | (ram, 0x390260, 1), (unique, 0x31500, 1) | inferred |
| 84 | 0x390210 | (unique, 0x100000ab, 4) = copy((const, 0x0, 4)) | (unique, 0x100000ab, 4) | (const, 0x0, 4) | inferred |
| 85 | 0x390214 | (register, 0x5000, 8) = int2float((unique, 0x48f00, 4)) | (register, 0x5000, 8) | (unique, 0x48f00, 4) | inferred |
| 86 | 0x390224 | (register, 0x5040, 8) = int2float((unique, 0x23d00, 4)) | (register, 0x5040, 8) | (unique, 0x23d00, 4) | inferred |
| 87 | 0x39022c | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x40f86a0000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x40f86a0000000000, 8) | inferred |
| 88 | 0x390230 | (register, 0x5000, 8) = float_div((register, 0x5000, 8), (register, 0x5040, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5040, 8) | inferred |
| 89 | 0x390238 | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (const, 0x3fe0000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3fe0000000000000, 8) | inferred |
| 90 | 0x39023c | (unique, 0x100001a3, 8) = trunc((register, 0x5000, 8)) | (unique, 0x100001a3, 8) | (register, 0x5000, 8) | inferred |
| 91 | 0x39023c | (register, 0x5000, 8) = cast((unique, 0x100001a3, 8)) | (register, 0x5000, 8) | (unique, 0x100001a3, 8) | inferred |
| 92 | 0x390248 | (unique, 0x2800, 1) = float_less((const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)) | (unique, 0x2800, 1) | (const, 0x41dfffffffc00000, 8), (register, 0x5000, 8) | inferred |
| 93 | 0x390248 | if ((unique, 0x2800, 1)) goto (ram, 0x39042c, 1) |  | (ram, 0x39042c, 1), (unique, 0x2800, 1) | inferred |
| 94 | 0x390254 | (register, 0x100, 1) = float_less((register, 0x5000, 8), (const, 0xc1e0000000000000, 8)) | (register, 0x100, 1) | (register, 0x5000, 8), (const, 0xc1e0000000000000, 8) | inferred |
| 95 | 0x390258 | if ((register, 0x100, 1)) goto (ram, 0x39042c, 1) |  | (ram, 0x39042c, 1), (register, 0x100, 1) | inferred |
| 96 | 0x39025c | (register, 0x4040, 4) = trunc((register, 0x5000, 8)) | (register, 0x4040, 4) | (register, 0x5000, 8) | inferred |
| 97 | 0x390260 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 98 | 0x390260 | (register, 0x4040, 4) = phi((unique, 0x100000ab, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x100000ab, 4), (register, 0x4040, 4) | inferred |
| 99 | 0x390260 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 100 | 0x390264 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 101 | 0x390264 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 102 | 0x390264 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 103 | 0x390264 | (unique, 0x47f00, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0x47f00, 8) | (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 104 | 0x390268 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 105 | 0x390268 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 106 | 0x39026c | (unique, 0x23d00, 4) = (unique, 0x48000, 4) + (unique, 0x47c00, 4) | (unique, 0x23d00, 4) | (unique, 0x48000, 4), (unique, 0x47c00, 4) | exact |
| 107 | 0x390270 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x48f00, 4) | exact |
| 108 | 0x390274 | (unique, 0x31500, 1) = int_equal((unique, 0x23d00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x23d00, 4), (const, 0x0, 4) | inferred |
| 109 | 0x390274 | if ((unique, 0x31500, 1)) goto (ram, 0x390408, 1) |  | (ram, 0x390408, 1), (unique, 0x31500, 1) | inferred |
| 110 | 0x390278 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 111 | 0x390278 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 112 | 0x390278 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 113 | 0x390278 | (unique, 0x47f00, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x47f00, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 114 | 0x39027c | (unique, 0x31500, 1) = int_notequal((unique, 0x47c00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x47c00, 4), (const, 0x0, 4) | inferred |
| 115 | 0x39027c | if ((unique, 0x31500, 1)) goto (ram, 0x3902cc, 1) |  | (ram, 0x3902cc, 1), (unique, 0x31500, 1) | inferred |
| 116 | 0x39027c | (unique, 0x100000af, 4) = copy((const, 0x0, 4)) | (unique, 0x100000af, 4) | (const, 0x0, 4) | inferred |
| 117 | 0x390280 | (register, 0x5000, 8) = int2float((unique, 0x47c00, 4)) | (register, 0x5000, 8) | (unique, 0x47c00, 4) | inferred |
| 118 | 0x390290 | (register, 0x5040, 8) = int2float((unique, 0x23d00, 4)) | (register, 0x5040, 8) | (unique, 0x23d00, 4) | inferred |
| 119 | 0x390298 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x40f86a0000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x40f86a0000000000, 8) | inferred |
| 120 | 0x39029c | (register, 0x5000, 8) = float_div((register, 0x5000, 8), (register, 0x5040, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5040, 8) | inferred |
| 121 | 0x3902a4 | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (const, 0x3fe0000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3fe0000000000000, 8) | inferred |
| 122 | 0x3902a8 | (unique, 0x100001ab, 8) = trunc((register, 0x5000, 8)) | (unique, 0x100001ab, 8) | (register, 0x5000, 8) | inferred |
| 123 | 0x3902a8 | (register, 0x5000, 8) = cast((unique, 0x100001ab, 8)) | (register, 0x5000, 8) | (unique, 0x100001ab, 8) | inferred |
| 124 | 0x3902b4 | (unique, 0x2800, 1) = float_less((const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)) | (unique, 0x2800, 1) | (const, 0x41dfffffffc00000, 8), (register, 0x5000, 8) | inferred |
| 125 | 0x3902b4 | if ((unique, 0x2800, 1)) goto (ram, 0x39042c, 1) |  | (ram, 0x39042c, 1), (unique, 0x2800, 1) | inferred |
| 126 | 0x3902c0 | (register, 0x100, 1) = float_less((register, 0x5000, 8), (const, 0xc1e0000000000000, 8)) | (register, 0x100, 1) | (register, 0x5000, 8), (const, 0xc1e0000000000000, 8) | inferred |
| 127 | 0x3902c4 | if ((register, 0x100, 1)) goto (ram, 0x39042c, 1) |  | (ram, 0x39042c, 1), (register, 0x100, 1) | inferred |
| 128 | 0x3902c8 | (register, 0x4040, 4) = trunc((register, 0x5000, 8)) | (register, 0x4040, 4) | (register, 0x5000, 8) | inferred |
| 129 | 0x3902cc | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 130 | 0x3902cc | (register, 0x4040, 4) = phi((unique, 0x100000af, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x100000af, 4), (register, 0x4040, 4) | inferred |
| 131 | 0x3902cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 132 | 0x3902d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 133 | 0x3902d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 134 | 0x3902d4 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 135 | 0x3902d4 | if ((unique, 0x31500, 1)) goto (ram, 0x390324, 1) |  | (ram, 0x390324, 1), (unique, 0x31500, 1) | inferred |
| 136 | 0x3902d4 | (unique, 0x100000b3, 4) = copy((const, 0x0, 4)) | (unique, 0x100000b3, 4) | (const, 0x0, 4) | inferred |
| 137 | 0x3902d8 | (register, 0x5000, 8) = int2float((unique, 0x48f00, 4)) | (register, 0x5000, 8) | (unique, 0x48f00, 4) | inferred |
| 138 | 0x3902e8 | (register, 0x5040, 8) = int2float((unique, 0x23d00, 4)) | (register, 0x5040, 8) | (unique, 0x23d00, 4) | inferred |
| 139 | 0x3902f0 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x40f86a0000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x40f86a0000000000, 8) | inferred |
| 140 | 0x3902f4 | (register, 0x5000, 8) = float_div((register, 0x5000, 8), (register, 0x5040, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5040, 8) | inferred |
| 141 | 0x3902fc | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (const, 0x3fe0000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3fe0000000000000, 8) | inferred |
| 142 | 0x390300 | (unique, 0x100001b3, 8) = trunc((register, 0x5000, 8)) | (unique, 0x100001b3, 8) | (register, 0x5000, 8) | inferred |
| 143 | 0x390300 | (register, 0x5000, 8) = cast((unique, 0x100001b3, 8)) | (register, 0x5000, 8) | (unique, 0x100001b3, 8) | inferred |
| 144 | 0x39030c | (unique, 0x2800, 1) = float_less((const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)) | (unique, 0x2800, 1) | (const, 0x41dfffffffc00000, 8), (register, 0x5000, 8) | inferred |
| 145 | 0x39030c | if ((unique, 0x2800, 1)) goto (ram, 0x39042c, 1) |  | (ram, 0x39042c, 1), (unique, 0x2800, 1) | inferred |
| 146 | 0x390318 | (register, 0x100, 1) = float_less((register, 0x5000, 8), (const, 0xc1e0000000000000, 8)) | (register, 0x100, 1) | (register, 0x5000, 8), (const, 0xc1e0000000000000, 8) | inferred |
| 147 | 0x39031c | if ((register, 0x100, 1)) goto (ram, 0x39042c, 1) |  | (ram, 0x39042c, 1), (register, 0x100, 1) | inferred |
| 148 | 0x390320 | (register, 0x4040, 4) = trunc((register, 0x5000, 8)) | (register, 0x4040, 4) | (register, 0x5000, 8) | inferred |
| 149 | 0x390324 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4) | exact |
| 150 | 0x390324 | (register, 0x4040, 4) = phi((unique, 0x100000b3, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x100000b3, 4), (register, 0x4040, 4) | inferred |
| 151 | 0x390328 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4) | exact |
| 152 | 0x39032c | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 153 | 0x39032c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 154 | 0x390330 | (unique, 0x31500, 1) = int_equal((unique, 0x23d00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x23d00, 4), (const, 0x0, 4) | inferred |
| 155 | 0x390330 | if ((unique, 0x31500, 1)) goto (ram, 0x390414, 1) |  | (ram, 0x390414, 1), (unique, 0x31500, 1) | inferred |
| 156 | 0x390334 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 157 | 0x390334 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 158 | 0x390334 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 159 | 0x390334 | (unique, 0x47f00, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0x47f00, 8) | (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 160 | 0x390338 | (unique, 0x23d00, 4) = (unique, 0x47c00, 4) + (unique, 0x47c00, 4) | (unique, 0x23d00, 4) | (unique, 0x47c00, 4), (unique, 0x47c00, 4) | exact |
| 161 | 0x39033c | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x47c00, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x47c00, 4) | exact |
| 162 | 0x390340 | (unique, 0x31500, 1) = int_notequal((unique, 0x23d00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x23d00, 4), (const, 0x0, 4) | inferred |
| 163 | 0x390340 | if ((unique, 0x31500, 1)) goto (ram, 0x390390, 1) |  | (ram, 0x390390, 1), (unique, 0x31500, 1) | inferred |
| 164 | 0x390340 | (unique, 0x100000b7, 4) = copy((const, 0x0, 4)) | (unique, 0x100000b7, 4) | (const, 0x0, 4) | inferred |
| 165 | 0x390344 | (register, 0x5000, 8) = int2float((unique, 0x23d00, 4)) | (register, 0x5000, 8) | (unique, 0x23d00, 4) | inferred |
| 166 | 0x390354 | (register, 0x5040, 8) = int2float((unique, 0x23d00, 4)) | (register, 0x5040, 8) | (unique, 0x23d00, 4) | inferred |
| 167 | 0x39035c | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x40f86a0000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x40f86a0000000000, 8) | inferred |
| 168 | 0x390360 | (register, 0x5000, 8) = float_div((register, 0x5000, 8), (register, 0x5040, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5040, 8) | inferred |
| 169 | 0x390368 | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (const, 0x3fe0000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3fe0000000000000, 8) | inferred |
| 170 | 0x39036c | (unique, 0x100001bb, 8) = trunc((register, 0x5000, 8)) | (unique, 0x100001bb, 8) | (register, 0x5000, 8) | inferred |
| 171 | 0x39036c | (register, 0x5000, 8) = cast((unique, 0x100001bb, 8)) | (register, 0x5000, 8) | (unique, 0x100001bb, 8) | inferred |
| 172 | 0x390378 | (unique, 0x2800, 1) = float_less((const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)) | (unique, 0x2800, 1) | (const, 0x41dfffffffc00000, 8), (register, 0x5000, 8) | inferred |
| 173 | 0x390378 | if ((unique, 0x2800, 1)) goto (ram, 0x39042c, 1) |  | (ram, 0x39042c, 1), (unique, 0x2800, 1) | inferred |
| 174 | 0x390384 | (register, 0x100, 1) = float_less((register, 0x5000, 8), (const, 0xc1e0000000000000, 8)) | (register, 0x100, 1) | (register, 0x5000, 8), (const, 0xc1e0000000000000, 8) | inferred |
| 175 | 0x390388 | if ((register, 0x100, 1)) goto (ram, 0x39042c, 1) |  | (ram, 0x39042c, 1), (register, 0x100, 1) | inferred |
| 176 | 0x39038c | (register, 0x4040, 4) = trunc((register, 0x5000, 8)) | (register, 0x4040, 4) | (register, 0x5000, 8) | inferred |
| 177 | 0x390390 | (unique, 0x23d00, 4) = (unique, 0x48000, 4) + (unique, 0x48000, 4) | (unique, 0x23d00, 4) | (unique, 0x48000, 4), (unique, 0x48000, 4) | exact |
| 178 | 0x390390 | (register, 0x4040, 4) = phi((unique, 0x100000b7, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x100000b7, 4), (register, 0x4040, 4) | inferred |
| 179 | 0x390394 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x48000, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x48000, 4) | exact |
| 180 | 0x390398 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 181 | 0x390398 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 182 | 0x39039c | (unique, 0x31500, 1) = int_equal((unique, 0x23d00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x23d00, 4), (const, 0x0, 4) | inferred |
| 183 | 0x39039c | if ((unique, 0x31500, 1)) goto (ram, 0x390420, 1) |  | (ram, 0x390420, 1), (unique, 0x31500, 1) | inferred |
| 184 | 0x3903a8 | (register, 0x5000, 8) = int2float((unique, 0x23d00, 4)) | (register, 0x5000, 8) | (unique, 0x23d00, 4) | inferred |
| 185 | 0x3903b0 | (register, 0x5040, 8) = int2float((unique, 0x23d00, 4)) | (register, 0x5040, 8) | (unique, 0x23d00, 4) | inferred |
| 186 | 0x3903b8 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x40f86a0000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x40f86a0000000000, 8) | inferred |
| 187 | 0x3903bc | (register, 0x5000, 8) = float_div((register, 0x5000, 8), (register, 0x5040, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5040, 8) | inferred |
| 188 | 0x3903c4 | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (const, 0x3fe0000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3fe0000000000000, 8) | inferred |
| 189 | 0x3903c8 | (unique, 0x100001c3, 8) = trunc((register, 0x5000, 8)) | (unique, 0x100001c3, 8) | (register, 0x5000, 8) | inferred |
| 190 | 0x3903c8 | (register, 0x5000, 8) = cast((unique, 0x100001c3, 8)) | (register, 0x5000, 8) | (unique, 0x100001c3, 8) | inferred |
| 191 | 0x3903d4 | (unique, 0x2800, 1) = float_less((const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)) | (unique, 0x2800, 1) | (const, 0x41dfffffffc00000, 8), (register, 0x5000, 8) | inferred |
| 192 | 0x3903d4 | if ((unique, 0x2800, 1)) goto (ram, 0x39042c, 1) |  | (ram, 0x39042c, 1), (unique, 0x2800, 1) | inferred |
| 193 | 0x3903e0 | (register, 0x100, 1) = float_less((register, 0x5000, 8), (const, 0xc1e0000000000000, 8)) | (register, 0x100, 1) | (register, 0x5000, 8), (const, 0xc1e0000000000000, 8) | inferred |
| 194 | 0x3903e4 | if ((register, 0x100, 1)) goto (ram, 0x39042c, 1) |  | (ram, 0x39042c, 1), (register, 0x100, 1) | inferred |
| 195 | 0x3903e8 | (register, 0x4048, 4) = trunc((register, 0x5000, 8)) | (register, 0x4048, 4) | (register, 0x5000, 8) | inferred |
| 196 | 0x3903ec | branch((ram, 0x390424, 1)) |  | (ram, 0x390424, 1) | inferred |
| 197 | 0x3903f8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 198 | 0x3903f8 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 199 | 0x390404 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 200 | 0x390404 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 201 | 0x390410 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 202 | 0x390410 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 203 | 0x39041c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 204 | 0x39041c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 205 | 0x390420 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 206 | 0x390424 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 207 | 0x390428 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 208 | 0x390428 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 209 | 0x390430 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 210 | 0x390430 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 211 | 0x390430 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 212 | 0x390430 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 213 | 0x390430 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 214 | 0x390430 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 215 | 0x390430 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 216 | 0x390430 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 217 | 0x390430 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 218 | 0x390430 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 219 | 0x390430 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 220 | 0x390430 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 221 | 0x390430 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 222 | 0x390430 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 223 | 0x390430 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 224 | 0x390430 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 225 | 0x390430 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 226 | 0x390430 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 227 | 0x390430 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 228 | 0x390430 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 229 | 0x390430 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 230 | 0x390430 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 231 | 0x390430 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 232 | 0x390430 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 233 | 0x390430 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 234 | 0x390430 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 235 | 0x390430 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 236 | 0x390430 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 237 | 0x390430 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 238 | 0x390430 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 239 | 0x390430 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 240 | 0x390430 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 241 | 0x390430 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 242 | 0x390430 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 58 | **Edges:** 65

```mermaid
flowchart TD
    BB0["Block 0\n0x3900e0\n0x3900f0"]
    BB1["Block 1\n0x3903f0\n0x3903f8"]
    BB2["Block 2\n0x3900f4\n0x3900f4"]
    BB3["Block 3\n0x3900f8\n0x39012c"]
    BB4["Block 4\n0x39042c\n0x390430"]
    BB5["Block 5\n0x390130\n0x39013c"]
    BB6["Block 6\n0x39042c\n0x390430"]
    BB7["Block 7\n0x390140\n0x390140"]
    BB8["Block 8\n0x390144\n0x39014c"]
    BB9["Block 9\n0x390150\n0x390184"]
    BB10["Block 10\n0x39042c\n0x390430"]
    BB11["Block 11\n0x390188\n0x390194"]
    BB12["Block 12\n0x39042c\n0x390430"]
    BB13["Block 13\n0x390198\n0x390198"]
    BB14["Block 14\n0x39019c\n0x3901b0"]
    BB15["Block 15\n0x3903fc\n0x390404"]
    BB16["Block 16\n0x3901b4\n0x3901b8"]
    BB17["Block 17\n0x3901bc\n0x3901f0"]
    BB18["Block 18\n0x39042c\n0x390430"]
    BB19["Block 19\n0x3901f4\n0x390200"]
    BB20["Block 20\n0x39042c\n0x390430"]
    BB21["Block 21\n0x390204\n0x390204"]
    BB22["Block 22\n0x390208\n0x390210"]
    BB23["Block 23\n0x390214\n0x390248"]
    BB24["Block 24\n0x39042c\n0x390430"]
    BB25["Block 25\n0x39024c\n0x390258"]
    BB26["Block 26\n0x39042c\n0x390430"]
    BB27["Block 27\n0x39025c\n0x39025c"]
    BB28["Block 28\n0x390260\n0x390274"]
    BB29["Block 29\n0x390408\n0x390410"]
    BB30["Block 30\n0x390278\n0x39027c"]
    BB31["Block 31\n0x390280\n0x3902b4"]
    BB32["Block 32\n0x39042c\n0x390430"]
    BB33["Block 33\n0x3902b8\n0x3902c4"]
    BB34["Block 34\n0x39042c\n0x390430"]
    BB35["Block 35\n0x3902c8\n0x3902c8"]
    BB36["Block 36\n0x3902cc\n0x3902d4"]
    BB37["Block 37\n0x3902d8\n0x39030c"]
    BB38["Block 38\n0x39042c\n0x390430"]
    BB39["Block 39\n0x390310\n0x39031c"]
    BB40["Block 40\n0x39042c\n0x390430"]
    BB41["Block 41\n0x390320\n0x390320"]
    BB42["Block 42\n0x390324\n0x390330"]
    BB43["Block 43\n0x390414\n0x39041c"]
    BB44["Block 44\n0x390334\n0x390340"]
    BB45["Block 45\n0x390344\n0x390378"]
    BB46["Block 46\n0x39042c\n0x390430"]
    BB47["Block 47\n0x39037c\n0x390388"]
    BB48["Block 48\n0x39042c\n0x390430"]
    BB49["Block 49\n0x39038c\n0x39038c"]
    BB50["Block 50\n0x390390\n0x39039c"]
    BB51["Block 51\n0x390420\n0x390420"]
    BB52["Block 52\n0x3903a0\n0x3903d4"]
    BB53["Block 53\n0x39042c\n0x390430"]
    BB54["Block 54\n0x3903d8\n0x3903e4"]
    BB55["Block 55\n0x39042c\n0x390430"]
    BB56["Block 56\n0x3903e8\n0x3903ec"]
    BB57["Block 57\n0x390424\n0x390430"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB55
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB55
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB55
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB55
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB22
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB55
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB55
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB28
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB55
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB55
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB30 -->|"branch false"| BB36
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB55
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB55
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB42
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB55
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB55
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB44 -->|"branch false"| BB50
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB55
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB55
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB57
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB55
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB56 -->|"fallthrough"| BB57
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3900e0 | 0x3900f0 | 0 | 2 |
| 1 | 0x3903f0 | 0x3903f8 | 1 | 0 |
| 2 | 0x3900f4 | 0x3900f4 | 1 | 2 |
| 3 | 0x3900f8 | 0x39012c | 1 | 2 |
| 4 | 0x39042c | 0x390430 | 1 | 0 |
| 5 | 0x390130 | 0x39013c | 1 | 2 |
| 6 | 0x39042c | 0x390430 | 1 | 0 |
| 7 | 0x390140 | 0x390140 | 1 | 1 |
| 8 | 0x390144 | 0x39014c | 2 | 2 |
| 9 | 0x390150 | 0x390184 | 1 | 2 |
| 10 | 0x39042c | 0x390430 | 1 | 0 |
| 11 | 0x390188 | 0x390194 | 1 | 2 |
| 12 | 0x39042c | 0x390430 | 1 | 0 |
| 13 | 0x390198 | 0x390198 | 1 | 1 |
| 14 | 0x39019c | 0x3901b0 | 2 | 2 |
| 15 | 0x3903fc | 0x390404 | 1 | 0 |
| 16 | 0x3901b4 | 0x3901b8 | 1 | 2 |
| 17 | 0x3901bc | 0x3901f0 | 1 | 2 |
| 18 | 0x39042c | 0x390430 | 1 | 0 |
| 19 | 0x3901f4 | 0x390200 | 1 | 2 |
| 20 | 0x39042c | 0x390430 | 1 | 0 |
| 21 | 0x390204 | 0x390204 | 1 | 1 |
| 22 | 0x390208 | 0x390210 | 2 | 2 |
| 23 | 0x390214 | 0x390248 | 1 | 2 |
| 24 | 0x39042c | 0x390430 | 1 | 0 |
| 25 | 0x39024c | 0x390258 | 1 | 2 |
| 26 | 0x39042c | 0x390430 | 1 | 0 |
| 27 | 0x39025c | 0x39025c | 1 | 1 |
| 28 | 0x390260 | 0x390274 | 2 | 2 |
| 29 | 0x390408 | 0x390410 | 1 | 0 |
| 30 | 0x390278 | 0x39027c | 1 | 2 |
| 31 | 0x390280 | 0x3902b4 | 1 | 2 |
| 32 | 0x39042c | 0x390430 | 1 | 0 |
| 33 | 0x3902b8 | 0x3902c4 | 1 | 2 |
| 34 | 0x39042c | 0x390430 | 1 | 0 |
| 35 | 0x3902c8 | 0x3902c8 | 1 | 1 |
| 36 | 0x3902cc | 0x3902d4 | 2 | 2 |
| 37 | 0x3902d8 | 0x39030c | 1 | 2 |
| 38 | 0x39042c | 0x390430 | 1 | 0 |
| 39 | 0x390310 | 0x39031c | 1 | 2 |
| 40 | 0x39042c | 0x390430 | 1 | 0 |
| 41 | 0x390320 | 0x390320 | 1 | 1 |
| 42 | 0x390324 | 0x390330 | 2 | 2 |
| 43 | 0x390414 | 0x39041c | 1 | 0 |
| 44 | 0x390334 | 0x390340 | 1 | 2 |
| 45 | 0x390344 | 0x390378 | 1 | 2 |
| 46 | 0x39042c | 0x390430 | 1 | 0 |
| 47 | 0x39037c | 0x390388 | 1 | 2 |
| 48 | 0x39042c | 0x390430 | 1 | 0 |
| 49 | 0x39038c | 0x39038c | 1 | 1 |
| 50 | 0x390390 | 0x39039c | 2 | 2 |
| 51 | 0x390420 | 0x390420 | 1 | 1 |
| 52 | 0x3903a0 | 0x3903d4 | 1 | 2 |
| 53 | 0x39042c | 0x390430 | 1 | 0 |
| 54 | 0x3903d8 | 0x3903e4 | 1 | 2 |
| 55 | 0x39042c | 0x390430 | 1 | 0 |
| 56 | 0x3903e8 | 0x3903ec | 1 | 1 |
| 57 | 0x390424 | 0x390430 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 43 | **Edges:** 66

```mermaid
flowchart TD
    BB0["Block 0\n0x3900e0\n0x3900f3"]
    BB1["Block 1\n0x3900f4\n0x3900f7"]
    BB2["Block 2\n0x3900f8\n0x39012f"]
    BB3["Block 3\n0x390130\n0x39013f"]
    BB4["Block 4\n0x390140\n0x390143"]
    BB5["Block 5\n0x390144\n0x39014f"]
    BB6["Block 6\n0x390150\n0x390187"]
    BB7["Block 7\n0x390188\n0x390197"]
    BB8["Block 8\n0x390198\n0x39019b"]
    BB9["Block 9\n0x39019c\n0x3901b3"]
    BB10["Block 10\n0x3901b4\n0x3901bb"]
    BB11["Block 11\n0x3901bc\n0x3901f3"]
    BB12["Block 12\n0x3901f4\n0x390203"]
    BB13["Block 13\n0x390204\n0x390207"]
    BB14["Block 14\n0x390208\n0x390213"]
    BB15["Block 15\n0x390214\n0x39024b"]
    BB16["Block 16\n0x39024c\n0x39025b"]
    BB17["Block 17\n0x39025c\n0x39025f"]
    BB18["Block 18\n0x390260\n0x390277"]
    BB19["Block 19\n0x390278\n0x39027f"]
    BB20["Block 20\n0x390280\n0x3902b7"]
    BB21["Block 21\n0x3902b8\n0x3902c7"]
    BB22["Block 22\n0x3902c8\n0x3902cb"]
    BB23["Block 23\n0x3902cc\n0x3902d7"]
    BB24["Block 24\n0x3902d8\n0x39030f"]
    BB25["Block 25\n0x390310\n0x39031f"]
    BB26["Block 26\n0x390320\n0x390323"]
    BB27["Block 27\n0x390324\n0x390333"]
    BB28["Block 28\n0x390334\n0x390343"]
    BB29["Block 29\n0x390344\n0x39037b"]
    BB30["Block 30\n0x39037c\n0x39038b"]
    BB31["Block 31\n0x39038c\n0x39038f"]
    BB32["Block 32\n0x390390\n0x39039f"]
    BB33["Block 33\n0x3903a0\n0x3903d7"]
    BB34["Block 34\n0x3903d8\n0x3903e7"]
    BB35["Block 35\n0x3903e8\n0x3903ef"]
    BB36["Block 36\n0x3903f0\n0x3903fb"]
    BB37["Block 37\n0x3903fc\n0x390407"]
    BB38["Block 38\n0x390408\n0x390413"]
    BB39["Block 39\n0x390414\n0x39041f"]
    BB40["Block 40\n0x390420\n0x390423"]
    BB41["Block 41\n0x390424\n0x39042b"]
    BB42["Block 42\n0x39042c\n0x390433"]
    BB0 -->|"CONDITIONAL JUMP"| BB36
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB42
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB42
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB42
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB42
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB37
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB42
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB42
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB42
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB42
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB38
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB42
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB42
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB27
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB42
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB42
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB39
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB32
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB42
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB42
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB40
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB42
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB42
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB41
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3900e0 | 0x3900f3 | 5 |
| 1 | 0x3900f4 | 0x3900f7 | 1 |
| 2 | 0x3900f8 | 0x39012f | 14 |
| 3 | 0x390130 | 0x39013f | 4 |
| 4 | 0x390140 | 0x390143 | 1 |
| 5 | 0x390144 | 0x39014f | 3 |
| 6 | 0x390150 | 0x390187 | 14 |
| 7 | 0x390188 | 0x390197 | 4 |
| 8 | 0x390198 | 0x39019b | 1 |
| 9 | 0x39019c | 0x3901b3 | 6 |
| 10 | 0x3901b4 | 0x3901bb | 2 |
| 11 | 0x3901bc | 0x3901f3 | 14 |
| 12 | 0x3901f4 | 0x390203 | 4 |
| 13 | 0x390204 | 0x390207 | 1 |
| 14 | 0x390208 | 0x390213 | 3 |
| 15 | 0x390214 | 0x39024b | 14 |
| 16 | 0x39024c | 0x39025b | 4 |
| 17 | 0x39025c | 0x39025f | 1 |
| 18 | 0x390260 | 0x390277 | 6 |
| 19 | 0x390278 | 0x39027f | 2 |
| 20 | 0x390280 | 0x3902b7 | 14 |
| 21 | 0x3902b8 | 0x3902c7 | 4 |
| 22 | 0x3902c8 | 0x3902cb | 1 |
| 23 | 0x3902cc | 0x3902d7 | 3 |
| 24 | 0x3902d8 | 0x39030f | 14 |
| 25 | 0x390310 | 0x39031f | 4 |
| 26 | 0x390320 | 0x390323 | 1 |
| 27 | 0x390324 | 0x390333 | 4 |
| 28 | 0x390334 | 0x390343 | 4 |
| 29 | 0x390344 | 0x39037b | 14 |
| 30 | 0x39037c | 0x39038b | 4 |
| 31 | 0x39038c | 0x39038f | 1 |
| 32 | 0x390390 | 0x39039f | 4 |
| 33 | 0x3903a0 | 0x3903d7 | 14 |
| 34 | 0x3903d8 | 0x3903e7 | 4 |
| 35 | 0x3903e8 | 0x3903ef | 2 |
| 36 | 0x3903f0 | 0x3903fb | 3 |
| 37 | 0x3903fc | 0x390407 | 3 |
| 38 | 0x390408 | 0x390413 | 3 |
| 39 | 0x390414 | 0x39041f | 3 |
| 40 | 0x390420 | 0x390423 | 1 |
| 41 | 0x390424 | 0x39042b | 2 |
| 42 | 0x39042c | 0x390433 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 5 |
| 5 | 7 |
| 2 | 8 |
| 8 | 9 |
| 9 | 11 |
| 11 | 13 |
| 8 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 17 | 19 |
| 19 | 21 |
| 16 | 22 |
| 22 | 23 |
| 23 | 25 |
| 25 | 27 |
| 22 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 31 | 33 |
| 33 | 35 |
| 30 | 36 |
| 36 | 37 |
| 37 | 39 |
| 39 | 41 |
| 36 | 42 |
| 42 | 43 |
| 42 | 44 |
| 44 | 45 |
| 45 | 47 |
| 47 | 49 |
| 44 | 50 |
| 50 | 51 |
| 50 | 52 |
| 52 | 54 |
| 2 | 55 |
| 54 | 56 |
| 50 | 57 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | xy | png_xy * |
| parameter | XYZ | png_XYZ * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000d3, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_xy_from_XYZ["png_xy_from_XYZ"]
    png_colorspace_check_xy_caller["png_colorspace_check_xy"]
    png_colorspace_check_xy_caller --> png_xy_from_XYZ
    png_colorspace_set_endpoints_caller["png_colorspace_set_endpoints"]
    png_colorspace_set_endpoints_caller --> png_xy_from_XYZ
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_colorspace_check_xy` | `—` | `0x38c8f4` |
| `png_colorspace_set_endpoints` | `—` | `0x38cff8` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x869d60` | — | — | INDIRECTION | No | Yes |
| `0x893fc0` | — | — | DATA | No | Yes |
| `0x38cfd0` | png_colorspace_check_xy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38d0c0` | png_colorspace_set_endpoints | — | UNCONDITIONAL_CALL | Yes | Yes |
