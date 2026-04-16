# Function: `RwImageResample`

| Property | Value |
| -------- | ----- |
| **Address** | `0x373110` |
| **Signature** | `RwImage * RwImageResample(RwImage * dstImage, RwImage * srcImage)` |
| **Return Type** | `RwImage *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 203 |
| **Body Range** | `0x373110` .. `0x37343b` |

## Function Metadata

**Comment:**

baresamp.cpp:220
DWARF DIE: ebcee
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x373110
 * Signature: RwImage * RwImageResample(RwImage * dstImage, RwImage * srcImage)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ImageResampleGetSpan @ 0x373528 | (global)
 * TYPE: long | long
 * TYPE: /DWARF/bacolor.h/RwRGBAReal
pack()
Structure RwRGBAReal {
   0   RwReal   4   red   ""
   4   RwReal | /DWARF/bacolor.h/RwRGBAReal
pack()
Structure RwRGBAReal {
   0   RwReal   4   red   ""
   4   RwReal   4   green   ""
   8   RwReal   4   blue   ""
   12   RwReal   4   alpha   ""
}
Length: 16 Alignment: 4
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: RwImage * | RwImage
 * TYPE: uint | uint
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: ulong | ulong
 */

/* baresamp.cpp:220
   DWARF DIE: ebcee
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwImage * RwImageResample(RwImage *dstImage,RwImage *srcImage)

{
  long _nY;
  long _nY_00;
  long lVar1;
  long lVar2;
  RwUInt8 *pRVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  RwUInt8 *pRVar9;
  ulong uVar10;
  ulong _nY_01;
  long _nStartX;
  long _nEndX;
  long lVar11;
  int iVar12;
  float fVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  RwRGBAReal local_c0;
  RwRGBAReal local_b0;
  
                    /* Unresolved local var: RwInt32 dstHeight@[???]
                       Unresolved local var: RwInt32 dstWidth@[???]
                       Unresolved local var: RwInt32 nY@[???]
                       Unresolved local var: RwFixed nYPos@[???]
                       Unresolved local var: RwFixed nXDelta@[???]
                       Unresolved local var: RwFixed nYDelta@[???]
                       Unresolved local var: RwFixed nXPos@[???]
                       Unresolved local var: RwInt32 nX@[???]
                       Unresolved local var: RwInt32 srcWidth@[???]
                       Unresolved local var: RwInt32 srcHeight@[???] */
  uVar4 = dstImage->width;
  iVar5 = dstImage->height;
  iVar14 = srcImage->width;
  iVar12 = srcImage->height;
  dstImage->flags = dstImage->flags | srcImage->flags & 2U;
  if (0 < iVar5) {
    lVar7 = (long)(int)(((float)iVar12 / (float)iVar5) * 65536.0);
    lVar8 = lVar7 + -1;
    fVar13 = (float)lVar8 * 1.5258789e-05;
    _nY_01 = 0;
    fVar18 = 1.0 / fVar13;
    iVar12 = 0;
    do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwRGBA * rpDstSpan@[???] */
      if (0 < (int)uVar4) {
        iVar6 = dstImage->stride;
        pRVar9 = dstImage->cpPixels;
        lVar1 = lVar8 + _nY_01;
        lVar11 = lVar1 >> 0x10;
        _nY = (_nY_01 & 0xffffffffffff0000) + 0x10000;
        uVar10 = 0;
        fVar19 = (float)(long)(_nY - _nY_01) * 1.5258789e-05;
        _nStartX = 0;
        do {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: RwRGBAReal rrCol@[???] */
          lVar2 = _nStartX + (int)(((float)iVar14 / (float)(int)uVar4) * 65536.0);
                    /* Begin: inline void ImageResampleGetAvgPixel(RwImage * _image, RwFixed
                       _nXStart, RwFixed _nXEnd, RwFixed _nYStart, RwFixed __nYEnd, RwRGBAReal *
                       _rrpCol)
                       Unresolved local var: RwReal nArea@[???]
                       Unresolved local var: RwReal nScale@[???] */
          _nEndX = lVar2 + -1;
                    /* Begin: lexical_block_0_0_0_0 - Disjoint
                       Unresolved local var: RwFixed nPos@[???]
                       Unresolved local var: RwRGBAReal rrAdd@[???] */
          if ((long)_nY_01 >> 0x10 == lVar11) {
            ImageResampleGetSpan(srcImage,_nStartX,_nEndX,_nY_01,&local_c0);
            local_c0.red = fVar13 * local_c0.red;
            local_c0.green = fVar13 * local_c0.green;
            local_c0.blue = fVar13 * local_c0.blue;
            local_c0.alpha = fVar13 * local_c0.alpha;
          }
          else {
            ImageResampleGetSpan(srcImage,_nStartX,_nEndX,_nY_01,&local_c0);
            fVar21 = fVar19 * local_c0.red;
            fVar20 = fVar19 * local_c0.green;
            fVar16 = fVar19 * local_c0.blue;
            fVar17 = fVar19 * local_c0.alpha;
            local_c0.red = fVar21;
            local_c0.green = fVar20;
            local_c0.blue = fVar16;
            local_c0.alpha = fVar17;
            ImageResampleGetSpan(srcImage,_nStartX,_nEndX,_nY,&local_b0);
            _nY_00 = _nY;
            while (_nY_00 >> 0x10 != lVar11) {
              _nY_00 = _nY_00 + 0x10000;
              fVar21 = local_b0.red + fVar21;
              fVar20 = local_b0.green + fVar20;
              fVar16 = local_b0.blue + fVar16;
              fVar17 = local_b0.alpha + fVar17;
              ImageResampleGetSpan(srcImage,_nStartX,_nEndX,_nY_00,&local_b0);
            }
            fVar15 = (float)(lVar1 - _nY_00) * 1.5258789e-05;
            local_b0.red = local_b0.red * fVar15;
            local_b0.green = fVar15 * local_b0.green;
            local_b0.blue = fVar15 * local_b0.blue;
            local_c0.red = local_b0.red + fVar21;
            local_c0.green = local_b0.green + fVar20;
            local_c0.blue = local_b0.blue + fVar16;
            local_c0.alpha = fVar17 + local_b0.alpha * fVar15;
          }
                    /* Begin: lexical_block_0_0_1 - Disjoint
                       Unresolved local var: RwInt32 quantize@[???] */
          pRVar3 = pRVar9 + uVar10 * 4 + (long)iVar6 * (long)iVar12;
          *pRVar3 = (RwUInt8)(int)(fVar18 * local_c0.red * 255.0 + 0.5);
          uVar10 = uVar10 + 1;
          pRVar3[1] = (RwUInt8)(int)(fVar18 * local_c0.green * 255.0 + 0.5);
          pRVar3[2] = (RwUInt8)(int)(fVar18 * local_c0.blue * 255.0 + 0.5);
          pRVar3[3] = (RwUInt8)(int)(fVar18 * local_c0.alpha * 255.0 + 0.5);
          _nStartX = lVar2;
        } while (uVar10 != uVar4);
      }
      iVar12 = iVar12 + 1;
      _nY_01 = _nY_01 + lVar7;
    } while (iVar12 != iVar5);
  }
  return dstImage;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x373144` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000083, 8)` | Load value from memory address |
| 1 | `0x373144` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x373148` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000008b, 8)` | Load value from memory address |
| 3 | `0x373148` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 4 | `0x373148` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x373148` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x373148` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x37314c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x37314c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x373150` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10 | `0x373150` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 11 | `0x373150` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x373150` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x373154` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Bitwise AND |
| 14 | `0x373158` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x47c00, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 15 | `0x373168` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b3, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 16 | `0x373168` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x37316c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 18 | `0x37316c` | **CBRANCH** | `` | `(ram, 0x373408, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 19 | `0x373174` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 20 | `0x373178` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x10000154, 4)` | P-code operation |
| 21 | `0x373178` | **CAST** | `(unique, 0x10000154, 4)` | `(unique, 0x48000, 4)` | Type cast without changing bit representation |
| 22 | `0x37317c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 23 | `0x373180` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x48f00, 4)` | P-code operation |
| 24 | `0x37318c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point division |
| 25 | `0x373190` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point division |
| 26 | `0x37319c` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5020, 4), (const, 0x47800000, 4)` | Floating-point multiplication |
| 27 | `0x37319c` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 28 | `0x3731a0` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x47800000, 4)` | Floating-point multiplication |
| 29 | `0x3731a0` | **TRUNC** | `(register, 0x4048, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 30 | `0x3731a4` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 31 | `0x3731a8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 32 | `0x3731b0` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 33 | `0x3731b4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4040, 8)` | P-code operation |
| 34 | `0x3731bc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 35 | `0x3731c0` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 36 | `0x3731c4` | **FLOAT_DIV** | `(register, 0x5160, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 37 | `0x3731cc` | **COPY** | `(unique, 0x1000007f, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 38 | `0x3731dc` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x3731dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x3731dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x3731dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x3731dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x3731dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x3731dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x3731dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x3731dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x3731dc` | **MULTIEQUAL** | `(unique, 0x1000007b, 4)` | `(unique, 0x1000007f, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x3731e0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000158, 4)` | Signed integer less-than (<) |
| 49 | `0x3731e0` | **CBRANCH** | `` | `(ram, 0x3733e8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 50 | `0x3731e0` | **CAST** | `(unique, 0x10000158, 4)` | `(unique, 0x48000, 4)` | Type cast without changing bit representation |
| 51 | `0x3731ec` | **INT_SRIGHT** | `(register, 0x40c8, 8)` | `(unique, 0x1000015c, 8), (const, 0x10, 8)` | Signed (arithmetic) right bit shift |
| 52 | `0x3731ec` | **CAST** | `(unique, 0x1000015c, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 53 | `0x3731f4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x3731f4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 55 | `0x3731f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3731f8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x3731f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3731fc` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Integer addition |
| 59 | `0x373200` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffff0000, 8)` | Bitwise AND |
| 60 | `0x373208` | **INT_SRIGHT** | `(register, 0x40d0, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Signed (arithmetic) right bit shift |
| 61 | `0x37320c` | **INT_ADD** | `(unique, 0x23a00, 8)` | `(register, 0x4058, 8), (const, 0x10000, 8)` | Integer addition |
| 62 | `0x373210` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x1000007b, 4)` | Sign-extend integer to a larger bit-width |
| 63 | `0x373214` | **INT_SUB** | `(register, 0x4058, 8)` | `(unique, 0x23a00, 8), (register, 0x40a8, 8)` | Integer subtraction |
| 64 | `0x373218` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000164, 8)` | P-code operation |
| 65 | `0x373218` | **CAST** | `(unique, 0x10000164, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 66 | `0x37321c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer multiplication |
| 67 | `0x373220` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 68 | `0x373224` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 69 | `0x37322c` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 70 | `0x373230` | **INT_SRIGHT** | `(unique, 0x10000124, 8)` | `(unique, 0x100000eb, 8), (const, 0x10, 8)` | Signed (arithmetic) right bit shift |
| 71 | `0x373238` | **COPY** | `(unique, 0x1000012c, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 72 | `0x37323c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40b8, 8), (register, 0x40b0, 8)` | Integer addition |
| 73 | `0x37323c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x37323c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x1000012c, 8), (unique, 0x10000134, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x37323c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x37323c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x37323c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x37323c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x37323c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x37323c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x37323c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x37323c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x373240` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c8, 8), (register, 0x40d0, 8)` | Integer equality comparison (==) |
| 84 | `0x373244` | **INT_ADD** | `(register, 0x40c0, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 85 | `0x373248` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x373250` | **CBRANCH** | `` | `(ram, 0x373284, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 87 | `0x373260` | **CALL** | `` | `(ram, 0x373528, 8), (register, 0x4008, 8), (register, 0x40b8, 8), (re...` | Direct function call |
| 88 | `0x373260` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x373260` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x373260` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x373260` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x373260` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x373260` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x373260` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x373260` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x373270` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point multiplication |
| 97 | `0x373274` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point multiplication |
| 98 | `0x373278` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point multiplication |
| 99 | `0x37327c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff4c, 4)` | Floating-point multiplication |
| 100 | `0x373280` | **BRANCH** | `` | `(ram, 0x373388, 1)` | Unconditional jump to target address |
| 101 | `0x373290` | **CALL** | `` | `(ram, 0x373528, 8), (register, 0x4008, 8), (register, 0x40b8, 8), (re...` | Direct function call |
| 102 | `0x373290` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x373290` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x373290` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x373290` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x373290` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x373290` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x373290` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x373290` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x37329c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x3732a4` | **FLOAT_MULT** | `(register, 0x51e0, 4)` | `(register, 0x51a0, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point multiplication |
| 112 | `0x3732b8` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x51a0, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point multiplication |
| 113 | `0x3732c4` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x51a0, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point multiplication |
| 114 | `0x3732cc` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x51a0, 4), (stack, 0xffffffffffffff4c, 4)` | Floating-point multiplication |
| 115 | `0x3732d4` | **CALL** | `` | `(ram, 0x373528, 8), (register, 0x4008, 8), (register, 0x40b8, 8), (re...` | Direct function call |
| 116 | `0x3732d4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x1000013c, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x3732d4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x10000140, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x3732d4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10000144, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x3732d4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x10000148, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3732d4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x3732d4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x3732d4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x3732d4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x3732d4` | **COPY** | `(unique, 0x1000013c, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 125 | `0x3732d4` | **COPY** | `(unique, 0x10000140, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 126 | `0x3732d4` | **COPY** | `(unique, 0x10000144, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 127 | `0x3732d4` | **COPY** | `(unique, 0x10000148, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 128 | `0x3732dc` | **INT_NOTEQUAL** | `(unique, 0x10000103, 1)` | `(unique, 0x10000124, 8), (register, 0x40d0, 8)` | Integer inequality comparison (!=) |
| 129 | `0x3732e0` | **CBRANCH** | `` | `(ram, 0x373340, 1), (unique, 0x10000103, 1)` | Conditional branch based on boolean condition |
| 130 | `0x3732e0` | **MULTIEQUAL** | `(unique, 0x100000eb, 8)` | `(unique, 0x1000014c, 8), (unique, 0x23a00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x3732e0` | **MULTIEQUAL** | `(unique, 0x100000f3, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x3732e0` | **MULTIEQUAL** | `(unique, 0x100000f7, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x3732e0` | **MULTIEQUAL** | `(unique, 0x100000fb, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x3732e0` | **MULTIEQUAL** | `(unique, 0x100000ff, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x3732e0` | **MULTIEQUAL** | `(unique, 0x10000104, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x3732e0` | **MULTIEQUAL** | `(unique, 0x10000108, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x3732e0` | **MULTIEQUAL** | `(unique, 0x1000010c, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x3732e0` | **MULTIEQUAL** | `(unique, 0x10000110, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x3732e0` | **MULTIEQUAL** | `(unique, 0x10000114, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x3732e0` | **MULTIEQUAL** | `(unique, 0x10000118, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x3732e0` | **MULTIEQUAL** | `(unique, 0x1000011c, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x3732e0` | **MULTIEQUAL** | `(unique, 0x10000120, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x3732e0` | **COPY** | `(unique, 0x1000014c, 8)` | `(unique, 0x23a00, 8)` | Direct copy/assignment of a value |
| 144 | `0x3732f4` | **INT_ADD** | `(unique, 0x23a00, 8)` | `(unique, 0x100000eb, 8), (const, 0x10000, 8)` | Integer addition |
| 145 | `0x3732f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x37330c` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(unique, 0x10000114, 4), (unique, 0x100000f3, 4)` | Floating-point addition |
| 147 | `0x373310` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(unique, 0x10000118, 4), (unique, 0x100000f7, 4)` | Floating-point addition |
| 148 | `0x373314` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x1000011c, 4), (unique, 0x100000fb, 4)` | Floating-point addition |
| 149 | `0x373318` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(unique, 0x10000120, 4), (unique, 0x100000ff, 4)` | Floating-point addition |
| 150 | `0x373320` | **CALL** | `` | `(ram, 0x373528, 8), (register, 0x4008, 8), (register, 0x40b8, 8), (re...` | Direct function call |
| 151 | `0x373320` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10000104, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x373320` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x10000108, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x373320` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x1000010c, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x373320` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x10000110, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x373320` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000114, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x373320` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000118, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x373320` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x1000011c, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x373320` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x10000120, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x373350` | **INT_SUB** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (unique, 0x100000eb, 8)` | Integer subtraction |
| 160 | `0x373354` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 8)` | P-code operation |
| 161 | `0x373358` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 162 | `0x373364` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x10000114, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 163 | `0x373368` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x10000118, 4)` | Floating-point multiplication |
| 164 | `0x37336c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x1000011c, 4)` | Floating-point multiplication |
| 165 | `0x373374` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x100000f3, 4)` | Floating-point addition |
| 166 | `0x37337c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x100000f7, 4)` | Floating-point addition |
| 167 | `0x373380` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x100000fb, 4)` | Floating-point addition |
| 168 | `0x373384` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000120, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 169 | `0x373384` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x100000ff, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 170 | `0x373388` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x373388` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x373388` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x373388` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x373388` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x373388` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x373388` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x373388` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (unique, 0x10000120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x373394` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 179 | `0x373398` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 180 | `0x37339c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 181 | `0x37339c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 182 | `0x3733a0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 183 | `0x3733a4` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Integer multiplication |
| 184 | `0x3733a4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (unique, 0x100000cb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x3733a4` | **INT_ADD** | `(unique, 0x100000cb, 8)` | `(unique, 0x8800, 8), (unique, 0x51700, 8)` | Integer addition |
| 186 | `0x3733a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 187 | `0x3733a8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 188 | `0x3733ac` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 189 | `0x3733b0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5160, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 190 | `0x3733b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 191 | `0x3733b4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 192 | `0x3733b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 193 | `0x3733b8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 194 | `0x3733bc` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 195 | `0x3733c0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 196 | `0x3733c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 197 | `0x3733c4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 198 | `0x3733c8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x3733c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 200 | `0x3733c8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 201 | `0x3733cc` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 202 | `0x3733d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (unique, 0x48200, 8)` | Integer inequality comparison (!=) |
| 203 | `0x3733d4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x3733d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 205 | `0x3733d4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 206 | `0x3733d8` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 207 | `0x3733e0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x3733e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 209 | `0x3733e0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 210 | `0x3733e4` | **CBRANCH** | `` | `(ram, 0x37323c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 211 | `0x3733e4` | **COPY** | `(unique, 0x10000134, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 212 | `0x3733e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x3733e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x3733e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x3733e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x3733e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x3733e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x3733e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x3733e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x3733f0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000007b, 4), (const, 0x1, 4)` | Integer addition |
| 221 | `0x3733f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 222 | `0x373400` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (register, 0x4040, 8)` | Integer addition |
| 223 | `0x373404` | **CBRANCH** | `` | `(ram, 0x3731dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 224 | `0x373408` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 225 | `0x373438` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT2FLOAT | P-code operation |
| CAST | Type cast without changing bit representation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_SUB | Integer subtraction |
| INT_MULT | Integer multiplication |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_ADD | Floating-point addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| _nY_00 | (unique, 0x23a00, 8) | ? | — | 689 | 2496 | 1807 |
| _nY_00 | (unique, 0x100000eb, 8) | ? | — | 277 | 2496 | 2219 |
| _nY_00 | (unique, 0x1000014c, 8) | ? | — | 2496 | 2517 | 21 |
| _nY | (unique, 0x23a00, 8) | ? | — | 255 | 2517 | 2262 |
| local_c0 | (unique, 0x10000104, 4) | ? | — | 2170 | 2502 | 332 |
| local_c0 | (unique, 0x1000013c, 4) | ? | — | 2169 | 2513 | 344 |
| local_c0 | (register, 0x5000, 4) | ? | — | 379 | 2176 | 1797 |
| local_c0 | (register, 0x5000, 4) | ? | — | 348 | 1315 | 967 |
| local_c0 | (register, 0x5000, 4) | ? | — | 814 | 1315 | 501 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 2178 | 2178 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 2175 | 2178 | 3 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 2168 | 2176 | 8 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 348 | 2171 | 1823 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 596 | 2168 | 1572 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 2169 | 2502 | 333 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 2170 | 2502 | 332 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 2175 | 2178 | 3 |
| fVar21 | (unique, 0x100000f3, 4) | ? | — | 704 | 2497 | 1793 |
| fVar21 | (register, 0x51e0, 4) | ? | — | 596 | 2513 | 1917 |
| fVar21 | (register, 0x51e0, 4) | ? | — | 704 | 2497 | 1793 |
| fVar20 | (unique, 0x100000f7, 4) | ? | — | 709 | 2498 | 1789 |
| fVar20 | (register, 0x51c0, 4) | ? | — | 610 | 2514 | 1904 |
| fVar20 | (register, 0x51c0, 4) | ? | — | 709 | 2498 | 1789 |
| fVar19 | (register, 0x51a0, 4) | ? | — | 272 | 636 | 364 |
| local_b0 | (unique, 0x10000114, 4) | ? | — | 704 | 2506 | 1802 |
| local_b0 | (register, 0x5000, 4) | ? | — | 795 | 2218 | 1423 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2222 | 2222 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2219 | 2222 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2212 | 2220 | 8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2215 | 2218 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2212 | 2213 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2213 | 2506 | 293 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2214 | 2506 | 292 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2218 | 2220 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2219 | 2222 | 3 |
| fVar18 | (register, 0x5160, 4) | ? | — | 185 | 408 | 223 |
| fVar17 | (unique, 0x100000ff, 4) | ? | — | 719 | 2500 | 1781 |
| fVar17 | (register, 0x5140, 4) | ? | — | 636 | 2516 | 1880 |
| fVar17 | (register, 0x5140, 4) | ? | — | 719 | 2500 | 1781 |
| fVar16 | (unique, 0x100000fb, 4) | ? | — | 714 | 2499 | 1785 |
| fVar16 | (register, 0x5100, 4) | ? | — | 625 | 2515 | 1890 |
| fVar16 | (register, 0x5100, 4) | ? | — | 714 | 2499 | 1785 |
| fVar15 | (register, 0x5060, 4) | ? | — | 776 | 831 | 55 |
| iVar14 | (register, 0x5020, 4) | ? | — | 76 | 112 | 36 |
| lVar8 | (register, 0x4040, 8) | ? | — | 168 | 239 | 71 |
| lVar7 | (register, 0x4040, 8) | ? | — | 165 | 482 | 317 |
| iVar6 | (unique, 0x4cd00, 4) | ? | — | 232 | 233 | 1 |
| dstImage | (register, 0x4000, 8) | ? | — | 489 | 2491 | 2002 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 73 | 470 | 397 |
| srcImage | (register, 0x4008, 8) | ? | — | 317 | 2488 | 2171 |
| uVar4 | (unique, 0x48000, 4) | ? | — | 68 | 2519 | 2451 |
| pRVar3 | (unique, 0x24100, 8) | ? | — | 400 | 450 | 50 |
| lVar2 | (unique, 0x24100, 8) | ? | — | 289 | 2512 | 2223 |
| lVar1 | (unique, 0x24100, 8) | ? | — | 239 | 770 | 531 |
| fVar13 | (register, 0x5000, 4) | ? | — | 179 | 363 | 184 |
| iVar12 | (unique, 0x22f00, 4) | ? | — | 462 | 2480 | 2018 |
| iVar12 | (unique, 0x1000007b, 4) | ? | — | 259 | 2480 | 2221 |
| iVar12 | (unique, 0x1000007f, 4) | ? | — | 2480 | 2482 | 2 |
| iVar12 | (register, 0x5000, 4) | ? | — | 82 | 122 | 40 |
| lVar11 | (register, 0x40d0, 8) | ? | — | 250 | 653 | 403 |
| _nEndX | (register, 0x40c0, 8) | ? | — | 302 | 726 | 424 |
| _nStartX | (unique, 0x1000012c, 8) | ? | — | 1270 | 2511 | 1241 |
| _nStartX | (unique, 0x10000134, 8) | ? | — | 1270 | 2512 | 1242 |
| _nStartX | (register, 0x40b8, 8) | ? | — | 289 | 1270 | 981 |
| _nY_01 | (unique, 0x24100, 8) | ? | — | 482 | 1262 | 780 |
| _nY_01 | (register, 0x40a8, 8) | ? | — | 239 | 2520 | 2281 |
| _nY_01 | (register, 0x40a8, 8) | ? | — | 184 | 1262 | 1078 |
| uVar10 | (unique, 0x23700, 8) | ? | — | 423 | 1254 | 831 |
| uVar10 | (register, 0x4098, 8) | ? | — | 396 | 1254 | 858 |
| uVar10 | (register, 0x4098, 8) | ? | — | 268 | 1254 | 986 |
| pRVar9 | (register, 0x4050, 8) | ? | — | 235 | 400 | 165 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dstImage | RwImage * | 1 |
| srcImage | RwImage * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| dstImage | RwImage * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| _nY_00 | (unique, 0x100000eb, 8) | 0x3732e0 | INT_SRIGHT@0x373230, INT_ADD@0x3732f4, INT_SUB@0x373350 |
| local_c0 | (unique, 0x10000104, 4) | 0x3732e0 | INDIRECT@0x373320 |
| local_c0 | (register, 0x5000, 4) | 0x373388 | MULTIEQUAL@0x37323c, FLOAT_MULT@0x373394, MULTIEQUAL@0x3733e8 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x3731dc | MULTIEQUAL@0x37323c, MULTIEQUAL@0x3733e8 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x37323c | INDIRECT@0x373290, INDIRECT@0x373260 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x3733e8 | MULTIEQUAL@0x3731dc |
| fVar21 | (unique, 0x100000f3, 4) | 0x3732e0 | FLOAT_ADD@0x37330c, FLOAT_ADD@0x373374 |
| fVar20 | (unique, 0x100000f7, 4) | 0x3732e0 | FLOAT_ADD@0x373310, FLOAT_ADD@0x37337c |
| local_b0 | (unique, 0x10000114, 4) | 0x3732e0 | FLOAT_ADD@0x37330c, INDIRECT@0x373320, FLOAT_MULT@0x373364 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3731dc | MULTIEQUAL@0x37323c, MULTIEQUAL@0x3733e8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x37323c | INDIRECT@0x373290, INDIRECT@0x373260 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x373388 | MULTIEQUAL@0x37323c, MULTIEQUAL@0x3733e8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3733e8 | MULTIEQUAL@0x3731dc |
| fVar17 | (unique, 0x100000ff, 4) | 0x3732e0 | FLOAT_ADD@0x373318, FLOAT_ADD@0x373384 |
| fVar16 | (unique, 0x100000fb, 4) | 0x3732e0 | FLOAT_ADD@0x373314, FLOAT_ADD@0x373380 |
| iVar12 | (unique, 0x1000007b, 4) | 0x3731dc | INT_SEXT@0x373210, INT_ADD@0x3733f0 |
| _nStartX | (register, 0x40b8, 8) | 0x37323c | INT_ADD@0x37323c, CALL@0x373290, CALL@0x3732d4, CALL@0x373320, CALL@0x373260 |
| _nY_01 | (register, 0x40a8, 8) | 0x3731dc | CAST@0x3731ec, INT_ADD@0x3731fc, INT_AND@0x373200, INT_SUB@0x373214, CALL@0x373290, CAL... |
| uVar10 | (register, 0x4098, 8) | 0x37323c | INT_MULT@0x3733a4, INT_ADD@0x3733c0 |

### SSA Def-Use Graph

Nodes: 71 | Edges: 215

## Decompiler AST

Nodes: 466 | Edges: 465

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x373110 | — |
| block_1 | BlockNode | B1 | 0x373170 | — |
| block_2 | BlockNode | B2 | 0x3731dc | — |
| block_3 | BlockNode | B3 | 0x3731e4 | — |
| block_4 | BlockNode | B4 | 0x37323c | — |
| block_5 | BlockNode | B5 | 0x373284 | — |
| block_6 | BlockNode | B6 | 0x3732e0 | — |
| block_7 | BlockNode | B7 | 0x3732ec | — |
| block_8 | BlockNode | B8 | 0x373340 | — |
| block_9 | BlockNode | B9 | 0x373254 | — |
| block_10 | BlockNode | B10 | 0x373388 | — |
| block_11 | BlockNode | B11 | 0x3733e8 | — |
| block_12 | BlockNode | B12 | 0x373408 | — |
| stmt_0 | StmtNode | load | 0x373144 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000083, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x373144 | 1 |
| expr_3 | ExprNode | (unique, 0x10000083, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x373148 | 2 |
| expr_5 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x1000008b, 8) | — | — |
| stmt_6 | StmtNode | load | 0x373148 | 3 |
| expr_7 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x373148 | 4 |
| expr_9 | ExprNode | (unique, 0x48200, 8) (unique, 0x48000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x373148 | 5 |
| expr_11 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x373148 | 6 |
| expr_13 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | load | 0x37314c | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x37314c | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | load | 0x373150 | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_20 | StmtNode | load | 0x373150 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x373150 | 11 |
| expr_23 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x373150 | 12 |
| expr_25 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x373154 | 13 |
| expr_27 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x373158 | 14 |
| expr_29 | ExprNode | (unique, 0x5a100, 4) (unique, 0x47c00, 4), (unique, 0x24300, 4) | — | — |
| stmt_30 | StmtNode | store | 0x373168 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b3, 8), (unique, 0x5a100, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x373168 | 16 |
| expr_33 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x37316c | 17 |
| expr_35 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x37316c | 18 |
| expr_37 | ExprNode | None (ram, 0x373408, 1), (unique, 0x2400, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x373174 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x373178 | 20 |
| expr_41 | ExprNode | (register, 0x5040, 4) (unique, 0x10000154, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x373178 | 21 |
| expr_43 | ExprNode | (unique, 0x10000154, 4) (unique, 0x48000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x37317c | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x373180 | 23 |
| expr_47 | ExprNode | (register, 0x5060, 4) (unique, 0x48f00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x37318c | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x373190 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x37319c | 26 |
| expr_53 | ExprNode | (unique, 0x170900, 4) (register, 0x5020, 4), (const, 0x47800000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x37319c | 27 |
| expr_55 | ExprNode | (register, 0x4040, 4) (unique, 0x170900, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3731a0 | 28 |
| expr_57 | ExprNode | (unique, 0x170900, 4) (register, 0x5000, 4), (const, 0x47800000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3731a0 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 4) (unique, 0x170900, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3731a4 | 30 |
| expr_61 | ExprNode | (register, 0x40b0, 8) (register, 0x4040, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3731a8 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (register, 0x4048, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3731b0 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3731b4 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x4040, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3731bc | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3731c0 | 35 |
| expr_71 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3731c4 | 36 |
| expr_73 | ExprNode | (register, 0x5160, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3731cc | 37 |
| expr_75 | ExprNode | (unique, 0x1000007f, 4) (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3731dc | 38 |
| expr_77 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x24100, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3731dc | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_80 | StmtNode | assignment | 0x3731dc | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_82 | StmtNode | assignment | 0x3731dc | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_84 | StmtNode | assignment | 0x3731dc | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (stack, 0xffff... | — | — |
| stmt_86 | StmtNode | assignment | 0x3731dc | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_88 | StmtNode | assignment | 0x3731dc | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x3731dc | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x3731dc | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x3731dc | 47 |
| expr_95 | ExprNode | (unique, 0x1000007b, 4) (unique, 0x1000007f, 4), (unique, 0x22f00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3731e0 | 48 |
| expr_97 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000158, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x3731e0 | 49 |
| expr_99 | ExprNode | None (ram, 0x3733e8, 1), (unique, 0x2400, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3731e0 | 50 |
| expr_101 | ExprNode | (unique, 0x10000158, 4) (unique, 0x48000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3731ec | 51 |
| expr_103 | ExprNode | (register, 0x40c8, 8) (unique, 0x1000015c, 8), (const, 0x10, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3731ec | 52 |
| expr_105 | ExprNode | (unique, 0x1000015c, 8) (register, 0x40a8, 8) | — | — |
| stmt_106 | StmtNode | load | 0x3731f4 | 53 |
| expr_107 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3731f4 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3731f4 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_112 | StmtNode | load | 0x3731f8 | 56 |
| expr_113 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3731f8 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3731fc | 58 |
| expr_117 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x373200 | 59 |
| expr_119 | ExprNode | (register, 0x4058, 8) (register, 0x40a8, 8), (const, 0xffffffffffff0000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x373208 | 60 |
| expr_121 | ExprNode | (register, 0x40d0, 8) (unique, 0x24100, 8), (const, 0x10, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x37320c | 61 |
| expr_123 | ExprNode | (unique, 0x23a00, 8) (register, 0x4058, 8), (const, 0x10000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x373210 | 62 |
| expr_125 | ExprNode | (register, 0x4048, 8) (unique, 0x1000007b, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x373214 | 63 |
| expr_127 | ExprNode | (register, 0x4058, 8) (unique, 0x23a00, 8), (register, 0x40a8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x373218 | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (unique, 0x10000164, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x373218 | 65 |
| expr_131 | ExprNode | (unique, 0x10000164, 8) (register, 0x4058, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x37321c | 66 |
| expr_133 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x373220 | 67 |
| expr_135 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x373224 | 68 |
| expr_137 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x37322c | 69 |
| expr_139 | ExprNode | (register, 0x51a0, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x373230 | 70 |
| expr_141 | ExprNode | (unique, 0x10000124, 8) (unique, 0x100000eb, 8), (const, 0x10, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x373238 | 71 |
| expr_143 | ExprNode | (unique, 0x1000012c, 8) (register, 0x40b8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x37323c | 72 |
| expr_145 | ExprNode | (unique, 0x24100, 8) (register, 0x40b8, 8), (register, 0x40b0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x37323c | 73 |
| expr_147 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x37323c | 74 |
| expr_149 | ExprNode | (register, 0x40b8, 8) (unique, 0x1000012c, 8), (unique, 0x10000134, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x37323c | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (register, 0x5... | — | — |
| stmt_152 | StmtNode | assignment | 0x37323c | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (register, 0x5... | — | — |
| stmt_154 | StmtNode | assignment | 0x37323c | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (register, 0x5... | — | — |
| stmt_156 | StmtNode | assignment | 0x37323c | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (register, 0x5... | — | — |
| stmt_158 | StmtNode | assignment | 0x37323c | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x37323c | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x37323c | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_164 | StmtNode | assignment | 0x37323c | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xffff... | — | — |
| stmt_166 | StmtNode | assignment | 0x373240 | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (register, 0x40c8, 8), (register, 0x40d0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x373244 | 84 |
| expr_169 | ExprNode | (register, 0x40c0, 8) (unique, 0x24100, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x373248 | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x373250 | 86 |
| expr_173 | ExprNode | None (ram, 0x373284, 1), (register, 0x108, 1) | — | — |
| stmt_174 | StmtNode | call | 0x373260 | 87 |
| expr_175 | ExprNode | None (ram, 0x373528, 8), (register, 0x4008, 8), (register, 0x40b8, 8), (regis... | — | — |
| stmt_176 | StmtNode | assignment | 0x373260 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x13d, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x373260 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x13d, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x373260 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x13d, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x373260 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x13d, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x373260 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x13d, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x373260 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x13d, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x373260 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x13d, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x373260 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x13d, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x373270 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (stack, 0xffffffffffffff40, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x373274 | 97 |
| expr_195 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (stack, 0xffffffffffffff44, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x373278 | 98 |
| expr_197 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (stack, 0xffffffffffffff48, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x37327c | 99 |
| expr_199 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (stack, 0xffffffffffffff4c, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x373280 | 100 |
| expr_201 | ExprNode | None (ram, 0x373388, 1) | — | — |
| stmt_202 | StmtNode | call | 0x373290 | 101 |
| expr_203 | ExprNode | None (ram, 0x373528, 8), (register, 0x4008, 8), (register, 0x40b8, 8), (regis... | — | — |
| stmt_204 | StmtNode | assignment | 0x373290 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x243, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x373290 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x243, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x373290 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x243, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x373290 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x243, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x373290 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x243, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x373290 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x243, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x373290 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x243, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x373290 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x243, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x37329c | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3732a4 | 111 |
| expr_223 | ExprNode | (register, 0x51e0, 4) (register, 0x51a0, 4), (stack, 0xffffffffffffff40, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3732b8 | 112 |
| expr_225 | ExprNode | (register, 0x51c0, 4) (register, 0x51a0, 4), (stack, 0xffffffffffffff44, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3732c4 | 113 |
| expr_227 | ExprNode | (register, 0x5100, 4) (register, 0x51a0, 4), (stack, 0xffffffffffffff48, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3732cc | 114 |
| expr_229 | ExprNode | (register, 0x5140, 4) (register, 0x51a0, 4), (stack, 0xffffffffffffff4c, 4) | — | — |
| stmt_230 | StmtNode | call | 0x3732d4 | 115 |
| expr_231 | ExprNode | None (ram, 0x373528, 8), (register, 0x4008, 8), (register, 0x40b8, 8), (regis... | — | — |
| stmt_232 | StmtNode | assignment | 0x3732d4 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff40, 4) (unique, 0x1000013c, 4), (const, 0x286, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3732d4 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff44, 4) (unique, 0x10000140, 4), (const, 0x286, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3732d4 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff48, 4) (unique, 0x10000144, 4), (const, 0x286, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3732d4 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff4c, 4) (unique, 0x10000148, 4), (const, 0x286, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3732d4 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x286, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3732d4 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x286, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3732d4 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x286, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3732d4 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x286, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3732d4 | 124 |
| expr_249 | ExprNode | (unique, 0x1000013c, 4) (register, 0x51e0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3732d4 | 125 |
| expr_251 | ExprNode | (unique, 0x10000140, 4) (register, 0x51c0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3732d4 | 126 |
| expr_253 | ExprNode | (unique, 0x10000144, 4) (register, 0x5100, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3732d4 | 127 |
| expr_255 | ExprNode | (unique, 0x10000148, 4) (register, 0x5140, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3732dc | 128 |
| expr_257 | ExprNode | (unique, 0x10000103, 1) (unique, 0x10000124, 8), (register, 0x40d0, 8) | — | — |
| stmt_258 | StmtNode | branch | 0x3732e0 | 129 |
| expr_259 | ExprNode | None (ram, 0x373340, 1), (unique, 0x10000103, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x3732e0 | 130 |
| expr_261 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x1000014c, 8), (unique, 0x23a00, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3732e0 | 131 |
| expr_263 | ExprNode | (unique, 0x100000f3, 4) (register, 0x51e0, 4), (register, 0x51e0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3732e0 | 132 |
| expr_265 | ExprNode | (unique, 0x100000f7, 4) (register, 0x51c0, 4), (register, 0x51c0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3732e0 | 133 |
| expr_267 | ExprNode | (unique, 0x100000fb, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3732e0 | 134 |
| expr_269 | ExprNode | (unique, 0x100000ff, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3732e0 | 135 |
| expr_271 | ExprNode | (unique, 0x10000104, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xfffffffffff... | — | — |
| stmt_272 | StmtNode | assignment | 0x3732e0 | 136 |
| expr_273 | ExprNode | (unique, 0x10000108, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xfffffffffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x3732e0 | 137 |
| expr_275 | ExprNode | (unique, 0x1000010c, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xfffffffffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x3732e0 | 138 |
| expr_277 | ExprNode | (unique, 0x10000110, 4) (stack, 0xffffffffffffff4c, 4), (stack, 0xfffffffffff... | — | — |
| stmt_278 | StmtNode | assignment | 0x3732e0 | 139 |
| expr_279 | ExprNode | (unique, 0x10000114, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xfffffffffff... | — | — |
| stmt_280 | StmtNode | assignment | 0x3732e0 | 140 |
| expr_281 | ExprNode | (unique, 0x10000118, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xfffffffffff... | — | — |
| stmt_282 | StmtNode | assignment | 0x3732e0 | 141 |
| expr_283 | ExprNode | (unique, 0x1000011c, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xfffffffffff... | — | — |
| stmt_284 | StmtNode | assignment | 0x3732e0 | 142 |
| expr_285 | ExprNode | (unique, 0x10000120, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xfffffffffff... | — | — |
| stmt_286 | StmtNode | assignment | 0x3732e0 | 143 |
| expr_287 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x23a00, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3732f4 | 144 |
| expr_289 | ExprNode | (unique, 0x23a00, 8) (unique, 0x100000eb, 8), (const, 0x10000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3732f8 | 145 |
| expr_291 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x37330c | 146 |
| expr_293 | ExprNode | (register, 0x51e0, 4) (unique, 0x10000114, 4), (unique, 0x100000f3, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x373310 | 147 |
| expr_295 | ExprNode | (register, 0x51c0, 4) (unique, 0x10000118, 4), (unique, 0x100000f7, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x373314 | 148 |
| expr_297 | ExprNode | (register, 0x5100, 4) (unique, 0x1000011c, 4), (unique, 0x100000fb, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x373318 | 149 |
| expr_299 | ExprNode | (register, 0x5140, 4) (unique, 0x10000120, 4), (unique, 0x100000ff, 4) | — | — |
| stmt_300 | StmtNode | call | 0x373320 | 150 |
| expr_301 | ExprNode | None (ram, 0x373528, 8), (register, 0x4008, 8), (register, 0x40b8, 8), (regis... | — | — |
| stmt_302 | StmtNode | assignment | 0x373320 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff40, 4) (unique, 0x10000104, 4), (const, 0x2d6, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x373320 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff44, 4) (unique, 0x10000108, 4), (const, 0x2d6, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x373320 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff48, 4) (unique, 0x1000010c, 4), (const, 0x2d6, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x373320 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff4c, 4) (unique, 0x10000110, 4), (const, 0x2d6, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x373320 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff50, 4) (unique, 0x10000114, 4), (const, 0x2d6, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x373320 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff54, 4) (unique, 0x10000118, 4), (const, 0x2d6, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x373320 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff58, 4) (unique, 0x1000011c, 4), (const, 0x2d6, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x373320 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff5c, 4) (unique, 0x10000120, 4), (const, 0x2d6, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x373350 | 159 |
| expr_319 | ExprNode | (register, 0x4040, 8) (unique, 0x24100, 8), (unique, 0x100000eb, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x373354 | 160 |
| expr_321 | ExprNode | (register, 0x5020, 4) (register, 0x4040, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x373358 | 161 |
| expr_323 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x373364 | 162 |
| expr_325 | ExprNode | (register, 0x5000, 4) (unique, 0x10000114, 4), (register, 0x5060, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x373368 | 163 |
| expr_327 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (unique, 0x10000118, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x37336c | 164 |
| expr_329 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (unique, 0x1000011c, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x373374 | 165 |
| expr_331 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x100000f3, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x37337c | 166 |
| expr_333 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x100000f7, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x373380 | 167 |
| expr_335 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x100000fb, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x373384 | 168 |
| expr_337 | ExprNode | (unique, 0x176400, 4) (unique, 0x10000120, 4), (register, 0x5060, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x373384 | 169 |
| expr_339 | ExprNode | (register, 0x5060, 4) (unique, 0x100000ff, 4), (unique, 0x176400, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x373388 | 170 |
| expr_341 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x373388 | 171 |
| expr_343 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x373388 | 172 |
| expr_345 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x373388 | 173 |
| expr_347 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x373388 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (register, 0x5... | — | — |
| stmt_350 | StmtNode | assignment | 0x373388 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (register, 0x5... | — | — |
| stmt_352 | StmtNode | assignment | 0x373388 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (register, 0x5... | — | — |
| stmt_354 | StmtNode | assignment | 0x373388 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (unique, 0x100... | — | — |
| stmt_356 | StmtNode | assignment | 0x373394 | 178 |
| expr_357 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x373398 | 179 |
| expr_359 | ExprNode | (register, 0x5020, 4) (register, 0x5160, 4), (register, 0x5020, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x37339c | 180 |
| expr_361 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x37339c | 181 |
| expr_363 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f000000, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3733a0 | 182 |
| expr_365 | ExprNode | (register, 0x5040, 4) (register, 0x5160, 4), (register, 0x5040, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3733a4 | 183 |
| expr_367 | ExprNode | (unique, 0x8800, 8) (register, 0x4098, 8), (const, 0x4, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3733a4 | 184 |
| expr_369 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (unique, 0x100000cb, 8), (const, ... | — | — |
| stmt_370 | StmtNode | assignment | 0x3733a4 | 185 |
| expr_371 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x8800, 8), (unique, 0x51700, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3733a8 | 186 |
| expr_373 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x437f0000, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3733a8 | 187 |
| expr_375 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0x3f000000, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3733ac | 188 |
| expr_377 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3733b0 | 189 |
| expr_379 | ExprNode | (register, 0x5060, 4) (register, 0x5160, 4), (register, 0x5060, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3733b4 | 190 |
| expr_381 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x437f0000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3733b4 | 191 |
| expr_383 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0x3f000000, 4) | — | — |
| stmt_384 | StmtNode | store | 0x3733b8 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74700, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x3733b8 | 193 |
| expr_387 | ExprNode | (unique, 0x74700, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3733bc | 194 |
| expr_389 | ExprNode | (register, 0x4048, 4) (register, 0x5020, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3733c0 | 195 |
| expr_391 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x3733c4 | 196 |
| expr_393 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (const, 0x437f0000, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3733c4 | 197 |
| expr_395 | ExprNode | (register, 0x5060, 4) (unique, 0x176400, 4), (const, 0x3f000000, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x3733c8 | 198 |
| expr_397 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_398 | StmtNode | store | 0x3733c8 | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x3733c8 | 200 |
| expr_401 | ExprNode | (unique, 0x74700, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x3733cc | 201 |
| expr_403 | ExprNode | (register, 0x4048, 4) (register, 0x5040, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x3733d0 | 202 |
| expr_405 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (unique, 0x48200, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x3733d4 | 203 |
| expr_407 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_408 | StmtNode | store | 0x3733d4 | 204 |
| expr_409 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x3733d4 | 205 |
| expr_411 | ExprNode | (unique, 0x74700, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3733d8 | 206 |
| expr_413 | ExprNode | (register, 0x4048, 4) (register, 0x5060, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x3733e0 | 207 |
| expr_415 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_416 | StmtNode | store | 0x3733e0 | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x3733e0 | 209 |
| expr_419 | ExprNode | (unique, 0x74700, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_420 | StmtNode | branch | 0x3733e4 | 210 |
| expr_421 | ExprNode | None (ram, 0x37323c, 1), (register, 0x108, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x3733e4 | 211 |
| expr_423 | ExprNode | (unique, 0x10000134, 8) (unique, 0x24100, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x3733e8 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (register, 0x5... | — | — |
| stmt_426 | StmtNode | assignment | 0x3733e8 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (register, 0x5... | — | — |
| stmt_428 | StmtNode | assignment | 0x3733e8 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (register, 0x5... | — | — |
| stmt_430 | StmtNode | assignment | 0x3733e8 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (register, 0x5... | — | — |
| stmt_432 | StmtNode | assignment | 0x3733e8 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_434 | StmtNode | assignment | 0x3733e8 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_436 | StmtNode | assignment | 0x3733e8 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_438 | StmtNode | assignment | 0x3733e8 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xffff... | — | — |
| stmt_440 | StmtNode | assignment | 0x3733f0 | 220 |
| expr_441 | ExprNode | (unique, 0x22f00, 4) (unique, 0x1000007b, 4), (const, 0x1, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x3733f4 | 221 |
| expr_443 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x373400 | 222 |
| expr_445 | ExprNode | (unique, 0x24100, 8) (register, 0x40a8, 8), (register, 0x4040, 8) | — | — |
| stmt_446 | StmtNode | branch | 0x373404 | 223 |
| expr_447 | ExprNode | None (ram, 0x3731dc, 1), (register, 0x108, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x373408 | 224 |
| expr_449 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_450 | StmtNode | return | 0x373438 | 225 |
| expr_451 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x373144 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000083, 8) | exact |
| 1 | 0x373144 | (unique, 0x10000083, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x373148 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x1000008b, 8) | exact |
| 3 | 0x373148 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 4 | 0x373148 | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 5 | 0x373148 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x373148 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 7 | 0x37314c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x37314c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 9 | 0x373150 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 10 | 0x373150 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 11 | 0x373150 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 12 | 0x373150 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 13 | 0x373154 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 14 | 0x373158 | (unique, 0x5a100, 4) = int_or((unique, 0x47c00, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x47c00, 4), (unique, 0x24300, 4) | inferred |
| 15 | 0x373168 | *((unique, 0x100000b3, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b3, 8), (unique, 0x5a100, 4) | exact |
| 16 | 0x373168 | (unique, 0x100000b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x37316c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 18 | 0x37316c | if ((unique, 0x2400, 1)) goto (ram, 0x373408, 1) |  | (ram, 0x373408, 1), (unique, 0x2400, 1) | inferred |
| 19 | 0x373174 | (register, 0x5020, 4) = int2float((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 20 | 0x373178 | (register, 0x5040, 4) = int2float((unique, 0x10000154, 4)) | (register, 0x5040, 4) | (unique, 0x10000154, 4) | inferred |
| 21 | 0x373178 | (unique, 0x10000154, 4) = cast((unique, 0x48000, 4)) | (unique, 0x10000154, 4) | (unique, 0x48000, 4) | inferred |
| 22 | 0x37317c | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 23 | 0x373180 | (register, 0x5060, 4) = int2float((unique, 0x48f00, 4)) | (register, 0x5060, 4) | (unique, 0x48f00, 4) | inferred |
| 24 | 0x37318c | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 25 | 0x373190 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 26 | 0x37319c | (unique, 0x170900, 4) = float_mult((register, 0x5020, 4), (const, 0x47800000, 4)) | (unique, 0x170900, 4) | (register, 0x5020, 4), (const, 0x47800000, 4) | inferred |
| 27 | 0x37319c | (register, 0x4040, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4040, 4) | (unique, 0x170900, 4) | inferred |
| 28 | 0x3731a0 | (unique, 0x170900, 4) = float_mult((register, 0x5000, 4), (const, 0x47800000, 4)) | (unique, 0x170900, 4) | (register, 0x5000, 4), (const, 0x47800000, 4) | inferred |
| 29 | 0x3731a0 | (register, 0x4048, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4048, 4) | (unique, 0x170900, 4) | inferred |
| 30 | 0x3731a4 | (register, 0x40b0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40b0, 8) | (register, 0x4040, 4) | inferred |
| 31 | 0x3731a8 | (register, 0x4040, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4040, 8) | (register, 0x4048, 4) | inferred |
| 32 | 0x3731b0 | (register, 0x4040, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 33 | 0x3731b4 | (register, 0x5000, 4) = int2float((register, 0x4040, 8)) | (register, 0x5000, 4) | (register, 0x4040, 8) | inferred |
| 34 | 0x3731bc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 35 | 0x3731c0 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 36 | 0x3731c4 | (register, 0x5160, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5160, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 37 | 0x3731cc | (unique, 0x1000007f, 4) = copy((const, 0x0, 4)) | (unique, 0x1000007f, 4) | (const, 0x0, 4) | inferred |
| 38 | 0x3731dc | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x24100, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x24100, 8) | inferred |
| 39 | 0x3731dc | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 40 | 0x3731dc | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 41 | 0x3731dc | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 42 | 0x3731dc | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 43 | 0x3731dc | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 44 | 0x3731dc | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 45 | 0x3731dc | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 46 | 0x3731dc | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 47 | 0x3731dc | (unique, 0x1000007b, 4) = phi((unique, 0x1000007f, 4), (unique, 0x22f00, 4)) | (unique, 0x1000007b, 4) | (unique, 0x1000007f, 4), (unique, 0x22f00, 4) | inferred |
| 48 | 0x3731e0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000158, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000158, 4) | inferred |
| 49 | 0x3731e0 | if ((unique, 0x2400, 1)) goto (ram, 0x3733e8, 1) |  | (ram, 0x3733e8, 1), (unique, 0x2400, 1) | inferred |
| 50 | 0x3731e0 | (unique, 0x10000158, 4) = cast((unique, 0x48000, 4)) | (unique, 0x10000158, 4) | (unique, 0x48000, 4) | inferred |
| 51 | 0x3731ec | (register, 0x40c8, 8) = int_sright((unique, 0x1000015c, 8), (const, 0x10, 8)) | (register, 0x40c8, 8) | (unique, 0x1000015c, 8), (const, 0x10, 8) | inferred |
| 52 | 0x3731ec | (unique, 0x1000015c, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000015c, 8) | (register, 0x40a8, 8) | inferred |
| 53 | 0x3731f4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x3731f4 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 55 | 0x3731f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 56 | 0x3731f8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x3731f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 58 | 0x3731fc | (unique, 0x24100, 8) = (register, 0x4040, 8) + (register, 0x40a8, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x40a8, 8) | exact |
| 59 | 0x373200 | (register, 0x4058, 8) = int_and((register, 0x40a8, 8), (const, 0xffffffffffff0000, 8)) | (register, 0x4058, 8) | (register, 0x40a8, 8), (const, 0xffffffffffff0000, 8) | inferred |
| 60 | 0x373208 | (register, 0x40d0, 8) = int_sright((unique, 0x24100, 8), (const, 0x10, 8)) | (register, 0x40d0, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | inferred |
| 61 | 0x37320c | (unique, 0x23a00, 8) = (register, 0x4058, 8) + (const, 0x10000, 8) | (unique, 0x23a00, 8) | (register, 0x4058, 8), (const, 0x10000, 8) | exact |
| 62 | 0x373210 | (register, 0x4048, 8) = int_sext((unique, 0x1000007b, 4)) | (register, 0x4048, 8) | (unique, 0x1000007b, 4) | inferred |
| 63 | 0x373214 | (register, 0x4058, 8) = (unique, 0x23a00, 8) - (register, 0x40a8, 8) | (register, 0x4058, 8) | (unique, 0x23a00, 8), (register, 0x40a8, 8) | exact |
| 64 | 0x373218 | (register, 0x5000, 4) = int2float((unique, 0x10000164, 8)) | (register, 0x5000, 4) | (unique, 0x10000164, 8) | inferred |
| 65 | 0x373218 | (unique, 0x10000164, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000164, 8) | (register, 0x4058, 8) | inferred |
| 66 | 0x37321c | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (register, 0x4048, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 67 | 0x373220 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 68 | 0x373224 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 69 | 0x37322c | (register, 0x51a0, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x51a0, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 70 | 0x373230 | (unique, 0x10000124, 8) = int_sright((unique, 0x100000eb, 8), (const, 0x10, 8)) | (unique, 0x10000124, 8) | (unique, 0x100000eb, 8), (const, 0x10, 8) | inferred |
| 71 | 0x373238 | (unique, 0x1000012c, 8) = copy((register, 0x40b8, 8)) | (unique, 0x1000012c, 8) | (register, 0x40b8, 8) | inferred |
| 72 | 0x37323c | (unique, 0x24100, 8) = (register, 0x40b8, 8) + (register, 0x40b0, 8) | (unique, 0x24100, 8) | (register, 0x40b8, 8), (register, 0x40b0, 8) | exact |
| 73 | 0x37323c | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 74 | 0x37323c | (register, 0x40b8, 8) = phi((unique, 0x1000012c, 8), (unique, 0x10000134, 8)) | (register, 0x40b8, 8) | (unique, 0x1000012c, 8), (unique, 0x10000134, 8) | inferred |
| 75 | 0x37323c | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (register, 0x5000, 4) | inferred |
| 76 | 0x37323c | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (register, 0x5020, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (register, 0x5020, 4) | inferred |
| 77 | 0x37323c | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (register, 0x5040, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (register, 0x5040, 4) | inferred |
| 78 | 0x37323c | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (register, 0x5060, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (register, 0x5060, 4) | inferred |
| 79 | 0x37323c | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 80 | 0x37323c | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 81 | 0x37323c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 82 | 0x37323c | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 83 | 0x373240 | (register, 0x108, 1) = int_equal((register, 0x40c8, 8), (register, 0x40d0, 8)) | (register, 0x108, 1) | (register, 0x40c8, 8), (register, 0x40d0, 8) | inferred |
| 84 | 0x373244 | (register, 0x40c0, 8) = (unique, 0x24100, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40c0, 8) | (unique, 0x24100, 8), (const, 0xffffffffffffffff, 8) | exact |
| 85 | 0x373248 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 86 | 0x373250 | if ((register, 0x108, 1)) goto (ram, 0x373284, 1) |  | (ram, 0x373284, 1), (register, 0x108, 1) | inferred |
| 87 | 0x373260 | (ram, 0x373528, 8)((register, 0x4008, 8), (register, 0x40b8, 8), (register, 0x40c0, 8), (register, 0x40a8, 8), (unique, 0x23700, 8)) |  | (ram, 0x373528, 8), (register, 0x4008, 8), (register, 0x40b8, 8), (... | inferred |
| 88 | 0x373260 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x13d, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x13d, 4) | inferred |
| 89 | 0x373260 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x13d, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x13d, 4) | inferred |
| 90 | 0x373260 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x13d, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x13d, 4) | inferred |
| 91 | 0x373260 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x13d, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x13d, 4) | inferred |
| 92 | 0x373260 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x13d, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x13d, 4) | inferred |
| 93 | 0x373260 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x13d, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x13d, 4) | inferred |
| 94 | 0x373260 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x13d, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x13d, 4) | inferred |
| 95 | 0x373260 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x13d, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x13d, 4) | inferred |
| 96 | 0x373270 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffff40, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 97 | 0x373274 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffff44, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 98 | 0x373278 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffff48, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 99 | 0x37327c | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffff4c, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 100 | 0x373280 | branch((ram, 0x373388, 1)) |  | (ram, 0x373388, 1) | inferred |
| 101 | 0x373290 | (ram, 0x373528, 8)((register, 0x4008, 8), (register, 0x40b8, 8), (register, 0x40c0, 8), (register, 0x40a8, 8), (unique, 0x23700, 8)) |  | (ram, 0x373528, 8), (register, 0x4008, 8), (register, 0x40b8, 8), (... | inferred |
| 102 | 0x373290 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x243, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x243, 4) | inferred |
| 103 | 0x373290 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x243, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x243, 4) | inferred |
| 104 | 0x373290 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x243, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x243, 4) | inferred |
| 105 | 0x373290 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x243, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x243, 4) | inferred |
| 106 | 0x373290 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x243, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x243, 4) | inferred |
| 107 | 0x373290 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x243, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x243, 4) | inferred |
| 108 | 0x373290 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x243, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x243, 4) | inferred |
| 109 | 0x373290 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x243, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x243, 4) | inferred |
| 110 | 0x37329c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 111 | 0x3732a4 | (register, 0x51e0, 4) = float_mult((register, 0x51a0, 4), (stack, 0xffffffffffffff40, 4)) | (register, 0x51e0, 4) | (register, 0x51a0, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 112 | 0x3732b8 | (register, 0x51c0, 4) = float_mult((register, 0x51a0, 4), (stack, 0xffffffffffffff44, 4)) | (register, 0x51c0, 4) | (register, 0x51a0, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 113 | 0x3732c4 | (register, 0x5100, 4) = float_mult((register, 0x51a0, 4), (stack, 0xffffffffffffff48, 4)) | (register, 0x5100, 4) | (register, 0x51a0, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 114 | 0x3732cc | (register, 0x5140, 4) = float_mult((register, 0x51a0, 4), (stack, 0xffffffffffffff4c, 4)) | (register, 0x5140, 4) | (register, 0x51a0, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 115 | 0x3732d4 | (ram, 0x373528, 8)((register, 0x4008, 8), (register, 0x40b8, 8), (register, 0x40c0, 8), (unique, 0x23a00, 8), (unique, 0x23700, 8)) |  | (ram, 0x373528, 8), (register, 0x4008, 8), (register, 0x40b8, 8), (... | inferred |
| 116 | 0x3732d4 | (stack, 0xffffffffffffff40, 4) = indirect((unique, 0x1000013c, 4), (const, 0x286, 4)) | (stack, 0xffffffffffffff40, 4) | (unique, 0x1000013c, 4), (const, 0x286, 4) | inferred |
| 117 | 0x3732d4 | (stack, 0xffffffffffffff44, 4) = indirect((unique, 0x10000140, 4), (const, 0x286, 4)) | (stack, 0xffffffffffffff44, 4) | (unique, 0x10000140, 4), (const, 0x286, 4) | inferred |
| 118 | 0x3732d4 | (stack, 0xffffffffffffff48, 4) = indirect((unique, 0x10000144, 4), (const, 0x286, 4)) | (stack, 0xffffffffffffff48, 4) | (unique, 0x10000144, 4), (const, 0x286, 4) | inferred |
| 119 | 0x3732d4 | (stack, 0xffffffffffffff4c, 4) = indirect((unique, 0x10000148, 4), (const, 0x286, 4)) | (stack, 0xffffffffffffff4c, 4) | (unique, 0x10000148, 4), (const, 0x286, 4) | inferred |
| 120 | 0x3732d4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x286, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x286, 4) | inferred |
| 121 | 0x3732d4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x286, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x286, 4) | inferred |
| 122 | 0x3732d4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x286, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x286, 4) | inferred |
| 123 | 0x3732d4 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x286, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x286, 4) | inferred |
| 124 | 0x3732d4 | (unique, 0x1000013c, 4) = copy((register, 0x51e0, 4)) | (unique, 0x1000013c, 4) | (register, 0x51e0, 4) | inferred |
| 125 | 0x3732d4 | (unique, 0x10000140, 4) = copy((register, 0x51c0, 4)) | (unique, 0x10000140, 4) | (register, 0x51c0, 4) | inferred |
| 126 | 0x3732d4 | (unique, 0x10000144, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000144, 4) | (register, 0x5100, 4) | inferred |
| 127 | 0x3732d4 | (unique, 0x10000148, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000148, 4) | (register, 0x5140, 4) | inferred |
| 128 | 0x3732dc | (unique, 0x10000103, 1) = int_notequal((unique, 0x10000124, 8), (register, 0x40d0, 8)) | (unique, 0x10000103, 1) | (unique, 0x10000124, 8), (register, 0x40d0, 8) | inferred |
| 129 | 0x3732e0 | if ((unique, 0x10000103, 1)) goto (ram, 0x373340, 1) |  | (ram, 0x373340, 1), (unique, 0x10000103, 1) | inferred |
| 130 | 0x3732e0 | (unique, 0x100000eb, 8) = phi((unique, 0x1000014c, 8), (unique, 0x23a00, 8)) | (unique, 0x100000eb, 8) | (unique, 0x1000014c, 8), (unique, 0x23a00, 8) | inferred |
| 131 | 0x3732e0 | (unique, 0x100000f3, 4) = phi((register, 0x51e0, 4), (register, 0x51e0, 4)) | (unique, 0x100000f3, 4) | (register, 0x51e0, 4), (register, 0x51e0, 4) | inferred |
| 132 | 0x3732e0 | (unique, 0x100000f7, 4) = phi((register, 0x51c0, 4), (register, 0x51c0, 4)) | (unique, 0x100000f7, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4) | inferred |
| 133 | 0x3732e0 | (unique, 0x100000fb, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (unique, 0x100000fb, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 134 | 0x3732e0 | (unique, 0x100000ff, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (unique, 0x100000ff, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 135 | 0x3732e0 | (unique, 0x10000104, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (unique, 0x10000104, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 136 | 0x3732e0 | (unique, 0x10000108, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (unique, 0x10000108, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 137 | 0x3732e0 | (unique, 0x1000010c, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (unique, 0x1000010c, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 138 | 0x3732e0 | (unique, 0x10000110, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (unique, 0x10000110, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 139 | 0x3732e0 | (unique, 0x10000114, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (unique, 0x10000114, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 140 | 0x3732e0 | (unique, 0x10000118, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (unique, 0x10000118, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 141 | 0x3732e0 | (unique, 0x1000011c, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (unique, 0x1000011c, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 142 | 0x3732e0 | (unique, 0x10000120, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (unique, 0x10000120, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 143 | 0x3732e0 | (unique, 0x1000014c, 8) = copy((unique, 0x23a00, 8)) | (unique, 0x1000014c, 8) | (unique, 0x23a00, 8) | inferred |
| 144 | 0x3732f4 | (unique, 0x23a00, 8) = (unique, 0x100000eb, 8) + (const, 0x10000, 8) | (unique, 0x23a00, 8) | (unique, 0x100000eb, 8), (const, 0x10000, 8) | exact |
| 145 | 0x3732f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 146 | 0x37330c | (register, 0x51e0, 4) = float_add((unique, 0x10000114, 4), (unique, 0x100000f3, 4)) | (register, 0x51e0, 4) | (unique, 0x10000114, 4), (unique, 0x100000f3, 4) | inferred |
| 147 | 0x373310 | (register, 0x51c0, 4) = float_add((unique, 0x10000118, 4), (unique, 0x100000f7, 4)) | (register, 0x51c0, 4) | (unique, 0x10000118, 4), (unique, 0x100000f7, 4) | inferred |
| 148 | 0x373314 | (register, 0x5100, 4) = float_add((unique, 0x1000011c, 4), (unique, 0x100000fb, 4)) | (register, 0x5100, 4) | (unique, 0x1000011c, 4), (unique, 0x100000fb, 4) | inferred |
| 149 | 0x373318 | (register, 0x5140, 4) = float_add((unique, 0x10000120, 4), (unique, 0x100000ff, 4)) | (register, 0x5140, 4) | (unique, 0x10000120, 4), (unique, 0x100000ff, 4) | inferred |
| 150 | 0x373320 | (ram, 0x373528, 8)((register, 0x4008, 8), (register, 0x40b8, 8), (register, 0x40c0, 8), (unique, 0x23a00, 8), (unique, 0x23700, 8)) |  | (ram, 0x373528, 8), (register, 0x4008, 8), (register, 0x40b8, 8), (... | inferred |
| 151 | 0x373320 | (stack, 0xffffffffffffff40, 4) = indirect((unique, 0x10000104, 4), (const, 0x2d6, 4)) | (stack, 0xffffffffffffff40, 4) | (unique, 0x10000104, 4), (const, 0x2d6, 4) | inferred |
| 152 | 0x373320 | (stack, 0xffffffffffffff44, 4) = indirect((unique, 0x10000108, 4), (const, 0x2d6, 4)) | (stack, 0xffffffffffffff44, 4) | (unique, 0x10000108, 4), (const, 0x2d6, 4) | inferred |
| 153 | 0x373320 | (stack, 0xffffffffffffff48, 4) = indirect((unique, 0x1000010c, 4), (const, 0x2d6, 4)) | (stack, 0xffffffffffffff48, 4) | (unique, 0x1000010c, 4), (const, 0x2d6, 4) | inferred |
| 154 | 0x373320 | (stack, 0xffffffffffffff4c, 4) = indirect((unique, 0x10000110, 4), (const, 0x2d6, 4)) | (stack, 0xffffffffffffff4c, 4) | (unique, 0x10000110, 4), (const, 0x2d6, 4) | inferred |
| 155 | 0x373320 | (stack, 0xffffffffffffff50, 4) = indirect((unique, 0x10000114, 4), (const, 0x2d6, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x10000114, 4), (const, 0x2d6, 4) | inferred |
| 156 | 0x373320 | (stack, 0xffffffffffffff54, 4) = indirect((unique, 0x10000118, 4), (const, 0x2d6, 4)) | (stack, 0xffffffffffffff54, 4) | (unique, 0x10000118, 4), (const, 0x2d6, 4) | inferred |
| 157 | 0x373320 | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x1000011c, 4), (const, 0x2d6, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x1000011c, 4), (const, 0x2d6, 4) | inferred |
| 158 | 0x373320 | (stack, 0xffffffffffffff5c, 4) = indirect((unique, 0x10000120, 4), (const, 0x2d6, 4)) | (stack, 0xffffffffffffff5c, 4) | (unique, 0x10000120, 4), (const, 0x2d6, 4) | inferred |
| 159 | 0x373350 | (register, 0x4040, 8) = (unique, 0x24100, 8) - (unique, 0x100000eb, 8) | (register, 0x4040, 8) | (unique, 0x24100, 8), (unique, 0x100000eb, 8) | exact |
| 160 | 0x373354 | (register, 0x5020, 4) = int2float((register, 0x4040, 8)) | (register, 0x5020, 4) | (register, 0x4040, 8) | inferred |
| 161 | 0x373358 | (register, 0x5060, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 162 | 0x373364 | (register, 0x5000, 4) = float_mult((unique, 0x10000114, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (unique, 0x10000114, 4), (register, 0x5060, 4) | inferred |
| 163 | 0x373368 | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (unique, 0x10000118, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x10000118, 4) | inferred |
| 164 | 0x37336c | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (unique, 0x1000011c, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x1000011c, 4) | inferred |
| 165 | 0x373374 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x100000f3, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x100000f3, 4) | inferred |
| 166 | 0x37337c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x100000f7, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x100000f7, 4) | inferred |
| 167 | 0x373380 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x100000fb, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x100000fb, 4) | inferred |
| 168 | 0x373384 | (unique, 0x176400, 4) = float_mult((unique, 0x10000120, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (unique, 0x10000120, 4), (register, 0x5060, 4) | inferred |
| 169 | 0x373384 | (register, 0x5060, 4) = float_add((unique, 0x100000ff, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (unique, 0x100000ff, 4), (unique, 0x176400, 4) | inferred |
| 170 | 0x373388 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 171 | 0x373388 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 172 | 0x373388 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 173 | 0x373388 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 174 | 0x373388 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (register, 0x5000, 4) | inferred |
| 175 | 0x373388 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (register, 0x5020, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (register, 0x5020, 4) | inferred |
| 176 | 0x373388 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (register, 0x5040, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (register, 0x5040, 4) | inferred |
| 177 | 0x373388 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (unique, 0x10000120, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (unique, 0x10000120, 4) | inferred |
| 178 | 0x373394 | (register, 0x5000, 4) = float_mult((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 179 | 0x373398 | (register, 0x5020, 4) = float_mult((register, 0x5160, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5160, 4), (register, 0x5020, 4) | inferred |
| 180 | 0x37339c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x437f0000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 181 | 0x37339c | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 182 | 0x3733a0 | (register, 0x5040, 4) = float_mult((register, 0x5160, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5160, 4), (register, 0x5040, 4) | inferred |
| 183 | 0x3733a4 | (unique, 0x8800, 8) = int_mult((register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0x8800, 8) | (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 184 | 0x3733a4 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (unique, 0x100000cb, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (unique, 0x100000cb, 8), (const, 0x1, 8) | inferred |
| 185 | 0x3733a4 | (unique, 0x100000cb, 8) = (unique, 0x8800, 8) + (unique, 0x51700, 8) | (unique, 0x100000cb, 8) | (unique, 0x8800, 8), (unique, 0x51700, 8) | exact |
| 186 | 0x3733a8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x437f0000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x437f0000, 4) | inferred |
| 187 | 0x3733a8 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 188 | 0x3733ac | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 189 | 0x3733b0 | (register, 0x5060, 4) = float_mult((register, 0x5160, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5160, 4), (register, 0x5060, 4) | inferred |
| 190 | 0x3733b4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x437f0000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x437f0000, 4) | inferred |
| 191 | 0x3733b4 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 192 | 0x3733b8 | *((unique, 0x24100, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74700, 1) | exact |
| 193 | 0x3733b8 | (unique, 0x74700, 1) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 194 | 0x3733bc | (register, 0x4048, 4) = trunc((register, 0x5020, 4)) | (register, 0x4048, 4) | (register, 0x5020, 4) | inferred |
| 195 | 0x3733c0 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 196 | 0x3733c4 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x437f0000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x437f0000, 4) | inferred |
| 197 | 0x3733c4 | (register, 0x5060, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5060, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 198 | 0x3733c8 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 199 | 0x3733c8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 200 | 0x3733c8 | (unique, 0x74700, 1) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 201 | 0x3733cc | (register, 0x4048, 4) = trunc((register, 0x5040, 4)) | (register, 0x4048, 4) | (register, 0x5040, 4) | inferred |
| 202 | 0x3733d0 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (unique, 0x48200, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (unique, 0x48200, 8) | inferred |
| 203 | 0x3733d4 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 204 | 0x3733d4 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 205 | 0x3733d4 | (unique, 0x74700, 1) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 206 | 0x3733d8 | (register, 0x4048, 4) = trunc((register, 0x5060, 4)) | (register, 0x4048, 4) | (register, 0x5060, 4) | inferred |
| 207 | 0x3733e0 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 208 | 0x3733e0 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 209 | 0x3733e0 | (unique, 0x74700, 1) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 210 | 0x3733e4 | if ((register, 0x108, 1)) goto (ram, 0x37323c, 1) |  | (ram, 0x37323c, 1), (register, 0x108, 1) | inferred |
| 211 | 0x3733e4 | (unique, 0x10000134, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000134, 8) | (unique, 0x24100, 8) | inferred |
| 212 | 0x3733e8 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (register, 0x5000, 4) | inferred |
| 213 | 0x3733e8 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (register, 0x5020, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (register, 0x5020, 4) | inferred |
| 214 | 0x3733e8 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (register, 0x5040, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (register, 0x5040, 4) | inferred |
| 215 | 0x3733e8 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (register, 0x5060, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (register, 0x5060, 4) | inferred |
| 216 | 0x3733e8 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 217 | 0x3733e8 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 218 | 0x3733e8 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 219 | 0x3733e8 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 220 | 0x3733f0 | (unique, 0x22f00, 4) = (unique, 0x1000007b, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x1000007b, 4), (const, 0x1, 4) | exact |
| 221 | 0x3733f4 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 222 | 0x373400 | (unique, 0x24100, 8) = (register, 0x40a8, 8) + (register, 0x4040, 8) | (unique, 0x24100, 8) | (register, 0x40a8, 8), (register, 0x4040, 8) | exact |
| 223 | 0x373404 | if ((register, 0x108, 1)) goto (ram, 0x3731dc, 1) |  | (ram, 0x3731dc, 1), (register, 0x108, 1) | inferred |
| 224 | 0x373408 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 225 | 0x373438 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -296 | local_128 | undefined8 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined8 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined8 | local | 0 | 0 | 0 |
| -268 | local_10c | undefined4 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined8 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined8 | local | 0 | 0 | 0 |
| -244 | local_f4 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined8 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined8 | local | 0 | 0 | 0 |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined8 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x373110\n0x37316c"]
    BB1["Block 1\n0x373170\n0x3731d8"]
    BB2["Block 2\n0x3731dc\n0x3731e0"]
    BB3["Block 3\n0x3731e4\n0x373238"]
    BB4["Block 4\n0x37323c\n0x373250"]
    BB5["Block 5\n0x373284\n0x3732e0"]
    BB6["Block 6\n0x3732e0\n0x3732e0"]
    BB7["Block 7\n0x3732ec\n0x373328"]
    BB8["Block 8\n0x373340\n0x373384"]
    BB9["Block 9\n0x373254\n0x373280"]
    BB10["Block 10\n0x373388\n0x3733e4"]
    BB11["Block 11\n0x3733e8\n0x373404"]
    BB12["Block 12\n0x373408\n0x373438"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB6
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB4
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x373110 | 0x37316c | 0 | 2 |
| 1 | 0x373170 | 0x3731d8 | 1 | 1 |
| 2 | 0x3731dc | 0x3731e0 | 2 | 2 |
| 3 | 0x3731e4 | 0x373238 | 1 | 1 |
| 4 | 0x37323c | 0x373250 | 2 | 2 |
| 5 | 0x373284 | 0x3732e0 | 1 | 1 |
| 6 | 0x3732e0 | 0x3732e0 | 2 | 2 |
| 7 | 0x3732ec | 0x373328 | 1 | 1 |
| 8 | 0x373340 | 0x373384 | 1 | 1 |
| 9 | 0x373254 | 0x373280 | 1 | 1 |
| 10 | 0x373388 | 0x3733e4 | 2 | 2 |
| 11 | 0x3733e8 | 0x373404 | 2 | 2 |
| 12 | 0x373408 | 0x373438 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x373110\n0x37316f"]
    BB1["Block 1\n0x373170\n0x3731db"]
    BB2["Block 2\n0x3731dc\n0x3731e3"]
    BB3["Block 3\n0x3731e4\n0x37323b"]
    BB4["Block 4\n0x37323c\n0x373253"]
    BB5["Block 5\n0x373254\n0x373283"]
    BB6["Block 6\n0x373284\n0x3732e3"]
    BB7["Block 7\n0x3732e4\n0x3732eb"]
    BB8["Block 8\n0x3732ec\n0x37332b"]
    BB9["Block 9\n0x37332c\n0x37333f"]
    BB10["Block 10\n0x373340\n0x373387"]
    BB11["Block 11\n0x373388\n0x3733e7"]
    BB12["Block 12\n0x3733e8\n0x373407"]
    BB13["Block 13\n0x373408\n0x37343b"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB11
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB4
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB2
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x373110 | 0x37316f | 24 |
| 1 | 0x373170 | 0x3731db | 27 |
| 2 | 0x3731dc | 0x3731e3 | 2 |
| 3 | 0x3731e4 | 0x37323b | 22 |
| 4 | 0x37323c | 0x373253 | 6 |
| 5 | 0x373254 | 0x373283 | 12 |
| 6 | 0x373284 | 0x3732e3 | 24 |
| 7 | 0x3732e4 | 0x3732eb | 2 |
| 8 | 0x3732ec | 0x37332b | 16 |
| 9 | 0x37332c | 0x37333f | 5 |
| 10 | 0x373340 | 0x373387 | 18 |
| 11 | 0x373388 | 0x3733e7 | 24 |
| 12 | 0x3733e8 | 0x373407 | 8 |
| 13 | 0x373408 | 0x37343b | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 4 | 9 |
| 4 | 10 |
| 2 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dstImage | RwImage * |
| parameter | srcImage | RwImage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000b3, 8) |
| call_arg | callee: (ram, 0x373528, 8) |
| call_arg | callee: (ram, 0x373528, 8) |
| call_arg | callee: (ram, 0x373528, 8) |
| call_arg | callee: (ram, 0x373528, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwImageResample["RwImageResample"]
    RwImageResample_caller["RwImageResample"]
    RwImageResample_caller --> RwImageResample
    RwImageCreateResample_caller["RwImageCreateResample"]
    RwImageCreateResample_caller --> RwImageResample
    ImageResampleGetSpan_callee["ImageResampleGetSpan"]
    RwImageResample -->|"call"| ImageResampleGetSpan_callee
    ImageResampleGetSpan_callee["ImageResampleGetSpan"]
    RwImageResample -->|"call"| ImageResampleGetSpan_callee
    ImageResampleGetSpan_callee["ImageResampleGetSpan"]
    RwImageResample -->|"call"| ImageResampleGetSpan_callee
    ImageResampleGetSpan_callee["ImageResampleGetSpan"]
    RwImageResample -->|"call"| ImageResampleGetSpan_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwImageResample` | `—` | `0x31cb60` |
| `RwImageCreateResample` | `—` | `0x37343c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ImageResampleGetSpan` | `—` | `0x373528` | `0x373260` | No | No |  |
| `ImageResampleGetSpan` | `—` | `0x373528` | `0x373290` | No | No |  |
| `ImageResampleGetSpan` | `—` | `0x373528` | `0x3732d4` | No | No |  |
| `ImageResampleGetSpan` | `—` | `0x373528` | `0x373320` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f660` | — | — | DATA | No | Yes |
| `0x31cb6c` | RwImageResample | — | COMPUTED_CALL | Yes | Yes |
| `0x868ce8` | — | — | INDIRECTION | No | Yes |
| `0x88fdf0` | — | — | DATA | No | Yes |
| `0x37348c` | RwImageCreateResample | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3734cc` | RwImageCreateResample | — | UNCONDITIONAL_CALL | Yes | Yes |
