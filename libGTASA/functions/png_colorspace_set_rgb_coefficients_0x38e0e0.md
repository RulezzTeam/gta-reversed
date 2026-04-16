# Function: `png_colorspace_set_rgb_coefficients`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38e0e0` |
| **Signature** | `void png_colorspace_set_rgb_coefficients(png_structrp png_ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 118 |
| **Body Range** | `0x38e0e0` .. `0x38e2b7` |

## Function Metadata

**Comment:**

png.c:2475
DWARF DIE: 16b277
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38e0e0
 * Signature: void png_colorspace_set_rgb_coefficients(png_structrp png_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: double | double
 */

/* png.c:2475
   DWARF DIE: 16b277
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_colorspace_set_rgb_coefficients(png_structrp png_ptr)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  double dVar9;
  
  if ((png_ptr->rgb_to_gray_coefficients_set != '\0') ||
     (((byte)(png_ptr->colorspace).flags >> 1 & 1) == 0)) {
    return;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: png_fixed_point r@[???]
                       Unresolved local var: png_fixed_point g@[???]
                       Unresolved local var: png_fixed_point b@[???]
                       Unresolved local var: png_fixed_point total@[???] */
  iVar2 = (png_ptr->colorspace).end_points_XYZ.red_Y;
  if (-1 < iVar2) {
    iVar3 = (png_ptr->colorspace).end_points_XYZ.green_Y;
    iVar4 = (png_ptr->colorspace).end_points_XYZ.blue_Y;
    iVar1 = iVar3 + iVar2 + iVar4;
    if (0 < iVar1) {
                    /* Begin: inline int png_muldiv(png_fixed_point_p res, png_fixed_point a,
                       png_int_32 times, png_int_32 divisor) */
      uVar5 = 0;
      if (iVar2 != 0) {
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: double r@[???] */
        dVar9 = (double)(long)(((double)iVar2 * 32768.0) / (double)iVar1 + 0.5);
        if ((2147483647.0 < dVar9) || (dVar9 < -2147483648.0)) goto LAB_0038e2a0;
        uVar5 = (uint)dVar9;
      }
      if ((-1 < iVar3) && (uVar5 < 0x8001)) {
                    /* Begin: inline int png_muldiv(png_fixed_point_p res, png_fixed_point a,
                       png_int_32 times, png_int_32 divisor) */
        uVar6 = 0;
        if (iVar3 != 0) {
                    /* Begin: lexical_block_0_1_0
                       Unresolved local var: double r@[???] */
          dVar9 = (double)(long)(((double)iVar3 * 32768.0) / (double)iVar1 + 0.5);
          if ((2147483647.0 < dVar9) || (dVar9 < -2147483648.0)) goto LAB_0038e2a0;
          uVar6 = (uint)dVar9;
        }
        if ((-1 < iVar4) && (uVar6 < 0x8001)) {
                    /* Begin: inline int png_muldiv(png_fixed_point_p res, png_fixed_point a,
                       png_int_32 times, png_int_32 divisor) */
          if (iVar4 == 0) {
            uVar7 = 0;
          }
          else {
                    /* Begin: lexical_block_0_2_0
                       Unresolved local var: double r@[???] */
            dVar9 = (double)(long)(((double)iVar4 * 32768.0) / (double)iVar1 + 0.5);
            if (((2147483647.0 < dVar9) || (dVar9 < -2147483648.0)) ||
               (uVar7 = (uint)dVar9, 0x8000 < uVar7)) goto LAB_0038e2a0;
          }
          iVar2 = uVar6 + uVar5 + uVar7;
          if (iVar2 < 0x8002) {
                    /* Begin: lexical_block_0_3 - Disjoint
                       Unresolved local var: int add@[???] */
            uVar8 = (uint)(iVar2 < 0x8000);
            if (iVar2 == 0x8001) {
              uVar8 = 0xffffffff;
            }
            if (uVar8 != 0) {
              if (((int)uVar6 < (int)uVar5) || ((int)uVar6 < (int)uVar7)) {
                if (((int)uVar5 < (int)uVar6) || ((int)uVar5 < (int)uVar7)) {
                  uVar7 = uVar8 + uVar7;
                }
                else {
                  uVar5 = uVar8 + uVar5;
                }
              }
              else {
                uVar6 = uVar8 + uVar6;
              }
            }
            if (uVar6 + uVar5 + uVar7 == 0x8000) {
              png_ptr->rgb_to_gray_red_coeff = (png_uint_16)uVar5;
              png_ptr->rgb_to_gray_green_coeff = (png_uint_16)uVar6;
              return;
            }
                    /* WARNING: Subroutine does not return */
            png_error(png_ptr,"internal error handling cHRM coefficients");
          }
        }
      }
    }
  }
LAB_0038e2a0:
                    /* WARNING: Subroutine does not return */
  png_error(png_ptr,"internal error handling cHRM->XYZ");
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38e0e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x38e0e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x409, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x38e0ec` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x38e0ec` | **CBRANCH** | `` | `(ram, 0x38e298, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x38e0f0` | **LOAD** | `(unique, 0x10000152, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x38e0f0` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x4d0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x38e0f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000b1, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x38e0f0` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000152, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x38e0f4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000066, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 9 | `0x38e0f4` | **CBRANCH** | `` | `(ram, 0x38e298, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x38e0f4` | **INT_RIGHT** | `(unique, 0x10000065, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x38e0f4` | **INT_AND** | `(unique, 0x10000066, 1)` | `(unique, 0x10000065, 1), (const, 0x1, 1)` | Bitwise AND |
| 12 | `0x38e0f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x38e0f8` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8), (const, 0x4d0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x38e0f8` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(unique, 0x100000c1, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x38e0f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000109, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x38e0fc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 17 | `0x38e0fc` | **CBRANCH** | `` | `(ram, 0x38e2a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x38e100` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x38e100` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4000, 8), (const, 0x4d0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x38e100` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(unique, 0x100000d1, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x38e100` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000119, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x38e104` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x38e104` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8), (const, 0x4d0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x38e104` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(unique, 0x100000e1, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x38e104` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000129, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x38e108` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 27 | `0x38e10c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 28 | `0x38e114` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 29 | `0x38e114` | **CBRANCH** | `` | `(ram, 0x38e2a0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 30 | `0x38e118` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 31 | `0x38e118` | **CBRANCH** | `` | `(ram, 0x38e164, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 32 | `0x38e118` | **COPY** | `(unique, 0x10000091, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 33 | `0x38e11c` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(unique, 0x48f00, 4)` | P-code operation |
| 34 | `0x38e12c` | **INT2FLOAT** | `(register, 0x5040, 8)` | `(unique, 0x23d00, 4)` | P-code operation |
| 35 | `0x38e134` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x40e0000000000000, 8)` | Floating-point multiplication |
| 36 | `0x38e138` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point division |
| 37 | `0x38e140` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 38 | `0x38e144` | **TRUNC** | `(unique, 0x10000154, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 39 | `0x38e144` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x10000154, 8)` | Type cast without changing bit representation |
| 40 | `0x38e14c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)` | Floating-point less-than |
| 41 | `0x38e14c` | **CBRANCH** | `` | `(ram, 0x38e2a0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 42 | `0x38e158` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 8), (const, 0xc1e0000000000000, 8)` | Floating-point less-than |
| 43 | `0x38e15c` | **CBRANCH** | `` | `(ram, 0x38e2a0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 44 | `0x38e160` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 45 | `0x38e164` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 46 | `0x38e164` | **CBRANCH** | `` | `(ram, 0x38e2a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 47 | `0x38e164` | **MULTIEQUAL** | `(unique, 0x1000001f, 4)` | `(unique, 0x10000091, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x38e16c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000001f, 4), (const, 0x8001, 4)` | Unsigned integer less-than (<) |
| 49 | `0x38e16c` | **CBRANCH** | `` | `(ram, 0x38e2a0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 50 | `0x38e170` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 51 | `0x38e170` | **CBRANCH** | `` | `(ram, 0x38e1bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 52 | `0x38e170` | **COPY** | `(unique, 0x10000095, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 53 | `0x38e174` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(unique, 0x48f00, 4)` | P-code operation |
| 54 | `0x38e184` | **INT2FLOAT** | `(register, 0x5040, 8)` | `(unique, 0x23d00, 4)` | P-code operation |
| 55 | `0x38e18c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x40e0000000000000, 8)` | Floating-point multiplication |
| 56 | `0x38e190` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point division |
| 57 | `0x38e198` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 58 | `0x38e19c` | **TRUNC** | `(unique, 0x1000015c, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 59 | `0x38e19c` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x1000015c, 8)` | Type cast without changing bit representation |
| 60 | `0x38e1a4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)` | Floating-point less-than |
| 61 | `0x38e1a4` | **CBRANCH** | `` | `(ram, 0x38e2a0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 62 | `0x38e1b0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 8), (const, 0xc1e0000000000000, 8)` | Floating-point less-than |
| 63 | `0x38e1b4` | **CBRANCH** | `` | `(ram, 0x38e2a0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 64 | `0x38e1b8` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 65 | `0x38e1bc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 66 | `0x38e1bc` | **CBRANCH** | `` | `(ram, 0x38e2a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 67 | `0x38e1bc` | **MULTIEQUAL** | `(unique, 0x10000030, 4)` | `(unique, 0x10000095, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x38e1c4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000030, 4), (const, 0x8001, 4)` | Unsigned integer less-than (<) |
| 69 | `0x38e1c4` | **CBRANCH** | `` | `(ram, 0x38e2a0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 70 | `0x38e1c8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 71 | `0x38e1c8` | **CBRANCH** | `` | `(ram, 0x38e220, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 72 | `0x38e1cc` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(unique, 0x48f00, 4)` | P-code operation |
| 73 | `0x38e1d8` | **INT2FLOAT** | `(register, 0x5040, 8)` | `(unique, 0x23d00, 4)` | P-code operation |
| 74 | `0x38e1e4` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x40e0000000000000, 8)` | Floating-point multiplication |
| 75 | `0x38e1e8` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point division |
| 76 | `0x38e1f0` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 77 | `0x38e1f4` | **TRUNC** | `(unique, 0x10000164, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 78 | `0x38e1f4` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x10000164, 8)` | Type cast without changing bit representation |
| 79 | `0x38e1fc` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)` | Floating-point less-than |
| 80 | `0x38e1fc` | **CBRANCH** | `` | `(ram, 0x38e2a0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 81 | `0x38e208` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 8), (const, 0xc1e0000000000000, 8)` | Floating-point less-than |
| 82 | `0x38e20c` | **CBRANCH** | `` | `(ram, 0x38e2a0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 83 | `0x38e210` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 84 | `0x38e218` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x8000, 4), (register, 0x4050, 4)` | Unsigned integer less-than (<) |
| 85 | `0x38e218` | **CBRANCH** | `` | `(ram, 0x38e224, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 86 | `0x38e220` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 87 | `0x38e224` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000030, 4), (unique, 0x1000001f, 4)` | Integer addition |
| 88 | `0x38e224` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x38e228` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4050, 4)` | Integer addition |
| 90 | `0x38e234` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x23d00, 4), (const, 0x8002, 4)` | Signed integer less-than (<) |
| 91 | `0x38e234` | **CBRANCH** | `` | `(ram, 0x38e2a0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 92 | `0x38e23c` | **INT_SLESS** | `(unique, 0x5600, 1)` | `(unique, 0x23d00, 4), (const, 0x8000, 4)` | Signed integer less-than (<) |
| 93 | `0x38e240` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23d00, 4), (const, 0x8001, 4)` | Integer equality comparison (==) |
| 94 | `0x38e244` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x38e244` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 96 | `0x38e244` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(register, 0x4068, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x38e244` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x5600, 1)` | Zero-extend integer to a larger bit-width |
| 98 | `0x38e248` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3cc00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 99 | `0x38e248` | **CBRANCH** | `` | `(ram, 0x38e280, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 100 | `0x38e250` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000016c, 4), (unique, 0x10000170, 4)` | Signed integer less-than (<) |
| 101 | `0x38e250` | **CBRANCH** | `` | `(ram, 0x38e264, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 102 | `0x38e250` | **CAST** | `(unique, 0x1000016c, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| 103 | `0x38e250` | **CAST** | `(unique, 0x10000170, 4)` | `(unique, 0x1000001f, 4)` | Type cast without changing bit representation |
| 104 | `0x38e258` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000174, 4), (unique, 0x10000178, 4)` | Signed integer less-than (<) |
| 105 | `0x38e258` | **CBRANCH** | `` | `(ram, 0x38e264, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 106 | `0x38e258` | **CAST** | `(unique, 0x10000174, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| 107 | `0x38e258` | **CAST** | `(unique, 0x10000178, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 108 | `0x38e25c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3cc00, 4), (unique, 0x10000030, 4)` | Integer addition |
| 109 | `0x38e260` | **BRANCH** | `` | `(ram, 0x38e280, 1)` | Unconditional jump to target address |
| 110 | `0x38e268` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000017c, 4), (unique, 0x10000180, 4)` | Signed integer less-than (<) |
| 111 | `0x38e268` | **CBRANCH** | `` | `(ram, 0x38e27c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 112 | `0x38e268` | **CAST** | `(unique, 0x1000017c, 4)` | `(unique, 0x1000001f, 4)` | Type cast without changing bit representation |
| 113 | `0x38e268` | **CAST** | `(unique, 0x10000180, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| 114 | `0x38e270` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000184, 4), (unique, 0x10000188, 4)` | Signed integer less-than (<) |
| 115 | `0x38e270` | **CBRANCH** | `` | `(ram, 0x38e27c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 116 | `0x38e270` | **CAST** | `(unique, 0x10000184, 4)` | `(unique, 0x1000001f, 4)` | Type cast without changing bit representation |
| 117 | `0x38e270` | **CAST** | `(unique, 0x10000188, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 118 | `0x38e274` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3cc00, 4), (unique, 0x1000001f, 4)` | Integer addition |
| 119 | `0x38e278` | **BRANCH** | `` | `(ram, 0x38e280, 1)` | Unconditional jump to target address |
| 120 | `0x38e27c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3cc00, 4), (register, 0x4050, 4)` | Integer addition |
| 121 | `0x38e280` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Integer addition |
| 122 | `0x38e280` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x1000001f, 4), (unique, 0x1000001f, 4), (unique, 0x23d00, 4...` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x38e280` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x10000030, 4), (unique, 0x23d00, 4), (unique, 0x10000030, 4...` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x38e280` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x38e284` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4050, 4)` | Integer addition |
| 126 | `0x38e288` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23d00, 4), (const, 0x8000, 4)` | Integer equality comparison (==) |
| 127 | `0x38e28c` | **CBRANCH** | `` | `(ram, 0x38e2ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 128 | `0x38e290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 129 | `0x38e290` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 130 | `0x38e290` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x40a, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x38e294` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 132 | `0x38e294` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 133 | `0x38e294` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x40c, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x38e29c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 135 | `0x38e29c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 136 | `0x38e2a8` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x100000a1, 8)` | Direct function call |
| 137 | `0x38e2a8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 138 | `0x38e2a8` | **COPY** | `(unique, 0x100000a1, 8)` | `(const, 0x8158ab, 8)` | Direct copy/assignment of a value |
| 139 | `0x38e2b4` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000099, 8)` | Direct function call |
| 140 | `0x38e2b4` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 141 | `0x38e2b4` | **COPY** | `(unique, 0x10000099, 8)` | `(const, 0x815881, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| CAST | Type cast without changing bit representation |
| FLOAT_LESS | Floating-point less-than |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 32 | 260 | 228 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 29 | 161 | 132 |
| uVar6 | (unique, 0x23d00, 4) | ? | — | 448 | 1026 | 578 |
| uVar6 | (unique, 0x10000030, 4) | ? | — | 256 | 1170 | 914 |
| uVar6 | (unique, 0x10000095, 4) | ? | — | 1061 | 1135 | 74 |
| uVar6 | (register, 0x4048, 4) | ? | — | 456 | 1026 | 570 |
| uVar6 | (register, 0x4048, 4) | ? | — | 237 | 1061 | 824 |
| uVar5 | (unique, 0x23d00, 4) | ? | — | 532 | 1021 | 489 |
| uVar5 | (unique, 0x1000001f, 4) | ? | — | 157 | 1171 | 1014 |
| uVar5 | (unique, 0x10000091, 4) | ? | — | 1046 | 1134 | 88 |
| uVar5 | (register, 0x4040, 4) | ? | — | 456 | 1021 | 565 |
| uVar5 | (register, 0x4040, 4) | ? | — | 138 | 1046 | 908 |
| png_ptr | (register, 0x4000, 8) | ? | — | 362 | 1148 | 786 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 375 | 410 | 35 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 21 | 62 | 41 |
| iVar1 | (unique, 0x23d00, 4) | ? | — | 44 | 270 | 226 |
| uVar8 | (unique, 0x3cc00, 4) | ? | — | 421 | 645 | 224 |
| uVar8 | (unique, 0x3cc00, 4) | ? | — | 419 | 645 | 226 |
| uVar8 | (register, 0x4068, 4) | ? | — | 645 | 903 | 258 |
| uVar7 | (unique, 0x23d00, 4) | ? | — | 540 | 1078 | 538 |
| uVar7 | (register, 0x4050, 4) | ? | — | 463 | 1078 | 615 |
| uVar7 | (register, 0x4050, 4) | ? | — | 375 | 1172 | 797 |
| uVar7 | (register, 0x4050, 4) | ? | — | 336 | 1077 | 741 |
| uVar7 | (register, 0x4050, 4) | ? | — | 1077 | 1080 | 3 |
| dVar9 | (register, 0x5000, 8) | ? | — | 116 | 1162 | 1046 |
| dVar9 | (register, 0x5000, 8) | ? | — | 215 | 1163 | 948 |
| dVar9 | (register, 0x5000, 8) | ? | — | 314 | 1164 | 850 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar6 | (unique, 0x10000030, 4) | 0x38e1bc | INT_LESS@0x38e1c4, INT_ADD@0x38e224, CAST@0x38e250, CAST@0x38e258, CAST@0x38e268, INT_A... |
| uVar6 | (register, 0x4048, 4) | 0x38e280 | INT_ADD@0x38e280, SUBPIECE@0x38e294 |
| uVar5 | (unique, 0x1000001f, 4) | 0x38e164 | INT_LESS@0x38e16c, INT_ADD@0x38e224, CAST@0x38e250, CAST@0x38e268, CAST@0x38e270, INT_A... |
| uVar5 | (register, 0x4040, 4) | 0x38e280 | INT_ADD@0x38e280, SUBPIECE@0x38e290 |
| uVar8 | (unique, 0x3cc00, 4) | 0x38e244 | INT_NOTEQUAL@0x38e248, INT_ADD@0x38e27c, INT_ADD@0x38e274, INT_ADD@0x38e25c |
| uVar7 | (register, 0x4050, 4) | 0x38e280 | INT_ADD@0x38e284 |
| uVar7 | (register, 0x4050, 4) | 0x38e224 | INT_ADD@0x38e228, CAST@0x38e258, CAST@0x38e270, INT_ADD@0x38e27c, MULTIEQUAL@0x38e280, ... |

### SSA Def-Use Graph

Nodes: 27 | Edges: 109

## Decompiler AST

Nodes: 322 | Edges: 321

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38e0e0 | — |
| block_1 | BlockNode | B1 | 0x38e0f0 | — |
| block_2 | BlockNode | B2 | 0x38e298 | — |
| block_3 | BlockNode | B3 | 0x38e0f8 | — |
| block_4 | BlockNode | B4 | 0x38e100 | — |
| block_5 | BlockNode | B5 | 0x38e118 | — |
| block_6 | BlockNode | B6 | 0x38e11c | — |
| block_7 | BlockNode | B7 | 0x38e150 | — |
| block_8 | BlockNode | B8 | 0x38e160 | — |
| block_9 | BlockNode | B9 | 0x38e164 | — |
| block_10 | BlockNode | B10 | 0x38e168 | — |
| block_11 | BlockNode | B11 | 0x38e170 | — |
| block_12 | BlockNode | B12 | 0x38e174 | — |
| block_13 | BlockNode | B13 | 0x38e1a8 | — |
| block_14 | BlockNode | B14 | 0x38e1b8 | — |
| block_15 | BlockNode | B15 | 0x38e1bc | — |
| block_16 | BlockNode | B16 | 0x38e1c0 | — |
| block_17 | BlockNode | B17 | 0x38e1c8 | — |
| block_18 | BlockNode | B18 | 0x38e220 | — |
| block_19 | BlockNode | B19 | 0x38e1cc | — |
| block_20 | BlockNode | B20 | 0x38e200 | — |
| block_21 | BlockNode | B21 | 0x38e210 | — |
| block_22 | BlockNode | B22 | 0x38e224 | — |
| block_23 | BlockNode | B23 | 0x38e238 | — |
| block_24 | BlockNode | B24 | 0x38e244 | — |
| block_25 | BlockNode | B25 | 0x38e244 | — |
| block_26 | BlockNode | B26 | 0x38e24c | — |
| block_27 | BlockNode | B27 | 0x38e254 | — |
| block_28 | BlockNode | B28 | 0x38e264 | — |
| block_29 | BlockNode | B29 | 0x38e26c | — |
| block_30 | BlockNode | B30 | 0x38e27c | — |
| block_31 | BlockNode | B31 | 0x38e274 | — |
| block_32 | BlockNode | B32 | 0x38e25c | — |
| block_33 | BlockNode | B33 | 0x38e280 | — |
| block_34 | BlockNode | B34 | 0x38e2ac | — |
| block_35 | BlockNode | B35 | 0x38e290 | — |
| block_36 | BlockNode | B36 | 0x38e2a0 | — |
| stmt_0 | StmtNode | load | 0x38e0e8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x38e0e8 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x409, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x38e0ec | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x38e0ec | 3 |
| expr_7 | ExprNode | None (ram, 0x38e298, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | load | 0x38e0f0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000152, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x38e0f0 | 5 |
| expr_11 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x4d0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x38e0f0 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000b1, 8), (const, 0x4a, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x38e0f0 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000152, 2), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x38e0f4 | 8 |
| expr_17 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000066, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x38e0f4 | 9 |
| expr_19 | ExprNode | None (ram, 0x38e298, 1), (unique, 0x30c00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x38e0f4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000065, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x38e0f4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000066, 1) (unique, 0x10000065, 1), (const, 0x1, 1) | — | — |
| stmt_24 | StmtNode | load | 0x38e0f8 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x38e0f8 | 13 |
| expr_27 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8), (const, 0x4d0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x38e0f8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000109, 8) (unique, 0x100000c1, 8), (const, 0x24, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x38e0f8 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000109, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x38e0fc | 16 |
| expr_33 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x48f00, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x38e0fc | 17 |
| expr_35 | ExprNode | None (ram, 0x38e2a0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_36 | StmtNode | load | 0x38e100 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x38e100 | 19 |
| expr_39 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4000, 8), (const, 0x4d0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x38e100 | 20 |
| expr_41 | ExprNode | (unique, 0x10000119, 8) (unique, 0x100000d1, 8), (const, 0x24, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x38e100 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000119, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | load | 0x38e104 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x38e104 | 23 |
| expr_47 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8), (const, 0x4d0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x38e104 | 24 |
| expr_49 | ExprNode | (unique, 0x10000129, 8) (unique, 0x100000e1, 8), (const, 0x24, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x38e104 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000129, 8), (const, 0x1c, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x38e108 | 26 |
| expr_53 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x38e10c | 27 |
| expr_55 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x38e114 | 28 |
| expr_57 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x23d00, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x38e114 | 29 |
| expr_59 | ExprNode | None (ram, 0x38e2a0, 1), (unique, 0x2400, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x38e118 | 30 |
| expr_61 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x38e118 | 31 |
| expr_63 | ExprNode | None (ram, 0x38e164, 1), (unique, 0x31500, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x38e118 | 32 |
| expr_65 | ExprNode | (unique, 0x10000091, 4) (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x38e11c | 33 |
| expr_67 | ExprNode | (register, 0x5000, 8) (unique, 0x48f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x38e12c | 34 |
| expr_69 | ExprNode | (register, 0x5040, 8) (unique, 0x23d00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x38e134 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x40e0000000000000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x38e138 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5040, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x38e140 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x3fe0000000000000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x38e144 | 38 |
| expr_77 | ExprNode | (unique, 0x10000154, 8) (register, 0x5000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x38e144 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 8) (unique, 0x10000154, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x38e14c | 40 |
| expr_81 | ExprNode | (unique, 0x2800, 1) (const, 0x41dfffffffc00000, 8), (register, 0x5000, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x38e14c | 41 |
| expr_83 | ExprNode | None (ram, 0x38e2a0, 1), (unique, 0x2800, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x38e158 | 42 |
| expr_85 | ExprNode | (register, 0x100, 1) (register, 0x5000, 8), (const, 0xc1e0000000000000, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x38e15c | 43 |
| expr_87 | ExprNode | None (ram, 0x38e2a0, 1), (register, 0x100, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x38e160 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x38e164 | 45 |
| expr_91 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x48f00, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x38e164 | 46 |
| expr_93 | ExprNode | None (ram, 0x38e2a0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x38e164 | 47 |
| expr_95 | ExprNode | (unique, 0x1000001f, 4) (unique, 0x10000091, 4), (register, 0x4040, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x38e16c | 48 |
| expr_97 | ExprNode | (unique, 0x1d00, 1) (unique, 0x1000001f, 4), (const, 0x8001, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x38e16c | 49 |
| expr_99 | ExprNode | None (ram, 0x38e2a0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x38e170 | 50 |
| expr_101 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x38e170 | 51 |
| expr_103 | ExprNode | None (ram, 0x38e1bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x38e170 | 52 |
| expr_105 | ExprNode | (unique, 0x10000095, 4) (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x38e174 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 8) (unique, 0x48f00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x38e184 | 54 |
| expr_109 | ExprNode | (register, 0x5040, 8) (unique, 0x23d00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x38e18c | 55 |
| expr_111 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x40e0000000000000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x38e190 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5040, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x38e198 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x3fe0000000000000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x38e19c | 58 |
| expr_117 | ExprNode | (unique, 0x1000015c, 8) (register, 0x5000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x38e19c | 59 |
| expr_119 | ExprNode | (register, 0x5000, 8) (unique, 0x1000015c, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x38e1a4 | 60 |
| expr_121 | ExprNode | (unique, 0x2800, 1) (const, 0x41dfffffffc00000, 8), (register, 0x5000, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x38e1a4 | 61 |
| expr_123 | ExprNode | None (ram, 0x38e2a0, 1), (unique, 0x2800, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x38e1b0 | 62 |
| expr_125 | ExprNode | (register, 0x100, 1) (register, 0x5000, 8), (const, 0xc1e0000000000000, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x38e1b4 | 63 |
| expr_127 | ExprNode | None (ram, 0x38e2a0, 1), (register, 0x100, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x38e1b8 | 64 |
| expr_129 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x38e1bc | 65 |
| expr_131 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x48f00, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x38e1bc | 66 |
| expr_133 | ExprNode | None (ram, 0x38e2a0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x38e1bc | 67 |
| expr_135 | ExprNode | (unique, 0x10000030, 4) (unique, 0x10000095, 4), (register, 0x4048, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x38e1c4 | 68 |
| expr_137 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000030, 4), (const, 0x8001, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x38e1c4 | 69 |
| expr_139 | ExprNode | None (ram, 0x38e2a0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x38e1c8 | 70 |
| expr_141 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x38e1c8 | 71 |
| expr_143 | ExprNode | None (ram, 0x38e220, 1), (unique, 0x31500, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x38e1cc | 72 |
| expr_145 | ExprNode | (register, 0x5000, 8) (unique, 0x48f00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x38e1d8 | 73 |
| expr_147 | ExprNode | (register, 0x5040, 8) (unique, 0x23d00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x38e1e4 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x40e0000000000000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x38e1e8 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5040, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x38e1f0 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x3fe0000000000000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x38e1f4 | 77 |
| expr_155 | ExprNode | (unique, 0x10000164, 8) (register, 0x5000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x38e1f4 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 8) (unique, 0x10000164, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x38e1fc | 79 |
| expr_159 | ExprNode | (unique, 0x2800, 1) (const, 0x41dfffffffc00000, 8), (register, 0x5000, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x38e1fc | 80 |
| expr_161 | ExprNode | None (ram, 0x38e2a0, 1), (unique, 0x2800, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x38e208 | 81 |
| expr_163 | ExprNode | (register, 0x100, 1) (register, 0x5000, 8), (const, 0xc1e0000000000000, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x38e20c | 82 |
| expr_165 | ExprNode | None (ram, 0x38e2a0, 1), (register, 0x100, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x38e210 | 83 |
| expr_167 | ExprNode | (register, 0x4050, 4) (register, 0x5000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x38e218 | 84 |
| expr_169 | ExprNode | (unique, 0x2000, 1) (const, 0x8000, 4), (register, 0x4050, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x38e218 | 85 |
| expr_171 | ExprNode | None (ram, 0x38e224, 1), (unique, 0x2000, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x38e220 | 86 |
| expr_173 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x38e224 | 87 |
| expr_175 | ExprNode | (unique, 0x23d00, 4) (unique, 0x10000030, 4), (unique, 0x1000001f, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x38e224 | 88 |
| expr_177 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (register, 0x4050, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x38e228 | 89 |
| expr_179 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4050, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x38e234 | 90 |
| expr_181 | ExprNode | (unique, 0x2800, 1) (unique, 0x23d00, 4), (const, 0x8002, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x38e234 | 91 |
| expr_183 | ExprNode | None (ram, 0x38e2a0, 1), (unique, 0x2800, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x38e23c | 92 |
| expr_185 | ExprNode | (unique, 0x5600, 1) (unique, 0x23d00, 4), (const, 0x8000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x38e240 | 93 |
| expr_187 | ExprNode | (register, 0x108, 1) (unique, 0x23d00, 4), (const, 0x8001, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x38e244 | 94 |
| expr_189 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x38e244 | 95 |
| expr_191 | ExprNode | (unique, 0x3cc00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x38e244 | 96 |
| expr_193 | ExprNode | (unique, 0x3cc00, 4) (register, 0x4068, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x38e244 | 97 |
| expr_195 | ExprNode | (register, 0x4068, 4) (unique, 0x5600, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x38e248 | 98 |
| expr_197 | ExprNode | (unique, 0x31500, 1) (unique, 0x3cc00, 4), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x38e248 | 99 |
| expr_199 | ExprNode | None (ram, 0x38e280, 1), (unique, 0x31500, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x38e250 | 100 |
| expr_201 | ExprNode | (unique, 0x2400, 1) (unique, 0x1000016c, 4), (unique, 0x10000170, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x38e250 | 101 |
| expr_203 | ExprNode | None (ram, 0x38e264, 1), (unique, 0x2400, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x38e250 | 102 |
| expr_205 | ExprNode | (unique, 0x1000016c, 4) (unique, 0x10000030, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x38e250 | 103 |
| expr_207 | ExprNode | (unique, 0x10000170, 4) (unique, 0x1000001f, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x38e258 | 104 |
| expr_209 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000174, 4), (unique, 0x10000178, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x38e258 | 105 |
| expr_211 | ExprNode | None (ram, 0x38e264, 1), (unique, 0x2400, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x38e258 | 106 |
| expr_213 | ExprNode | (unique, 0x10000174, 4) (unique, 0x10000030, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x38e258 | 107 |
| expr_215 | ExprNode | (unique, 0x10000178, 4) (register, 0x4050, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x38e25c | 108 |
| expr_217 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3cc00, 4), (unique, 0x10000030, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x38e260 | 109 |
| expr_219 | ExprNode | None (ram, 0x38e280, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x38e268 | 110 |
| expr_221 | ExprNode | (unique, 0x2400, 1) (unique, 0x1000017c, 4), (unique, 0x10000180, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x38e268 | 111 |
| expr_223 | ExprNode | None (ram, 0x38e27c, 1), (unique, 0x2400, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x38e268 | 112 |
| expr_225 | ExprNode | (unique, 0x1000017c, 4) (unique, 0x1000001f, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x38e268 | 113 |
| expr_227 | ExprNode | (unique, 0x10000180, 4) (unique, 0x10000030, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x38e270 | 114 |
| expr_229 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000184, 4), (unique, 0x10000188, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x38e270 | 115 |
| expr_231 | ExprNode | None (ram, 0x38e27c, 1), (unique, 0x2400, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x38e270 | 116 |
| expr_233 | ExprNode | (unique, 0x10000184, 4) (unique, 0x1000001f, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x38e270 | 117 |
| expr_235 | ExprNode | (unique, 0x10000188, 4) (register, 0x4050, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x38e274 | 118 |
| expr_237 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3cc00, 4), (unique, 0x1000001f, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x38e278 | 119 |
| expr_239 | ExprNode | None (ram, 0x38e280, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x38e27c | 120 |
| expr_241 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3cc00, 4), (register, 0x4050, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x38e280 | 121 |
| expr_243 | ExprNode | (unique, 0x23d00, 4) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x38e280 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 4) (unique, 0x1000001f, 4), (unique, 0x1000001f, 4), (uniq... | — | — |
| stmt_246 | StmtNode | assignment | 0x38e280 | 123 |
| expr_247 | ExprNode | (register, 0x4048, 4) (unique, 0x10000030, 4), (unique, 0x23d00, 4), (unique,... | — | — |
| stmt_248 | StmtNode | assignment | 0x38e280 | 124 |
| expr_249 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (register, 0x4050, 4), (register... | — | — |
| stmt_250 | StmtNode | assignment | 0x38e284 | 125 |
| expr_251 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4050, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x38e288 | 126 |
| expr_253 | ExprNode | (register, 0x108, 1) (unique, 0x23d00, 4), (const, 0x8000, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x38e28c | 127 |
| expr_255 | ExprNode | None (ram, 0x38e2ac, 1), (register, 0x108, 1) | — | — |
| stmt_256 | StmtNode | store | 0x38e290 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_258 | StmtNode | assignment | 0x38e290 | 129 |
| expr_259 | ExprNode | (unique, 0x74a00, 2) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x38e290 | 130 |
| expr_261 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x40a, 8) | — | — |
| stmt_262 | StmtNode | store | 0x38e294 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_264 | StmtNode | assignment | 0x38e294 | 132 |
| expr_265 | ExprNode | (unique, 0x74a00, 2) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x38e294 | 133 |
| expr_267 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x40c, 8) | — | — |
| stmt_268 | StmtNode | return | 0x38e29c | 134 |
| expr_269 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | return | 0x38e29c | 135 |
| expr_271 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | call | 0x38e2a8 | 136 |
| expr_273 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x100000a1, 8) | — | — |
| stmt_274 | StmtNode | return | 0x38e2a8 | 137 |
| expr_275 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x38e2a8 | 138 |
| expr_277 | ExprNode | (unique, 0x100000a1, 8) (const, 0x8158ab, 8) | — | — |
| stmt_278 | StmtNode | call | 0x38e2b4 | 139 |
| expr_279 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000099, 8) | — | — |
| stmt_280 | StmtNode | return | 0x38e2b4 | 140 |
| expr_281 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x38e2b4 | 141 |
| expr_283 | ExprNode | (unique, 0x10000099, 8) (const, 0x815881, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38e0e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x38e0e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x409, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x409, 8) | inferred |
| 2 | 0x38e0ec | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x38e0ec | if ((unique, 0x31300, 1)) goto (ram, 0x38e298, 1) |  | (ram, 0x38e298, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x38e0f0 | (unique, 0x10000152, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000152, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x38e0f0 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x4d0, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x4d0, 8) | inferred |
| 6 | 0x38e0f0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x4a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000b1, 8), (const, 0x4a, 8) | inferred |
| 7 | 0x38e0f0 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000152, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000152, 2), (const, 0x0, 4) | inferred |
| 8 | 0x38e0f4 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000066, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000066, 1), (const, 0x0, 1) | inferred |
| 9 | 0x38e0f4 | if ((unique, 0x30c00, 1)) goto (ram, 0x38e298, 1) |  | (ram, 0x38e298, 1), (unique, 0x30c00, 1) | inferred |
| 10 | 0x38e0f4 | (unique, 0x10000065, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000065, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 11 | 0x38e0f4 | (unique, 0x10000066, 1) = int_and((unique, 0x10000065, 1), (const, 0x1, 1)) | (unique, 0x10000066, 1) | (unique, 0x10000065, 1), (const, 0x1, 1) | inferred |
| 12 | 0x38e0f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x38e0f8 | (unique, 0x100000c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x4d0, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8), (const, 0x4d0, 8) | inferred |
| 14 | 0x38e0f8 | (unique, 0x10000109, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x24, 8)) | (unique, 0x10000109, 8) | (unique, 0x100000c1, 8), (const, 0x24, 8) | inferred |
| 15 | 0x38e0f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000109, 8), (const, 0x4, 8) | inferred |
| 16 | 0x38e0fc | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x48f00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x48f00, 4) | inferred |
| 17 | 0x38e0fc | if ((unique, 0x30c00, 1)) goto (ram, 0x38e2a0, 1) |  | (ram, 0x38e2a0, 1), (unique, 0x30c00, 1) | inferred |
| 18 | 0x38e100 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x38e100 | (unique, 0x100000d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x4d0, 8)) | (unique, 0x100000d1, 8) | (register, 0x4000, 8), (const, 0x4d0, 8) | inferred |
| 20 | 0x38e100 | (unique, 0x10000119, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x24, 8)) | (unique, 0x10000119, 8) | (unique, 0x100000d1, 8), (const, 0x24, 8) | inferred |
| 21 | 0x38e100 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000119, 8), (const, 0x10, 8) | inferred |
| 22 | 0x38e104 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x38e104 | (unique, 0x100000e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x4d0, 8)) | (unique, 0x100000e1, 8) | (register, 0x4000, 8), (const, 0x4d0, 8) | inferred |
| 24 | 0x38e104 | (unique, 0x10000129, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x24, 8)) | (unique, 0x10000129, 8) | (unique, 0x100000e1, 8), (const, 0x24, 8) | inferred |
| 25 | 0x38e104 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000129, 8), (const, 0x1c, 8) | inferred |
| 26 | 0x38e108 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 27 | 0x38e10c | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x48f00, 4) | exact |
| 28 | 0x38e114 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x23d00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x23d00, 4) | inferred |
| 29 | 0x38e114 | if ((unique, 0x2400, 1)) goto (ram, 0x38e2a0, 1) |  | (ram, 0x38e2a0, 1), (unique, 0x2400, 1) | inferred |
| 30 | 0x38e118 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 31 | 0x38e118 | if ((unique, 0x31500, 1)) goto (ram, 0x38e164, 1) |  | (ram, 0x38e164, 1), (unique, 0x31500, 1) | inferred |
| 32 | 0x38e118 | (unique, 0x10000091, 4) = copy((const, 0x0, 4)) | (unique, 0x10000091, 4) | (const, 0x0, 4) | inferred |
| 33 | 0x38e11c | (register, 0x5000, 8) = int2float((unique, 0x48f00, 4)) | (register, 0x5000, 8) | (unique, 0x48f00, 4) | inferred |
| 34 | 0x38e12c | (register, 0x5040, 8) = int2float((unique, 0x23d00, 4)) | (register, 0x5040, 8) | (unique, 0x23d00, 4) | inferred |
| 35 | 0x38e134 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x40e0000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x40e0000000000000, 8) | inferred |
| 36 | 0x38e138 | (register, 0x5000, 8) = float_div((register, 0x5000, 8), (register, 0x5040, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5040, 8) | inferred |
| 37 | 0x38e140 | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (const, 0x3fe0000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3fe0000000000000, 8) | inferred |
| 38 | 0x38e144 | (unique, 0x10000154, 8) = trunc((register, 0x5000, 8)) | (unique, 0x10000154, 8) | (register, 0x5000, 8) | inferred |
| 39 | 0x38e144 | (register, 0x5000, 8) = cast((unique, 0x10000154, 8)) | (register, 0x5000, 8) | (unique, 0x10000154, 8) | inferred |
| 40 | 0x38e14c | (unique, 0x2800, 1) = float_less((const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)) | (unique, 0x2800, 1) | (const, 0x41dfffffffc00000, 8), (register, 0x5000, 8) | inferred |
| 41 | 0x38e14c | if ((unique, 0x2800, 1)) goto (ram, 0x38e2a0, 1) |  | (ram, 0x38e2a0, 1), (unique, 0x2800, 1) | inferred |
| 42 | 0x38e158 | (register, 0x100, 1) = float_less((register, 0x5000, 8), (const, 0xc1e0000000000000, 8)) | (register, 0x100, 1) | (register, 0x5000, 8), (const, 0xc1e0000000000000, 8) | inferred |
| 43 | 0x38e15c | if ((register, 0x100, 1)) goto (ram, 0x38e2a0, 1) |  | (ram, 0x38e2a0, 1), (register, 0x100, 1) | inferred |
| 44 | 0x38e160 | (register, 0x4040, 4) = trunc((register, 0x5000, 8)) | (register, 0x4040, 4) | (register, 0x5000, 8) | inferred |
| 45 | 0x38e164 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x48f00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x48f00, 4) | inferred |
| 46 | 0x38e164 | if ((unique, 0x30c00, 1)) goto (ram, 0x38e2a0, 1) |  | (ram, 0x38e2a0, 1), (unique, 0x30c00, 1) | inferred |
| 47 | 0x38e164 | (unique, 0x1000001f, 4) = phi((unique, 0x10000091, 4), (register, 0x4040, 4)) | (unique, 0x1000001f, 4) | (unique, 0x10000091, 4), (register, 0x4040, 4) | inferred |
| 48 | 0x38e16c | (unique, 0x1d00, 1) = int_less((unique, 0x1000001f, 4), (const, 0x8001, 4)) | (unique, 0x1d00, 1) | (unique, 0x1000001f, 4), (const, 0x8001, 4) | inferred |
| 49 | 0x38e16c | if ((unique, 0x1d00, 1)) goto (ram, 0x38e2a0, 1) |  | (ram, 0x38e2a0, 1), (unique, 0x1d00, 1) | inferred |
| 50 | 0x38e170 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 51 | 0x38e170 | if ((unique, 0x31500, 1)) goto (ram, 0x38e1bc, 1) |  | (ram, 0x38e1bc, 1), (unique, 0x31500, 1) | inferred |
| 52 | 0x38e170 | (unique, 0x10000095, 4) = copy((const, 0x0, 4)) | (unique, 0x10000095, 4) | (const, 0x0, 4) | inferred |
| 53 | 0x38e174 | (register, 0x5000, 8) = int2float((unique, 0x48f00, 4)) | (register, 0x5000, 8) | (unique, 0x48f00, 4) | inferred |
| 54 | 0x38e184 | (register, 0x5040, 8) = int2float((unique, 0x23d00, 4)) | (register, 0x5040, 8) | (unique, 0x23d00, 4) | inferred |
| 55 | 0x38e18c | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x40e0000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x40e0000000000000, 8) | inferred |
| 56 | 0x38e190 | (register, 0x5000, 8) = float_div((register, 0x5000, 8), (register, 0x5040, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5040, 8) | inferred |
| 57 | 0x38e198 | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (const, 0x3fe0000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3fe0000000000000, 8) | inferred |
| 58 | 0x38e19c | (unique, 0x1000015c, 8) = trunc((register, 0x5000, 8)) | (unique, 0x1000015c, 8) | (register, 0x5000, 8) | inferred |
| 59 | 0x38e19c | (register, 0x5000, 8) = cast((unique, 0x1000015c, 8)) | (register, 0x5000, 8) | (unique, 0x1000015c, 8) | inferred |
| 60 | 0x38e1a4 | (unique, 0x2800, 1) = float_less((const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)) | (unique, 0x2800, 1) | (const, 0x41dfffffffc00000, 8), (register, 0x5000, 8) | inferred |
| 61 | 0x38e1a4 | if ((unique, 0x2800, 1)) goto (ram, 0x38e2a0, 1) |  | (ram, 0x38e2a0, 1), (unique, 0x2800, 1) | inferred |
| 62 | 0x38e1b0 | (register, 0x100, 1) = float_less((register, 0x5000, 8), (const, 0xc1e0000000000000, 8)) | (register, 0x100, 1) | (register, 0x5000, 8), (const, 0xc1e0000000000000, 8) | inferred |
| 63 | 0x38e1b4 | if ((register, 0x100, 1)) goto (ram, 0x38e2a0, 1) |  | (ram, 0x38e2a0, 1), (register, 0x100, 1) | inferred |
| 64 | 0x38e1b8 | (register, 0x4048, 4) = trunc((register, 0x5000, 8)) | (register, 0x4048, 4) | (register, 0x5000, 8) | inferred |
| 65 | 0x38e1bc | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x48f00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x48f00, 4) | inferred |
| 66 | 0x38e1bc | if ((unique, 0x30c00, 1)) goto (ram, 0x38e2a0, 1) |  | (ram, 0x38e2a0, 1), (unique, 0x30c00, 1) | inferred |
| 67 | 0x38e1bc | (unique, 0x10000030, 4) = phi((unique, 0x10000095, 4), (register, 0x4048, 4)) | (unique, 0x10000030, 4) | (unique, 0x10000095, 4), (register, 0x4048, 4) | inferred |
| 68 | 0x38e1c4 | (unique, 0x1d00, 1) = int_less((unique, 0x10000030, 4), (const, 0x8001, 4)) | (unique, 0x1d00, 1) | (unique, 0x10000030, 4), (const, 0x8001, 4) | inferred |
| 69 | 0x38e1c4 | if ((unique, 0x1d00, 1)) goto (ram, 0x38e2a0, 1) |  | (ram, 0x38e2a0, 1), (unique, 0x1d00, 1) | inferred |
| 70 | 0x38e1c8 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 71 | 0x38e1c8 | if ((unique, 0x31500, 1)) goto (ram, 0x38e220, 1) |  | (ram, 0x38e220, 1), (unique, 0x31500, 1) | inferred |
| 72 | 0x38e1cc | (register, 0x5000, 8) = int2float((unique, 0x48f00, 4)) | (register, 0x5000, 8) | (unique, 0x48f00, 4) | inferred |
| 73 | 0x38e1d8 | (register, 0x5040, 8) = int2float((unique, 0x23d00, 4)) | (register, 0x5040, 8) | (unique, 0x23d00, 4) | inferred |
| 74 | 0x38e1e4 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x40e0000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x40e0000000000000, 8) | inferred |
| 75 | 0x38e1e8 | (register, 0x5000, 8) = float_div((register, 0x5000, 8), (register, 0x5040, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5040, 8) | inferred |
| 76 | 0x38e1f0 | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (const, 0x3fe0000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3fe0000000000000, 8) | inferred |
| 77 | 0x38e1f4 | (unique, 0x10000164, 8) = trunc((register, 0x5000, 8)) | (unique, 0x10000164, 8) | (register, 0x5000, 8) | inferred |
| 78 | 0x38e1f4 | (register, 0x5000, 8) = cast((unique, 0x10000164, 8)) | (register, 0x5000, 8) | (unique, 0x10000164, 8) | inferred |
| 79 | 0x38e1fc | (unique, 0x2800, 1) = float_less((const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)) | (unique, 0x2800, 1) | (const, 0x41dfffffffc00000, 8), (register, 0x5000, 8) | inferred |
| 80 | 0x38e1fc | if ((unique, 0x2800, 1)) goto (ram, 0x38e2a0, 1) |  | (ram, 0x38e2a0, 1), (unique, 0x2800, 1) | inferred |
| 81 | 0x38e208 | (register, 0x100, 1) = float_less((register, 0x5000, 8), (const, 0xc1e0000000000000, 8)) | (register, 0x100, 1) | (register, 0x5000, 8), (const, 0xc1e0000000000000, 8) | inferred |
| 82 | 0x38e20c | if ((register, 0x100, 1)) goto (ram, 0x38e2a0, 1) |  | (ram, 0x38e2a0, 1), (register, 0x100, 1) | inferred |
| 83 | 0x38e210 | (register, 0x4050, 4) = trunc((register, 0x5000, 8)) | (register, 0x4050, 4) | (register, 0x5000, 8) | inferred |
| 84 | 0x38e218 | (unique, 0x2000, 1) = int_less((const, 0x8000, 4), (register, 0x4050, 4)) | (unique, 0x2000, 1) | (const, 0x8000, 4), (register, 0x4050, 4) | inferred |
| 85 | 0x38e218 | if ((unique, 0x2000, 1)) goto (ram, 0x38e224, 1) |  | (ram, 0x38e224, 1), (unique, 0x2000, 1) | inferred |
| 86 | 0x38e220 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 87 | 0x38e224 | (unique, 0x23d00, 4) = (unique, 0x10000030, 4) + (unique, 0x1000001f, 4) | (unique, 0x23d00, 4) | (unique, 0x10000030, 4), (unique, 0x1000001f, 4) | exact |
| 88 | 0x38e224 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4) | inferred |
| 89 | 0x38e228 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4050, 4) | exact |
| 90 | 0x38e234 | (unique, 0x2800, 1) = int_sless((unique, 0x23d00, 4), (const, 0x8002, 4)) | (unique, 0x2800, 1) | (unique, 0x23d00, 4), (const, 0x8002, 4) | inferred |
| 91 | 0x38e234 | if ((unique, 0x2800, 1)) goto (ram, 0x38e2a0, 1) |  | (ram, 0x38e2a0, 1), (unique, 0x2800, 1) | inferred |
| 92 | 0x38e23c | (unique, 0x5600, 1) = int_sless((unique, 0x23d00, 4), (const, 0x8000, 4)) | (unique, 0x5600, 1) | (unique, 0x23d00, 4), (const, 0x8000, 4) | inferred |
| 93 | 0x38e240 | (register, 0x108, 1) = int_equal((unique, 0x23d00, 4), (const, 0x8001, 4)) | (register, 0x108, 1) | (unique, 0x23d00, 4), (const, 0x8001, 4) | inferred |
| 94 | 0x38e244 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 95 | 0x38e244 | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 96 | 0x38e244 | (unique, 0x3cc00, 4) = phi((register, 0x4068, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (register, 0x4068, 4), (unique, 0x3cc00, 4) | inferred |
| 97 | 0x38e244 | (register, 0x4068, 4) = int_zext((unique, 0x5600, 1)) | (register, 0x4068, 4) | (unique, 0x5600, 1) | inferred |
| 98 | 0x38e248 | (unique, 0x31500, 1) = int_notequal((unique, 0x3cc00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x3cc00, 4), (const, 0x0, 4) | inferred |
| 99 | 0x38e248 | if ((unique, 0x31500, 1)) goto (ram, 0x38e280, 1) |  | (ram, 0x38e280, 1), (unique, 0x31500, 1) | inferred |
| 100 | 0x38e250 | (unique, 0x2400, 1) = int_sless((unique, 0x1000016c, 4), (unique, 0x10000170, 4)) | (unique, 0x2400, 1) | (unique, 0x1000016c, 4), (unique, 0x10000170, 4) | inferred |
| 101 | 0x38e250 | if ((unique, 0x2400, 1)) goto (ram, 0x38e264, 1) |  | (ram, 0x38e264, 1), (unique, 0x2400, 1) | inferred |
| 102 | 0x38e250 | (unique, 0x1000016c, 4) = cast((unique, 0x10000030, 4)) | (unique, 0x1000016c, 4) | (unique, 0x10000030, 4) | inferred |
| 103 | 0x38e250 | (unique, 0x10000170, 4) = cast((unique, 0x1000001f, 4)) | (unique, 0x10000170, 4) | (unique, 0x1000001f, 4) | inferred |
| 104 | 0x38e258 | (unique, 0x2400, 1) = int_sless((unique, 0x10000174, 4), (unique, 0x10000178, 4)) | (unique, 0x2400, 1) | (unique, 0x10000174, 4), (unique, 0x10000178, 4) | inferred |
| 105 | 0x38e258 | if ((unique, 0x2400, 1)) goto (ram, 0x38e264, 1) |  | (ram, 0x38e264, 1), (unique, 0x2400, 1) | inferred |
| 106 | 0x38e258 | (unique, 0x10000174, 4) = cast((unique, 0x10000030, 4)) | (unique, 0x10000174, 4) | (unique, 0x10000030, 4) | inferred |
| 107 | 0x38e258 | (unique, 0x10000178, 4) = cast((register, 0x4050, 4)) | (unique, 0x10000178, 4) | (register, 0x4050, 4) | inferred |
| 108 | 0x38e25c | (unique, 0x23d00, 4) = (unique, 0x3cc00, 4) + (unique, 0x10000030, 4) | (unique, 0x23d00, 4) | (unique, 0x3cc00, 4), (unique, 0x10000030, 4) | exact |
| 109 | 0x38e260 | branch((ram, 0x38e280, 1)) |  | (ram, 0x38e280, 1) | inferred |
| 110 | 0x38e268 | (unique, 0x2400, 1) = int_sless((unique, 0x1000017c, 4), (unique, 0x10000180, 4)) | (unique, 0x2400, 1) | (unique, 0x1000017c, 4), (unique, 0x10000180, 4) | inferred |
| 111 | 0x38e268 | if ((unique, 0x2400, 1)) goto (ram, 0x38e27c, 1) |  | (ram, 0x38e27c, 1), (unique, 0x2400, 1) | inferred |
| 112 | 0x38e268 | (unique, 0x1000017c, 4) = cast((unique, 0x1000001f, 4)) | (unique, 0x1000017c, 4) | (unique, 0x1000001f, 4) | inferred |
| 113 | 0x38e268 | (unique, 0x10000180, 4) = cast((unique, 0x10000030, 4)) | (unique, 0x10000180, 4) | (unique, 0x10000030, 4) | inferred |
| 114 | 0x38e270 | (unique, 0x2400, 1) = int_sless((unique, 0x10000184, 4), (unique, 0x10000188, 4)) | (unique, 0x2400, 1) | (unique, 0x10000184, 4), (unique, 0x10000188, 4) | inferred |
| 115 | 0x38e270 | if ((unique, 0x2400, 1)) goto (ram, 0x38e27c, 1) |  | (ram, 0x38e27c, 1), (unique, 0x2400, 1) | inferred |
| 116 | 0x38e270 | (unique, 0x10000184, 4) = cast((unique, 0x1000001f, 4)) | (unique, 0x10000184, 4) | (unique, 0x1000001f, 4) | inferred |
| 117 | 0x38e270 | (unique, 0x10000188, 4) = cast((register, 0x4050, 4)) | (unique, 0x10000188, 4) | (register, 0x4050, 4) | inferred |
| 118 | 0x38e274 | (unique, 0x23d00, 4) = (unique, 0x3cc00, 4) + (unique, 0x1000001f, 4) | (unique, 0x23d00, 4) | (unique, 0x3cc00, 4), (unique, 0x1000001f, 4) | exact |
| 119 | 0x38e278 | branch((ram, 0x38e280, 1)) |  | (ram, 0x38e280, 1) | inferred |
| 120 | 0x38e27c | (unique, 0x23d00, 4) = (unique, 0x3cc00, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (unique, 0x3cc00, 4), (register, 0x4050, 4) | exact |
| 121 | 0x38e280 | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (register, 0x4040, 4) | exact |
| 122 | 0x38e280 | (register, 0x4040, 4) = phi((unique, 0x1000001f, 4), (unique, 0x1000001f, 4), (unique, 0x23d00, 4), (unique, 0x1000001f, 4)) | (register, 0x4040, 4) | (unique, 0x1000001f, 4), (unique, 0x1000001f, 4), (unique, 0x23d00,... | inferred |
| 123 | 0x38e280 | (register, 0x4048, 4) = phi((unique, 0x10000030, 4), (unique, 0x23d00, 4), (unique, 0x10000030, 4), (unique, 0x10000030, 4)) | (register, 0x4048, 4) | (unique, 0x10000030, 4), (unique, 0x23d00, 4), (unique, 0x10000030,... | inferred |
| 124 | 0x38e280 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4), (unique, 0x23d00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4)... | inferred |
| 125 | 0x38e284 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4050, 4) | exact |
| 126 | 0x38e288 | (register, 0x108, 1) = int_equal((unique, 0x23d00, 4), (const, 0x8000, 4)) | (register, 0x108, 1) | (unique, 0x23d00, 4), (const, 0x8000, 4) | inferred |
| 127 | 0x38e28c | if ((register, 0x108, 1)) goto (ram, 0x38e2ac, 1) |  | (ram, 0x38e2ac, 1), (register, 0x108, 1) | inferred |
| 128 | 0x38e290 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 129 | 0x38e290 | (unique, 0x74a00, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 130 | 0x38e290 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x40a, 8) | inferred |
| 131 | 0x38e294 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 132 | 0x38e294 | (unique, 0x74a00, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 133 | 0x38e294 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x40c, 8) | inferred |
| 134 | 0x38e29c | return  |  | (const, 0x0, 8) | inferred |
| 135 | 0x38e29c | return  |  | (const, 0x0, 8) | inferred |
| 136 | 0x38e2a8 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x100000a1, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x100000a1, 8) | inferred |
| 137 | 0x38e2a8 | return  |  | (const, 0x1, 4) | inferred |
| 138 | 0x38e2a8 | (unique, 0x100000a1, 8) = copy((const, 0x8158ab, 8)) | (unique, 0x100000a1, 8) | (const, 0x8158ab, 8) | inferred |
| 139 | 0x38e2b4 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x10000099, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000099, 8) | inferred |
| 140 | 0x38e2b4 | return  |  | (const, 0x1, 4) | inferred |
| 141 | 0x38e2b4 | (unique, 0x10000099, 8) = copy((const, 0x815881, 8)) | (unique, 0x10000099, 8) | (const, 0x815881, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x38e0e0\n0x38e0ec"]
    BB1["Block 1\n0x38e0f0\n0x38e0f4"]
    BB2["Block 2\n0x38e298\n0x38e29c"]
    BB3["Block 3\n0x38e0f8\n0x38e0fc"]
    BB4["Block 4\n0x38e100\n0x38e114"]
    BB5["Block 5\n0x38e118\n0x38e118"]
    BB6["Block 6\n0x38e11c\n0x38e14c"]
    BB7["Block 7\n0x38e150\n0x38e15c"]
    BB8["Block 8\n0x38e160\n0x38e160"]
    BB9["Block 9\n0x38e164\n0x38e164"]
    BB10["Block 10\n0x38e168\n0x38e16c"]
    BB11["Block 11\n0x38e170\n0x38e170"]
    BB12["Block 12\n0x38e174\n0x38e1a4"]
    BB13["Block 13\n0x38e1a8\n0x38e1b4"]
    BB14["Block 14\n0x38e1b8\n0x38e1b8"]
    BB15["Block 15\n0x38e1bc\n0x38e1bc"]
    BB16["Block 16\n0x38e1c0\n0x38e1c4"]
    BB17["Block 17\n0x38e1c8\n0x38e1c8"]
    BB18["Block 18\n0x38e220\n0x38e220"]
    BB19["Block 19\n0x38e1cc\n0x38e1fc"]
    BB20["Block 20\n0x38e200\n0x38e20c"]
    BB21["Block 21\n0x38e210\n0x38e218"]
    BB22["Block 22\n0x38e224\n0x38e234"]
    BB23["Block 23\n0x38e238\n0x38e244"]
    BB24["Block 24\n0x38e244\n0x38e244"]
    BB25["Block 25\n0x38e244\n0x38e248"]
    BB26["Block 26\n0x38e24c\n0x38e250"]
    BB27["Block 27\n0x38e254\n0x38e258"]
    BB28["Block 28\n0x38e264\n0x38e268"]
    BB29["Block 29\n0x38e26c\n0x38e270"]
    BB30["Block 30\n0x38e27c\n0x38e27c"]
    BB31["Block 31\n0x38e274\n0x38e278"]
    BB32["Block 32\n0x38e25c\n0x38e260"]
    BB33["Block 33\n0x38e280\n0x38e28c"]
    BB34["Block 34\n0x38e2ac\n0x38e2b4"]
    BB35["Block 35\n0x38e290\n0x38e29c"]
    BB36["Block 36\n0x38e2a0\n0x38e2a8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB36
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB36
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB36
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB36
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB36
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB36
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB36
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB36
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB36
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB36
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB22
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB36
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB36
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB36
    BB22 -->|"branch false"| BB36
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB33
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB32
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB33
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38e0e0 | 0x38e0ec | 0 | 2 |
| 1 | 0x38e0f0 | 0x38e0f4 | 1 | 2 |
| 2 | 0x38e298 | 0x38e29c | 2 | 0 |
| 3 | 0x38e0f8 | 0x38e0fc | 1 | 2 |
| 4 | 0x38e100 | 0x38e114 | 1 | 2 |
| 5 | 0x38e118 | 0x38e118 | 1 | 2 |
| 6 | 0x38e11c | 0x38e14c | 1 | 2 |
| 7 | 0x38e150 | 0x38e15c | 1 | 2 |
| 8 | 0x38e160 | 0x38e160 | 1 | 1 |
| 9 | 0x38e164 | 0x38e164 | 2 | 2 |
| 10 | 0x38e168 | 0x38e16c | 1 | 2 |
| 11 | 0x38e170 | 0x38e170 | 1 | 2 |
| 12 | 0x38e174 | 0x38e1a4 | 1 | 2 |
| 13 | 0x38e1a8 | 0x38e1b4 | 1 | 2 |
| 14 | 0x38e1b8 | 0x38e1b8 | 1 | 1 |
| 15 | 0x38e1bc | 0x38e1bc | 2 | 2 |
| 16 | 0x38e1c0 | 0x38e1c4 | 1 | 2 |
| 17 | 0x38e1c8 | 0x38e1c8 | 1 | 2 |
| 18 | 0x38e220 | 0x38e220 | 1 | 1 |
| 19 | 0x38e1cc | 0x38e1fc | 1 | 2 |
| 20 | 0x38e200 | 0x38e20c | 1 | 2 |
| 21 | 0x38e210 | 0x38e218 | 1 | 2 |
| 22 | 0x38e224 | 0x38e234 | 2 | 2 |
| 23 | 0x38e238 | 0x38e244 | 1 | 2 |
| 24 | 0x38e244 | 0x38e244 | 1 | 1 |
| 25 | 0x38e244 | 0x38e248 | 2 | 2 |
| 26 | 0x38e24c | 0x38e250 | 1 | 2 |
| 27 | 0x38e254 | 0x38e258 | 1 | 2 |
| 28 | 0x38e264 | 0x38e268 | 2 | 2 |
| 29 | 0x38e26c | 0x38e270 | 1 | 2 |
| 30 | 0x38e27c | 0x38e27c | 2 | 1 |
| 31 | 0x38e274 | 0x38e278 | 1 | 1 |
| 32 | 0x38e25c | 0x38e260 | 1 | 1 |
| 33 | 0x38e280 | 0x38e28c | 4 | 2 |
| 34 | 0x38e2ac | 0x38e2b4 | 1 | 0 |
| 35 | 0x38e290 | 0x38e29c | 1 | 0 |
| 36 | 0x38e2a0 | 0x38e2a8 | 14 | 0 |

## Assembly CFG

**Basic Blocks:** 36 | **Edges:** 58

```mermaid
flowchart TD
    BB0["Block 0\n0x38e0e0\n0x38e0ef"]
    BB1["Block 1\n0x38e0f0\n0x38e0f7"]
    BB2["Block 2\n0x38e0f8\n0x38e0ff"]
    BB3["Block 3\n0x38e100\n0x38e117"]
    BB4["Block 4\n0x38e118\n0x38e11b"]
    BB5["Block 5\n0x38e11c\n0x38e14f"]
    BB6["Block 6\n0x38e150\n0x38e15f"]
    BB7["Block 7\n0x38e160\n0x38e163"]
    BB8["Block 8\n0x38e164\n0x38e167"]
    BB9["Block 9\n0x38e168\n0x38e16f"]
    BB10["Block 10\n0x38e170\n0x38e173"]
    BB11["Block 11\n0x38e174\n0x38e1a7"]
    BB12["Block 12\n0x38e1a8\n0x38e1b7"]
    BB13["Block 13\n0x38e1b8\n0x38e1bb"]
    BB14["Block 14\n0x38e1bc\n0x38e1bf"]
    BB15["Block 15\n0x38e1c0\n0x38e1c7"]
    BB16["Block 16\n0x38e1c8\n0x38e1cb"]
    BB17["Block 17\n0x38e1cc\n0x38e1ff"]
    BB18["Block 18\n0x38e200\n0x38e20f"]
    BB19["Block 19\n0x38e210\n0x38e21b"]
    BB20["Block 20\n0x38e21c\n0x38e21f"]
    BB21["Block 21\n0x38e220\n0x38e223"]
    BB22["Block 22\n0x38e224\n0x38e237"]
    BB23["Block 23\n0x38e238\n0x38e24b"]
    BB24["Block 24\n0x38e24c\n0x38e253"]
    BB25["Block 25\n0x38e254\n0x38e25b"]
    BB26["Block 26\n0x38e25c\n0x38e263"]
    BB27["Block 27\n0x38e264\n0x38e26b"]
    BB28["Block 28\n0x38e26c\n0x38e273"]
    BB29["Block 29\n0x38e274\n0x38e27b"]
    BB30["Block 30\n0x38e27c\n0x38e27f"]
    BB31["Block 31\n0x38e280\n0x38e28f"]
    BB32["Block 32\n0x38e290\n0x38e297"]
    BB33["Block 33\n0x38e298\n0x38e29f"]
    BB34["Block 34\n0x38e2a0\n0x38e2ab"]
    BB35["Block 35\n0x38e2ac\n0x38e2b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB33
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB33
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB34
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB34
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB34
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB34
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB34
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB34
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB34
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB34
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB34
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB34
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB34
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB34
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB34
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB34
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB31
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB31
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB31
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB35
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38e0e0 | 0x38e0ef | 4 |
| 1 | 0x38e0f0 | 0x38e0f7 | 2 |
| 2 | 0x38e0f8 | 0x38e0ff | 2 |
| 3 | 0x38e100 | 0x38e117 | 6 |
| 4 | 0x38e118 | 0x38e11b | 1 |
| 5 | 0x38e11c | 0x38e14f | 13 |
| 6 | 0x38e150 | 0x38e15f | 4 |
| 7 | 0x38e160 | 0x38e163 | 1 |
| 8 | 0x38e164 | 0x38e167 | 1 |
| 9 | 0x38e168 | 0x38e16f | 2 |
| 10 | 0x38e170 | 0x38e173 | 1 |
| 11 | 0x38e174 | 0x38e1a7 | 13 |
| 12 | 0x38e1a8 | 0x38e1b7 | 4 |
| 13 | 0x38e1b8 | 0x38e1bb | 1 |
| 14 | 0x38e1bc | 0x38e1bf | 1 |
| 15 | 0x38e1c0 | 0x38e1c7 | 2 |
| 16 | 0x38e1c8 | 0x38e1cb | 1 |
| 17 | 0x38e1cc | 0x38e1ff | 13 |
| 18 | 0x38e200 | 0x38e20f | 4 |
| 19 | 0x38e210 | 0x38e21b | 3 |
| 20 | 0x38e21c | 0x38e21f | 1 |
| 21 | 0x38e220 | 0x38e223 | 1 |
| 22 | 0x38e224 | 0x38e237 | 5 |
| 23 | 0x38e238 | 0x38e24b | 5 |
| 24 | 0x38e24c | 0x38e253 | 2 |
| 25 | 0x38e254 | 0x38e25b | 2 |
| 26 | 0x38e25c | 0x38e263 | 2 |
| 27 | 0x38e264 | 0x38e26b | 2 |
| 28 | 0x38e26c | 0x38e273 | 2 |
| 29 | 0x38e274 | 0x38e27b | 2 |
| 30 | 0x38e27c | 0x38e27f | 1 |
| 31 | 0x38e280 | 0x38e28f | 4 |
| 32 | 0x38e290 | 0x38e297 | 2 |
| 33 | 0x38e298 | 0x38e29f | 2 |
| 34 | 0x38e2a0 | 0x38e2ab | 3 |
| 35 | 0x38e2ac | 0x38e2b7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 5 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 11 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 20 | 21 |
| 17 | 22 |
| 22 | 23 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 28 | 30 |
| 29 | 31 |
| 27 | 32 |
| 25 | 33 |
| 33 | 34 |
| 33 | 35 |
| 3 | 36 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_colorspace_set_rgb_coefficients["png_colorspace_set_rgb_coefficients"]
    png_colorspace_set_rgb_coefficients_caller["png_colorspace_set_rgb_coefficients"]
    png_colorspace_set_rgb_coefficients_caller --> png_colorspace_set_rgb_coefficients
    png_error_callee["png_error"]
    png_colorspace_set_rgb_coefficients -->|"call"| png_error_callee
    png_error_callee["png_error"]
    png_colorspace_set_rgb_coefficients -->|"call"| png_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_colorspace_set_rgb_coefficients` | `—` | `0x31c620` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_error` | `—` | `0x32b3a0` | `0x38e2a8` | No | Yes | png_error |
| `png_error` | `—` | `0x32b3a0` | `0x38e2b4` | No | Yes | png_error |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f3c0` | — | — | DATA | No | Yes |
| `0x31c62c` | png_colorspace_set_rgb_coefficients | — | COMPUTED_CALL | Yes | Yes |
| `0x869cb0` | — | — | INDIRECTION | No | Yes |
| `0x893cc0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | png_colorspace_set_rgb_coefficients | — | WRITE | Yes | Yes |
