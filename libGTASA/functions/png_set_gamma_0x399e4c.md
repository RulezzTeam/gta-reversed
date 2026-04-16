# Function: `png_set_gamma`

| Property | Value |
| -------- | ----- |
| **Address** | `0x399e4c` |
| **Signature** | `void png_set_gamma(png_structrp png_ptr, double scrn_gamma, double file_gamma)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 110 |
| **Body Range** | `0x399e4c` .. `0x39a003` |

## Function Metadata

**Comment:**

pngrtran.c:847
DWARF DIE: 17b68a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x399e4c
 * Signature: void png_set_gamma(png_structrp png_ptr, double scrn_gamma, double file_gamma)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_app_error @ 0x3278e0 | (global)
 * CALLEE: png_fixed_error @ 0x3201a0 | (global)
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * TYPE: typedef png_fixed_point png_int_32 | typedef png_fixed_point png_int_32
 * TYPE: bool | bool
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: double | double
 * TYPE: uint | uint
 * TYPE: ushort | ushort
 * TYPE: int | int
 */

/* pngrtran.c:847
   DWARF DIE: 17b68a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_set_gamma(png_structrp png_ptr,double scrn_gamma,double file_gamma)

{
  uint uVar1;
  ushort uVar2;
  png_fixed_point pVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  double dVar10;
  double dVar11;
  
                    /* Begin: inline png_fixed_point convert_gamma_value(png_structrp png_ptr,
                       double output_gamma) */
  bVar4 = false;
  bVar5 = true;
  bVar6 = false;
  if (scrn_gamma < 128.0) {
    bVar4 = false;
    bVar5 = false;
    bVar6 = true;
    if (!NAN(scrn_gamma)) {
      bVar4 = scrn_gamma < 0.0;
      bVar5 = scrn_gamma == 0.0;
      bVar6 = false;
    }
  }
  dVar10 = scrn_gamma * 100000.0;
  if (bVar5 || bVar4 != bVar6) {
    dVar10 = scrn_gamma;
  }
  dVar10 = (double)(long)(dVar10 + 0.5);
  if ((2147483647.0 < dVar10) || (dVar10 < -2147483647.0)) {
LAB_00399fe0:
                    /* WARNING: Subroutine does not return */
    png_fixed_error(png_ptr,"gamma value");
  }
                    /* Begin: inline png_fixed_point convert_gamma_value(png_structrp png_ptr,
                       double output_gamma) */
  bVar4 = false;
  bVar5 = true;
  bVar6 = false;
  if (file_gamma < 128.0) {
    bVar4 = false;
    bVar5 = false;
    bVar6 = true;
    if (!NAN(file_gamma)) {
      bVar4 = file_gamma < 0.0;
      bVar5 = file_gamma == 0.0;
      bVar6 = false;
    }
  }
  dVar11 = file_gamma * 100000.0;
  if (bVar5 || bVar4 != bVar6) {
    dVar11 = file_gamma;
  }
  dVar11 = (double)(long)(dVar11 + 0.5);
  if ((2147483647.0 < dVar11) || (dVar11 < -2147483647.0)) goto LAB_00399fe0;
                    /* Begin: inline void png_set_gamma_fixed(png_structrp png_ptr, png_fixed_point
                       scrn_gamma, png_fixed_point file_gamma)
                       Begin: inline int png_rtran_ok(png_structrp png_ptr, int need_IHDR) */
  if (png_ptr == (png_structrp)0x0) {
    return;
  }
  uVar1 = png_ptr->flags;
  if ((uVar1 >> 6 & 1) != 0) {
    png_app_error(png_ptr,"invalid after png_start_read_image or png_read_update_info");
    return;
  }
  iVar7 = (int)dVar10;
  iVar8 = (int)dVar11;
  uVar9 = uVar1 | 0x4000;
                    /* Begin: inline png_fixed_point translate_gamma_flags(png_structrp png_ptr,
                       png_fixed_point output_gamma, int is_screen) */
  pVar3 = 0x10175;
  png_ptr->flags = uVar9;
  if (iVar7 < -2) {
    if (iVar7 == -100000) {
LAB_00399f3c:
      uVar9 = uVar1 | 0x5000;
      iVar7 = 220000;
      png_ptr->flags = uVar9;
    }
    else if (iVar7 == -50000) goto LAB_00399f78;
LAB_00399f50:
                    /* Begin: inline png_fixed_point translate_gamma_flags(png_structrp png_ptr,
                       png_fixed_point output_gamma, int is_screen) */
    if (iVar8 < -2) goto LAB_00399f58;
LAB_00399f88:
    if (iVar8 == -2) goto joined_r0x00399fa8;
    if (iVar8 == -1) goto LAB_00399f98;
  }
  else {
    if (iVar7 != -2) {
      if (iVar7 != -1) goto LAB_00399f50;
      goto LAB_00399f3c;
    }
LAB_00399f78:
    iVar7 = 0x250ac;
    if (-3 < iVar8) goto LAB_00399f88;
LAB_00399f58:
    if (iVar8 == -100000) {
LAB_00399f98:
      png_ptr->flags = uVar9 | 0x1000;
      pVar3 = 0xb18f;
      goto joined_r0x00399fa8;
    }
    if (iVar8 == -50000) goto joined_r0x00399fa8;
  }
  pVar3 = iVar8;
  if (iVar8 < 1) {
                    /* WARNING: Subroutine does not return */
    png_error(png_ptr,"invalid file gamma in png_set_gamma");
  }
joined_r0x00399fa8:
  if (0 < iVar7) {
    uVar2 = (png_ptr->colorspace).flags;
    (png_ptr->colorspace).gamma = pVar3;
    png_ptr->screen_gamma = iVar7;
    (png_ptr->colorspace).flags = uVar2 | 1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  png_error(png_ptr,"invalid screen gamma in png_set_gamma");
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x399e6c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 8), (const, 0x4060000000000000, 8)` | Floating-point less-than |
| 1 | `0x399e74` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x399e74` | **COPY** | `(register, 0x101, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3 | `0x399e74` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x399e74` | **CBRANCH** | `` | `(ram, 0x399e78, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 5 | `0x399e74` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x399e74` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x399e74` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 8 | `0x399e74` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5000, 8)` | Test whether floating-point value is NaN |
| 9 | `0x399e74` | **CBRANCH** | `` | `(ram, 0x399e78, 1), (unique, 0x1000005c, 1)` | Conditional branch based on boolean condition |
| 10 | `0x399e74` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 8), (const, 0x0, 8)` | Floating-point less-than |
| 11 | `0x399e74` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 8), (const, 0x0, 8)` | Floating-point equality comparison |
| 12 | `0x399e74` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 13 | `0x399e74` | **BOOL_NEGATE** | `(unique, 0x1000005c, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 14 | `0x399e78` | **FLOAT_MULT** | `(register, 0x50a0, 8)` | `(register, 0x5000, 8), (const, 0x40f86a0000000000, 8)` | Floating-point multiplication |
| 15 | `0x399e78` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x399e78` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x399e78` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x399e7c` | **INT_NOTEQUAL** | `(unique, 0x3f00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer inequality comparison (!=) |
| 19 | `0x399e7c` | **CBRANCH** | `` | `(ram, 0x399e80, 1), (unique, 0x1000005d, 1)` | Conditional branch based on boolean condition |
| 20 | `0x399e7c` | **BOOL_OR** | `(unique, 0x1000005d, 1)` | `(register, 0x101, 1), (unique, 0x3f00, 1)` | Boolean OR |
| 21 | `0x399e7c` | **COPY** | `(unique, 0x1000011d, 8)` | `(register, 0x50a0, 8)` | Direct copy/assignment of a value |
| 22 | `0x399e7c` | **COPY** | `(unique, 0x10000125, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 23 | `0x399e80` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(unique, 0x1000011d, 8), (unique, 0x10000125, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x399e84` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 25 | `0x399e88` | **TRUNC** | `(unique, 0x10000149, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 26 | `0x399e88` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x10000149, 8)` | Type cast without changing bit representation |
| 27 | `0x399e90` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)` | Floating-point less-than |
| 28 | `0x399e90` | **CBRANCH** | `` | `(ram, 0x399fe0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 29 | `0x399e9c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 8), (const, 0xc1dfffffffc00000, 8)` | Floating-point less-than |
| 30 | `0x399ea0` | **CBRANCH** | `` | `(ram, 0x399fe0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 31 | `0x399ea4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 8), (const, 0x4060000000000000, 8)` | Floating-point less-than |
| 32 | `0x399eac` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 33 | `0x399eac` | **COPY** | `(register, 0x101, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 34 | `0x399eac` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 35 | `0x399eac` | **CBRANCH** | `` | `(ram, 0x399eb0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 36 | `0x399eac` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 37 | `0x399eac` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 38 | `0x399eac` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 39 | `0x399eac` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5020, 8)` | Test whether floating-point value is NaN |
| 40 | `0x399eac` | **CBRANCH** | `` | `(ram, 0x399eb0, 1), (unique, 0x1000006a, 1)` | Conditional branch based on boolean condition |
| 41 | `0x399eac` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 8), (const, 0x0, 8)` | Floating-point less-than |
| 42 | `0x399eac` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 8), (const, 0x0, 8)` | Floating-point equality comparison |
| 43 | `0x399eac` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 44 | `0x399eac` | **BOOL_NEGATE** | `(unique, 0x1000006a, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 45 | `0x399eb0` | **FLOAT_MULT** | `(register, 0x5040, 8)` | `(register, 0x5020, 8), (const, 0x40f86a0000000000, 8)` | Floating-point multiplication |
| 46 | `0x399eb0` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x399eb0` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x399eb0` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x399eb4` | **INT_NOTEQUAL** | `(unique, 0x3f00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer inequality comparison (!=) |
| 50 | `0x399eb4` | **CBRANCH** | `` | `(ram, 0x399eb8, 1), (unique, 0x1000006b, 1)` | Conditional branch based on boolean condition |
| 51 | `0x399eb4` | **BOOL_OR** | `(unique, 0x1000006b, 1)` | `(register, 0x101, 1), (unique, 0x3f00, 1)` | Boolean OR |
| 52 | `0x399eb4` | **COPY** | `(unique, 0x1000012d, 8)` | `(register, 0x5040, 8)` | Direct copy/assignment of a value |
| 53 | `0x399eb4` | **COPY** | `(unique, 0x10000135, 8)` | `(register, 0x5020, 8)` | Direct copy/assignment of a value |
| 54 | `0x399eb8` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 55 | `0x399eb8` | **MULTIEQUAL** | `(register, 0x5020, 8)` | `(unique, 0x1000012d, 8), (unique, 0x10000135, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x399ebc` | **TRUNC** | `(unique, 0x10000151, 8)` | `(register, 0x5020, 8)` | P-code operation |
| 57 | `0x399ebc` | **CAST** | `(register, 0x5020, 8)` | `(unique, 0x10000151, 8)` | Type cast without changing bit representation |
| 58 | `0x399ec4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x41dfffffffc00000, 8), (register, 0x5020, 8)` | Floating-point less-than |
| 59 | `0x399ec4` | **CBRANCH** | `` | `(ram, 0x399fe0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 60 | `0x399ec8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 8), (const, 0xc1dfffffffc00000, 8)` | Floating-point less-than |
| 61 | `0x399ecc` | **CBRANCH** | `` | `(ram, 0x399fe0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 62 | `0x399ed0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 63 | `0x399ed0` | **CBRANCH** | `` | `(ram, 0x399fd8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 64 | `0x399ed4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x399ed4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x399ed8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 67 | `0x399ed8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 68 | `0x399ed8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 69 | `0x399ed8` | **CBRANCH** | `` | `(ram, 0x399f1c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 70 | `0x399edc` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 71 | `0x399ee4` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5020, 8)` | P-code operation |
| 72 | `0x399ee8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x4000, 4)` | Bitwise OR |
| 73 | `0x399ef0` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x10175, 4)` | Direct copy/assignment of a value |
| 74 | `0x399ef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 75 | `0x399ef4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x399ef8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0xfffffffe, 4)` | Signed integer less-than (<) |
| 77 | `0x399ef8` | **CBRANCH** | `` | `(ram, 0x399f2c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 78 | `0x399f04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xfffe7960, 4)` | Integer equality comparison (==) |
| 79 | `0x399f08` | **CBRANCH** | `` | `(ram, 0x399f3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x399f10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xffff3cb0, 4)` | Integer equality comparison (==) |
| 81 | `0x399f14` | **CBRANCH** | `` | `(ram, 0x399f78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x399f28` | **CALL** | `` | `(ram, 0x3278e0, 8), (register, 0x4000, 8), (unique, 0x1000008b, 8)` | Direct function call |
| 83 | `0x399f28` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 84 | `0x399f28` | **COPY** | `(unique, 0x1000008b, 8)` | `(const, 0x816d0e, 8)` | Direct copy/assignment of a value |
| 85 | `0x399f2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xfffffffe, 4)` | Integer inequality comparison (!=) |
| 86 | `0x399f30` | **CBRANCH** | `` | `(ram, 0x399f78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 87 | `0x399f34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 88 | `0x399f38` | **CBRANCH** | `` | `(ram, 0x399f50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x399f40` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x48f00, 4), (const, 0x5000, 4)` | Bitwise OR |
| 90 | `0x399f48` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x35b60, 4)` | Direct copy/assignment of a value |
| 91 | `0x399f4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 92 | `0x399f4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x399f50` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x53700, 4), (register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x399f50` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x5a100, 4), (unique, 0x59b00, 4), (unique, 0x59b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x399f54` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4050, 4), (const, 0xfffffffe, 4)` | Signed integer less-than (<) |
| 96 | `0x399f54` | **CBRANCH** | `` | `(ram, 0x399f88, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 97 | `0x399f58` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x53700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x399f58` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x59b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x399f60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (const, 0xfffe7960, 4)` | Integer equality comparison (==) |
| 100 | `0x399f64` | **CBRANCH** | `` | `(ram, 0x399f98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 101 | `0x399f6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (const, 0xffff3cb0, 4)` | Integer equality comparison (==) |
| 102 | `0x399f70` | **CBRANCH** | `` | `(ram, 0x399fbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 103 | `0x399f70` | **COPY** | `(unique, 0x10000141, 4)` | `(unique, 0x53700, 4)` | Direct copy/assignment of a value |
| 104 | `0x399f7c` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x250ac, 4)` | Direct copy/assignment of a value |
| 105 | `0x399f84` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0xfffffffd, 4), (register, 0x4050, 4)` | Signed integer less-than (<) |
| 106 | `0x399f84` | **CBRANCH** | `` | `(ram, 0x399f58, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 107 | `0x399f88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (const, 0xfffffffe, 4)` | Integer equality comparison (==) |
| 108 | `0x399f88` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x53700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x399f88` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x59b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x399f8c` | **CBRANCH** | `` | `(ram, 0x399fbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 111 | `0x399f90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 112 | `0x399f94` | **CBRANCH** | `` | `(ram, 0x399fb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 113 | `0x399f98` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4058, 4), (const, 0x1000, 4)` | Bitwise OR |
| 114 | `0x399f98` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x399f98` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x399f9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 117 | `0x399f9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x399fa0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xb18f, 4)` | Direct copy/assignment of a value |
| 119 | `0x399fa8` | **INT_SLESS** | `(unique, 0x100000f3, 1)` | `(const, 0x0, 4), (unique, 0x100000f4, 4)` | Signed integer less-than (<) |
| 120 | `0x399fa8` | **CBRANCH** | `` | `(ram, 0x399fc4, 1), (unique, 0x100000f3, 1)` | Conditional branch based on boolean condition |
| 121 | `0x399fa8` | **MULTIEQUAL** | `(unique, 0x100000f4, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x399fa8` | **MULTIEQUAL** | `(unique, 0x100000f8, 4)` | `(unique, 0x1000013d, 4), (unique, 0x10000141, 4), (unique, 0x10000145...` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x399fa8` | **COPY** | `(unique, 0x1000013d, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 124 | `0x399fb0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x399fb8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 126 | `0x399fb8` | **CBRANCH** | `` | `(ram, 0x399ff8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 127 | `0x399fb8` | **COPY** | `(unique, 0x10000145, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 128 | `0x399fc4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 129 | `0x399fc4` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0x4d0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x399fc4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000bb, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x399fc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d3, 8), (unique, 0x100000f8, 4)` | Store value to memory address |
| 132 | `0x399fc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4d0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x399fc8` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x399fcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000f4, 4)` | Store value to memory address |
| 135 | `0x399fcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2dc, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x399fd0` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise OR |
| 137 | `0x399fd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 138 | `0x399fd4` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4000, 8), (const, 0x4d0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x399fd4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000e3, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x399fdc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 141 | `0x399fdc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 142 | `0x399fe8` | **CALL** | `` | `(ram, 0x3201a0, 8), (register, 0x4000, 8), (unique, 0x10000093, 8)` | Direct function call |
| 143 | `0x399fe8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 144 | `0x399fe8` | **COPY** | `(unique, 0x10000093, 8)` | `(const, 0x816d75, 8)` | Direct copy/assignment of a value |
| 145 | `0x399ff4` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000083, 8)` | Direct function call |
| 146 | `0x399ff4` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 147 | `0x399ff4` | **COPY** | `(unique, 0x10000083, 8)` | `(const, 0x816b7a, 8)` | Direct copy/assignment of a value |
| 148 | `0x39a000` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000007b, 8)` | Direct function call |
| 149 | `0x39a000` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 150 | `0x39a000` | **COPY** | `(unique, 0x1000007b, 8)` | `(const, 0x816b56, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_LESS | Floating-point less-than |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_NAN | Test whether floating-point value is NaN |
| FLOAT_EQUAL | Floating-point equality comparison |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_MULT | Floating-point multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_OR | Boolean OR |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVar3 | (unique, 0x53700, 4) | ? | — | 253 | 1298 | 1045 |
| pVar3 | (unique, 0x100000f8, 4) | ? | — | 358 | 1272 | 914 |
| pVar3 | (unique, 0x1000013d, 4) | ? | — | 1272 | 1297 | 25 |
| pVar3 | (unique, 0x10000141, 4) | ? | — | 1272 | 1298 | 26 |
| pVar3 | (unique, 0x10000145, 4) | ? | — | 1272 | 1299 | 27 |
| bVar4 | (register, 0x100, 1) | ? | — | 70 | 711 | 641 |
| bVar4 | (register, 0x100, 1) | ? | — | 45 | 711 | 666 |
| bVar4 | (register, 0x100, 1) | ? | — | 53 | 711 | 658 |
| bVar4 | (register, 0x100, 1) | ? | — | 61 | 711 | 650 |
| bVar4 | (register, 0x100, 1) | ? | — | 175 | 707 | 532 |
| bVar4 | (register, 0x100, 1) | ? | — | 150 | 707 | 557 |
| bVar4 | (register, 0x100, 1) | ? | — | 158 | 707 | 549 |
| bVar4 | (register, 0x100, 1) | ? | — | 166 | 707 | 541 |
| bVar5 | (register, 0x101, 1) | ? | — | 735 | 1225 | 490 |
| bVar5 | (register, 0x101, 1) | ? | — | 47 | 735 | 688 |
| bVar5 | (register, 0x101, 1) | ? | — | 54 | 735 | 681 |
| bVar5 | (register, 0x101, 1) | ? | — | 62 | 735 | 673 |
| bVar5 | (register, 0x101, 1) | ? | — | 731 | 1239 | 508 |
| bVar5 | (register, 0x101, 1) | ? | — | 152 | 731 | 579 |
| bVar5 | (register, 0x101, 1) | ? | — | 159 | 731 | 572 |
| bVar5 | (register, 0x101, 1) | ? | — | 167 | 731 | 564 |
| png_ptr | (register, 0x4000, 8) | ? | — | 225 | 1268 | 1043 |
| bVar6 | (register, 0x103, 1) | ? | — | 70 | 783 | 713 |
| bVar6 | (register, 0x103, 1) | ? | — | 51 | 783 | 732 |
| bVar6 | (register, 0x103, 1) | ? | — | 56 | 783 | 727 |
| bVar6 | (register, 0x103, 1) | ? | — | 64 | 783 | 719 |
| bVar6 | (register, 0x103, 1) | ? | — | 175 | 779 | 604 |
| bVar6 | (register, 0x103, 1) | ? | — | 156 | 779 | 623 |
| bVar6 | (register, 0x103, 1) | ? | — | 161 | 779 | 618 |
| bVar6 | (register, 0x103, 1) | ? | — | 169 | 779 | 610 |
| scrn_gamma | (register, 0x5000, 8) | ? | — | 57 | 1294 | 1237 |
| file_gamma | (register, 0x5020, 8) | ? | — | 162 | 1296 | 1134 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 228 | 460 | 232 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 355 | 1207 | 852 |
| dVar11 | (unique, 0x1000012d, 8) | ? | — | 1027 | 1295 | 268 |
| dVar11 | (unique, 0x10000135, 8) | ? | — | 1027 | 1296 | 269 |
| dVar11 | (register, 0x5020, 8) | ? | — | 187 | 1027 | 840 |
| dVar11 | (register, 0x5020, 8) | ? | — | 209 | 1301 | 1092 |
| iVar7 | (unique, 0x53700, 4) | ? | — | 464 | 1173 | 709 |
| iVar7 | (unique, 0x53700, 4) | ? | — | 444 | 1175 | 731 |
| iVar7 | (unique, 0x100000f4, 4) | ? | — | 360 | 1271 | 911 |
| iVar7 | (register, 0x4040, 4) | ? | — | 1178 | 1271 | 93 |
| iVar7 | (register, 0x4040, 4) | ? | — | 1177 | 1271 | 94 |
| iVar7 | (register, 0x4040, 4) | ? | — | 1175 | 1271 | 96 |
| iVar7 | (register, 0x4040, 4) | ? | — | 1174 | 1271 | 97 |
| iVar7 | (register, 0x4040, 4) | ? | — | 1173 | 1175 | 2 |
| iVar7 | (register, 0x4040, 4) | ? | — | 235 | 1173 | 938 |
| iVar8 | (register, 0x4050, 4) | ? | — | 238 | 1299 | 1061 |
| uVar9 | (unique, 0x59b00, 4) | ? | — | 240 | 1187 | 947 |
| uVar9 | (unique, 0x5a100, 4) | ? | — | 460 | 1185 | 725 |
| uVar9 | (register, 0x4058, 4) | ? | — | 399 | 1188 | 789 |
| uVar9 | (register, 0x4058, 4) | ? | — | 1187 | 1188 | 1 |
| uVar9 | (register, 0x4058, 4) | ? | — | 1186 | 1188 | 2 |
| uVar9 | (register, 0x4058, 4) | ? | — | 1185 | 1187 | 2 |
| dVar10 | (unique, 0x1000011d, 8) | ? | — | 1006 | 1293 | 287 |
| dVar10 | (unique, 0x10000125, 8) | ? | — | 1006 | 1294 | 288 |
| dVar10 | (register, 0x5000, 8) | ? | — | 86 | 1006 | 920 |
| dVar10 | (register, 0x5000, 8) | ? | — | 108 | 1300 | 1192 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| scrn_gamma | double | 1 |
| file_gamma | double | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pVar3 | (unique, 0x100000f8, 4) | 0x399fa8 | STORE@0x399fc8 |
| bVar4 | (register, 0x100, 1) | 0x399e78 | INT_NOTEQUAL@0x399e7c |
| bVar4 | (register, 0x100, 1) | 0x399eb0 | INT_NOTEQUAL@0x399eb4 |
| bVar5 | (register, 0x101, 1) | 0x399e78 | BOOL_OR@0x399e7c |
| bVar5 | (register, 0x101, 1) | 0x399eb0 | BOOL_OR@0x399eb4 |
| bVar6 | (register, 0x103, 1) | 0x399e78 | INT_NOTEQUAL@0x399e7c |
| bVar6 | (register, 0x103, 1) | 0x399eb0 | INT_NOTEQUAL@0x399eb4 |
| dVar11 | (register, 0x5020, 8) | 0x399eb8 | FLOAT_ADD@0x399eb8 |
| iVar7 | (unique, 0x100000f4, 4) | 0x399fa8 | INT_SLESS@0x399fa8, STORE@0x399fcc |
| iVar7 | (register, 0x4040, 4) | 0x399fb0 | MULTIEQUAL@0x399fa8 |
| iVar7 | (register, 0x4040, 4) | 0x399f98 | MULTIEQUAL@0x399fa8 |
| iVar7 | (register, 0x4040, 4) | 0x399f88 | MULTIEQUAL@0x399f98, MULTIEQUAL@0x399fb0, MULTIEQUAL@0x399fa8 |
| iVar7 | (register, 0x4040, 4) | 0x399f58 | MULTIEQUAL@0x399f98, MULTIEQUAL@0x399fb0, MULTIEQUAL@0x399fa8 |
| iVar7 | (register, 0x4040, 4) | 0x399f50 | MULTIEQUAL@0x399f88, MULTIEQUAL@0x399f58 |
| uVar9 | (register, 0x4058, 4) | 0x399f98 | INT_OR@0x399f98 |
| uVar9 | (register, 0x4058, 4) | 0x399f58 | MULTIEQUAL@0x399f98 |
| uVar9 | (register, 0x4058, 4) | 0x399f88 | MULTIEQUAL@0x399f98 |
| uVar9 | (register, 0x4058, 4) | 0x399f50 | MULTIEQUAL@0x399f88, MULTIEQUAL@0x399f58 |
| dVar10 | (register, 0x5000, 8) | 0x399e80 | FLOAT_ADD@0x399e84 |

### SSA Def-Use Graph

Nodes: 58 | Edges: 168

## Decompiler AST

Nodes: 340 | Edges: 339

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x399e4c | — |
| block_1 | BlockNode | B1 | 0x399e74 | — |
| block_2 | BlockNode | B2 | 0x399e74 | — |
| block_3 | BlockNode | B3 | 0x399e78 | — |
| block_4 | BlockNode | B4 | 0x399e7c | — |
| block_5 | BlockNode | B5 | 0x399e80 | — |
| block_6 | BlockNode | B6 | 0x399e94 | — |
| block_7 | BlockNode | B7 | 0x399ea4 | — |
| block_8 | BlockNode | B8 | 0x399eac | — |
| block_9 | BlockNode | B9 | 0x399eac | — |
| block_10 | BlockNode | B10 | 0x399eb0 | — |
| block_11 | BlockNode | B11 | 0x399eb4 | — |
| block_12 | BlockNode | B12 | 0x399eb8 | — |
| block_13 | BlockNode | B13 | 0x399ec8 | — |
| block_14 | BlockNode | B14 | 0x399fe0 | — |
| block_15 | BlockNode | B15 | 0x399ed0 | — |
| block_16 | BlockNode | B16 | 0x399fd8 | — |
| block_17 | BlockNode | B17 | 0x399ed4 | — |
| block_18 | BlockNode | B18 | 0x399f1c | — |
| block_19 | BlockNode | B19 | 0x399edc | — |
| block_20 | BlockNode | B20 | 0x399f2c | — |
| block_21 | BlockNode | B21 | 0x399f34 | — |
| block_22 | BlockNode | B22 | 0x399efc | — |
| block_23 | BlockNode | B23 | 0x399f3c | — |
| block_24 | BlockNode | B24 | 0x399f0c | — |
| block_25 | BlockNode | B25 | 0x399f78 | — |
| block_26 | BlockNode | B26 | 0x399f50 | — |
| block_27 | BlockNode | B27 | 0x399f88 | — |
| block_28 | BlockNode | B28 | 0x399f90 | — |
| block_29 | BlockNode | B29 | 0x399f58 | — |
| block_30 | BlockNode | B30 | 0x399f98 | — |
| block_31 | BlockNode | B31 | 0x399f68 | — |
| block_32 | BlockNode | B32 | 0x399fb0 | — |
| block_33 | BlockNode | B33 | 0x399ff8 | — |
| block_34 | BlockNode | B34 | 0x399fa8 | — |
| block_35 | BlockNode | B35 | 0x399fec | — |
| block_36 | BlockNode | B36 | 0x399fc4 | — |
| stmt_0 | StmtNode | assignment | 0x399e6c | 0 |
| expr_1 | ExprNode | (register, 0x100, 1) (register, 0x5000, 8), (const, 0x4060000000000000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x399e74 | 1 |
| expr_3 | ExprNode | (register, 0x100, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x399e74 | 2 |
| expr_5 | ExprNode | (register, 0x101, 1) (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x399e74 | 3 |
| expr_7 | ExprNode | (register, 0x103, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x399e74 | 4 |
| expr_9 | ExprNode | None (ram, 0x399e78, 1), (register, 0x100, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x399e74 | 5 |
| expr_11 | ExprNode | (register, 0x100, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x399e74 | 6 |
| expr_13 | ExprNode | (register, 0x101, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x399e74 | 7 |
| expr_15 | ExprNode | (register, 0x103, 1) (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x399e74 | 8 |
| expr_17 | ExprNode | (unique, 0x1b500, 1) (register, 0x5000, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x399e74 | 9 |
| expr_19 | ExprNode | None (ram, 0x399e78, 1), (unique, 0x1000005c, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x399e74 | 10 |
| expr_21 | ExprNode | (register, 0x100, 1) (register, 0x5000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x399e74 | 11 |
| expr_23 | ExprNode | (register, 0x101, 1) (register, 0x5000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x399e74 | 12 |
| expr_25 | ExprNode | (register, 0x103, 1) (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x399e74 | 13 |
| expr_27 | ExprNode | (unique, 0x1000005c, 1) (unique, 0x1b500, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x399e78 | 14 |
| expr_29 | ExprNode | (register, 0x50a0, 8) (register, 0x5000, 8), (const, 0x40f86a0000000000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x399e78 | 15 |
| expr_31 | ExprNode | (register, 0x100, 1) (register, 0x100, 1), (register, 0x100, 1), (register, 0... | — | — |
| stmt_32 | StmtNode | assignment | 0x399e78 | 16 |
| expr_33 | ExprNode | (register, 0x101, 1) (register, 0x101, 1), (register, 0x101, 1), (register, 0... | — | — |
| stmt_34 | StmtNode | assignment | 0x399e78 | 17 |
| expr_35 | ExprNode | (register, 0x103, 1) (register, 0x103, 1), (register, 0x103, 1), (register, 0... | — | — |
| stmt_36 | StmtNode | assignment | 0x399e7c | 18 |
| expr_37 | ExprNode | (unique, 0x3f00, 1) (register, 0x100, 1), (register, 0x103, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x399e7c | 19 |
| expr_39 | ExprNode | None (ram, 0x399e80, 1), (unique, 0x1000005d, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x399e7c | 20 |
| expr_41 | ExprNode | (unique, 0x1000005d, 1) (register, 0x101, 1), (unique, 0x3f00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x399e7c | 21 |
| expr_43 | ExprNode | (unique, 0x1000011d, 8) (register, 0x50a0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x399e7c | 22 |
| expr_45 | ExprNode | (unique, 0x10000125, 8) (register, 0x5000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x399e80 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 8) (unique, 0x1000011d, 8), (unique, 0x10000125, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x399e84 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x3fe0000000000000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x399e88 | 25 |
| expr_51 | ExprNode | (unique, 0x10000149, 8) (register, 0x5000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x399e88 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 8) (unique, 0x10000149, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x399e90 | 27 |
| expr_55 | ExprNode | (unique, 0x2800, 1) (const, 0x41dfffffffc00000, 8), (register, 0x5000, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x399e90 | 28 |
| expr_57 | ExprNode | None (ram, 0x399fe0, 1), (unique, 0x2800, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x399e9c | 29 |
| expr_59 | ExprNode | (register, 0x100, 1) (register, 0x5000, 8), (const, 0xc1dfffffffc00000, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x399ea0 | 30 |
| expr_61 | ExprNode | None (ram, 0x399fe0, 1), (register, 0x100, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x399ea4 | 31 |
| expr_63 | ExprNode | (register, 0x100, 1) (register, 0x5020, 8), (const, 0x4060000000000000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x399eac | 32 |
| expr_65 | ExprNode | (register, 0x100, 1) (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x399eac | 33 |
| expr_67 | ExprNode | (register, 0x101, 1) (const, 0x1, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x399eac | 34 |
| expr_69 | ExprNode | (register, 0x103, 1) (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x399eac | 35 |
| expr_71 | ExprNode | None (ram, 0x399eb0, 1), (register, 0x100, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x399eac | 36 |
| expr_73 | ExprNode | (register, 0x100, 1) (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x399eac | 37 |
| expr_75 | ExprNode | (register, 0x101, 1) (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x399eac | 38 |
| expr_77 | ExprNode | (register, 0x103, 1) (const, 0x1, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x399eac | 39 |
| expr_79 | ExprNode | (unique, 0x1b500, 1) (register, 0x5020, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x399eac | 40 |
| expr_81 | ExprNode | None (ram, 0x399eb0, 1), (unique, 0x1000006a, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x399eac | 41 |
| expr_83 | ExprNode | (register, 0x100, 1) (register, 0x5020, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x399eac | 42 |
| expr_85 | ExprNode | (register, 0x101, 1) (register, 0x5020, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x399eac | 43 |
| expr_87 | ExprNode | (register, 0x103, 1) (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x399eac | 44 |
| expr_89 | ExprNode | (unique, 0x1000006a, 1) (unique, 0x1b500, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x399eb0 | 45 |
| expr_91 | ExprNode | (register, 0x5040, 8) (register, 0x5020, 8), (const, 0x40f86a0000000000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x399eb0 | 46 |
| expr_93 | ExprNode | (register, 0x100, 1) (register, 0x100, 1), (register, 0x100, 1), (register, 0... | — | — |
| stmt_94 | StmtNode | assignment | 0x399eb0 | 47 |
| expr_95 | ExprNode | (register, 0x101, 1) (register, 0x101, 1), (register, 0x101, 1), (register, 0... | — | — |
| stmt_96 | StmtNode | assignment | 0x399eb0 | 48 |
| expr_97 | ExprNode | (register, 0x103, 1) (register, 0x103, 1), (register, 0x103, 1), (register, 0... | — | — |
| stmt_98 | StmtNode | assignment | 0x399eb4 | 49 |
| expr_99 | ExprNode | (unique, 0x3f00, 1) (register, 0x100, 1), (register, 0x103, 1) | — | — |
| stmt_100 | StmtNode | branch | 0x399eb4 | 50 |
| expr_101 | ExprNode | None (ram, 0x399eb8, 1), (unique, 0x1000006b, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x399eb4 | 51 |
| expr_103 | ExprNode | (unique, 0x1000006b, 1) (register, 0x101, 1), (unique, 0x3f00, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x399eb4 | 52 |
| expr_105 | ExprNode | (unique, 0x1000012d, 8) (register, 0x5040, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x399eb4 | 53 |
| expr_107 | ExprNode | (unique, 0x10000135, 8) (register, 0x5020, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x399eb8 | 54 |
| expr_109 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 8), (const, 0x3fe0000000000000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x399eb8 | 55 |
| expr_111 | ExprNode | (register, 0x5020, 8) (unique, 0x1000012d, 8), (unique, 0x10000135, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x399ebc | 56 |
| expr_113 | ExprNode | (unique, 0x10000151, 8) (register, 0x5020, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x399ebc | 57 |
| expr_115 | ExprNode | (register, 0x5020, 8) (unique, 0x10000151, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x399ec4 | 58 |
| expr_117 | ExprNode | (unique, 0x2800, 1) (const, 0x41dfffffffc00000, 8), (register, 0x5020, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x399ec4 | 59 |
| expr_119 | ExprNode | None (ram, 0x399fe0, 1), (unique, 0x2800, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x399ec8 | 60 |
| expr_121 | ExprNode | (register, 0x100, 1) (register, 0x5020, 8), (const, 0xc1dfffffffc00000, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x399ecc | 61 |
| expr_123 | ExprNode | None (ram, 0x399fe0, 1), (register, 0x100, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x399ed0 | 62 |
| expr_125 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x399ed0 | 63 |
| expr_127 | ExprNode | None (ram, 0x399fd8, 1), (unique, 0x31600, 1) | — | — |
| stmt_128 | StmtNode | load | 0x399ed4 | 64 |
| expr_129 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x399ed4 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x399ed8 | 66 |
| expr_133 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x399ed8 | 67 |
| expr_135 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x399ed8 | 68 |
| expr_137 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x399ed8 | 69 |
| expr_139 | ExprNode | None (ram, 0x399f1c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x399edc | 70 |
| expr_141 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x399ee4 | 71 |
| expr_143 | ExprNode | (register, 0x4050, 4) (register, 0x5020, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x399ee8 | 72 |
| expr_145 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x4000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x399ef0 | 73 |
| expr_147 | ExprNode | (unique, 0x53700, 4) (const, 0x10175, 4) | — | — |
| stmt_148 | StmtNode | store | 0x399ef4 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x399ef4 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x399ef8 | 76 |
| expr_153 | ExprNode | (unique, 0x2800, 1) (register, 0x4040, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x399ef8 | 77 |
| expr_155 | ExprNode | None (ram, 0x399f2c, 1), (unique, 0x2800, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x399f04 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0xfffe7960, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x399f08 | 79 |
| expr_159 | ExprNode | None (ram, 0x399f3c, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x399f10 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0xffff3cb0, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x399f14 | 81 |
| expr_163 | ExprNode | None (ram, 0x399f78, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | call | 0x399f28 | 82 |
| expr_165 | ExprNode | None (ram, 0x3278e0, 8), (register, 0x4000, 8), (unique, 0x1000008b, 8) | — | — |
| stmt_166 | StmtNode | return | 0x399f28 | 83 |
| expr_167 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x399f28 | 84 |
| expr_169 | ExprNode | (unique, 0x1000008b, 8) (const, 0x816d0e, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x399f2c | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x399f30 | 86 |
| expr_173 | ExprNode | None (ram, 0x399f78, 1), (register, 0x108, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x399f34 | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0xffffffff, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x399f38 | 88 |
| expr_177 | ExprNode | None (ram, 0x399f50, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x399f40 | 89 |
| expr_179 | ExprNode | (unique, 0x5a100, 4) (unique, 0x48f00, 4), (const, 0x5000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x399f48 | 90 |
| expr_181 | ExprNode | (unique, 0x53700, 4) (const, 0x35b60, 4) | — | — |
| stmt_182 | StmtNode | store | 0x399f4c | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x399f4c | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x399f50 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 4) (unique, 0x53700, 4), (register, 0x4040, 4), (register,... | — | — |
| stmt_188 | StmtNode | assignment | 0x399f50 | 94 |
| expr_189 | ExprNode | (register, 0x4058, 4) (unique, 0x5a100, 4), (unique, 0x59b00, 4), (unique, 0x... | — | — |
| stmt_190 | StmtNode | assignment | 0x399f54 | 95 |
| expr_191 | ExprNode | (unique, 0x2800, 1) (register, 0x4050, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x399f54 | 96 |
| expr_193 | ExprNode | None (ram, 0x399f88, 1), (unique, 0x2800, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x399f58 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x53700, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x399f58 | 98 |
| expr_197 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (unique, 0x59b00, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x399f60 | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (const, 0xfffe7960, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x399f64 | 100 |
| expr_201 | ExprNode | None (ram, 0x399f98, 1), (register, 0x108, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x399f6c | 101 |
| expr_203 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (const, 0xffff3cb0, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x399f70 | 102 |
| expr_205 | ExprNode | None (ram, 0x399fbc, 1), (register, 0x108, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x399f70 | 103 |
| expr_207 | ExprNode | (unique, 0x10000141, 4) (unique, 0x53700, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x399f7c | 104 |
| expr_209 | ExprNode | (unique, 0x53700, 4) (const, 0x250ac, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x399f84 | 105 |
| expr_211 | ExprNode | (unique, 0x2b00, 1) (const, 0xfffffffd, 4), (register, 0x4050, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x399f84 | 106 |
| expr_213 | ExprNode | None (ram, 0x399f58, 1), (unique, 0x2b00, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x399f88 | 107 |
| expr_215 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x399f88 | 108 |
| expr_217 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x53700, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x399f88 | 109 |
| expr_219 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (unique, 0x59b00, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x399f8c | 110 |
| expr_221 | ExprNode | None (ram, 0x399fbc, 1), (register, 0x108, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x399f90 | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (const, 0xffffffff, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x399f94 | 112 |
| expr_225 | ExprNode | None (ram, 0x399fb0, 1), (register, 0x108, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x399f98 | 113 |
| expr_227 | ExprNode | (unique, 0x59b00, 4) (register, 0x4058, 4), (const, 0x1000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x399f98 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x399f98 | 115 |
| expr_231 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (register, 0x4058, 4) | — | — |
| stmt_232 | StmtNode | store | 0x399f9c | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x399f9c | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x399fa0 | 118 |
| expr_237 | ExprNode | (register, 0x4048, 4) (const, 0xb18f, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x399fa8 | 119 |
| expr_239 | ExprNode | (unique, 0x100000f3, 1) (const, 0x0, 4), (unique, 0x100000f4, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x399fa8 | 120 |
| expr_241 | ExprNode | None (ram, 0x399fc4, 1), (unique, 0x100000f3, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x399fa8 | 121 |
| expr_243 | ExprNode | (unique, 0x100000f4, 4) (register, 0x4040, 4), (register, 0x4040, 4), (regist... | — | — |
| stmt_244 | StmtNode | assignment | 0x399fa8 | 122 |
| expr_245 | ExprNode | (unique, 0x100000f8, 4) (unique, 0x1000013d, 4), (unique, 0x10000141, 4), (un... | — | — |
| stmt_246 | StmtNode | assignment | 0x399fa8 | 123 |
| expr_247 | ExprNode | (unique, 0x1000013d, 4) (register, 0x4048, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x399fb0 | 124 |
| expr_249 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x399fb8 | 125 |
| expr_251 | ExprNode | (unique, 0x2b00, 1) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x399fb8 | 126 |
| expr_253 | ExprNode | None (ram, 0x399ff8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x399fb8 | 127 |
| expr_255 | ExprNode | (unique, 0x10000145, 4) (register, 0x4050, 4) | — | — |
| stmt_256 | StmtNode | load | 0x399fc4 | 128 |
| expr_257 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x399fc4 | 129 |
| expr_259 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0x4d0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x399fc4 | 130 |
| expr_261 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000bb, 8), (const, 0x4a, 8) | — | — |
| stmt_262 | StmtNode | store | 0x399fc8 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d3, 8), (unique, 0x100000f8, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x399fc8 | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4d0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x399fc8 | 133 |
| expr_267 | ExprNode | (unique, 0x100000d3, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | store | 0x399fcc | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000f4, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x399fcc | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2dc, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x399fd0 | 136 |
| expr_273 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_274 | StmtNode | store | 0x399fd4 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_276 | StmtNode | assignment | 0x399fd4 | 138 |
| expr_277 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4000, 8), (const, 0x4d0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x399fd4 | 139 |
| expr_279 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000e3, 8), (const, 0x4a, 8) | — | — |
| stmt_280 | StmtNode | return | 0x399fdc | 140 |
| expr_281 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | return | 0x399fdc | 141 |
| expr_283 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | call | 0x399fe8 | 142 |
| expr_285 | ExprNode | None (ram, 0x3201a0, 8), (register, 0x4000, 8), (unique, 0x10000093, 8) | — | — |
| stmt_286 | StmtNode | return | 0x399fe8 | 143 |
| expr_287 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x399fe8 | 144 |
| expr_289 | ExprNode | (unique, 0x10000093, 8) (const, 0x816d75, 8) | — | — |
| stmt_290 | StmtNode | call | 0x399ff4 | 145 |
| expr_291 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000083, 8) | — | — |
| stmt_292 | StmtNode | return | 0x399ff4 | 146 |
| expr_293 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x399ff4 | 147 |
| expr_295 | ExprNode | (unique, 0x10000083, 8) (const, 0x816b7a, 8) | — | — |
| stmt_296 | StmtNode | call | 0x39a000 | 148 |
| expr_297 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000007b, 8) | — | — |
| stmt_298 | StmtNode | return | 0x39a000 | 149 |
| expr_299 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x39a000 | 150 |
| expr_301 | ExprNode | (unique, 0x1000007b, 8) (const, 0x816b56, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x399e6c | (register, 0x100, 1) = float_less((register, 0x5000, 8), (const, 0x4060000000000000, 8)) | (register, 0x100, 1) | (register, 0x5000, 8), (const, 0x4060000000000000, 8) | inferred |
| 1 | 0x399e74 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x399e74 | (register, 0x101, 1) = copy((const, 0x1, 1)) | (register, 0x101, 1) | (const, 0x1, 1) | inferred |
| 3 | 0x399e74 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x399e74 | if ((register, 0x100, 1)) goto (ram, 0x399e78, 1) |  | (ram, 0x399e78, 1), (register, 0x100, 1) | inferred |
| 5 | 0x399e74 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x399e74 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x399e74 | (register, 0x103, 1) = copy((const, 0x1, 1)) | (register, 0x103, 1) | (const, 0x1, 1) | inferred |
| 8 | 0x399e74 | (unique, 0x1b500, 1) = float_nan((register, 0x5000, 8)) | (unique, 0x1b500, 1) | (register, 0x5000, 8) | inferred |
| 9 | 0x399e74 | if ((unique, 0x1000005c, 1)) goto (ram, 0x399e78, 1) |  | (ram, 0x399e78, 1), (unique, 0x1000005c, 1) | inferred |
| 10 | 0x399e74 | (register, 0x100, 1) = float_less((register, 0x5000, 8), (const, 0x0, 8)) | (register, 0x100, 1) | (register, 0x5000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x399e74 | (register, 0x101, 1) = float_equal((register, 0x5000, 8), (const, 0x0, 8)) | (register, 0x101, 1) | (register, 0x5000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x399e74 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 13 | 0x399e74 | (unique, 0x1000005c, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x1000005c, 1) | (unique, 0x1b500, 1) | inferred |
| 14 | 0x399e78 | (register, 0x50a0, 8) = float_mult((register, 0x5000, 8), (const, 0x40f86a0000000000, 8)) | (register, 0x50a0, 8) | (register, 0x5000, 8), (const, 0x40f86a0000000000, 8) | inferred |
| 15 | 0x399e78 | (register, 0x100, 1) = phi((register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)) | (register, 0x100, 1) | (register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 16 | 0x399e78 | (register, 0x101, 1) = phi((register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)) | (register, 0x101, 1) | (register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 17 | 0x399e78 | (register, 0x103, 1) = phi((register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)) | (register, 0x103, 1) | (register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1) | inferred |
| 18 | 0x399e7c | (unique, 0x3f00, 1) = int_notequal((register, 0x100, 1), (register, 0x103, 1)) | (unique, 0x3f00, 1) | (register, 0x100, 1), (register, 0x103, 1) | inferred |
| 19 | 0x399e7c | if ((unique, 0x1000005d, 1)) goto (ram, 0x399e80, 1) |  | (ram, 0x399e80, 1), (unique, 0x1000005d, 1) | inferred |
| 20 | 0x399e7c | (unique, 0x1000005d, 1) = bool_or((register, 0x101, 1), (unique, 0x3f00, 1)) | (unique, 0x1000005d, 1) | (register, 0x101, 1), (unique, 0x3f00, 1) | inferred |
| 21 | 0x399e7c | (unique, 0x1000011d, 8) = copy((register, 0x50a0, 8)) | (unique, 0x1000011d, 8) | (register, 0x50a0, 8) | inferred |
| 22 | 0x399e7c | (unique, 0x10000125, 8) = copy((register, 0x5000, 8)) | (unique, 0x10000125, 8) | (register, 0x5000, 8) | inferred |
| 23 | 0x399e80 | (register, 0x5000, 8) = phi((unique, 0x1000011d, 8), (unique, 0x10000125, 8)) | (register, 0x5000, 8) | (unique, 0x1000011d, 8), (unique, 0x10000125, 8) | inferred |
| 24 | 0x399e84 | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (const, 0x3fe0000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3fe0000000000000, 8) | inferred |
| 25 | 0x399e88 | (unique, 0x10000149, 8) = trunc((register, 0x5000, 8)) | (unique, 0x10000149, 8) | (register, 0x5000, 8) | inferred |
| 26 | 0x399e88 | (register, 0x5000, 8) = cast((unique, 0x10000149, 8)) | (register, 0x5000, 8) | (unique, 0x10000149, 8) | inferred |
| 27 | 0x399e90 | (unique, 0x2800, 1) = float_less((const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)) | (unique, 0x2800, 1) | (const, 0x41dfffffffc00000, 8), (register, 0x5000, 8) | inferred |
| 28 | 0x399e90 | if ((unique, 0x2800, 1)) goto (ram, 0x399fe0, 1) |  | (ram, 0x399fe0, 1), (unique, 0x2800, 1) | inferred |
| 29 | 0x399e9c | (register, 0x100, 1) = float_less((register, 0x5000, 8), (const, 0xc1dfffffffc00000, 8)) | (register, 0x100, 1) | (register, 0x5000, 8), (const, 0xc1dfffffffc00000, 8) | inferred |
| 30 | 0x399ea0 | if ((register, 0x100, 1)) goto (ram, 0x399fe0, 1) |  | (ram, 0x399fe0, 1), (register, 0x100, 1) | inferred |
| 31 | 0x399ea4 | (register, 0x100, 1) = float_less((register, 0x5020, 8), (const, 0x4060000000000000, 8)) | (register, 0x100, 1) | (register, 0x5020, 8), (const, 0x4060000000000000, 8) | inferred |
| 32 | 0x399eac | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 33 | 0x399eac | (register, 0x101, 1) = copy((const, 0x1, 1)) | (register, 0x101, 1) | (const, 0x1, 1) | inferred |
| 34 | 0x399eac | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 35 | 0x399eac | if ((register, 0x100, 1)) goto (ram, 0x399eb0, 1) |  | (ram, 0x399eb0, 1), (register, 0x100, 1) | inferred |
| 36 | 0x399eac | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 37 | 0x399eac | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 38 | 0x399eac | (register, 0x103, 1) = copy((const, 0x1, 1)) | (register, 0x103, 1) | (const, 0x1, 1) | inferred |
| 39 | 0x399eac | (unique, 0x1b500, 1) = float_nan((register, 0x5020, 8)) | (unique, 0x1b500, 1) | (register, 0x5020, 8) | inferred |
| 40 | 0x399eac | if ((unique, 0x1000006a, 1)) goto (ram, 0x399eb0, 1) |  | (ram, 0x399eb0, 1), (unique, 0x1000006a, 1) | inferred |
| 41 | 0x399eac | (register, 0x100, 1) = float_less((register, 0x5020, 8), (const, 0x0, 8)) | (register, 0x100, 1) | (register, 0x5020, 8), (const, 0x0, 8) | inferred |
| 42 | 0x399eac | (register, 0x101, 1) = float_equal((register, 0x5020, 8), (const, 0x0, 8)) | (register, 0x101, 1) | (register, 0x5020, 8), (const, 0x0, 8) | inferred |
| 43 | 0x399eac | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 44 | 0x399eac | (unique, 0x1000006a, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x1000006a, 1) | (unique, 0x1b500, 1) | inferred |
| 45 | 0x399eb0 | (register, 0x5040, 8) = float_mult((register, 0x5020, 8), (const, 0x40f86a0000000000, 8)) | (register, 0x5040, 8) | (register, 0x5020, 8), (const, 0x40f86a0000000000, 8) | inferred |
| 46 | 0x399eb0 | (register, 0x100, 1) = phi((register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)) | (register, 0x100, 1) | (register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 47 | 0x399eb0 | (register, 0x101, 1) = phi((register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)) | (register, 0x101, 1) | (register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 48 | 0x399eb0 | (register, 0x103, 1) = phi((register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)) | (register, 0x103, 1) | (register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1) | inferred |
| 49 | 0x399eb4 | (unique, 0x3f00, 1) = int_notequal((register, 0x100, 1), (register, 0x103, 1)) | (unique, 0x3f00, 1) | (register, 0x100, 1), (register, 0x103, 1) | inferred |
| 50 | 0x399eb4 | if ((unique, 0x1000006b, 1)) goto (ram, 0x399eb8, 1) |  | (ram, 0x399eb8, 1), (unique, 0x1000006b, 1) | inferred |
| 51 | 0x399eb4 | (unique, 0x1000006b, 1) = bool_or((register, 0x101, 1), (unique, 0x3f00, 1)) | (unique, 0x1000006b, 1) | (register, 0x101, 1), (unique, 0x3f00, 1) | inferred |
| 52 | 0x399eb4 | (unique, 0x1000012d, 8) = copy((register, 0x5040, 8)) | (unique, 0x1000012d, 8) | (register, 0x5040, 8) | inferred |
| 53 | 0x399eb4 | (unique, 0x10000135, 8) = copy((register, 0x5020, 8)) | (unique, 0x10000135, 8) | (register, 0x5020, 8) | inferred |
| 54 | 0x399eb8 | (register, 0x5020, 8) = float_add((register, 0x5020, 8), (const, 0x3fe0000000000000, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (const, 0x3fe0000000000000, 8) | inferred |
| 55 | 0x399eb8 | (register, 0x5020, 8) = phi((unique, 0x1000012d, 8), (unique, 0x10000135, 8)) | (register, 0x5020, 8) | (unique, 0x1000012d, 8), (unique, 0x10000135, 8) | inferred |
| 56 | 0x399ebc | (unique, 0x10000151, 8) = trunc((register, 0x5020, 8)) | (unique, 0x10000151, 8) | (register, 0x5020, 8) | inferred |
| 57 | 0x399ebc | (register, 0x5020, 8) = cast((unique, 0x10000151, 8)) | (register, 0x5020, 8) | (unique, 0x10000151, 8) | inferred |
| 58 | 0x399ec4 | (unique, 0x2800, 1) = float_less((const, 0x41dfffffffc00000, 8), (register, 0x5020, 8)) | (unique, 0x2800, 1) | (const, 0x41dfffffffc00000, 8), (register, 0x5020, 8) | inferred |
| 59 | 0x399ec4 | if ((unique, 0x2800, 1)) goto (ram, 0x399fe0, 1) |  | (ram, 0x399fe0, 1), (unique, 0x2800, 1) | inferred |
| 60 | 0x399ec8 | (register, 0x100, 1) = float_less((register, 0x5020, 8), (const, 0xc1dfffffffc00000, 8)) | (register, 0x100, 1) | (register, 0x5020, 8), (const, 0xc1dfffffffc00000, 8) | inferred |
| 61 | 0x399ecc | if ((register, 0x100, 1)) goto (ram, 0x399fe0, 1) |  | (ram, 0x399fe0, 1), (register, 0x100, 1) | inferred |
| 62 | 0x399ed0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x399ed0 | if ((unique, 0x31600, 1)) goto (ram, 0x399fd8, 1) |  | (ram, 0x399fd8, 1), (unique, 0x31600, 1) | inferred |
| 64 | 0x399ed4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x399ed4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 66 | 0x399ed8 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x6, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 67 | 0x399ed8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 68 | 0x399ed8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 69 | 0x399ed8 | if ((unique, 0x30c00, 1)) goto (ram, 0x399f1c, 1) |  | (ram, 0x399f1c, 1), (unique, 0x30c00, 1) | inferred |
| 70 | 0x399edc | (register, 0x4040, 4) = trunc((register, 0x5000, 8)) | (register, 0x4040, 4) | (register, 0x5000, 8) | inferred |
| 71 | 0x399ee4 | (register, 0x4050, 4) = trunc((register, 0x5020, 8)) | (register, 0x4050, 4) | (register, 0x5020, 8) | inferred |
| 72 | 0x399ee8 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x4000, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x4000, 4) | inferred |
| 73 | 0x399ef0 | (unique, 0x53700, 4) = copy((const, 0x10175, 4)) | (unique, 0x53700, 4) | (const, 0x10175, 4) | inferred |
| 74 | 0x399ef4 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 75 | 0x399ef4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 76 | 0x399ef8 | (unique, 0x2800, 1) = int_sless((register, 0x4040, 4), (const, 0xfffffffe, 4)) | (unique, 0x2800, 1) | (register, 0x4040, 4), (const, 0xfffffffe, 4) | inferred |
| 77 | 0x399ef8 | if ((unique, 0x2800, 1)) goto (ram, 0x399f2c, 1) |  | (ram, 0x399f2c, 1), (unique, 0x2800, 1) | inferred |
| 78 | 0x399f04 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0xfffe7960, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0xfffe7960, 4) | inferred |
| 79 | 0x399f08 | if ((register, 0x108, 1)) goto (ram, 0x399f3c, 1) |  | (ram, 0x399f3c, 1), (register, 0x108, 1) | inferred |
| 80 | 0x399f10 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0xffff3cb0, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0xffff3cb0, 4) | inferred |
| 81 | 0x399f14 | if ((register, 0x108, 1)) goto (ram, 0x399f78, 1) |  | (ram, 0x399f78, 1), (register, 0x108, 1) | inferred |
| 82 | 0x399f28 | (ram, 0x3278e0, 8)((register, 0x4000, 8), (unique, 0x1000008b, 8)) |  | (ram, 0x3278e0, 8), (register, 0x4000, 8), (unique, 0x1000008b, 8) | inferred |
| 83 | 0x399f28 | return  |  | (const, 0x0, 8) | inferred |
| 84 | 0x399f28 | (unique, 0x1000008b, 8) = copy((const, 0x816d0e, 8)) | (unique, 0x1000008b, 8) | (const, 0x816d0e, 8) | inferred |
| 85 | 0x399f2c | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0xfffffffe, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0xfffffffe, 4) | inferred |
| 86 | 0x399f30 | if ((register, 0x108, 1)) goto (ram, 0x399f78, 1) |  | (ram, 0x399f78, 1), (register, 0x108, 1) | inferred |
| 87 | 0x399f34 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0xffffffff, 4) | inferred |
| 88 | 0x399f38 | if ((register, 0x108, 1)) goto (ram, 0x399f50, 1) |  | (ram, 0x399f50, 1), (register, 0x108, 1) | inferred |
| 89 | 0x399f40 | (unique, 0x5a100, 4) = int_or((unique, 0x48f00, 4), (const, 0x5000, 4)) | (unique, 0x5a100, 4) | (unique, 0x48f00, 4), (const, 0x5000, 4) | inferred |
| 90 | 0x399f48 | (unique, 0x53700, 4) = copy((const, 0x35b60, 4)) | (unique, 0x53700, 4) | (const, 0x35b60, 4) | inferred |
| 91 | 0x399f4c | *((unique, 0xc000, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | exact |
| 92 | 0x399f4c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 93 | 0x399f50 | (register, 0x4040, 4) = phi((unique, 0x53700, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x53700, 4), (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 94 | 0x399f50 | (register, 0x4058, 4) = phi((unique, 0x5a100, 4), (unique, 0x59b00, 4), (unique, 0x59b00, 4)) | (register, 0x4058, 4) | (unique, 0x5a100, 4), (unique, 0x59b00, 4), (unique, 0x59b00, 4) | inferred |
| 95 | 0x399f54 | (unique, 0x2800, 1) = int_sless((register, 0x4050, 4), (const, 0xfffffffe, 4)) | (unique, 0x2800, 1) | (register, 0x4050, 4), (const, 0xfffffffe, 4) | inferred |
| 96 | 0x399f54 | if ((unique, 0x2800, 1)) goto (ram, 0x399f88, 1) |  | (ram, 0x399f88, 1), (unique, 0x2800, 1) | inferred |
| 97 | 0x399f58 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x53700, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x53700, 4) | inferred |
| 98 | 0x399f58 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x59b00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x59b00, 4) | inferred |
| 99 | 0x399f60 | (register, 0x108, 1) = int_equal((register, 0x4050, 4), (const, 0xfffe7960, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (const, 0xfffe7960, 4) | inferred |
| 100 | 0x399f64 | if ((register, 0x108, 1)) goto (ram, 0x399f98, 1) |  | (ram, 0x399f98, 1), (register, 0x108, 1) | inferred |
| 101 | 0x399f6c | (register, 0x108, 1) = int_equal((register, 0x4050, 4), (const, 0xffff3cb0, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (const, 0xffff3cb0, 4) | inferred |
| 102 | 0x399f70 | if ((register, 0x108, 1)) goto (ram, 0x399fbc, 1) |  | (ram, 0x399fbc, 1), (register, 0x108, 1) | inferred |
| 103 | 0x399f70 | (unique, 0x10000141, 4) = copy((unique, 0x53700, 4)) | (unique, 0x10000141, 4) | (unique, 0x53700, 4) | inferred |
| 104 | 0x399f7c | (unique, 0x53700, 4) = copy((const, 0x250ac, 4)) | (unique, 0x53700, 4) | (const, 0x250ac, 4) | inferred |
| 105 | 0x399f84 | (unique, 0x2b00, 1) = int_sless((const, 0xfffffffd, 4), (register, 0x4050, 4)) | (unique, 0x2b00, 1) | (const, 0xfffffffd, 4), (register, 0x4050, 4) | inferred |
| 106 | 0x399f84 | if ((unique, 0x2b00, 1)) goto (ram, 0x399f58, 1) |  | (ram, 0x399f58, 1), (unique, 0x2b00, 1) | inferred |
| 107 | 0x399f88 | (register, 0x108, 1) = int_equal((register, 0x4050, 4), (const, 0xfffffffe, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (const, 0xfffffffe, 4) | inferred |
| 108 | 0x399f88 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x53700, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x53700, 4) | inferred |
| 109 | 0x399f88 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x59b00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x59b00, 4) | inferred |
| 110 | 0x399f8c | if ((register, 0x108, 1)) goto (ram, 0x399fbc, 1) |  | (ram, 0x399fbc, 1), (register, 0x108, 1) | inferred |
| 111 | 0x399f90 | (register, 0x108, 1) = int_equal((register, 0x4050, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (const, 0xffffffff, 4) | inferred |
| 112 | 0x399f94 | if ((register, 0x108, 1)) goto (ram, 0x399fb0, 1) |  | (ram, 0x399fb0, 1), (register, 0x108, 1) | inferred |
| 113 | 0x399f98 | (unique, 0x59b00, 4) = int_or((register, 0x4058, 4), (const, 0x1000, 4)) | (unique, 0x59b00, 4) | (register, 0x4058, 4), (const, 0x1000, 4) | inferred |
| 114 | 0x399f98 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 115 | 0x399f98 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (register, 0x4058, 4) | inferred |
| 116 | 0x399f9c | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 117 | 0x399f9c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 118 | 0x399fa0 | (register, 0x4048, 4) = copy((const, 0xb18f, 4)) | (register, 0x4048, 4) | (const, 0xb18f, 4) | inferred |
| 119 | 0x399fa8 | (unique, 0x100000f3, 1) = int_sless((const, 0x0, 4), (unique, 0x100000f4, 4)) | (unique, 0x100000f3, 1) | (const, 0x0, 4), (unique, 0x100000f4, 4) | inferred |
| 120 | 0x399fa8 | if ((unique, 0x100000f3, 1)) goto (ram, 0x399fc4, 1) |  | (ram, 0x399fc4, 1), (unique, 0x100000f3, 1) | inferred |
| 121 | 0x399fa8 | (unique, 0x100000f4, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (unique, 0x100000f4, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)... | inferred |
| 122 | 0x399fa8 | (unique, 0x100000f8, 4) = phi((unique, 0x1000013d, 4), (unique, 0x10000141, 4), (unique, 0x10000145, 4), (unique, 0x53700, 4)) | (unique, 0x100000f8, 4) | (unique, 0x1000013d, 4), (unique, 0x10000141, 4), (unique, 0x100001... | inferred |
| 123 | 0x399fa8 | (unique, 0x1000013d, 4) = copy((register, 0x4048, 4)) | (unique, 0x1000013d, 4) | (register, 0x4048, 4) | inferred |
| 124 | 0x399fb0 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 125 | 0x399fb8 | (unique, 0x2b00, 1) = int_sless((register, 0x4050, 4), (const, 0x1, 4)) | (unique, 0x2b00, 1) | (register, 0x4050, 4), (const, 0x1, 4) | inferred |
| 126 | 0x399fb8 | if ((unique, 0x2b00, 1)) goto (ram, 0x399ff8, 1) |  | (ram, 0x399ff8, 1), (unique, 0x2b00, 1) | inferred |
| 127 | 0x399fb8 | (unique, 0x10000145, 4) = copy((register, 0x4050, 4)) | (unique, 0x10000145, 4) | (register, 0x4050, 4) | inferred |
| 128 | 0x399fc4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 129 | 0x399fc4 | (unique, 0x100000bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x4d0, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0x4d0, 8) | inferred |
| 130 | 0x399fc4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000bb, 8), (const, 0x4a, 8) | inferred |
| 131 | 0x399fc8 | *((unique, 0x100000d3, 8)) = (unique, 0x100000f8, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d3, 8), (unique, 0x100000f8, 4) | exact |
| 132 | 0x399fc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4d0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4d0, 8) | inferred |
| 133 | 0x399fc8 | (unique, 0x100000d3, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 134 | 0x399fcc | *((unique, 0xc000, 8)) = (unique, 0x100000f4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000f4, 4) | exact |
| 135 | 0x399fcc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2dc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2dc, 8) | inferred |
| 136 | 0x399fd0 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 137 | 0x399fd4 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 138 | 0x399fd4 | (unique, 0x100000e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x4d0, 8)) | (unique, 0x100000e3, 8) | (register, 0x4000, 8), (const, 0x4d0, 8) | inferred |
| 139 | 0x399fd4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000e3, 8), (const, 0x4a, 8) | inferred |
| 140 | 0x399fdc | return  |  | (const, 0x0, 8) | inferred |
| 141 | 0x399fdc | return  |  | (const, 0x0, 8) | inferred |
| 142 | 0x399fe8 | (ram, 0x3201a0, 8)((register, 0x4000, 8), (unique, 0x10000093, 8)) |  | (ram, 0x3201a0, 8), (register, 0x4000, 8), (unique, 0x10000093, 8) | inferred |
| 143 | 0x399fe8 | return  |  | (const, 0x1, 4) | inferred |
| 144 | 0x399fe8 | (unique, 0x10000093, 8) = copy((const, 0x816d75, 8)) | (unique, 0x10000093, 8) | (const, 0x816d75, 8) | inferred |
| 145 | 0x399ff4 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x10000083, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000083, 8) | inferred |
| 146 | 0x399ff4 | return  |  | (const, 0x1, 4) | inferred |
| 147 | 0x399ff4 | (unique, 0x10000083, 8) = copy((const, 0x816b7a, 8)) | (unique, 0x10000083, 8) | (const, 0x816b7a, 8) | inferred |
| 148 | 0x39a000 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x1000007b, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000007b, 8) | inferred |
| 149 | 0x39a000 | return  |  | (const, 0x1, 4) | inferred |
| 150 | 0x39a000 | (unique, 0x1000007b, 8) = copy((const, 0x816b56, 8)) | (unique, 0x1000007b, 8) | (const, 0x816b56, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x399e4c\n0x399e74"]
    BB1["Block 1\n0x399e74\n0x399e74"]
    BB2["Block 2\n0x399e74\n0x399e74"]
    BB3["Block 3\n0x399e78\n0x399e7c"]
    BB4["Block 4\n0x399e7c\n0x399e7c"]
    BB5["Block 5\n0x399e80\n0x399e90"]
    BB6["Block 6\n0x399e94\n0x399ea0"]
    BB7["Block 7\n0x399ea4\n0x399eac"]
    BB8["Block 8\n0x399eac\n0x399eac"]
    BB9["Block 9\n0x399eac\n0x399eac"]
    BB10["Block 10\n0x399eb0\n0x399eb4"]
    BB11["Block 11\n0x399eb4\n0x399eb4"]
    BB12["Block 12\n0x399eb8\n0x399ec4"]
    BB13["Block 13\n0x399ec8\n0x399ecc"]
    BB14["Block 14\n0x399fe0\n0x399fe8"]
    BB15["Block 15\n0x399ed0\n0x399ed0"]
    BB16["Block 16\n0x399fd8\n0x399fdc"]
    BB17["Block 17\n0x399ed4\n0x399ed8"]
    BB18["Block 18\n0x399f1c\n0x399f28"]
    BB19["Block 19\n0x399edc\n0x399ef8"]
    BB20["Block 20\n0x399f2c\n0x399f30"]
    BB21["Block 21\n0x399f34\n0x399f38"]
    BB22["Block 22\n0x399efc\n0x399f08"]
    BB23["Block 23\n0x399f3c\n0x399f4c"]
    BB24["Block 24\n0x399f0c\n0x399f14"]
    BB25["Block 25\n0x399f78\n0x399f84"]
    BB26["Block 26\n0x399f50\n0x399f54"]
    BB27["Block 27\n0x399f88\n0x399f8c"]
    BB28["Block 28\n0x399f90\n0x399f94"]
    BB29["Block 29\n0x399f58\n0x399f64"]
    BB30["Block 30\n0x399f98\n0x399fa8"]
    BB31["Block 31\n0x399f68\n0x399f70"]
    BB32["Block 32\n0x399fb0\n0x399fb8"]
    BB33["Block 33\n0x399ff8\n0x39a000"]
    BB34["Block 34\n0x399fa8\n0x399fa8"]
    BB35["Block 35\n0x399fec\n0x399ff4"]
    BB36["Block 36\n0x399fc4\n0x399fdc"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB14
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB14
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB26
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB26
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB29
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB34
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB34
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB34
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x399e4c | 0x399e74 | 0 | 2 |
| 1 | 0x399e74 | 0x399e74 | 1 | 2 |
| 2 | 0x399e74 | 0x399e74 | 1 | 1 |
| 3 | 0x399e78 | 0x399e7c | 3 | 2 |
| 4 | 0x399e7c | 0x399e7c | 1 | 1 |
| 5 | 0x399e80 | 0x399e90 | 2 | 2 |
| 6 | 0x399e94 | 0x399ea0 | 1 | 2 |
| 7 | 0x399ea4 | 0x399eac | 1 | 2 |
| 8 | 0x399eac | 0x399eac | 1 | 2 |
| 9 | 0x399eac | 0x399eac | 1 | 1 |
| 10 | 0x399eb0 | 0x399eb4 | 3 | 2 |
| 11 | 0x399eb4 | 0x399eb4 | 1 | 1 |
| 12 | 0x399eb8 | 0x399ec4 | 2 | 2 |
| 13 | 0x399ec8 | 0x399ecc | 1 | 2 |
| 14 | 0x399fe0 | 0x399fe8 | 4 | 0 |
| 15 | 0x399ed0 | 0x399ed0 | 1 | 2 |
| 16 | 0x399fd8 | 0x399fdc | 1 | 0 |
| 17 | 0x399ed4 | 0x399ed8 | 1 | 2 |
| 18 | 0x399f1c | 0x399f28 | 1 | 0 |
| 19 | 0x399edc | 0x399ef8 | 1 | 2 |
| 20 | 0x399f2c | 0x399f30 | 1 | 2 |
| 21 | 0x399f34 | 0x399f38 | 1 | 2 |
| 22 | 0x399efc | 0x399f08 | 1 | 2 |
| 23 | 0x399f3c | 0x399f4c | 2 | 1 |
| 24 | 0x399f0c | 0x399f14 | 1 | 2 |
| 25 | 0x399f78 | 0x399f84 | 2 | 2 |
| 26 | 0x399f50 | 0x399f54 | 3 | 2 |
| 27 | 0x399f88 | 0x399f8c | 2 | 2 |
| 28 | 0x399f90 | 0x399f94 | 1 | 2 |
| 29 | 0x399f58 | 0x399f64 | 2 | 2 |
| 30 | 0x399f98 | 0x399fa8 | 2 | 1 |
| 31 | 0x399f68 | 0x399f70 | 1 | 2 |
| 32 | 0x399fb0 | 0x399fb8 | 2 | 2 |
| 33 | 0x399ff8 | 0x39a000 | 1 | 0 |
| 34 | 0x399fa8 | 0x399fa8 | 4 | 2 |
| 35 | 0x399fec | 0x399ff4 | 1 | 0 |
| 36 | 0x399fc4 | 0x399fdc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x399e4c\n0x399e93"]
    BB1["Block 1\n0x399e94\n0x399ea3"]
    BB2["Block 2\n0x399ea4\n0x399ec7"]
    BB3["Block 3\n0x399ec8\n0x399ecf"]
    BB4["Block 4\n0x399ed0\n0x399ed3"]
    BB5["Block 5\n0x399ed4\n0x399edb"]
    BB6["Block 6\n0x399edc\n0x399efb"]
    BB7["Block 7\n0x399efc\n0x399f0b"]
    BB8["Block 8\n0x399f0c\n0x399f17"]
    BB9["Block 9\n0x399f18\n0x399f1b"]
    BB10["Block 10\n0x399f1c\n0x399f2b"]
    BB11["Block 11\n0x399f2c\n0x399f33"]
    BB12["Block 12\n0x399f34\n0x399f3b"]
    BB13["Block 13\n0x399f3c\n0x399f4f"]
    BB14["Block 14\n0x399f50\n0x399f57"]
    BB15["Block 15\n0x399f58\n0x399f67"]
    BB16["Block 16\n0x399f68\n0x399f73"]
    BB17["Block 17\n0x399f74\n0x399f77"]
    BB18["Block 18\n0x399f78\n0x399f87"]
    BB19["Block 19\n0x399f88\n0x399f8f"]
    BB20["Block 20\n0x399f90\n0x399f97"]
    BB21["Block 21\n0x399f98\n0x399fab"]
    BB22["Block 22\n0x399fac\n0x399faf"]
    BB23["Block 23\n0x399fb0\n0x399fbb"]
    BB24["Block 24\n0x399fbc\n0x399fc3"]
    BB25["Block 25\n0x399fc4\n0x399fd7"]
    BB26["Block 26\n0x399fd8\n0x399fdf"]
    BB27["Block 27\n0x399fe0\n0x399feb"]
    BB28["Block 28\n0x399fec\n0x399ff7"]
    BB29["Block 29\n0x399ff8\n0x39a003"]
    BB0 -->|"CONDITIONAL JUMP"| BB27
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB27
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB27
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB27
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB26
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB18
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB14
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB21
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB24
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB23
    BB18 -->|"CONDITIONAL JUMP"| BB15
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB28
    BB23 -->|"CONDITIONAL JUMP"| BB29
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x399e4c | 0x399e93 | 18 |
| 1 | 0x399e94 | 0x399ea3 | 4 |
| 2 | 0x399ea4 | 0x399ec7 | 9 |
| 3 | 0x399ec8 | 0x399ecf | 2 |
| 4 | 0x399ed0 | 0x399ed3 | 1 |
| 5 | 0x399ed4 | 0x399edb | 2 |
| 6 | 0x399edc | 0x399efb | 8 |
| 7 | 0x399efc | 0x399f0b | 4 |
| 8 | 0x399f0c | 0x399f17 | 3 |
| 9 | 0x399f18 | 0x399f1b | 1 |
| 10 | 0x399f1c | 0x399f2b | 4 |
| 11 | 0x399f2c | 0x399f33 | 2 |
| 12 | 0x399f34 | 0x399f3b | 2 |
| 13 | 0x399f3c | 0x399f4f | 5 |
| 14 | 0x399f50 | 0x399f57 | 2 |
| 15 | 0x399f58 | 0x399f67 | 4 |
| 16 | 0x399f68 | 0x399f73 | 3 |
| 17 | 0x399f74 | 0x399f77 | 1 |
| 18 | 0x399f78 | 0x399f87 | 4 |
| 19 | 0x399f88 | 0x399f8f | 2 |
| 20 | 0x399f90 | 0x399f97 | 2 |
| 21 | 0x399f98 | 0x399fab | 5 |
| 22 | 0x399fac | 0x399faf | 1 |
| 23 | 0x399fb0 | 0x399fbb | 3 |
| 24 | 0x399fbc | 0x399fc3 | 2 |
| 25 | 0x399fc4 | 0x399fd7 | 5 |
| 26 | 0x399fd8 | 0x399fdf | 2 |
| 27 | 0x399fe0 | 0x399feb | 3 |
| 28 | 0x399fec | 0x399ff7 | 3 |
| 29 | 0x399ff8 | 0x39a003 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 20 | 21 |
| 19 | 22 |
| 19 | 23 |
| 22 | 24 |
| 19 | 25 |
| 19 | 26 |
| 19 | 27 |
| 27 | 28 |
| 19 | 29 |
| 19 | 30 |
| 29 | 31 |
| 19 | 32 |
| 32 | 33 |
| 19 | 34 |
| 34 | 35 |
| 34 | 36 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | scrn_gamma | double |
| parameter | file_gamma | double |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3278e0, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000d3, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3201a0, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_gamma["png_set_gamma"]
    png_app_error_callee["png_app_error"]
    png_set_gamma -->|"call"| png_app_error_callee
    png_fixed_error_callee["png_fixed_error"]
    png_set_gamma -->|"call"| png_fixed_error_callee
    png_error_callee["png_error"]
    png_set_gamma -->|"call"| png_error_callee
    png_error_callee["png_error"]
    png_set_gamma -->|"call"| png_error_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_app_error` | `—` | `0x3278e0` | `0x399f28` | No | Yes | png_app_error |
| `png_fixed_error` | `—` | `0x3201a0` | `0x399fe8` | No | Yes | png_fixed_error |
| `png_error` | `—` | `0x32b3a0` | `0x399ff4` | No | Yes | png_error |
| `png_error` | `—` | `0x32b3a0` | `0x39a000` | No | Yes | png_error |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a280` | — | — | INDIRECTION | No | Yes |
| `0x8952d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | png_set_gamma | — | WRITE | Yes | Yes |
