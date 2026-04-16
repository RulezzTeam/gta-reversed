# Function: `ImageResampleGetSpan`

| Property | Value |
| -------- | ----- |
| **Address** | `0x373528` |
| **Signature** | `void ImageResampleGetSpan(RwImage * _image, RwFixed _nStartX, RwFixed _nEndX, RwFixed _nY, RwRGBAReal * _rrpCol)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 140 |
| **Body Range** | `0x373528` .. `0x373757` |

## Function Metadata

**Comment:**

baresamp.cpp:63
DWARF DIE: ebebd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x373528
 * Signature: void ImageResampleGetSpan(RwImage * _image, RwFixed _nStartX, RwFixed _nEndX, RwFixed _nY, RwRGBAReal * _rrpCol)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: RwRGBAReal * | RwRGBAReal
 * TYPE: long | long
 * TYPE: byte | byte
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: float | float
 * TYPE: RwImage * | RwImage
 * TYPE: typedef RwFixed long | typedef RwFixed long
 */

/* baresamp.cpp:63
   DWARF DIE: ebebd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void ImageResampleGetSpan
               (RwImage *_image,RwFixed _nStartX,RwFixed _nEndX,RwFixed _nY,RwRGBAReal *_rrpCol)

{
  byte bVar1;
  long lVar2;
  RwUInt8 *pRVar3;
  byte *pbVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
                    /* Unresolved local var: RwReal nArea@[???]
                       Unresolved local var: RwReal nScale@[???]
                       Unresolved local var: RwRGBA * rpSpan@[???] */
  pRVar3 = _image->cpPixels;
  lVar6 = (_nY >> 0x10) * (long)_image->stride;
  lVar5 = _nStartX >> 0x10;
  lVar2 = _nEndX >> 0x10;
  fVar8 = (float)(_nEndX - _nStartX) * 1.5258789e-05;
  pbVar4 = pRVar3 + lVar5 * 4 + lVar6;
  if (lVar5 == lVar2) {
    fVar9 = (float)NEON_ucvtf((uint)*pbVar4);
    _rrpCol->red = fVar9 * 0.003921569;
    fVar9 = fVar8 * fVar9 * 0.003921569;
    fVar10 = (float)NEON_ucvtf((uint)pbVar4[1]);
    _rrpCol->green = fVar10 * 0.003921569;
    fVar11 = (float)NEON_ucvtf((uint)pbVar4[2]);
    _rrpCol->blue = fVar11 * 0.003921569;
    bVar1 = pbVar4[3];
    fVar12 = fVar8 * fVar10 * 0.003921569;
    fVar10 = fVar8 * fVar11 * 0.003921569;
    _rrpCol->red = fVar9;
    fVar11 = fVar8 * (float)bVar1 * 0.003921569;
    _rrpCol->green = fVar12;
    _rrpCol->blue = fVar10;
    _rrpCol->alpha = fVar11;
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwFixed nPos@[???]
                       Unresolved local var: RwRGBAReal rrAdd@[???] */
    fVar9 = (float)NEON_ucvtf((uint)*pbVar4);
    _rrpCol->red = fVar9 * 0.003921569;
    lVar7 = lVar5 * 0x10000 + 0x10000;
    fVar12 = (float)NEON_ucvtf((uint)pbVar4[1]);
    _rrpCol->green = fVar12 * 0.003921569;
    fVar11 = (float)(lVar7 - _nStartX) * 1.5258789e-05;
    fVar9 = fVar11 * fVar9 * 0.003921569;
    fVar10 = (float)NEON_ucvtf((uint)pbVar4[2]);
    _rrpCol->blue = fVar10 * 0.003921569;
    bVar1 = pbVar4[3];
    fVar12 = fVar11 * fVar12 * 0.003921569;
    fVar10 = fVar11 * fVar10 * 0.003921569;
    _rrpCol->red = fVar9;
    fVar11 = fVar11 * (float)bVar1 * 0.003921569;
    _rrpCol->green = fVar12;
    _rrpCol->blue = fVar10;
    _rrpCol->alpha = fVar11;
    fVar14 = (float)NEON_ucvtf((uint)pbVar4[4]);
    fVar15 = (float)NEON_ucvtf((uint)pbVar4[5]);
    fVar16 = (float)NEON_ucvtf((uint)pbVar4[6]);
    fVar17 = (float)NEON_ucvtf((uint)pbVar4[7]);
    fVar14 = fVar14 * 0.003921569;
    fVar15 = fVar15 * 0.003921569;
    fVar16 = fVar16 * 0.003921569;
    fVar17 = fVar17 * 0.003921569;
    if (lVar7 >> 0x10 != lVar2) {
      pbVar4 = pRVar3 + lVar6 + lVar5 * 4 + 0xb;
      lVar5 = lVar5 * 0x10000 + 0x20000;
      do {
        lVar7 = lVar5;
        fVar9 = fVar14 + fVar9;
        fVar12 = fVar15 + fVar12;
        fVar10 = fVar16 + fVar10;
        fVar11 = fVar17 + fVar11;
        _rrpCol->red = fVar9;
        _rrpCol->green = fVar12;
        _rrpCol->blue = fVar10;
        _rrpCol->alpha = fVar11;
        fVar14 = (float)NEON_ucvtf((uint)pbVar4[-3]);
        fVar15 = (float)NEON_ucvtf((uint)pbVar4[-2]);
        fVar16 = (float)NEON_ucvtf((uint)pbVar4[-1]);
        fVar17 = (float)NEON_ucvtf((uint)*pbVar4);
        fVar14 = fVar14 * 0.003921569;
        fVar15 = fVar15 * 0.003921569;
        fVar16 = fVar16 * 0.003921569;
        fVar17 = fVar17 * 0.003921569;
        pbVar4 = pbVar4 + 4;
        lVar5 = lVar7 + 0x10000;
      } while (lVar7 >> 0x10 != lVar2);
    }
    fVar13 = (float)(_nEndX - lVar7) * 1.5258789e-05;
    fVar9 = fVar9 + fVar13 * fVar14;
    fVar12 = fVar12 + fVar15 * fVar13;
    fVar10 = fVar10 + fVar16 * fVar13;
    fVar11 = fVar11 + fVar17 * fVar13;
    _rrpCol->red = fVar9;
    _rrpCol->green = fVar12;
    _rrpCol->blue = fVar10;
    _rrpCol->alpha = fVar11;
  }
  fVar8 = 1.0 / fVar8;
  _rrpCol->red = fVar8 * fVar9;
  _rrpCol->green = fVar8 * fVar12;
  _rrpCol->blue = fVar8 * fVar10;
  _rrpCol->alpha = fVar8 * fVar11;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x373528` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x373528` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x373528` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x373530` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x373530` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x373538` | **INT_SRIGHT** | `(register, 0x4050, 8)` | `(register, 0x4018, 8), (const, 0x10, 8)` | Signed (arithmetic) right bit shift |
| 6 | `0x37353c` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4010, 8), (register, 0x4008, 8)` | Integer subtraction |
| 7 | `0x373540` | **INT_MULT** | `(register, 0x4078, 8)` | `(register, 0x4050, 8), (register, 0x4060, 8)` | Integer multiplication |
| 8 | `0x373544` | **INT_SRIGHT** | `(register, 0x4070, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Signed (arithmetic) right bit shift |
| 9 | `0x373548` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4040, 8)` | P-code operation |
| 10 | `0x37354c` | **INT_SRIGHT** | `(register, 0x4058, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Signed (arithmetic) right bit shift |
| 11 | `0x373554` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 12 | `0x373558` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (register, 0x4058, 8)` | Integer equality comparison (==) |
| 13 | `0x37355c` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4070, 8), (const, 0x4, 8)` | Integer multiplication |
| 14 | `0x37355c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4068, 8), (unique, 0x100000b3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x37355c` | **INT_ADD** | `(unique, 0x100000b3, 8)` | `(unique, 0x8800, 8), (register, 0x4078, 8)` | Integer addition |
| 16 | `0x373560` | **CBRANCH** | `` | `(ram, 0x3735d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x373564` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 18 | `0x373564` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 19 | `0x373574` | **CALLOTHER** | `(unique, 0x100001c7, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 20 | `0x373574` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100001c7, 4)` | Type cast without changing bit representation |
| 21 | `0x373578` | **PTRSUB** | `(register, 0x4048, 8)` | `(register, 0x4020, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x37357c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| 23 | `0x373580` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cb, 8), (register, 0x5020, 4)` | Store value to memory address |
| 24 | `0x373580` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4020, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x373580` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x373584` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x373584` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 28 | `0x373584` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 29 | `0x373588` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 30 | `0x37358c` | **CALLOTHER** | `(unique, 0x100001cb, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 31 | `0x37358c` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x100001cb, 4)` | Type cast without changing bit representation |
| 32 | `0x373590` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| 33 | `0x373594` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 34 | `0x373594` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4020, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x373598` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x373598` | **LOAD** | `(register, 0x5060, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x373598` | **INT_ZEXT** | `(register, 0x5060, 4)` | `(register, 0x5060, 1)` | Zero-extend integer to a larger bit-width |
| 38 | `0x37359c` | **CALLOTHER** | `(unique, 0x100001cf, 4)` | `(const, 0x10a, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 39 | `0x37359c` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x100001cf, 4)` | Type cast without changing bit representation |
| 40 | `0x3735a0` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| 41 | `0x3735a4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 42 | `0x3735a8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x3735a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 44 | `0x3735ac` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 45 | `0x3735b0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 46 | `0x3735b4` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(unique, 0x1000009a, 4)` | P-code operation |
| 47 | `0x3735b4` | **INT_ZEXT** | `(unique, 0x1000009a, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 48 | `0x3735bc` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| 49 | `0x3735c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e3, 8), (register, 0x5020, 4)` | Store value to memory address |
| 50 | `0x3735c0` | **PTRSUB** | `(register, 0x4050, 8)` | `(register, 0x4020, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3735c0` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3735c4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 53 | `0x3735c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 54 | `0x3735c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4020, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3735cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5040, 4)` | Store value to memory address |
| 56 | `0x3735d0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x5080, 4)` | Store value to memory address |
| 57 | `0x3735d4` | **BRANCH** | `` | `(ram, 0x37372c, 1)` | Unconditional jump to target address |
| 58 | `0x3735d8` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 59 | `0x3735d8` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 60 | `0x3735e8` | **CALLOTHER** | `(unique, 0x1000019b, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 61 | `0x3735e8` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x1000019b, 4)` | Type cast without changing bit representation |
| 62 | `0x3735ec` | **INT_MULT** | `(register, 0x4088, 8)` | `(register, 0x4070, 8), (const, 0x10000, 8)` | Integer multiplication |
| 63 | `0x3735f0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| 64 | `0x3735f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fb, 8), (register, 0x5040, 4)` | Store value to memory address |
| 65 | `0x3735f4` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4020, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3735f4` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x3735f8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x3735f8` | **LOAD** | `(register, 0x5060, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 69 | `0x3735f8` | **INT_ZEXT** | `(register, 0x5060, 4)` | `(register, 0x5060, 1)` | Zero-extend integer to a larger bit-width |
| 70 | `0x3735fc` | **INT_ADD** | `(unique, 0x23a00, 8)` | `(register, 0x4088, 8), (const, 0x10000, 8)` | Integer addition |
| 71 | `0x373600` | **INT_SUB** | `(register, 0x4090, 8)` | `(unique, 0x23a00, 8), (register, 0x4008, 8)` | Integer subtraction |
| 72 | `0x373604` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(register, 0x4090, 8)` | P-code operation |
| 73 | `0x373608` | **CALLOTHER** | `(unique, 0x1000019f, 4)` | `(const, 0x10a, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 74 | `0x373608` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x1000019f, 4)` | Type cast without changing bit representation |
| 75 | `0x37360c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| 76 | `0x373610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 77 | `0x373610` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4020, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x373614` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x373614` | **LOAD** | `(register, 0x50e0, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 80 | `0x373614` | **INT_ZEXT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 1)` | Zero-extend integer to a larger bit-width |
| 81 | `0x373618` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 82 | `0x37361c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 83 | `0x373620` | **INT_SRIGHT** | `(register, 0x4090, 8)` | `(unique, 0x23a00, 8), (const, 0x10, 8)` | Signed (arithmetic) right bit shift |
| 84 | `0x373624` | **CALLOTHER** | `(unique, 0x100001a3, 4)` | `(const, 0x10a, 4), (register, 0x50e0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 85 | `0x373624` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x100001a3, 4)` | Type cast without changing bit representation |
| 86 | `0x373628` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| 87 | `0x37362c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5040, 4)` | Store value to memory address |
| 88 | `0x373630` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4090, 8), (register, 0x4058, 8)` | Integer inequality comparison (!=) |
| 89 | `0x373634` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x373634` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 91 | `0x37363c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 92 | `0x373640` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 93 | `0x373644` | **INT2FLOAT** | `(register, 0x50e0, 4)` | `(unique, 0x1000009e, 4)` | P-code operation |
| 94 | `0x373644` | **INT_ZEXT** | `(unique, 0x1000009e, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 95 | `0x373648` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| 96 | `0x37364c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000113, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 97 | `0x37364c` | **PTRSUB** | `(register, 0x4050, 8)` | `(register, 0x4020, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x37364c` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x373650` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 100 | `0x373654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 101 | `0x373654` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4020, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x373658` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5040, 4)` | Store value to memory address |
| 103 | `0x37365c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x5080, 4)` | Store value to memory address |
| 104 | `0x373660` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x373660` | **LOAD** | `(register, 0x50e0, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 106 | `0x373660` | **INT_ZEXT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 1)` | Zero-extend integer to a larger bit-width |
| 107 | `0x373664` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x373664` | **LOAD** | `(register, 0x5200, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 109 | `0x373664` | **INT_ZEXT** | `(register, 0x5200, 4)` | `(register, 0x5200, 1)` | Zero-extend integer to a larger bit-width |
| 110 | `0x373668` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x373668` | **LOAD** | `(register, 0x5220, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 112 | `0x373668` | **INT_ZEXT** | `(register, 0x5220, 4)` | `(register, 0x5220, 1)` | Zero-extend integer to a larger bit-width |
| 113 | `0x37366c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x37366c` | **LOAD** | `(register, 0x5240, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 115 | `0x37366c` | **INT_ZEXT** | `(register, 0x5240, 4)` | `(register, 0x5240, 1)` | Zero-extend integer to a larger bit-width |
| 116 | `0x373670` | **CALLOTHER** | `(unique, 0x100001a7, 4)` | `(const, 0x10a, 4), (register, 0x50e0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 117 | `0x373670` | **CAST** | `(register, 0x50e0, 4)` | `(unique, 0x100001a7, 4)` | Type cast without changing bit representation |
| 118 | `0x373674` | **CALLOTHER** | `(unique, 0x100001ab, 4)` | `(const, 0x10a, 4), (register, 0x5200, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 119 | `0x373674` | **CAST** | `(register, 0x5200, 4)` | `(unique, 0x100001ab, 4)` | Type cast without changing bit representation |
| 120 | `0x373678` | **CALLOTHER** | `(unique, 0x100001af, 4)` | `(const, 0x10a, 4), (register, 0x5220, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 121 | `0x373678` | **CAST** | `(register, 0x5260, 4)` | `(unique, 0x100001af, 4)` | Type cast without changing bit representation |
| 122 | `0x37367c` | **CALLOTHER** | `(unique, 0x100001b3, 4)` | `(const, 0x10a, 4), (register, 0x5240, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 123 | `0x37367c` | **CAST** | `(register, 0x5280, 4)` | `(unique, 0x100001b3, 4)` | Type cast without changing bit representation |
| 124 | `0x373684` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x50e0, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| 125 | `0x373688` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5200, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| 126 | `0x37368c` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5260, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| 127 | `0x373690` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5280, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| 128 | `0x373694` | **CBRANCH** | `` | `(ram, 0x373708, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 129 | `0x373698` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4070, 8), (const, 0x4, 8)` | Integer multiplication |
| 130 | `0x373698` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4078, 8), (unique, 0x8800, 8)` | Integer addition |
| 131 | `0x3736a0` | **INT_ADD** | `(unique, 0x23a00, 8)` | `(register, 0x4088, 8), (const, 0x20000, 8)` | Integer addition |
| 132 | `0x3736a4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (unique, 0x10000123, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x3736a4` | **INT_ADD** | `(unique, 0x10000123, 8)` | `(unique, 0x24100, 8), (const, 0xb, 8)` | Integer addition |
| 134 | `0x3736a4` | **COPY** | `(unique, 0x10000183, 8)` | `(unique, 0x23a00, 8)` | Direct copy/assignment of a value |
| 135 | `0x3736a8` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5240, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 136 | `0x3736a8` | **MULTIEQUAL** | `(unique, 0x10000193, 8)` | `(unique, 0x10000183, 8), (unique, 0x1000018b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x3736a8` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x3736a8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x3736a8` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x3736a8` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x3736a8` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x3736a8` | **MULTIEQUAL** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x3736a8` | **MULTIEQUAL** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x3736a8` | **MULTIEQUAL** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x3736a8` | **MULTIEQUAL** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (register, 0x5240, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x3736a8` | **COPY** | `(register, 0x4060, 8)` | `(unique, 0x10000193, 8)` | Direct copy/assignment of a value |
| 147 | `0x3736ac` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5220, 4), (register, 0x5060, 4)` | Floating-point addition |
| 148 | `0x3736b0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5200, 4), (register, 0x5040, 4)` | Floating-point addition |
| 149 | `0x3736b4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4), (register, 0x5080, 4)` | Floating-point addition |
| 150 | `0x3736b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012b, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 151 | `0x3736b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 152 | `0x3736b8` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x3736b8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4020, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x3736bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 155 | `0x3736bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 156 | `0x3736bc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4020, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x3736bc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4020, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x3736c0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x3736c0` | **LOAD** | `(register, 0x50e0, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 160 | `0x3736c0` | **INT_ZEXT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 1)` | Zero-extend integer to a larger bit-width |
| 161 | `0x3736c4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x3736c4` | **LOAD** | `(register, 0x5200, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 163 | `0x3736c4` | **INT_ZEXT** | `(register, 0x5200, 4)` | `(register, 0x5200, 1)` | Zero-extend integer to a larger bit-width |
| 164 | `0x3736c8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x3736c8` | **LOAD** | `(register, 0x5220, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 166 | `0x3736c8` | **INT_ZEXT** | `(register, 0x5220, 4)` | `(register, 0x5220, 1)` | Zero-extend integer to a larger bit-width |
| 167 | `0x3736cc` | **LOAD** | `(register, 0x5240, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 168 | `0x3736cc` | **INT_ZEXT** | `(register, 0x5240, 4)` | `(register, 0x5240, 1)` | Zero-extend integer to a larger bit-width |
| 169 | `0x3736d0` | **INT_SRIGHT** | `(register, 0x4070, 8)` | `(register, 0x4060, 8), (const, 0x10, 8)` | Signed (arithmetic) right bit shift |
| 170 | `0x3736d4` | **CALLOTHER** | `(unique, 0x100001b7, 4)` | `(const, 0x10a, 4), (register, 0x50e0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 171 | `0x3736d4` | **CAST** | `(register, 0x50e0, 4)` | `(unique, 0x100001b7, 4)` | Type cast without changing bit representation |
| 172 | `0x3736d8` | **CALLOTHER** | `(unique, 0x100001bb, 4)` | `(const, 0x10a, 4), (register, 0x5200, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 173 | `0x3736d8` | **CAST** | `(register, 0x5200, 4)` | `(unique, 0x100001bb, 4)` | Type cast without changing bit representation |
| 174 | `0x3736dc` | **CALLOTHER** | `(unique, 0x100001bf, 4)` | `(const, 0x10a, 4), (register, 0x5220, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 175 | `0x3736dc` | **CAST** | `(register, 0x5260, 4)` | `(unique, 0x100001bf, 4)` | Type cast without changing bit representation |
| 176 | `0x3736e0` | **CALLOTHER** | `(unique, 0x100001c3, 4)` | `(const, 0x10a, 4), (register, 0x5240, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 177 | `0x3736e0` | **CAST** | `(register, 0x5280, 4)` | `(unique, 0x100001c3, 4)` | Type cast without changing bit representation |
| 178 | `0x3736e4` | **INT_ADD** | `(unique, 0x23a00, 8)` | `(register, 0x4060, 8), (const, 0x10000, 8)` | Integer addition |
| 179 | `0x3736e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (register, 0x4058, 8)` | Integer inequality comparison (!=) |
| 180 | `0x3736ec` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x50e0, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| 181 | `0x3736f0` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5200, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| 182 | `0x3736f4` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5260, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| 183 | `0x3736f8` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5280, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| 184 | `0x3736fc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x373700` | **CBRANCH** | `` | `(ram, 0x3736a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 186 | `0x373700` | **COPY** | `(unique, 0x1000018b, 8)` | `(unique, 0x23a00, 8)` | Direct copy/assignment of a value |
| 187 | `0x373708` | **INT_SUB** | `(register, 0x4058, 8)` | `(register, 0x4010, 8), (register, 0x4080, 8)` | Integer subtraction |
| 188 | `0x373708` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x23a00, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x373708` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x373708` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x373708` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x373708` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x373708` | **MULTIEQUAL** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x373708` | **MULTIEQUAL** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x373708` | **MULTIEQUAL** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x373708` | **MULTIEQUAL** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (register, 0x5240, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x37370c` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(register, 0x4058, 8)` | P-code operation |
| 198 | `0x373710` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 199 | `0x373714` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 200 | `0x373714` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 201 | `0x373718` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 202 | `0x373718` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 203 | `0x37371c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 204 | `0x37371c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 205 | `0x373720` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 206 | `0x373720` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 207 | `0x373724` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014b, 8), (register, 0x5020, 4)` | Store value to memory address |
| 208 | `0x373724` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 209 | `0x373724` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x373724` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4020, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x373728` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 212 | `0x373728` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 213 | `0x373728` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4020, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x373728` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4020, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x37372c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x37372c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x37372c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x37372c` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x37372c` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4020, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x37372c` | **PTRSUB** | `(register, 0x4050, 8)` | `(register, 0x4020, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x373730` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 222 | `0x373734` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 223 | `0x373738` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 224 | `0x37373c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 225 | `0x373740` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 226 | `0x373744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017b, 8), (register, 0x5020, 4)` | Store value to memory address |
| 227 | `0x373744` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x373748` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x5060, 4)` | Store value to memory address |
| 229 | `0x37374c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5040, 4)` | Store value to memory address |
| 230 | `0x373750` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x5000, 4)` | Store value to memory address |
| 231 | `0x373754` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_SUB | Integer subtraction |
| INT_MULT | Integer multiplication |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| FLOAT_ADD | Floating-point addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| _rrpCol | (register, 0x4020, 8) | ? | — | 880 | 904 | 24 |
| lVar2 | (register, 0x4058, 8) | ? | — | 21 | 476 | 455 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 283 | 875 | 592 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 117 | 873 | 756 |
| pbVar4 | (unique, 0x23700, 8) | ? | — | 403 | 620 | 217 |
| pbVar4 | (unique, 0x23700, 8) | ? | — | 504 | 620 | 116 |
| pbVar4 | (unique, 0x24100, 8) | ? | — | 47 | 339 | 292 |
| pbVar4 | (register, 0x4068, 8) | ? | — | 435 | 620 | 185 |
| pRVar3 | (register, 0x4068, 8) | ? | — | 5 | 403 | 398 |
| lVar6 | (register, 0x4078, 8) | ? | — | 14 | 879 | 865 |
| lVar5 | (unique, 0x10000183, 8) | ? | — | 617 | 905 | 288 |
| lVar5 | (unique, 0x1000018b, 8) | ? | — | 617 | 906 | 289 |
| lVar5 | (unique, 0x10000193, 8) | ? | — | 617 | 907 | 290 |
| lVar5 | (register, 0x4070, 8) | ? | — | 15 | 377 | 362 |
| fVar8 | (register, 0x5000, 4) | ? | — | 161 | 181 | 20 |
| fVar8 | (register, 0x5000, 4) | ? | — | 29 | 161 | 132 |
| lVar7 | (unique, 0x23a00, 8) | ? | — | 230 | 626 | 396 |
| lVar7 | (register, 0x4060, 8) | ? | — | 459 | 907 | 448 |
| lVar7 | (register, 0x4080, 8) | ? | — | 512 | 626 | 114 |
| fVar10 | (register, 0x5040, 4) | ? | — | 266 | 910 | 644 |
| fVar10 | (register, 0x5040, 4) | ? | — | 176 | 656 | 480 |
| fVar10 | (register, 0x5040, 4) | ? | — | 124 | 656 | 532 |
| fVar10 | (register, 0x5040, 4) | ? | — | 528 | 656 | 128 |
| fVar10 | (register, 0x5040, 4) | ? | — | 528 | 655 | 127 |
| fVar10 | (register, 0x5040, 4) | ? | — | 417 | 654 | 237 |
| fVar10 | (register, 0x5040, 4) | ? | — | 291 | 655 | 364 |
| fVar10 | (register, 0x5040, 4) | ? | — | 417 | 655 | 238 |
| fVar10 | (register, 0x5040, 4) | ? | — | 95 | 920 | 825 |
| fVar9 | (register, 0x5020, 4) | ? | — | 166 | 637 | 471 |
| fVar9 | (register, 0x5020, 4) | ? | — | 89 | 637 | 548 |
| fVar9 | (register, 0x5020, 4) | ? | — | 524 | 637 | 113 |
| fVar9 | (register, 0x5020, 4) | ? | — | 75 | 919 | 844 |
| fVar9 | (register, 0x5040, 4) | ? | — | 212 | 908 | 696 |
| fVar9 | (register, 0x50a0, 4) | ? | — | 524 | 712 | 188 |
| fVar9 | (register, 0x50a0, 4) | ? | — | 407 | 711 | 304 |
| fVar9 | (register, 0x50a0, 4) | ? | — | 259 | 712 | 453 |
| fVar9 | (register, 0x50a0, 4) | ? | — | 407 | 712 | 305 |
| fVar12 | (register, 0x5060, 4) | ? | — | 241 | 909 | 668 |
| fVar12 | (register, 0x5060, 4) | ? | — | 171 | 683 | 512 |
| fVar12 | (register, 0x5060, 4) | ? | — | 119 | 683 | 564 |
| fVar12 | (register, 0x5060, 4) | ? | — | 526 | 683 | 157 |
| fVar12 | (register, 0x5060, 4) | ? | — | 526 | 682 | 156 |
| fVar12 | (register, 0x5060, 4) | ? | — | 412 | 681 | 269 |
| fVar12 | (register, 0x5060, 4) | ? | — | 286 | 682 | 396 |
| fVar12 | (register, 0x5060, 4) | ? | — | 412 | 682 | 270 |
| fVar11 | (register, 0x5060, 4) | ? | — | 109 | 921 | 812 |
| fVar11 | (register, 0x5080, 4) | ? | — | 181 | 698 | 517 |
| fVar11 | (register, 0x5080, 4) | ? | — | 144 | 698 | 554 |
| fVar11 | (register, 0x5080, 4) | ? | — | 530 | 698 | 168 |
| fVar11 | (register, 0x5080, 4) | ? | — | 530 | 697 | 167 |
| fVar11 | (register, 0x5080, 4) | ? | — | 422 | 696 | 274 |
| fVar11 | (register, 0x5080, 4) | ? | — | 310 | 697 | 387 |
| fVar11 | (register, 0x5080, 4) | ? | — | 422 | 697 | 275 |
| fVar11 | (register, 0x5080, 4) | ? | — | 254 | 310 | 56 |
| fVar14 | (register, 0x50e0, 4) | ? | — | 356 | 911 | 555 |
| fVar14 | (register, 0x50e0, 4) | ? | — | 481 | 915 | 434 |
| fVar14 | (register, 0x5240, 4) | ? | — | 523 | 831 | 308 |
| fVar14 | (register, 0x5240, 4) | ? | — | 407 | 830 | 423 |
| fVar14 | (register, 0x5240, 4) | ? | — | 356 | 831 | 475 |
| fVar14 | (register, 0x5240, 4) | ? | — | 481 | 831 | 350 |
| fVar13 | (register, 0x50c0, 4) | ? | — | 518 | 529 | 11 |
| fVar16 | (register, 0x5200, 4) | ? | — | 527 | 777 | 250 |
| fVar16 | (register, 0x5200, 4) | ? | — | 417 | 776 | 359 |
| fVar16 | (register, 0x5200, 4) | ? | — | 366 | 777 | 411 |
| fVar16 | (register, 0x5200, 4) | ? | — | 491 | 777 | 286 |
| fVar16 | (register, 0x5260, 4) | ? | — | 366 | 913 | 547 |
| fVar16 | (register, 0x5260, 4) | ? | — | 491 | 917 | 426 |
| fVar15 | (register, 0x5200, 4) | ? | — | 361 | 912 | 551 |
| fVar15 | (register, 0x5200, 4) | ? | — | 486 | 916 | 430 |
| fVar15 | (register, 0x5220, 4) | ? | — | 525 | 804 | 279 |
| fVar15 | (register, 0x5220, 4) | ? | — | 412 | 803 | 391 |
| fVar15 | (register, 0x5220, 4) | ? | — | 361 | 804 | 443 |
| fVar15 | (register, 0x5220, 4) | ? | — | 486 | 804 | 318 |
| fVar17 | (register, 0x50e0, 4) | ? | — | 529 | 750 | 221 |
| fVar17 | (register, 0x50e0, 4) | ? | — | 422 | 749 | 327 |
| fVar17 | (register, 0x50e0, 4) | ? | — | 371 | 750 | 379 |
| fVar17 | (register, 0x50e0, 4) | ? | — | 496 | 750 | 254 |
| fVar17 | (register, 0x5280, 4) | ? | — | 371 | 914 | 543 |
| fVar17 | (register, 0x5280, 4) | ? | — | 496 | 918 | 422 |
| _image | (register, 0x4000, 8) | ? | — | 877 | 878 | 1 |
| _nStartX | (register, 0x4008, 8) | ? | — | 13 | 234 | 221 |
| _nEndX | (register, 0x4010, 8) | ? | — | 13 | 512 | 499 |
| _nY | (register, 0x4018, 8) | ? | — | 12 | 12 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| _rrpCol | RwRGBAReal * | 1 |
| _image | RwImage * | 1 |
| _nStartX | typedef RwFixed long | 1 |
| _nEndX | typedef RwFixed long | 1 |
| _nY | typedef RwFixed long | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pbVar4 | (register, 0x4068, 8) | 0x3736a8 | PTRADD@0x3736c0, PTRADD@0x3736c4, PTRADD@0x3736c8, LOAD@0x3736cc, PTRADD@0x3736fc |
| lVar5 | (unique, 0x10000193, 8) | 0x3736a8 | COPY@0x3736a8 |
| lVar7 | (register, 0x4080, 8) | 0x373708 | INT_SUB@0x373708 |
| fVar10 | (register, 0x5040, 4) | 0x37372c | FLOAT_MULT@0x37373c |
| fVar10 | (register, 0x5040, 4) | 0x373708 | FLOAT_ADD@0x37371c |
| fVar10 | (register, 0x5040, 4) | 0x3736a8 | FLOAT_ADD@0x3736b0 |
| fVar9 | (register, 0x5020, 4) | 0x37372c | FLOAT_MULT@0x373734 |
| fVar9 | (register, 0x50a0, 4) | 0x373708 | FLOAT_ADD@0x373714 |
| fVar9 | (register, 0x50a0, 4) | 0x3736a8 | FLOAT_ADD@0x3736a8 |
| fVar12 | (register, 0x5060, 4) | 0x37372c | FLOAT_MULT@0x373738 |
| fVar12 | (register, 0x5060, 4) | 0x373708 | FLOAT_ADD@0x373718 |
| fVar12 | (register, 0x5060, 4) | 0x3736a8 | FLOAT_ADD@0x3736ac |
| fVar11 | (register, 0x5080, 4) | 0x37372c | FLOAT_MULT@0x373740 |
| fVar11 | (register, 0x5080, 4) | 0x373708 | FLOAT_ADD@0x373720 |
| fVar11 | (register, 0x5080, 4) | 0x3736a8 | FLOAT_ADD@0x3736b4 |
| fVar14 | (register, 0x5240, 4) | 0x373708 | FLOAT_MULT@0x373714 |
| fVar14 | (register, 0x5240, 4) | 0x3736a8 | FLOAT_ADD@0x3736a8 |
| fVar16 | (register, 0x5200, 4) | 0x373708 | FLOAT_MULT@0x37371c |
| fVar16 | (register, 0x5200, 4) | 0x3736a8 | FLOAT_ADD@0x3736b0 |
| fVar15 | (register, 0x5220, 4) | 0x373708 | FLOAT_MULT@0x373718 |
| fVar15 | (register, 0x5220, 4) | 0x3736a8 | FLOAT_ADD@0x3736ac |
| fVar17 | (register, 0x50e0, 4) | 0x373708 | FLOAT_MULT@0x373720 |
| fVar17 | (register, 0x50e0, 4) | 0x3736a8 | FLOAT_ADD@0x3736b4 |

### SSA Def-Use Graph

Nodes: 83 | Edges: 260

## Decompiler AST

Nodes: 472 | Edges: 471

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x373528 | — |
| block_1 | BlockNode | B1 | 0x3735d8 | — |
| block_2 | BlockNode | B2 | 0x373698 | — |
| block_3 | BlockNode | B3 | 0x3736a8 | — |
| block_4 | BlockNode | B4 | 0x373708 | — |
| block_5 | BlockNode | B5 | 0x373564 | — |
| block_6 | BlockNode | B6 | 0x37372c | — |
| stmt_0 | StmtNode | load | 0x373528 | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x373528 | 1 |
| expr_3 | ExprNode | (register, 0x4060, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x373528 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x373530 | 3 |
| expr_7 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x373530 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x373538 | 5 |
| expr_11 | ExprNode | (register, 0x4050, 8) (register, 0x4018, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x37353c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 8), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x373540 | 7 |
| expr_15 | ExprNode | (register, 0x4078, 8) (register, 0x4050, 8), (register, 0x4060, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x373544 | 8 |
| expr_17 | ExprNode | (register, 0x4070, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x373548 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x37354c | 10 |
| expr_21 | ExprNode | (register, 0x4058, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x373554 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x373558 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4070, 8), (register, 0x4058, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x37355c | 13 |
| expr_27 | ExprNode | (unique, 0x8800, 8) (register, 0x4070, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x37355c | 14 |
| expr_29 | ExprNode | (unique, 0x24100, 8) (register, 0x4068, 8), (unique, 0x100000b3, 8), (const, ... | — | — |
| stmt_30 | StmtNode | assignment | 0x37355c | 15 |
| expr_31 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x8800, 8), (register, 0x4078, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x373560 | 16 |
| expr_33 | ExprNode | None (ram, 0x3735d8, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | load | 0x373564 | 17 |
| expr_35 | ExprNode | (register, 0x5020, 1) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x373564 | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 1) | — | — |
| stmt_38 | StmtNode | call | 0x373574 | 19 |
| expr_39 | ExprNode | (unique, 0x100001c7, 4) (const, 0x10a, 4), (register, 0x5020, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x373574 | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (unique, 0x100001c7, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x373578 | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (register, 0x4020, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x37357c | 22 |
| expr_45 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3b808081, 4) | — | — |
| stmt_46 | StmtNode | store | 0x373580 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cb, 8), (register, 0x5020, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x373580 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (register, 0x4020, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x373580 | 25 |
| expr_51 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x373584 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | load | 0x373584 | 27 |
| expr_55 | ExprNode | (register, 0x5040, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x373584 | 28 |
| expr_57 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x373588 | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_60 | StmtNode | call | 0x37358c | 30 |
| expr_61 | ExprNode | (unique, 0x100001cb, 4) (const, 0x10a, 4), (register, 0x5040, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x37358c | 31 |
| expr_63 | ExprNode | (register, 0x5040, 4) (unique, 0x100001cb, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x373590 | 32 |
| expr_65 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3b808081, 4) | — | — |
| stmt_66 | StmtNode | store | 0x373594 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x373594 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4020, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x373598 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_72 | StmtNode | load | 0x373598 | 36 |
| expr_73 | ExprNode | (register, 0x5060, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x373598 | 37 |
| expr_75 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 1) | — | — |
| stmt_76 | StmtNode | call | 0x37359c | 38 |
| expr_77 | ExprNode | (unique, 0x100001cf, 4) (const, 0x10a, 4), (register, 0x5060, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x37359c | 39 |
| expr_79 | ExprNode | (register, 0x5060, 4) (unique, 0x100001cf, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3735a0 | 40 |
| expr_81 | ExprNode | (register, 0x50a0, 4) (register, 0x5060, 4), (const, 0x3b808081, 4) | — | — |
| stmt_82 | StmtNode | store | 0x3735a4 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x50a0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3735a8 | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_86 | StmtNode | load | 0x3735a8 | 43 |
| expr_87 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3735ac | 44 |
| expr_89 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3735b0 | 45 |
| expr_91 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3735b4 | 46 |
| expr_93 | ExprNode | (register, 0x50c0, 4) (unique, 0x1000009a, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3735b4 | 47 |
| expr_95 | ExprNode | (unique, 0x1000009a, 4) (unique, 0x4a100, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x3735bc | 48 |
| expr_97 | ExprNode | (register, 0x5080, 4) (register, 0x50c0, 4), (const, 0x3b808081, 4) | — | — |
| stmt_98 | StmtNode | store | 0x3735c0 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e3, 8), (register, 0x5020, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3735c0 | 50 |
| expr_101 | ExprNode | (register, 0x4050, 8) (register, 0x4020, 8), (const, 0xc, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3735c0 | 51 |
| expr_103 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3735c4 | 52 |
| expr_105 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_106 | StmtNode | store | 0x3735c8 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3735c8 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4020, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | store | 0x3735cc | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5040, 4) | — | — |
| stmt_112 | StmtNode | store | 0x3735d0 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x5080, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x3735d4 | 57 |
| expr_115 | ExprNode | None (ram, 0x37372c, 1) | — | — |
| stmt_116 | StmtNode | load | 0x3735d8 | 58 |
| expr_117 | ExprNode | (register, 0x5040, 1) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3735d8 | 59 |
| expr_119 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 1) | — | — |
| stmt_120 | StmtNode | call | 0x3735e8 | 60 |
| expr_121 | ExprNode | (unique, 0x1000019b, 4) (const, 0x10a, 4), (register, 0x5040, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3735e8 | 61 |
| expr_123 | ExprNode | (register, 0x5040, 4) (unique, 0x1000019b, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3735ec | 62 |
| expr_125 | ExprNode | (register, 0x4088, 8) (register, 0x4070, 8), (const, 0x10000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3735f0 | 63 |
| expr_127 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3b808081, 4) | — | — |
| stmt_128 | StmtNode | store | 0x3735f4 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fb, 8), (register, 0x5040, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3735f4 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (register, 0x4020, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3735f4 | 66 |
| expr_133 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3735f8 | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_136 | StmtNode | load | 0x3735f8 | 68 |
| expr_137 | ExprNode | (register, 0x5060, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3735f8 | 69 |
| expr_139 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x3735fc | 70 |
| expr_141 | ExprNode | (unique, 0x23a00, 8) (register, 0x4088, 8), (const, 0x10000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x373600 | 71 |
| expr_143 | ExprNode | (register, 0x4090, 8) (unique, 0x23a00, 8), (register, 0x4008, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x373604 | 72 |
| expr_145 | ExprNode | (register, 0x5080, 4) (register, 0x4090, 8) | — | — |
| stmt_146 | StmtNode | call | 0x373608 | 73 |
| expr_147 | ExprNode | (unique, 0x1000019f, 4) (const, 0x10a, 4), (register, 0x5060, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x373608 | 74 |
| expr_149 | ExprNode | (register, 0x5060, 4) (unique, 0x1000019f, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x37360c | 75 |
| expr_151 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x3b808081, 4) | — | — |
| stmt_152 | StmtNode | store | 0x373610 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x373610 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (register, 0x4020, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x373614 | 78 |
| expr_157 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_158 | StmtNode | load | 0x373614 | 79 |
| expr_159 | ExprNode | (register, 0x50e0, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x373614 | 80 |
| expr_161 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x373618 | 81 |
| expr_163 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x37800000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x37361c | 82 |
| expr_165 | ExprNode | (register, 0x50a0, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x373620 | 83 |
| expr_167 | ExprNode | (register, 0x4090, 8) (unique, 0x23a00, 8), (const, 0x10, 8) | — | — |
| stmt_168 | StmtNode | call | 0x373624 | 84 |
| expr_169 | ExprNode | (unique, 0x100001a3, 4) (const, 0x10a, 4), (register, 0x50e0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x373624 | 85 |
| expr_171 | ExprNode | (register, 0x5040, 4) (unique, 0x100001a3, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x373628 | 86 |
| expr_173 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3b808081, 4) | — | — |
| stmt_174 | StmtNode | store | 0x37362c | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5040, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x373630 | 88 |
| expr_177 | ExprNode | (register, 0x108, 1) (register, 0x4090, 8), (register, 0x4058, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x373634 | 89 |
| expr_179 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_180 | StmtNode | load | 0x373634 | 90 |
| expr_181 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x37363c | 91 |
| expr_183 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x373640 | 92 |
| expr_185 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x373644 | 93 |
| expr_187 | ExprNode | (register, 0x50e0, 4) (unique, 0x1000009e, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x373644 | 94 |
| expr_189 | ExprNode | (unique, 0x1000009e, 4) (unique, 0x4a100, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x373648 | 95 |
| expr_191 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (const, 0x3b808081, 4) | — | — |
| stmt_192 | StmtNode | store | 0x37364c | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000113, 8), (register, 0x50a0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x37364c | 97 |
| expr_195 | ExprNode | (register, 0x4050, 8) (register, 0x4020, 8), (const, 0xc, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x37364c | 98 |
| expr_197 | ExprNode | (unique, 0x10000113, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x373650 | 99 |
| expr_199 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50e0, 4) | — | — |
| stmt_200 | StmtNode | store | 0x373654 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x373654 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (register, 0x4020, 8), (const, 0x4, 8) | — | — |
| stmt_204 | StmtNode | store | 0x373658 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5040, 4) | — | — |
| stmt_206 | StmtNode | store | 0x37365c | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x5080, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x373660 | 104 |
| expr_209 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_210 | StmtNode | load | 0x373660 | 105 |
| expr_211 | ExprNode | (register, 0x50e0, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x373660 | 106 |
| expr_213 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x373664 | 107 |
| expr_215 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_216 | StmtNode | load | 0x373664 | 108 |
| expr_217 | ExprNode | (register, 0x5200, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x373664 | 109 |
| expr_219 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x373668 | 110 |
| expr_221 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_222 | StmtNode | load | 0x373668 | 111 |
| expr_223 | ExprNode | (register, 0x5220, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x373668 | 112 |
| expr_225 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x37366c | 113 |
| expr_227 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_228 | StmtNode | load | 0x37366c | 114 |
| expr_229 | ExprNode | (register, 0x5240, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x37366c | 115 |
| expr_231 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 1) | — | — |
| stmt_232 | StmtNode | call | 0x373670 | 116 |
| expr_233 | ExprNode | (unique, 0x100001a7, 4) (const, 0x10a, 4), (register, 0x50e0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x373670 | 117 |
| expr_235 | ExprNode | (register, 0x50e0, 4) (unique, 0x100001a7, 4) | — | — |
| stmt_236 | StmtNode | call | 0x373674 | 118 |
| expr_237 | ExprNode | (unique, 0x100001ab, 4) (const, 0x10a, 4), (register, 0x5200, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x373674 | 119 |
| expr_239 | ExprNode | (register, 0x5200, 4) (unique, 0x100001ab, 4) | — | — |
| stmt_240 | StmtNode | call | 0x373678 | 120 |
| expr_241 | ExprNode | (unique, 0x100001af, 4) (const, 0x10a, 4), (register, 0x5220, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x373678 | 121 |
| expr_243 | ExprNode | (register, 0x5260, 4) (unique, 0x100001af, 4) | — | — |
| stmt_244 | StmtNode | call | 0x37367c | 122 |
| expr_245 | ExprNode | (unique, 0x100001b3, 4) (const, 0x10a, 4), (register, 0x5240, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x37367c | 123 |
| expr_247 | ExprNode | (register, 0x5280, 4) (unique, 0x100001b3, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x373684 | 124 |
| expr_249 | ExprNode | (register, 0x5240, 4) (register, 0x50e0, 4), (const, 0x3b808081, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x373688 | 125 |
| expr_251 | ExprNode | (register, 0x5220, 4) (register, 0x5200, 4), (const, 0x3b808081, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x37368c | 126 |
| expr_253 | ExprNode | (register, 0x5200, 4) (register, 0x5260, 4), (const, 0x3b808081, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x373690 | 127 |
| expr_255 | ExprNode | (register, 0x50e0, 4) (register, 0x5280, 4), (const, 0x3b808081, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x373694 | 128 |
| expr_257 | ExprNode | None (ram, 0x373708, 1), (register, 0x108, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x373698 | 129 |
| expr_259 | ExprNode | (unique, 0x8800, 8) (register, 0x4070, 8), (const, 0x4, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x373698 | 130 |
| expr_261 | ExprNode | (unique, 0x24100, 8) (register, 0x4078, 8), (unique, 0x8800, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3736a0 | 131 |
| expr_263 | ExprNode | (unique, 0x23a00, 8) (register, 0x4088, 8), (const, 0x20000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3736a4 | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (unique, 0x10000123, 8), (const, ... | — | — |
| stmt_266 | StmtNode | assignment | 0x3736a4 | 133 |
| expr_267 | ExprNode | (unique, 0x10000123, 8) (unique, 0x24100, 8), (const, 0xb, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3736a4 | 134 |
| expr_269 | ExprNode | (unique, 0x10000183, 8) (unique, 0x23a00, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3736a8 | 135 |
| expr_271 | ExprNode | (register, 0x50a0, 4) (register, 0x5240, 4), (register, 0x50a0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3736a8 | 136 |
| expr_273 | ExprNode | (unique, 0x10000193, 8) (unique, 0x10000183, 8), (unique, 0x1000018b, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3736a8 | 137 |
| expr_275 | ExprNode | (register, 0x4068, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3736a8 | 138 |
| expr_277 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3736a8 | 139 |
| expr_279 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3736a8 | 140 |
| expr_281 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3736a8 | 141 |
| expr_283 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3736a8 | 142 |
| expr_285 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3736a8 | 143 |
| expr_287 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (register, 0x5200, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3736a8 | 144 |
| expr_289 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (register, 0x5220, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3736a8 | 145 |
| expr_291 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (register, 0x5240, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3736a8 | 146 |
| expr_293 | ExprNode | (register, 0x4060, 8) (unique, 0x10000193, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3736ac | 147 |
| expr_295 | ExprNode | (register, 0x5060, 4) (register, 0x5220, 4), (register, 0x5060, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3736b0 | 148 |
| expr_297 | ExprNode | (register, 0x5040, 4) (register, 0x5200, 4), (register, 0x5040, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3736b4 | 149 |
| expr_299 | ExprNode | (register, 0x5080, 4) (register, 0x50e0, 4), (register, 0x5080, 4) | — | — |
| stmt_300 | StmtNode | store | 0x3736b8 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012b, 8), (register, 0x50a0, 4) | — | — |
| stmt_302 | StmtNode | store | 0x3736b8 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3736b8 | 152 |
| expr_305 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3736b8 | 153 |
| expr_307 | ExprNode | (unique, 0x282500, 8) (register, 0x4020, 8), (const, 0x4, 8) | — | — |
| stmt_308 | StmtNode | store | 0x3736bc | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_310 | StmtNode | store | 0x3736bc | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3736bc | 156 |
| expr_313 | ExprNode | (unique, 0xef00, 8) (register, 0x4020, 8), (const, 0x8, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3736bc | 157 |
| expr_315 | ExprNode | (unique, 0x282500, 8) (register, 0x4020, 8), (const, 0xc, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3736c0 | 158 |
| expr_317 | ExprNode | (unique, 0xcb00, 8) (register, 0x4068, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_318 | StmtNode | load | 0x3736c0 | 159 |
| expr_319 | ExprNode | (register, 0x50e0, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3736c0 | 160 |
| expr_321 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x3736c4 | 161 |
| expr_323 | ExprNode | (unique, 0xcb00, 8) (register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_324 | StmtNode | load | 0x3736c4 | 162 |
| expr_325 | ExprNode | (register, 0x5200, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3736c4 | 163 |
| expr_327 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x3736c8 | 164 |
| expr_329 | ExprNode | (unique, 0xcb00, 8) (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_330 | StmtNode | load | 0x3736c8 | 165 |
| expr_331 | ExprNode | (register, 0x5220, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3736c8 | 166 |
| expr_333 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 1) | — | — |
| stmt_334 | StmtNode | load | 0x3736cc | 167 |
| expr_335 | ExprNode | (register, 0x5240, 1) (const, 0x1b1, 4), (register, 0x4068, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3736cc | 168 |
| expr_337 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x3736d0 | 169 |
| expr_339 | ExprNode | (register, 0x4070, 8) (register, 0x4060, 8), (const, 0x10, 8) | — | — |
| stmt_340 | StmtNode | call | 0x3736d4 | 170 |
| expr_341 | ExprNode | (unique, 0x100001b7, 4) (const, 0x10a, 4), (register, 0x50e0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3736d4 | 171 |
| expr_343 | ExprNode | (register, 0x50e0, 4) (unique, 0x100001b7, 4) | — | — |
| stmt_344 | StmtNode | call | 0x3736d8 | 172 |
| expr_345 | ExprNode | (unique, 0x100001bb, 4) (const, 0x10a, 4), (register, 0x5200, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3736d8 | 173 |
| expr_347 | ExprNode | (register, 0x5200, 4) (unique, 0x100001bb, 4) | — | — |
| stmt_348 | StmtNode | call | 0x3736dc | 174 |
| expr_349 | ExprNode | (unique, 0x100001bf, 4) (const, 0x10a, 4), (register, 0x5220, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3736dc | 175 |
| expr_351 | ExprNode | (register, 0x5260, 4) (unique, 0x100001bf, 4) | — | — |
| stmt_352 | StmtNode | call | 0x3736e0 | 176 |
| expr_353 | ExprNode | (unique, 0x100001c3, 4) (const, 0x10a, 4), (register, 0x5240, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3736e0 | 177 |
| expr_355 | ExprNode | (register, 0x5280, 4) (unique, 0x100001c3, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3736e4 | 178 |
| expr_357 | ExprNode | (unique, 0x23a00, 8) (register, 0x4060, 8), (const, 0x10000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3736e8 | 179 |
| expr_359 | ExprNode | (register, 0x108, 1) (register, 0x4070, 8), (register, 0x4058, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3736ec | 180 |
| expr_361 | ExprNode | (register, 0x5240, 4) (register, 0x50e0, 4), (const, 0x3b808081, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3736f0 | 181 |
| expr_363 | ExprNode | (register, 0x5220, 4) (register, 0x5200, 4), (const, 0x3b808081, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3736f4 | 182 |
| expr_365 | ExprNode | (register, 0x5200, 4) (register, 0x5260, 4), (const, 0x3b808081, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3736f8 | 183 |
| expr_367 | ExprNode | (register, 0x50e0, 4) (register, 0x5280, 4), (const, 0x3b808081, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3736fc | 184 |
| expr_369 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_370 | StmtNode | branch | 0x373700 | 185 |
| expr_371 | ExprNode | None (ram, 0x3736a8, 1), (register, 0x108, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x373700 | 186 |
| expr_373 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x23a00, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x373708 | 187 |
| expr_375 | ExprNode | (register, 0x4058, 8) (register, 0x4010, 8), (register, 0x4080, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x373708 | 188 |
| expr_377 | ExprNode | (register, 0x4080, 8) (unique, 0x23a00, 8), (register, 0x4060, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x373708 | 189 |
| expr_379 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x373708 | 190 |
| expr_381 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x373708 | 191 |
| expr_383 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x373708 | 192 |
| expr_385 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x373708 | 193 |
| expr_387 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x373708 | 194 |
| expr_389 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (register, 0x5200, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x373708 | 195 |
| expr_391 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (register, 0x5220, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x373708 | 196 |
| expr_393 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (register, 0x5240, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x37370c | 197 |
| expr_395 | ExprNode | (register, 0x50c0, 4) (register, 0x4058, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x373710 | 198 |
| expr_397 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (const, 0x37800000, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x373714 | 199 |
| expr_399 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5240, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x373714 | 200 |
| expr_401 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x373718 | 201 |
| expr_403 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (register, 0x50c0, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x373718 | 202 |
| expr_405 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x37371c | 203 |
| expr_407 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x50c0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x37371c | 204 |
| expr_409 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x373720 | 205 |
| expr_411 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x50c0, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x373720 | 206 |
| expr_413 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_414 | StmtNode | store | 0x373724 | 207 |
| expr_415 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014b, 8), (register, 0x5020, 4) | — | — |
| stmt_416 | StmtNode | store | 0x373724 | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x373724 | 209 |
| expr_419 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x373724 | 210 |
| expr_421 | ExprNode | (unique, 0x282500, 8) (register, 0x4020, 8), (const, 0x4, 8) | — | — |
| stmt_422 | StmtNode | store | 0x373728 | 211 |
| expr_423 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_424 | StmtNode | store | 0x373728 | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x373728 | 213 |
| expr_427 | ExprNode | (unique, 0xef00, 8) (register, 0x4020, 8), (const, 0x8, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x373728 | 214 |
| expr_429 | ExprNode | (unique, 0x282500, 8) (register, 0x4020, 8), (const, 0xc, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x37372c | 215 |
| expr_431 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x37372c | 216 |
| expr_433 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x37372c | 217 |
| expr_435 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x37372c | 218 |
| expr_437 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x37372c | 219 |
| expr_439 | ExprNode | (register, 0x4040, 8) (register, 0x4020, 8), (const, 0x8, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x37372c | 220 |
| expr_441 | ExprNode | (register, 0x4050, 8) (register, 0x4020, 8), (const, 0xc, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x373730 | 221 |
| expr_443 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x373734 | 222 |
| expr_445 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x373738 | 223 |
| expr_447 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x37373c | 224 |
| expr_449 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x373740 | 225 |
| expr_451 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_452 | StmtNode | store | 0x373744 | 226 |
| expr_453 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017b, 8), (register, 0x5020, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x373744 | 227 |
| expr_455 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | store | 0x373748 | 228 |
| expr_457 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x5060, 4) | — | — |
| stmt_458 | StmtNode | store | 0x37374c | 229 |
| expr_459 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5040, 4) | — | — |
| stmt_460 | StmtNode | store | 0x373750 | 230 |
| expr_461 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x5000, 4) | — | — |
| stmt_462 | StmtNode | return | 0x373754 | 231 |
| expr_463 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x373528 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x373528 | (register, 0x4060, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4060, 8) | (unique, 0x4cd00, 4) | inferred |
| 2 | 0x373528 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x373530 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x373530 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 5 | 0x373538 | (register, 0x4050, 8) = int_sright((register, 0x4018, 8), (const, 0x10, 8)) | (register, 0x4050, 8) | (register, 0x4018, 8), (const, 0x10, 8) | inferred |
| 6 | 0x37353c | (register, 0x4040, 8) = (register, 0x4010, 8) - (register, 0x4008, 8) | (register, 0x4040, 8) | (register, 0x4010, 8), (register, 0x4008, 8) | exact |
| 7 | 0x373540 | (register, 0x4078, 8) = int_mult((register, 0x4050, 8), (register, 0x4060, 8)) | (register, 0x4078, 8) | (register, 0x4050, 8), (register, 0x4060, 8) | inferred |
| 8 | 0x373544 | (register, 0x4070, 8) = int_sright((register, 0x4008, 8), (const, 0x10, 8)) | (register, 0x4070, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 9 | 0x373548 | (register, 0x5000, 4) = int2float((register, 0x4040, 8)) | (register, 0x5000, 4) | (register, 0x4040, 8) | inferred |
| 10 | 0x37354c | (register, 0x4058, 8) = int_sright((register, 0x4010, 8), (const, 0x10, 8)) | (register, 0x4058, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 11 | 0x373554 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 12 | 0x373558 | (register, 0x108, 1) = int_equal((register, 0x4070, 8), (register, 0x4058, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (register, 0x4058, 8) | inferred |
| 13 | 0x37355c | (unique, 0x8800, 8) = int_mult((register, 0x4070, 8), (const, 0x4, 8)) | (unique, 0x8800, 8) | (register, 0x4070, 8), (const, 0x4, 8) | inferred |
| 14 | 0x37355c | (unique, 0x24100, 8) = ptradd((register, 0x4068, 8), (unique, 0x100000b3, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4068, 8), (unique, 0x100000b3, 8), (const, 0x1, 8) | inferred |
| 15 | 0x37355c | (unique, 0x100000b3, 8) = (unique, 0x8800, 8) + (register, 0x4078, 8) | (unique, 0x100000b3, 8) | (unique, 0x8800, 8), (register, 0x4078, 8) | exact |
| 16 | 0x373560 | if ((register, 0x108, 1)) goto (ram, 0x3735d8, 1) |  | (ram, 0x3735d8, 1), (register, 0x108, 1) | inferred |
| 17 | 0x373564 | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 18 | 0x373564 | (register, 0x5020, 4) = int_zext((register, 0x5020, 1)) | (register, 0x5020, 4) | (register, 0x5020, 1) | inferred |
| 19 | 0x373574 | (unique, 0x100001c7, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x100001c7, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 20 | 0x373574 | (register, 0x5020, 4) = cast((unique, 0x100001c7, 4)) | (register, 0x5020, 4) | (unique, 0x100001c7, 4) | inferred |
| 21 | 0x373578 | (register, 0x4048, 8) = ptrsub((register, 0x4020, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (register, 0x4020, 8), (const, 0x4, 8) | inferred |
| 22 | 0x37357c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3b808081, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3b808081, 4) | inferred |
| 23 | 0x373580 | *((unique, 0x100000cb, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100000cb, 8), (register, 0x5020, 4) | exact |
| 24 | 0x373580 | (register, 0x4040, 8) = ptrsub((register, 0x4020, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (register, 0x4020, 8), (const, 0x8, 8) | inferred |
| 25 | 0x373580 | (unique, 0x100000cb, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 26 | 0x373584 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 27 | 0x373584 | (register, 0x5040, 1) = *((const, 0x1b1, 4)) | (register, 0x5040, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 28 | 0x373584 | (register, 0x5040, 4) = int_zext((register, 0x5040, 1)) | (register, 0x5040, 4) | (register, 0x5040, 1) | inferred |
| 29 | 0x373588 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 30 | 0x37358c | (unique, 0x100001cb, 4) = (const, 0x10a, 4)((register, 0x5040, 4)) | (unique, 0x100001cb, 4) | (const, 0x10a, 4), (register, 0x5040, 4) | inferred |
| 31 | 0x37358c | (register, 0x5040, 4) = cast((unique, 0x100001cb, 4)) | (register, 0x5040, 4) | (unique, 0x100001cb, 4) | inferred |
| 32 | 0x373590 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3b808081, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3b808081, 4) | inferred |
| 33 | 0x373594 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 34 | 0x373594 | (unique, 0xc000, 8) = ptrsub((register, 0x4020, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4020, 8), (const, 0x4, 8) | inferred |
| 35 | 0x373598 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 36 | 0x373598 | (register, 0x5060, 1) = *((const, 0x1b1, 4)) | (register, 0x5060, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x373598 | (register, 0x5060, 4) = int_zext((register, 0x5060, 1)) | (register, 0x5060, 4) | (register, 0x5060, 1) | inferred |
| 38 | 0x37359c | (unique, 0x100001cf, 4) = (const, 0x10a, 4)((register, 0x5060, 4)) | (unique, 0x100001cf, 4) | (const, 0x10a, 4), (register, 0x5060, 4) | inferred |
| 39 | 0x37359c | (register, 0x5060, 4) = cast((unique, 0x100001cf, 4)) | (register, 0x5060, 4) | (unique, 0x100001cf, 4) | inferred |
| 40 | 0x3735a0 | (register, 0x50a0, 4) = float_mult((register, 0x5060, 4), (const, 0x3b808081, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4), (const, 0x3b808081, 4) | inferred |
| 41 | 0x3735a4 | *((register, 0x4040, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x50a0, 4) | exact |
| 42 | 0x3735a8 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 43 | 0x3735a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 44 | 0x3735ac | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 45 | 0x3735b0 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 46 | 0x3735b4 | (register, 0x50c0, 4) = int2float((unique, 0x1000009a, 4)) | (register, 0x50c0, 4) | (unique, 0x1000009a, 4) | inferred |
| 47 | 0x3735b4 | (unique, 0x1000009a, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x1000009a, 4) | (unique, 0x4a100, 1) | inferred |
| 48 | 0x3735bc | (register, 0x5080, 4) = float_mult((register, 0x50c0, 4), (const, 0x3b808081, 4)) | (register, 0x5080, 4) | (register, 0x50c0, 4), (const, 0x3b808081, 4) | inferred |
| 49 | 0x3735c0 | *((unique, 0x100000e3, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e3, 8), (register, 0x5020, 4) | exact |
| 50 | 0x3735c0 | (register, 0x4050, 8) = ptrsub((register, 0x4020, 8), (const, 0xc, 8)) | (register, 0x4050, 8) | (register, 0x4020, 8), (const, 0xc, 8) | inferred |
| 51 | 0x3735c0 | (unique, 0x100000e3, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 52 | 0x3735c4 | (register, 0x5080, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 53 | 0x3735c8 | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 54 | 0x3735c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4020, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4020, 8), (const, 0x4, 8) | inferred |
| 55 | 0x3735cc | *((register, 0x4040, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5040, 4) | exact |
| 56 | 0x3735d0 | *((register, 0x4050, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x5080, 4) | exact |
| 57 | 0x3735d4 | branch((ram, 0x37372c, 1)) |  | (ram, 0x37372c, 1) | inferred |
| 58 | 0x3735d8 | (register, 0x5040, 1) = *((const, 0x1b1, 4)) | (register, 0x5040, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 59 | 0x3735d8 | (register, 0x5040, 4) = int_zext((register, 0x5040, 1)) | (register, 0x5040, 4) | (register, 0x5040, 1) | inferred |
| 60 | 0x3735e8 | (unique, 0x1000019b, 4) = (const, 0x10a, 4)((register, 0x5040, 4)) | (unique, 0x1000019b, 4) | (const, 0x10a, 4), (register, 0x5040, 4) | inferred |
| 61 | 0x3735e8 | (register, 0x5040, 4) = cast((unique, 0x1000019b, 4)) | (register, 0x5040, 4) | (unique, 0x1000019b, 4) | inferred |
| 62 | 0x3735ec | (register, 0x4088, 8) = int_mult((register, 0x4070, 8), (const, 0x10000, 8)) | (register, 0x4088, 8) | (register, 0x4070, 8), (const, 0x10000, 8) | inferred |
| 63 | 0x3735f0 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3b808081, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3b808081, 4) | inferred |
| 64 | 0x3735f4 | *((unique, 0x100000fb, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x100000fb, 8), (register, 0x5040, 4) | exact |
| 65 | 0x3735f4 | (register, 0x4040, 8) = ptrsub((register, 0x4020, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (register, 0x4020, 8), (const, 0x8, 8) | inferred |
| 66 | 0x3735f4 | (unique, 0x100000fb, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 67 | 0x3735f8 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 68 | 0x3735f8 | (register, 0x5060, 1) = *((const, 0x1b1, 4)) | (register, 0x5060, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 69 | 0x3735f8 | (register, 0x5060, 4) = int_zext((register, 0x5060, 1)) | (register, 0x5060, 4) | (register, 0x5060, 1) | inferred |
| 70 | 0x3735fc | (unique, 0x23a00, 8) = (register, 0x4088, 8) + (const, 0x10000, 8) | (unique, 0x23a00, 8) | (register, 0x4088, 8), (const, 0x10000, 8) | exact |
| 71 | 0x373600 | (register, 0x4090, 8) = (unique, 0x23a00, 8) - (register, 0x4008, 8) | (register, 0x4090, 8) | (unique, 0x23a00, 8), (register, 0x4008, 8) | exact |
| 72 | 0x373604 | (register, 0x5080, 4) = int2float((register, 0x4090, 8)) | (register, 0x5080, 4) | (register, 0x4090, 8) | inferred |
| 73 | 0x373608 | (unique, 0x1000019f, 4) = (const, 0x10a, 4)((register, 0x5060, 4)) | (unique, 0x1000019f, 4) | (const, 0x10a, 4), (register, 0x5060, 4) | inferred |
| 74 | 0x373608 | (register, 0x5060, 4) = cast((unique, 0x1000019f, 4)) | (register, 0x5060, 4) | (unique, 0x1000019f, 4) | inferred |
| 75 | 0x37360c | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x3b808081, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x3b808081, 4) | inferred |
| 76 | 0x373610 | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 77 | 0x373610 | (unique, 0xc000, 8) = ptrsub((register, 0x4020, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4020, 8), (const, 0x4, 8) | inferred |
| 78 | 0x373614 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 79 | 0x373614 | (register, 0x50e0, 1) = *((const, 0x1b1, 4)) | (register, 0x50e0, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 80 | 0x373614 | (register, 0x50e0, 4) = int_zext((register, 0x50e0, 1)) | (register, 0x50e0, 4) | (register, 0x50e0, 1) | inferred |
| 81 | 0x373618 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (const, 0x37800000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x37800000, 4) | inferred |
| 82 | 0x37361c | (register, 0x50a0, 4) = float_mult((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x50a0, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 83 | 0x373620 | (register, 0x4090, 8) = int_sright((unique, 0x23a00, 8), (const, 0x10, 8)) | (register, 0x4090, 8) | (unique, 0x23a00, 8), (const, 0x10, 8) | inferred |
| 84 | 0x373624 | (unique, 0x100001a3, 4) = (const, 0x10a, 4)((register, 0x50e0, 4)) | (unique, 0x100001a3, 4) | (const, 0x10a, 4), (register, 0x50e0, 4) | inferred |
| 85 | 0x373624 | (register, 0x5040, 4) = cast((unique, 0x100001a3, 4)) | (register, 0x5040, 4) | (unique, 0x100001a3, 4) | inferred |
| 86 | 0x373628 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3b808081, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3b808081, 4) | inferred |
| 87 | 0x37362c | *((register, 0x4040, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5040, 4) | exact |
| 88 | 0x373630 | (register, 0x108, 1) = int_notequal((register, 0x4090, 8), (register, 0x4058, 8)) | (register, 0x108, 1) | (register, 0x4090, 8), (register, 0x4058, 8) | inferred |
| 89 | 0x373634 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 90 | 0x373634 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 91 | 0x37363c | (register, 0x5060, 4) = float_mult((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 92 | 0x373640 | (register, 0x5040, 4) = float_mult((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 93 | 0x373644 | (register, 0x50e0, 4) = int2float((unique, 0x1000009e, 4)) | (register, 0x50e0, 4) | (unique, 0x1000009e, 4) | inferred |
| 94 | 0x373644 | (unique, 0x1000009e, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x1000009e, 4) | (unique, 0x4a100, 1) | inferred |
| 95 | 0x373648 | (register, 0x50e0, 4) = float_mult((register, 0x50e0, 4), (const, 0x3b808081, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (const, 0x3b808081, 4) | inferred |
| 96 | 0x37364c | *((unique, 0x10000113, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000113, 8), (register, 0x50a0, 4) | exact |
| 97 | 0x37364c | (register, 0x4050, 8) = ptrsub((register, 0x4020, 8), (const, 0xc, 8)) | (register, 0x4050, 8) | (register, 0x4020, 8), (const, 0xc, 8) | inferred |
| 98 | 0x37364c | (unique, 0x10000113, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 99 | 0x373650 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x50e0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50e0, 4) | inferred |
| 100 | 0x373654 | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 101 | 0x373654 | (unique, 0xc000, 8) = ptrsub((register, 0x4020, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4020, 8), (const, 0x4, 8) | inferred |
| 102 | 0x373658 | *((register, 0x4040, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5040, 4) | exact |
| 103 | 0x37365c | *((register, 0x4050, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x5080, 4) | exact |
| 104 | 0x373660 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 105 | 0x373660 | (register, 0x50e0, 1) = *((const, 0x1b1, 4)) | (register, 0x50e0, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 106 | 0x373660 | (register, 0x50e0, 4) = int_zext((register, 0x50e0, 1)) | (register, 0x50e0, 4) | (register, 0x50e0, 1) | inferred |
| 107 | 0x373664 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 108 | 0x373664 | (register, 0x5200, 1) = *((const, 0x1b1, 4)) | (register, 0x5200, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 109 | 0x373664 | (register, 0x5200, 4) = int_zext((register, 0x5200, 1)) | (register, 0x5200, 4) | (register, 0x5200, 1) | inferred |
| 110 | 0x373668 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 111 | 0x373668 | (register, 0x5220, 1) = *((const, 0x1b1, 4)) | (register, 0x5220, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 112 | 0x373668 | (register, 0x5220, 4) = int_zext((register, 0x5220, 1)) | (register, 0x5220, 4) | (register, 0x5220, 1) | inferred |
| 113 | 0x37366c | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 114 | 0x37366c | (register, 0x5240, 1) = *((const, 0x1b1, 4)) | (register, 0x5240, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 115 | 0x37366c | (register, 0x5240, 4) = int_zext((register, 0x5240, 1)) | (register, 0x5240, 4) | (register, 0x5240, 1) | inferred |
| 116 | 0x373670 | (unique, 0x100001a7, 4) = (const, 0x10a, 4)((register, 0x50e0, 4)) | (unique, 0x100001a7, 4) | (const, 0x10a, 4), (register, 0x50e0, 4) | inferred |
| 117 | 0x373670 | (register, 0x50e0, 4) = cast((unique, 0x100001a7, 4)) | (register, 0x50e0, 4) | (unique, 0x100001a7, 4) | inferred |
| 118 | 0x373674 | (unique, 0x100001ab, 4) = (const, 0x10a, 4)((register, 0x5200, 4)) | (unique, 0x100001ab, 4) | (const, 0x10a, 4), (register, 0x5200, 4) | inferred |
| 119 | 0x373674 | (register, 0x5200, 4) = cast((unique, 0x100001ab, 4)) | (register, 0x5200, 4) | (unique, 0x100001ab, 4) | inferred |
| 120 | 0x373678 | (unique, 0x100001af, 4) = (const, 0x10a, 4)((register, 0x5220, 4)) | (unique, 0x100001af, 4) | (const, 0x10a, 4), (register, 0x5220, 4) | inferred |
| 121 | 0x373678 | (register, 0x5260, 4) = cast((unique, 0x100001af, 4)) | (register, 0x5260, 4) | (unique, 0x100001af, 4) | inferred |
| 122 | 0x37367c | (unique, 0x100001b3, 4) = (const, 0x10a, 4)((register, 0x5240, 4)) | (unique, 0x100001b3, 4) | (const, 0x10a, 4), (register, 0x5240, 4) | inferred |
| 123 | 0x37367c | (register, 0x5280, 4) = cast((unique, 0x100001b3, 4)) | (register, 0x5280, 4) | (unique, 0x100001b3, 4) | inferred |
| 124 | 0x373684 | (register, 0x5240, 4) = float_mult((register, 0x50e0, 4), (const, 0x3b808081, 4)) | (register, 0x5240, 4) | (register, 0x50e0, 4), (const, 0x3b808081, 4) | inferred |
| 125 | 0x373688 | (register, 0x5220, 4) = float_mult((register, 0x5200, 4), (const, 0x3b808081, 4)) | (register, 0x5220, 4) | (register, 0x5200, 4), (const, 0x3b808081, 4) | inferred |
| 126 | 0x37368c | (register, 0x5200, 4) = float_mult((register, 0x5260, 4), (const, 0x3b808081, 4)) | (register, 0x5200, 4) | (register, 0x5260, 4), (const, 0x3b808081, 4) | inferred |
| 127 | 0x373690 | (register, 0x50e0, 4) = float_mult((register, 0x5280, 4), (const, 0x3b808081, 4)) | (register, 0x50e0, 4) | (register, 0x5280, 4), (const, 0x3b808081, 4) | inferred |
| 128 | 0x373694 | if ((register, 0x108, 1)) goto (ram, 0x373708, 1) |  | (ram, 0x373708, 1), (register, 0x108, 1) | inferred |
| 129 | 0x373698 | (unique, 0x8800, 8) = int_mult((register, 0x4070, 8), (const, 0x4, 8)) | (unique, 0x8800, 8) | (register, 0x4070, 8), (const, 0x4, 8) | inferred |
| 130 | 0x373698 | (unique, 0x24100, 8) = (register, 0x4078, 8) + (unique, 0x8800, 8) | (unique, 0x24100, 8) | (register, 0x4078, 8), (unique, 0x8800, 8) | exact |
| 131 | 0x3736a0 | (unique, 0x23a00, 8) = (register, 0x4088, 8) + (const, 0x20000, 8) | (unique, 0x23a00, 8) | (register, 0x4088, 8), (const, 0x20000, 8) | exact |
| 132 | 0x3736a4 | (unique, 0x23700, 8) = ptradd((register, 0x4068, 8), (unique, 0x10000123, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4068, 8), (unique, 0x10000123, 8), (const, 0x1, 8) | inferred |
| 133 | 0x3736a4 | (unique, 0x10000123, 8) = (unique, 0x24100, 8) + (const, 0xb, 8) | (unique, 0x10000123, 8) | (unique, 0x24100, 8), (const, 0xb, 8) | exact |
| 134 | 0x3736a4 | (unique, 0x10000183, 8) = copy((unique, 0x23a00, 8)) | (unique, 0x10000183, 8) | (unique, 0x23a00, 8) | inferred |
| 135 | 0x3736a8 | (register, 0x50a0, 4) = float_add((register, 0x5240, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5240, 4), (register, 0x50a0, 4) | inferred |
| 136 | 0x3736a8 | (unique, 0x10000193, 8) = phi((unique, 0x10000183, 8), (unique, 0x1000018b, 8)) | (unique, 0x10000193, 8) | (unique, 0x10000183, 8), (unique, 0x1000018b, 8) | inferred |
| 137 | 0x3736a8 | (register, 0x4068, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 138 | 0x3736a8 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 139 | 0x3736a8 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 140 | 0x3736a8 | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 141 | 0x3736a8 | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 142 | 0x3736a8 | (register, 0x50e0, 4) = phi((register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 143 | 0x3736a8 | (register, 0x5200, 4) = phi((register, 0x5200, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 144 | 0x3736a8 | (register, 0x5220, 4) = phi((register, 0x5220, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x5220, 4) | inferred |
| 145 | 0x3736a8 | (register, 0x5240, 4) = phi((register, 0x5240, 4), (register, 0x5240, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (register, 0x5240, 4) | inferred |
| 146 | 0x3736a8 | (register, 0x4060, 8) = copy((unique, 0x10000193, 8)) | (register, 0x4060, 8) | (unique, 0x10000193, 8) | inferred |
| 147 | 0x3736ac | (register, 0x5060, 4) = float_add((register, 0x5220, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5220, 4), (register, 0x5060, 4) | inferred |
| 148 | 0x3736b0 | (register, 0x5040, 4) = float_add((register, 0x5200, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5200, 4), (register, 0x5040, 4) | inferred |
| 149 | 0x3736b4 | (register, 0x5080, 4) = float_add((register, 0x50e0, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x50e0, 4), (register, 0x5080, 4) | inferred |
| 150 | 0x3736b8 | *((unique, 0x1000012b, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000012b, 8), (register, 0x50a0, 4) | exact |
| 151 | 0x3736b8 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 152 | 0x3736b8 | (unique, 0x1000012b, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 153 | 0x3736b8 | (unique, 0x282500, 8) = ptrsub((register, 0x4020, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4020, 8), (const, 0x4, 8) | inferred |
| 154 | 0x3736bc | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 155 | 0x3736bc | *((unique, 0x282500, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | exact |
| 156 | 0x3736bc | (unique, 0xef00, 8) = ptrsub((register, 0x4020, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4020, 8), (const, 0x8, 8) | inferred |
| 157 | 0x3736bc | (unique, 0x282500, 8) = ptrsub((register, 0x4020, 8), (const, 0xc, 8)) | (unique, 0x282500, 8) | (register, 0x4020, 8), (const, 0xc, 8) | inferred |
| 158 | 0x3736c0 | (unique, 0xcb00, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 159 | 0x3736c0 | (register, 0x50e0, 1) = *((const, 0x1b1, 4)) | (register, 0x50e0, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 160 | 0x3736c0 | (register, 0x50e0, 4) = int_zext((register, 0x50e0, 1)) | (register, 0x50e0, 4) | (register, 0x50e0, 1) | inferred |
| 161 | 0x3736c4 | (unique, 0xcb00, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 162 | 0x3736c4 | (register, 0x5200, 1) = *((const, 0x1b1, 4)) | (register, 0x5200, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 163 | 0x3736c4 | (register, 0x5200, 4) = int_zext((register, 0x5200, 1)) | (register, 0x5200, 4) | (register, 0x5200, 1) | inferred |
| 164 | 0x3736c8 | (unique, 0xcb00, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 165 | 0x3736c8 | (register, 0x5220, 1) = *((const, 0x1b1, 4)) | (register, 0x5220, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 166 | 0x3736c8 | (register, 0x5220, 4) = int_zext((register, 0x5220, 1)) | (register, 0x5220, 4) | (register, 0x5220, 1) | inferred |
| 167 | 0x3736cc | (register, 0x5240, 1) = *((const, 0x1b1, 4)) | (register, 0x5240, 1) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 168 | 0x3736cc | (register, 0x5240, 4) = int_zext((register, 0x5240, 1)) | (register, 0x5240, 4) | (register, 0x5240, 1) | inferred |
| 169 | 0x3736d0 | (register, 0x4070, 8) = int_sright((register, 0x4060, 8), (const, 0x10, 8)) | (register, 0x4070, 8) | (register, 0x4060, 8), (const, 0x10, 8) | inferred |
| 170 | 0x3736d4 | (unique, 0x100001b7, 4) = (const, 0x10a, 4)((register, 0x50e0, 4)) | (unique, 0x100001b7, 4) | (const, 0x10a, 4), (register, 0x50e0, 4) | inferred |
| 171 | 0x3736d4 | (register, 0x50e0, 4) = cast((unique, 0x100001b7, 4)) | (register, 0x50e0, 4) | (unique, 0x100001b7, 4) | inferred |
| 172 | 0x3736d8 | (unique, 0x100001bb, 4) = (const, 0x10a, 4)((register, 0x5200, 4)) | (unique, 0x100001bb, 4) | (const, 0x10a, 4), (register, 0x5200, 4) | inferred |
| 173 | 0x3736d8 | (register, 0x5200, 4) = cast((unique, 0x100001bb, 4)) | (register, 0x5200, 4) | (unique, 0x100001bb, 4) | inferred |
| 174 | 0x3736dc | (unique, 0x100001bf, 4) = (const, 0x10a, 4)((register, 0x5220, 4)) | (unique, 0x100001bf, 4) | (const, 0x10a, 4), (register, 0x5220, 4) | inferred |
| 175 | 0x3736dc | (register, 0x5260, 4) = cast((unique, 0x100001bf, 4)) | (register, 0x5260, 4) | (unique, 0x100001bf, 4) | inferred |
| 176 | 0x3736e0 | (unique, 0x100001c3, 4) = (const, 0x10a, 4)((register, 0x5240, 4)) | (unique, 0x100001c3, 4) | (const, 0x10a, 4), (register, 0x5240, 4) | inferred |
| 177 | 0x3736e0 | (register, 0x5280, 4) = cast((unique, 0x100001c3, 4)) | (register, 0x5280, 4) | (unique, 0x100001c3, 4) | inferred |
| 178 | 0x3736e4 | (unique, 0x23a00, 8) = (register, 0x4060, 8) + (const, 0x10000, 8) | (unique, 0x23a00, 8) | (register, 0x4060, 8), (const, 0x10000, 8) | exact |
| 179 | 0x3736e8 | (register, 0x108, 1) = int_notequal((register, 0x4070, 8), (register, 0x4058, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (register, 0x4058, 8) | inferred |
| 180 | 0x3736ec | (register, 0x5240, 4) = float_mult((register, 0x50e0, 4), (const, 0x3b808081, 4)) | (register, 0x5240, 4) | (register, 0x50e0, 4), (const, 0x3b808081, 4) | inferred |
| 181 | 0x3736f0 | (register, 0x5220, 4) = float_mult((register, 0x5200, 4), (const, 0x3b808081, 4)) | (register, 0x5220, 4) | (register, 0x5200, 4), (const, 0x3b808081, 4) | inferred |
| 182 | 0x3736f4 | (register, 0x5200, 4) = float_mult((register, 0x5260, 4), (const, 0x3b808081, 4)) | (register, 0x5200, 4) | (register, 0x5260, 4), (const, 0x3b808081, 4) | inferred |
| 183 | 0x3736f8 | (register, 0x50e0, 4) = float_mult((register, 0x5280, 4), (const, 0x3b808081, 4)) | (register, 0x50e0, 4) | (register, 0x5280, 4), (const, 0x3b808081, 4) | inferred |
| 184 | 0x3736fc | (unique, 0x23700, 8) = ptradd((register, 0x4068, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 185 | 0x373700 | if ((register, 0x108, 1)) goto (ram, 0x3736a8, 1) |  | (ram, 0x3736a8, 1), (register, 0x108, 1) | inferred |
| 186 | 0x373700 | (unique, 0x1000018b, 8) = copy((unique, 0x23a00, 8)) | (unique, 0x1000018b, 8) | (unique, 0x23a00, 8) | inferred |
| 187 | 0x373708 | (register, 0x4058, 8) = (register, 0x4010, 8) - (register, 0x4080, 8) | (register, 0x4058, 8) | (register, 0x4010, 8), (register, 0x4080, 8) | exact |
| 188 | 0x373708 | (register, 0x4080, 8) = phi((unique, 0x23a00, 8), (register, 0x4060, 8)) | (register, 0x4080, 8) | (unique, 0x23a00, 8), (register, 0x4060, 8) | inferred |
| 189 | 0x373708 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 190 | 0x373708 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 191 | 0x373708 | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 192 | 0x373708 | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 193 | 0x373708 | (register, 0x50e0, 4) = phi((register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 194 | 0x373708 | (register, 0x5200, 4) = phi((register, 0x5200, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 195 | 0x373708 | (register, 0x5220, 4) = phi((register, 0x5220, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x5220, 4) | inferred |
| 196 | 0x373708 | (register, 0x5240, 4) = phi((register, 0x5240, 4), (register, 0x5240, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (register, 0x5240, 4) | inferred |
| 197 | 0x37370c | (register, 0x50c0, 4) = int2float((register, 0x4058, 8)) | (register, 0x50c0, 4) | (register, 0x4058, 8) | inferred |
| 198 | 0x373710 | (register, 0x50c0, 4) = float_mult((register, 0x50c0, 4), (const, 0x37800000, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (const, 0x37800000, 4) | inferred |
| 199 | 0x373714 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5240, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5240, 4) | inferred |
| 200 | 0x373714 | (register, 0x5020, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 201 | 0x373718 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x50c0, 4) | inferred |
| 202 | 0x373718 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 203 | 0x37371c | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x50c0, 4) | inferred |
| 204 | 0x37371c | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 205 | 0x373720 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x50c0, 4) | inferred |
| 206 | 0x373720 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 207 | 0x373724 | *((unique, 0x1000014b, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x1000014b, 8), (register, 0x5020, 4) | exact |
| 208 | 0x373724 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 209 | 0x373724 | (unique, 0x1000014b, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 210 | 0x373724 | (unique, 0x282500, 8) = ptrsub((register, 0x4020, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4020, 8), (const, 0x4, 8) | inferred |
| 211 | 0x373728 | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 212 | 0x373728 | *((unique, 0x282500, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | exact |
| 213 | 0x373728 | (unique, 0xef00, 8) = ptrsub((register, 0x4020, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4020, 8), (const, 0x8, 8) | inferred |
| 214 | 0x373728 | (unique, 0x282500, 8) = ptrsub((register, 0x4020, 8), (const, 0xc, 8)) | (unique, 0x282500, 8) | (register, 0x4020, 8), (const, 0xc, 8) | inferred |
| 215 | 0x37372c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 216 | 0x37372c | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 217 | 0x37372c | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 218 | 0x37372c | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 219 | 0x37372c | (register, 0x4040, 8) = ptrsub((register, 0x4020, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (register, 0x4020, 8), (const, 0x8, 8) | inferred |
| 220 | 0x37372c | (register, 0x4050, 8) = ptrsub((register, 0x4020, 8), (const, 0xc, 8)) | (register, 0x4050, 8) | (register, 0x4020, 8), (const, 0xc, 8) | inferred |
| 221 | 0x373730 | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 222 | 0x373734 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 223 | 0x373738 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 224 | 0x37373c | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 225 | 0x373740 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 226 | 0x373744 | *((unique, 0x1000017b, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x1000017b, 8), (register, 0x5020, 4) | exact |
| 227 | 0x373744 | (unique, 0x1000017b, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 228 | 0x373748 | *((register, 0x4048, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x5060, 4) | exact |
| 229 | 0x37374c | *((register, 0x4040, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5040, 4) | exact |
| 230 | 0x373750 | *((register, 0x4050, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x5000, 4) | exact |
| 231 | 0x373754 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x373528\n0x373560"]
    BB1["Block 1\n0x3735d8\n0x373694"]
    BB2["Block 2\n0x373698\n0x3736a4"]
    BB3["Block 3\n0x3736a8\n0x373700"]
    BB4["Block 4\n0x373708\n0x373728"]
    BB5["Block 5\n0x373564\n0x3735d4"]
    BB6["Block 6\n0x37372c\n0x373754"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x373528 | 0x373560 | 0 | 2 |
| 1 | 0x3735d8 | 0x373694 | 1 | 2 |
| 2 | 0x373698 | 0x3736a4 | 1 | 1 |
| 3 | 0x3736a8 | 0x373700 | 2 | 2 |
| 4 | 0x373708 | 0x373728 | 2 | 1 |
| 5 | 0x373564 | 0x3735d4 | 1 | 1 |
| 6 | 0x37372c | 0x373754 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x373528\n0x373563"]
    BB1["Block 1\n0x373564\n0x3735d7"]
    BB2["Block 2\n0x3735d8\n0x373697"]
    BB3["Block 3\n0x373698\n0x3736a7"]
    BB4["Block 4\n0x3736a8\n0x373703"]
    BB5["Block 5\n0x373704\n0x373707"]
    BB6["Block 6\n0x373708\n0x37372b"]
    BB7["Block 7\n0x37372c\n0x373757"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB7
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x373528 | 0x373563 | 15 |
| 1 | 0x373564 | 0x3735d7 | 29 |
| 2 | 0x3735d8 | 0x373697 | 48 |
| 3 | 0x373698 | 0x3736a7 | 4 |
| 4 | 0x3736a8 | 0x373703 | 23 |
| 5 | 0x373704 | 0x373707 | 1 |
| 6 | 0x373708 | 0x37372b | 9 |
| 7 | 0x37372c | 0x373757 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 0 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _rrpCol | RwRGBAReal * |
| parameter | _image | RwImage * |
| parameter | _nStartX | typedef RwFixed long |
| parameter | _nEndX | typedef RwFixed long |
| parameter | _nY | typedef RwFixed long |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0x100000cb, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100000e3, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4050, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0x100000fb, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000113, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4050, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0x1000012b, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |

## Call Graph

```mermaid
flowchart LR
    ImageResampleGetSpan["ImageResampleGetSpan"]
    RwImageResample_caller["RwImageResample"]
    RwImageResample_caller --> ImageResampleGetSpan
    None_callee[""]
    ImageResampleGetSpan -->|"call"| None_callee
    None_callee[""]
    ImageResampleGetSpan -->|"call"| None_callee
    None_callee[""]
    ImageResampleGetSpan -->|"call"| None_callee
    None_callee[""]
    ImageResampleGetSpan -->|"call"| None_callee
    None_callee[""]
    ImageResampleGetSpan -->|"call"| None_callee
    None_callee[""]
    ImageResampleGetSpan -->|"call"| None_callee
    None_callee[""]
    ImageResampleGetSpan -->|"call"| None_callee
    None_callee[""]
    ImageResampleGetSpan -->|"call"| None_callee
    None_callee[""]
    ImageResampleGetSpan -->|"call"| None_callee
    None_callee[""]
    ImageResampleGetSpan -->|"call"| None_callee
    None_callee[""]
    ImageResampleGetSpan -->|"call"| None_callee
    None_callee[""]
    ImageResampleGetSpan -->|"call"| None_callee
    None_callee[""]
    ImageResampleGetSpan -->|"call"| None_callee
    None_callee[""]
    ImageResampleGetSpan -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwImageResample` | `—` | `0x373110` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x373574` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x37358c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x37359c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x3735e8` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x373608` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x373624` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x373670` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x373674` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x373678` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x37367c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x3736d4` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x3736d8` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x3736dc` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x3736e0` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x868cf8` | — | — | INDIRECTION | No | Yes |
| `0x88fe58` | — | — | DATA | No | Yes |
| `0x373260` | RwImageResample | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x373290` | RwImageResample | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3732d4` | RwImageResample | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x373320` | RwImageResample | — | UNCONDITIONAL_CALL | Yes | Yes |
