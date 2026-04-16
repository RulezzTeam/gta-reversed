# Function: `BlendTextures`

> **Qualified Name:** `CClothesBuilder::BlendTextures`

| Property | Value |
| -------- | ----- |
| **Address** | `0x643bf0` |
| **Signature** | `void BlendTextures(RwTexture * pDest, RwTexture * pSrc, RwTexture * pSrc2, float r1, float r2, float r3, int32 numColours)` |
| **Return Type** | `void` |
| **Namespace** | `CClothesBuilder` |
| **Class** | `CClothesBuilder` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 96 |
| **Body Range** | `0x643bf0` .. `0x643d6f` |

## Function Metadata

**Comment:**

ClothesBuilder.cpp:2274
DWARF DIE: bcf016
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x643bf0
 * Qualified namespace: CClothesBuilder
 * Class / struct (namespace): CClothesBuilder
 * Signature: void BlendTextures(RwTexture * pDest, RwTexture * pSrc, RwTexture * pSrc2, float r1, float r2, float r3, int32 numColours)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Suspend @ 0x326440 | CTimer
 * CALLEE: RwRasterLock @ 0x3318d0 | (global)
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: RwRasterUnlock @ 0x329db0 | (global)
 * CALLEE: Resume @ 0x32f900 | CTimer
 * TYPE: float | float
 * TYPE: RwTexture * | RwTexture
 * TYPE: RwRaster * | RwRaster
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: byte * | byte
 * TYPE: int | int
 */

/* ClothesBuilder.cpp:2274
   DWARF DIE: bcf016
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CClothesBuilder::BlendTextures
               (RwTexture *pDest,RwTexture *pSrc,RwTexture *pSrc2,float r1,float r2,float r3,
               int32 numColours)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  RwRaster *raster;
  RwRaster *raster_00;
  RwRaster *raster_01;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
                    /* Unresolved local var: RwRaster * pSrcRaster@[???]
                       Unresolved local var: RwRaster * pSrc2Raster@[???]
                       Unresolved local var: RwRaster * pDestRaster@[???]
                       Unresolved local var: uint8 * pSrcPixels@[???]
                       Unresolved local var: uint8 * pSrcPixels2@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: uint8 * pDestPixels2@[???]
                       Unresolved local var: uint8 * pDestPixels@[???]
                       Unresolved local var: uint8 * pSrc2Pixels2@[???]
                       Unresolved local var: uint32 format@[???]
                       Unresolved local var: RwRGBA destColour@[???]
                       Unresolved local var: RwRGBA srcColour@[???]
                       Unresolved local var: RwRGBA src2Colour@[???]
                       Unresolved local var: uint8 * pSrc2Pixels@[???] */
  raster_01 = pSrc->raster;
  raster_00 = pSrc2->raster;
  raster = pDest->raster;
  CTimer::Suspend();
  pbVar1 = RwRasterLock(raster_01,'\0',2);
  pbVar2 = pbVar1;
  if (pSrc != pSrc2) {
    pbVar2 = RwRasterLock(raster_00,'\0',2);
  }
  pbVar3 = RwRasterLock(raster,'\0',3);
  if (0 < raster_01->height * raster_01->width) {
    iVar4 = 0;
    do {
      fVar6 = (float)NEON_ucvtf((uint)*pbVar1);
      fVar5 = (float)NEON_ucvtf((uint)*pbVar3);
      fVar12 = (float)NEON_ucvtf((uint)pbVar1[1]);
      fVar10 = (float)NEON_ucvtf((uint)pbVar3[1]);
      fVar7 = (float)NEON_ucvtf((uint)pbVar1[2]);
      fVar13 = (float)NEON_ucvtf((uint)pbVar3[2]);
      fVar8 = (float)NEON_ucvtf((uint)*pbVar2);
      fVar9 = (float)NEON_ucvtf((uint)pbVar2[1]);
      fVar11 = (float)NEON_ucvtf((uint)pbVar2[2]);
      *pbVar3 = (byte)(int)(fVar6 * r2 + r1 * fVar5 + r3 * fVar8);
      pbVar3[1] = (byte)(int)(fVar12 * r2 + r1 * fVar10 + r3 * fVar9);
      pbVar3[2] = (byte)(int)(fVar7 * r2 + r1 * fVar13 + r3 * fVar11);
      iVar4 = iVar4 + 1;
      pbVar3 = pbVar3 + 4;
      pbVar1 = pbVar1 + 4;
      pbVar2 = pbVar2 + 4;
    } while (iVar4 < raster_01->height * raster_01->width);
  }
  RwRasterUnlock(raster_01);
  if (pSrc != pSrc2) {
    RwRasterUnlock(raster_00);
  }
  RwRasterUnlock(raster);
  CTimer::Resume();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x643c18` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8)` | Load value from memory address |
| 1 | `0x643c18` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x643c1c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c2, 8)` | Load value from memory address |
| 3 | `0x643c1c` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x643c20` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ca, 8)` | Load value from memory address |
| 5 | `0x643c20` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x643c30` | **CALL** | `` | `(ram, 0x326440, 8)` | Direct function call |
| 7 | `0x643c40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3318d0, 8), (register, 0x40b8, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 8 | `0x643c48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 9 | `0x643c50` | **CBRANCH** | `` | `(ram, 0x643c68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x643c50` | **COPY** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 11 | `0x643c60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3318d0, 8), (register, 0x40a0, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 12 | `0x643c68` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x100000f2, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x643c74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3318d0, 8), (register, 0x4098, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 14 | `0x643c78` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 15 | `0x643c78` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 16 | `0x643c78` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x643c78` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x40b8, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x643c7c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48000, 4), (unique, 0x47c00, 4)` | Integer multiplication |
| 19 | `0x643c84` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x55e00, 4)` | Signed integer less-than (<) |
| 20 | `0x643c84` | **CBRANCH** | `` | `(ram, 0x643d30, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 21 | `0x643c88` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x643c8c` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 23 | `0x643c8c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x643c8c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x643c8c` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x643c8c` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 27 | `0x643c8c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x643c90` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 29 | `0x643c90` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 30 | `0x643c94` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x643c94` | **LOAD** | `(register, 0x5080, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x643c94` | **INT_ZEXT** | `(register, 0x5080, 4)` | `(register, 0x5080, 1)` | Zero-extend integer to a larger bit-width |
| 33 | `0x643c98` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x643c98` | **LOAD** | `(register, 0x5060, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 35 | `0x643c98` | **INT_ZEXT** | `(register, 0x5060, 4)` | `(register, 0x5060, 1)` | Zero-extend integer to a larger bit-width |
| 36 | `0x643c9c` | **CALLOTHER** | `(unique, 0x100000fa, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 37 | `0x643c9c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100000fa, 4)` | Type cast without changing bit representation |
| 38 | `0x643ca0` | **CALLOTHER** | `(unique, 0x100000fe, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 39 | `0x643ca0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100000fe, 4)` | Type cast without changing bit representation |
| 40 | `0x643ca4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 41 | `0x643ca8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 42 | `0x643ca8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 43 | `0x643cac` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x643cac` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 45 | `0x643cac` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 46 | `0x643cb0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x643cb0` | **LOAD** | `(register, 0x50a0, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 48 | `0x643cb0` | **INT_ZEXT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 1)` | Zero-extend integer to a larger bit-width |
| 49 | `0x643cb4` | **CALLOTHER** | `(unique, 0x10000102, 4)` | `(const, 0x10a, 4), (register, 0x5080, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 50 | `0x643cb4` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x10000102, 4)` | Type cast without changing bit representation |
| 51 | `0x643cb8` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 52 | `0x643cb8` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 53 | `0x643cbc` | **CALLOTHER** | `(unique, 0x10000106, 4)` | `(const, 0x10a, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 54 | `0x643cbc` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10000106, 4)` | Type cast without changing bit representation |
| 55 | `0x643cc0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 56 | `0x643cc4` | **CALLOTHER** | `(unique, 0x1000010a, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 57 | `0x643cc4` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x1000010a, 4)` | Type cast without changing bit representation |
| 58 | `0x643cc8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 59 | `0x643cc8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 60 | `0x643ccc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x643ccc` | **LOAD** | `(register, 0x5080, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 62 | `0x643ccc` | **INT_ZEXT** | `(register, 0x5080, 4)` | `(register, 0x5080, 1)` | Zero-extend integer to a larger bit-width |
| 63 | `0x643cd0` | **CALLOTHER** | `(unique, 0x1000010e, 4)` | `(const, 0x10a, 4), (register, 0x50a0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 64 | `0x643cd0` | **CAST** | `(register, 0x50a0, 4)` | `(unique, 0x1000010e, 4)` | Type cast without changing bit representation |
| 65 | `0x643cd4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 66 | `0x643cd8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 67 | `0x643cd8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 68 | `0x643cdc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40c8, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x643cdc` | **LOAD** | `(register, 0x50a0, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 70 | `0x643cdc` | **INT_ZEXT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 1)` | Zero-extend integer to a larger bit-width |
| 71 | `0x643ce0` | **CALLOTHER** | `(unique, 0x10000112, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 72 | `0x643ce0` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000112, 4)` | Type cast without changing bit representation |
| 73 | `0x643ce4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 74 | `0x643ce4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 75 | `0x643ce8` | **CALLOTHER** | `(unique, 0x10000116, 4)` | `(const, 0x10a, 4), (register, 0x5080, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 76 | `0x643ce8` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000116, 4)` | Type cast without changing bit representation |
| 77 | `0x643cec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 78 | `0x643cec` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 79 | `0x643cf0` | **CALLOTHER** | `(unique, 0x1000011a, 4)` | `(const, 0x10a, 4), (register, 0x50a0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 80 | `0x643cf0` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x1000011a, 4)` | Type cast without changing bit representation |
| 81 | `0x643cf4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 82 | `0x643cf4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 83 | `0x643cf8` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 84 | `0x643cfc` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 85 | `0x643d00` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 86 | `0x643d04` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 87 | `0x643d04` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 88 | `0x643d08` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x643d08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 90 | `0x643d08` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 91 | `0x643d0c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x643d0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 93 | `0x643d0c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 94 | `0x643d10` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 95 | `0x643d10` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 96 | `0x643d10` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x643d10` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x40b8, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x643d14` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 99 | `0x643d18` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x643d1c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x643d20` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48000, 4), (unique, 0x47c00, 4)` | Integer multiplication |
| 102 | `0x643d28` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x643d2c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x55e00, 4)` | Signed integer less-than (<) |
| 104 | `0x643d2c` | **CBRANCH** | `` | `(ram, 0x643c8c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 105 | `0x643d34` | **CALL** | `` | `(ram, 0x329db0, 8), (register, 0x40b8, 8)` | Direct function call |
| 106 | `0x643d38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 107 | `0x643d3c` | **CBRANCH** | `` | `(ram, 0x643d48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 108 | `0x643d44` | **CALL** | `` | `(ram, 0x329db0, 8), (register, 0x40a0, 8)` | Direct function call |
| 109 | `0x643d4c` | **CALL** | `` | `(ram, 0x329db0, 8), (register, 0x4098, 8)` | Direct function call |
| 110 | `0x643d6c` | **CALL** | `` | `(ram, 0x32f900, 8)` | Direct function call |
| 111 | `0x643d6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| INT_SLESS | Signed integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar10 | (register, 0x5060, 4) | ? | — | 174 | 1310 | 1136 |
| fVar11 | (register, 0x5060, 4) | ? | — | 203 | 1315 | 1112 |
| fVar12 | (register, 0x5080, 4) | ? | — | 168 | 1309 | 1141 |
| fVar13 | (register, 0x50a0, 4) | ? | — | 188 | 1312 | 1124 |
| pSrc | (register, 0x4008, 8) | ? | — | 69 | 1299 | 1230 |
| raster | (register, 0x4098, 8) | ? | — | 46 | 287 | 241 |
| pDest | (register, 0x4000, 8) | ? | — | 1301 | 1301 | 0 |
| raster_00 | (register, 0x40a0, 8) | ? | — | 44 | 284 | 240 |
| r1 | (register, 0x5000, 4) | ? | — | 146 | 188 | 42 |
| raster_01 | (register, 0x40b8, 8) | ? | — | 42 | 1305 | 1263 |
| fVar5 | (register, 0x5000, 4) | ? | — | 146 | 1308 | 1162 |
| pSrc2 | (register, 0x4010, 8) | ? | — | 69 | 1300 | 1231 |
| fVar6 | (register, 0x5020, 4) | ? | — | 141 | 1307 | 1166 |
| r3 | (register, 0x5040, 4) | ? | — | 197 | 203 | 6 |
| fVar7 | (register, 0x5020, 4) | ? | — | 183 | 1311 | 1128 |
| r2 | (register, 0x5020, 4) | ? | — | 141 | 183 | 42 |
| fVar8 | (register, 0x5040, 4) | ? | — | 197 | 1313 | 1116 |
| fVar9 | (register, 0x5040, 4) | ? | — | 200 | 1314 | 1114 |
| numColours | (register, 0x4018, 4) | ? | — | — | — | — |
| pbVar1 | (unique, 0x23700, 8) | ? | — | 245 | 620 | 375 |
| pbVar1 | (register, 0x4000, 8) | ? | — | 63 | 1306 | 1243 |
| pbVar1 | (register, 0x40c0, 8) | ? | — | 116 | 620 | 504 |
| pbVar2 | (unique, 0x23700, 8) | ? | — | 263 | 622 | 359 |
| pbVar2 | (unique, 0x100000f2, 8) | ? | — | 623 | 1306 | 683 |
| pbVar2 | (register, 0x4000, 8) | ? | — | 81 | 623 | 542 |
| pbVar2 | (register, 0x40c8, 8) | ? | — | 162 | 622 | 460 |
| pbVar2 | (register, 0x40c8, 8) | ? | — | 622 | 623 | 1 |
| pbVar3 | (unique, 0x23700, 8) | ? | — | 238 | 494 | 256 |
| pbVar3 | (register, 0x4000, 8) | ? | — | 122 | 494 | 372 |
| pbVar3 | (register, 0x4000, 8) | ? | — | 90 | 494 | 404 |
| iVar4 | (unique, 0x22f00, 4) | ? | — | 231 | 1154 | 923 |
| iVar4 | (register, 0x4040, 4) | ? | — | 231 | 1154 | 923 |
| iVar4 | (register, 0x4040, 4) | ? | — | 1153 | 1154 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pSrc | RwTexture * | 1 |
| pDest | RwTexture * | 1 |
| r1 | float | 1 |
| pSrc2 | RwTexture * | 1 |
| r3 | float | 1 |
| r2 | float | 1 |
| numColours | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pbVar1 | (register, 0x40c0, 8) | 0x643c8c | LOAD@0x643c8c, PTRADD@0x643c94, PTRADD@0x643cac, PTRADD@0x643d1c |
| pbVar2 | (register, 0x40c8, 8) | 0x643c8c | LOAD@0x643cb8, PTRADD@0x643ccc, PTRADD@0x643cdc, PTRADD@0x643d28 |
| pbVar2 | (register, 0x40c8, 8) | 0x643c68 | MULTIEQUAL@0x643c8c |
| pbVar3 | (register, 0x4000, 8) | 0x643c8c | LOAD@0x643c90, PTRADD@0x643c98, PTRADD@0x643cb0, STORE@0x643d04, PTRADD@0x643d08, PTRAD... |
| iVar4 | (register, 0x4040, 4) | 0x643c8c | INT_ADD@0x643d14 |

### SSA Def-Use Graph

Nodes: 33 | Edges: 89

## Decompiler AST

Nodes: 233 | Edges: 232

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x643bf0 | — |
| block_1 | BlockNode | B1 | 0x643c54 | — |
| block_2 | BlockNode | B2 | 0x643c68 | — |
| block_3 | BlockNode | B3 | 0x643c88 | — |
| block_4 | BlockNode | B4 | 0x643c8c | — |
| block_5 | BlockNode | B5 | 0x643d30 | — |
| block_6 | BlockNode | B6 | 0x643d40 | — |
| block_7 | BlockNode | B7 | 0x643d48 | — |
| stmt_0 | StmtNode | load | 0x643c18 | 0 |
| expr_1 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x100000ba, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x643c18 | 1 |
| expr_3 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x643c1c | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x100000c2, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x643c1c | 3 |
| expr_7 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x643c20 | 4 |
| expr_9 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x100000ca, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x643c20 | 5 |
| expr_11 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | call | 0x643c30 | 6 |
| expr_13 | ExprNode | None (ram, 0x326440, 8) | — | — |
| stmt_14 | StmtNode | call | 0x643c40 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x3318d0, 8), (register, 0x40b8, 8), (const, 0x0,... | — | — |
| stmt_16 | StmtNode | assignment | 0x643c48 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (register, 0x4010, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x643c50 | 9 |
| expr_19 | ExprNode | None (ram, 0x643c68, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x643c50 | 10 |
| expr_21 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | call | 0x643c60 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x3318d0, 8), (register, 0x40a0, 8), (const, 0x0,... | — | — |
| stmt_24 | StmtNode | assignment | 0x643c68 | 12 |
| expr_25 | ExprNode | (register, 0x40c8, 8) (unique, 0x100000f2, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | call | 0x643c74 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x3318d0, 8), (register, 0x4098, 8), (const, 0x0,... | — | — |
| stmt_28 | StmtNode | load | 0x643c78 | 14 |
| expr_29 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_30 | StmtNode | load | 0x643c78 | 15 |
| expr_31 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x643c78 | 16 |
| expr_33 | ExprNode | (unique, 0xef00, 8) (register, 0x40b8, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x643c78 | 17 |
| expr_35 | ExprNode | (unique, 0x47f00, 8) (register, 0x40b8, 8), (const, 0x1c, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x643c7c | 18 |
| expr_37 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48000, 4), (unique, 0x47c00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x643c84 | 19 |
| expr_39 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x55e00, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x643c84 | 20 |
| expr_41 | ExprNode | None (ram, 0x643d30, 1), (unique, 0x2400, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x643c88 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | load | 0x643c8c | 22 |
| expr_45 | ExprNode | (register, 0x5020, 1) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x643c8c | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x643c8c | 24 |
| expr_49 | ExprNode | (register, 0x40c0, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x643c8c | 25 |
| expr_51 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x643c8c | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x643c8c | 27 |
| expr_55 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_56 | StmtNode | load | 0x643c90 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x643c90 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x643c94 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | load | 0x643c94 | 31 |
| expr_63 | ExprNode | (register, 0x5080, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x643c94 | 32 |
| expr_65 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x643c98 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | load | 0x643c98 | 34 |
| expr_69 | ExprNode | (register, 0x5060, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x643c98 | 35 |
| expr_71 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 1) | — | — |
| stmt_72 | StmtNode | call | 0x643c9c | 36 |
| expr_73 | ExprNode | (unique, 0x100000fa, 4) (const, 0x10a, 4), (register, 0x5020, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x643c9c | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (unique, 0x100000fa, 4) | — | — |
| stmt_76 | StmtNode | call | 0x643ca0 | 38 |
| expr_77 | ExprNode | (unique, 0x100000fe, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x643ca0 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (unique, 0x100000fe, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x643ca4 | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x643ca8 | 41 |
| expr_83 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x643ca8 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x643cac | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (register, 0x40c0, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_88 | StmtNode | load | 0x643cac | 44 |
| expr_89 | ExprNode | (register, 0x5020, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x643cac | 45 |
| expr_91 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x643cb0 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | load | 0x643cb0 | 47 |
| expr_95 | ExprNode | (register, 0x50a0, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x643cb0 | 48 |
| expr_97 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 1) | — | — |
| stmt_98 | StmtNode | call | 0x643cb4 | 49 |
| expr_99 | ExprNode | (unique, 0x10000102, 4) (const, 0x10a, 4), (register, 0x5080, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x643cb4 | 50 |
| expr_101 | ExprNode | (register, 0x5080, 4) (unique, 0x10000102, 4) | — | — |
| stmt_102 | StmtNode | load | 0x643cb8 | 51 |
| expr_103 | ExprNode | (register, 0x5040, 1) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x643cb8 | 52 |
| expr_105 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 1) | — | — |
| stmt_106 | StmtNode | call | 0x643cbc | 53 |
| expr_107 | ExprNode | (unique, 0x10000106, 4) (const, 0x10a, 4), (register, 0x5060, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x643cbc | 54 |
| expr_109 | ExprNode | (register, 0x5060, 4) (unique, 0x10000106, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x643cc0 | 55 |
| expr_111 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_112 | StmtNode | call | 0x643cc4 | 56 |
| expr_113 | ExprNode | (unique, 0x1000010a, 4) (const, 0x10a, 4), (register, 0x5020, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x643cc4 | 57 |
| expr_115 | ExprNode | (register, 0x5020, 4) (unique, 0x1000010a, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x643cc8 | 58 |
| expr_117 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x643cc8 | 59 |
| expr_119 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x643ccc | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_122 | StmtNode | load | 0x643ccc | 61 |
| expr_123 | ExprNode | (register, 0x5080, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x643ccc | 62 |
| expr_125 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 1) | — | — |
| stmt_126 | StmtNode | call | 0x643cd0 | 63 |
| expr_127 | ExprNode | (unique, 0x1000010e, 4) (const, 0x10a, 4), (register, 0x50a0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x643cd0 | 64 |
| expr_129 | ExprNode | (register, 0x50a0, 4) (unique, 0x1000010e, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x643cd4 | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x643cd8 | 66 |
| expr_133 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x643cd8 | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x643cdc | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (register, 0x40c8, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_138 | StmtNode | load | 0x643cdc | 69 |
| expr_139 | ExprNode | (register, 0x50a0, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x643cdc | 70 |
| expr_141 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 1) | — | — |
| stmt_142 | StmtNode | call | 0x643ce0 | 71 |
| expr_143 | ExprNode | (unique, 0x10000112, 4) (const, 0x10a, 4), (register, 0x5040, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x643ce0 | 72 |
| expr_145 | ExprNode | (register, 0x5040, 4) (unique, 0x10000112, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x643ce4 | 73 |
| expr_147 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x643ce4 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_150 | StmtNode | call | 0x643ce8 | 75 |
| expr_151 | ExprNode | (unique, 0x10000116, 4) (const, 0x10a, 4), (register, 0x5080, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x643ce8 | 76 |
| expr_153 | ExprNode | (register, 0x5040, 4) (unique, 0x10000116, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x643cec | 77 |
| expr_155 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x643cec | 78 |
| expr_157 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_158 | StmtNode | call | 0x643cf0 | 79 |
| expr_159 | ExprNode | (unique, 0x1000011a, 4) (const, 0x10a, 4), (register, 0x50a0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x643cf0 | 80 |
| expr_161 | ExprNode | (register, 0x5060, 4) (unique, 0x1000011a, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x643cf4 | 81 |
| expr_163 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x643cf4 | 82 |
| expr_165 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x643cf8 | 83 |
| expr_167 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x643cfc | 84 |
| expr_169 | ExprNode | (register, 0x4050, 4) (register, 0x5040, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x643d00 | 85 |
| expr_171 | ExprNode | (register, 0x4058, 4) (register, 0x5020, 4) | — | — |
| stmt_172 | StmtNode | store | 0x643d04 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74700, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x643d04 | 87 |
| expr_175 | ExprNode | (unique, 0x74700, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x643d08 | 88 |
| expr_177 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_178 | StmtNode | store | 0x643d08 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x643d08 | 90 |
| expr_181 | ExprNode | (unique, 0x74700, 1) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x643d0c | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_184 | StmtNode | store | 0x643d0c | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x643d0c | 93 |
| expr_187 | ExprNode | (unique, 0x74700, 1) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | load | 0x643d10 | 94 |
| expr_189 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_190 | StmtNode | load | 0x643d10 | 95 |
| expr_191 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x643d10 | 96 |
| expr_193 | ExprNode | (unique, 0xef00, 8) (register, 0x40b8, 8), (const, 0x18, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x643d10 | 97 |
| expr_195 | ExprNode | (unique, 0x47f00, 8) (register, 0x40b8, 8), (const, 0x1c, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x643d14 | 98 |
| expr_197 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x643d18 | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x643d1c | 100 |
| expr_201 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x643d20 | 101 |
| expr_203 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48000, 4), (unique, 0x47c00, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x643d28 | 102 |
| expr_205 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x643d2c | 103 |
| expr_207 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x55e00, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x643d2c | 104 |
| expr_209 | ExprNode | None (ram, 0x643c8c, 1), (unique, 0x2400, 1) | — | — |
| stmt_210 | StmtNode | call | 0x643d34 | 105 |
| expr_211 | ExprNode | None (ram, 0x329db0, 8), (register, 0x40b8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x643d38 | 106 |
| expr_213 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (register, 0x4010, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x643d3c | 107 |
| expr_215 | ExprNode | None (ram, 0x643d48, 1), (register, 0x108, 1) | — | — |
| stmt_216 | StmtNode | call | 0x643d44 | 108 |
| expr_217 | ExprNode | None (ram, 0x329db0, 8), (register, 0x40a0, 8) | — | — |
| stmt_218 | StmtNode | call | 0x643d4c | 109 |
| expr_219 | ExprNode | None (ram, 0x329db0, 8), (register, 0x4098, 8) | — | — |
| stmt_220 | StmtNode | call | 0x643d6c | 110 |
| expr_221 | ExprNode | None (ram, 0x32f900, 8) | — | — |
| stmt_222 | StmtNode | return | 0x643d6c | 111 |
| expr_223 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x643c18 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x100000ba, 8) | exact |
| 1 | 0x643c18 | (unique, 0x100000ba, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x643c1c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x100000c2, 8) | exact |
| 3 | 0x643c1c | (unique, 0x100000c2, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 4 | 0x643c20 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x100000ca, 8) | exact |
| 5 | 0x643c20 | (unique, 0x100000ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x643c30 | (ram, 0x326440, 8)() |  | (ram, 0x326440, 8) | inferred |
| 7 | 0x643c40 | (register, 0x4000, 8) = (ram, 0x3318d0, 8)((register, 0x40b8, 8), (const, 0x0, 1), (const, 0x2, 4)) | (register, 0x4000, 8) | (ram, 0x3318d0, 8), (register, 0x40b8, 8), (const, 0x0, 1), (const,... | inferred |
| 8 | 0x643c48 | (register, 0x108, 1) = int_notequal((register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (register, 0x4010, 8) | inferred |
| 9 | 0x643c50 | if ((register, 0x108, 1)) goto (ram, 0x643c68, 1) |  | (ram, 0x643c68, 1), (register, 0x108, 1) | inferred |
| 10 | 0x643c50 | (unique, 0x100000f2, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x643c60 | (register, 0x4000, 8) = (ram, 0x3318d0, 8)((register, 0x40a0, 8), (const, 0x0, 1), (const, 0x2, 4)) | (register, 0x4000, 8) | (ram, 0x3318d0, 8), (register, 0x40a0, 8), (const, 0x0, 1), (const,... | inferred |
| 12 | 0x643c68 | (register, 0x40c8, 8) = phi((unique, 0x100000f2, 8), (register, 0x4000, 8)) | (register, 0x40c8, 8) | (unique, 0x100000f2, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x643c74 | (register, 0x4000, 8) = (ram, 0x3318d0, 8)((register, 0x4098, 8), (const, 0x0, 1), (const, 0x3, 4)) | (register, 0x4000, 8) | (ram, 0x3318d0, 8), (register, 0x4098, 8), (const, 0x0, 1), (const,... | inferred |
| 14 | 0x643c78 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 15 | 0x643c78 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 16 | 0x643c78 | (unique, 0xef00, 8) = ptrsub((register, 0x40b8, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 17 | 0x643c78 | (unique, 0x47f00, 8) = ptrsub((register, 0x40b8, 8), (const, 0x1c, 8)) | (unique, 0x47f00, 8) | (register, 0x40b8, 8), (const, 0x1c, 8) | inferred |
| 18 | 0x643c7c | (unique, 0x55e00, 4) = int_mult((unique, 0x48000, 4), (unique, 0x47c00, 4)) | (unique, 0x55e00, 4) | (unique, 0x48000, 4), (unique, 0x47c00, 4) | inferred |
| 19 | 0x643c84 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x55e00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x55e00, 4) | inferred |
| 20 | 0x643c84 | if ((unique, 0x2400, 1)) goto (ram, 0x643d30, 1) |  | (ram, 0x643d30, 1), (unique, 0x2400, 1) | inferred |
| 21 | 0x643c88 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 22 | 0x643c8c | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 23 | 0x643c8c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 24 | 0x643c8c | (register, 0x40c0, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 25 | 0x643c8c | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 26 | 0x643c8c | (register, 0x5020, 4) = int_zext((register, 0x5020, 1)) | (register, 0x5020, 4) | (register, 0x5020, 1) | inferred |
| 27 | 0x643c8c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 28 | 0x643c90 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 29 | 0x643c90 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 30 | 0x643c94 | (unique, 0xbc00, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 31 | 0x643c94 | (register, 0x5080, 1) = *((const, 0x1b1, 4)) | (register, 0x5080, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x643c94 | (register, 0x5080, 4) = int_zext((register, 0x5080, 1)) | (register, 0x5080, 4) | (register, 0x5080, 1) | inferred |
| 33 | 0x643c98 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 34 | 0x643c98 | (register, 0x5060, 1) = *((const, 0x1b1, 4)) | (register, 0x5060, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 35 | 0x643c98 | (register, 0x5060, 4) = int_zext((register, 0x5060, 1)) | (register, 0x5060, 4) | (register, 0x5060, 1) | inferred |
| 36 | 0x643c9c | (unique, 0x100000fa, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x100000fa, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 37 | 0x643c9c | (register, 0x5020, 4) = cast((unique, 0x100000fa, 4)) | (register, 0x5020, 4) | (unique, 0x100000fa, 4) | inferred |
| 38 | 0x643ca0 | (unique, 0x100000fe, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x100000fe, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 39 | 0x643ca0 | (register, 0x5000, 4) = cast((unique, 0x100000fe, 4)) | (register, 0x5000, 4) | (unique, 0x100000fe, 4) | inferred |
| 40 | 0x643ca4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 41 | 0x643ca8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 42 | 0x643ca8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 43 | 0x643cac | (unique, 0xbc00, 8) = ptradd((register, 0x40c0, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40c0, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 44 | 0x643cac | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 45 | 0x643cac | (register, 0x5020, 4) = int_zext((register, 0x5020, 1)) | (register, 0x5020, 4) | (register, 0x5020, 1) | inferred |
| 46 | 0x643cb0 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 47 | 0x643cb0 | (register, 0x50a0, 1) = *((const, 0x1b1, 4)) | (register, 0x50a0, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 48 | 0x643cb0 | (register, 0x50a0, 4) = int_zext((register, 0x50a0, 1)) | (register, 0x50a0, 4) | (register, 0x50a0, 1) | inferred |
| 49 | 0x643cb4 | (unique, 0x10000102, 4) = (const, 0x10a, 4)((register, 0x5080, 4)) | (unique, 0x10000102, 4) | (const, 0x10a, 4), (register, 0x5080, 4) | inferred |
| 50 | 0x643cb4 | (register, 0x5080, 4) = cast((unique, 0x10000102, 4)) | (register, 0x5080, 4) | (unique, 0x10000102, 4) | inferred |
| 51 | 0x643cb8 | (register, 0x5040, 1) = *((const, 0x1b1, 4)) | (register, 0x5040, 1) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 52 | 0x643cb8 | (register, 0x5040, 4) = int_zext((register, 0x5040, 1)) | (register, 0x5040, 4) | (register, 0x5040, 1) | inferred |
| 53 | 0x643cbc | (unique, 0x10000106, 4) = (const, 0x10a, 4)((register, 0x5060, 4)) | (unique, 0x10000106, 4) | (const, 0x10a, 4), (register, 0x5060, 4) | inferred |
| 54 | 0x643cbc | (register, 0x5060, 4) = cast((unique, 0x10000106, 4)) | (register, 0x5060, 4) | (unique, 0x10000106, 4) | inferred |
| 55 | 0x643cc0 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 56 | 0x643cc4 | (unique, 0x1000010a, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x1000010a, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 57 | 0x643cc4 | (register, 0x5020, 4) = cast((unique, 0x1000010a, 4)) | (register, 0x5020, 4) | (unique, 0x1000010a, 4) | inferred |
| 58 | 0x643cc8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 59 | 0x643cc8 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 60 | 0x643ccc | (unique, 0xbc00, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 61 | 0x643ccc | (register, 0x5080, 1) = *((const, 0x1b1, 4)) | (register, 0x5080, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 62 | 0x643ccc | (register, 0x5080, 4) = int_zext((register, 0x5080, 1)) | (register, 0x5080, 4) | (register, 0x5080, 1) | inferred |
| 63 | 0x643cd0 | (unique, 0x1000010e, 4) = (const, 0x10a, 4)((register, 0x50a0, 4)) | (unique, 0x1000010e, 4) | (const, 0x10a, 4), (register, 0x50a0, 4) | inferred |
| 64 | 0x643cd0 | (register, 0x50a0, 4) = cast((unique, 0x1000010e, 4)) | (register, 0x50a0, 4) | (unique, 0x1000010e, 4) | inferred |
| 65 | 0x643cd4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 66 | 0x643cd8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 67 | 0x643cd8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 68 | 0x643cdc | (unique, 0xbc00, 8) = ptradd((register, 0x40c8, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40c8, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 69 | 0x643cdc | (register, 0x50a0, 1) = *((const, 0x1b1, 4)) | (register, 0x50a0, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 70 | 0x643cdc | (register, 0x50a0, 4) = int_zext((register, 0x50a0, 1)) | (register, 0x50a0, 4) | (register, 0x50a0, 1) | inferred |
| 71 | 0x643ce0 | (unique, 0x10000112, 4) = (const, 0x10a, 4)((register, 0x5040, 4)) | (unique, 0x10000112, 4) | (const, 0x10a, 4), (register, 0x5040, 4) | inferred |
| 72 | 0x643ce0 | (register, 0x5040, 4) = cast((unique, 0x10000112, 4)) | (register, 0x5040, 4) | (unique, 0x10000112, 4) | inferred |
| 73 | 0x643ce4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 74 | 0x643ce4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 75 | 0x643ce8 | (unique, 0x10000116, 4) = (const, 0x10a, 4)((register, 0x5080, 4)) | (unique, 0x10000116, 4) | (const, 0x10a, 4), (register, 0x5080, 4) | inferred |
| 76 | 0x643ce8 | (register, 0x5040, 4) = cast((unique, 0x10000116, 4)) | (register, 0x5040, 4) | (unique, 0x10000116, 4) | inferred |
| 77 | 0x643cec | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 78 | 0x643cec | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 79 | 0x643cf0 | (unique, 0x1000011a, 4) = (const, 0x10a, 4)((register, 0x50a0, 4)) | (unique, 0x1000011a, 4) | (const, 0x10a, 4), (register, 0x50a0, 4) | inferred |
| 80 | 0x643cf0 | (register, 0x5060, 4) = cast((unique, 0x1000011a, 4)) | (register, 0x5060, 4) | (unique, 0x1000011a, 4) | inferred |
| 81 | 0x643cf4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 82 | 0x643cf4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 83 | 0x643cf8 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 84 | 0x643cfc | (register, 0x4050, 4) = trunc((register, 0x5040, 4)) | (register, 0x4050, 4) | (register, 0x5040, 4) | inferred |
| 85 | 0x643d00 | (register, 0x4058, 4) = trunc((register, 0x5020, 4)) | (register, 0x4058, 4) | (register, 0x5020, 4) | inferred |
| 86 | 0x643d04 | *((register, 0x4000, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74700, 1) | exact |
| 87 | 0x643d04 | (unique, 0x74700, 1) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 88 | 0x643d08 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 89 | 0x643d08 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 90 | 0x643d08 | (unique, 0x74700, 1) = subpiece((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 91 | 0x643d0c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 92 | 0x643d0c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 93 | 0x643d0c | (unique, 0x74700, 1) = subpiece((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 94 | 0x643d10 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 95 | 0x643d10 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 96 | 0x643d10 | (unique, 0xef00, 8) = ptrsub((register, 0x40b8, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 97 | 0x643d10 | (unique, 0x47f00, 8) = ptrsub((register, 0x40b8, 8), (const, 0x1c, 8)) | (unique, 0x47f00, 8) | (register, 0x40b8, 8), (const, 0x1c, 8) | inferred |
| 98 | 0x643d14 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 99 | 0x643d18 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 100 | 0x643d1c | (unique, 0x23700, 8) = ptradd((register, 0x40c0, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 101 | 0x643d20 | (unique, 0x55e00, 4) = int_mult((unique, 0x48000, 4), (unique, 0x47c00, 4)) | (unique, 0x55e00, 4) | (unique, 0x48000, 4), (unique, 0x47c00, 4) | inferred |
| 102 | 0x643d28 | (unique, 0x23700, 8) = ptradd((register, 0x40c8, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 103 | 0x643d2c | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x55e00, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x55e00, 4) | inferred |
| 104 | 0x643d2c | if ((unique, 0x2400, 1)) goto (ram, 0x643c8c, 1) |  | (ram, 0x643c8c, 1), (unique, 0x2400, 1) | inferred |
| 105 | 0x643d34 | (ram, 0x329db0, 8)((register, 0x40b8, 8)) |  | (ram, 0x329db0, 8), (register, 0x40b8, 8) | inferred |
| 106 | 0x643d38 | (register, 0x108, 1) = int_notequal((register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (register, 0x4010, 8) | inferred |
| 107 | 0x643d3c | if ((register, 0x108, 1)) goto (ram, 0x643d48, 1) |  | (ram, 0x643d48, 1), (register, 0x108, 1) | inferred |
| 108 | 0x643d44 | (ram, 0x329db0, 8)((register, 0x40a0, 8)) |  | (ram, 0x329db0, 8), (register, 0x40a0, 8) | inferred |
| 109 | 0x643d4c | (ram, 0x329db0, 8)((register, 0x4098, 8)) |  | (ram, 0x329db0, 8), (register, 0x4098, 8) | inferred |
| 110 | 0x643d6c | (ram, 0x32f900, 8)() |  | (ram, 0x32f900, 8) | inferred |
| 111 | 0x643d6c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x643bf0\n0x643c50"]
    BB1["Block 1\n0x643c54\n0x643c64"]
    BB2["Block 2\n0x643c68\n0x643c84"]
    BB3["Block 3\n0x643c88\n0x643c88"]
    BB4["Block 4\n0x643c8c\n0x643d2c"]
    BB5["Block 5\n0x643d30\n0x643d3c"]
    BB6["Block 6\n0x643d40\n0x643d44"]
    BB7["Block 7\n0x643d48\n0x643d6c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x643bf0 | 0x643c50 | 0 | 2 |
| 1 | 0x643c54 | 0x643c64 | 1 | 1 |
| 2 | 0x643c68 | 0x643c84 | 2 | 2 |
| 3 | 0x643c88 | 0x643c88 | 1 | 1 |
| 4 | 0x643c8c | 0x643d2c | 2 | 2 |
| 5 | 0x643d30 | 0x643d3c | 2 | 2 |
| 6 | 0x643d40 | 0x643d44 | 1 | 1 |
| 7 | 0x643d48 | 0x643d6c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x643bf0\n0x643c53"]
    BB1["Block 1\n0x643c54\n0x643c67"]
    BB2["Block 2\n0x643c68\n0x643c87"]
    BB3["Block 3\n0x643c88\n0x643c8b"]
    BB4["Block 4\n0x643c8c\n0x643d2f"]
    BB5["Block 5\n0x643d30\n0x643d3f"]
    BB6["Block 6\n0x643d40\n0x643d47"]
    BB7["Block 7\n0x643d48\n0x643d6f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x643bf0 | 0x643c53 | 25 |
| 1 | 0x643c54 | 0x643c67 | 5 |
| 2 | 0x643c68 | 0x643c87 | 8 |
| 3 | 0x643c88 | 0x643c8b | 1 |
| 4 | 0x643c8c | 0x643d2f | 41 |
| 5 | 0x643d30 | 0x643d3f | 4 |
| 6 | 0x643d40 | 0x643d47 | 2 |
| 7 | 0x643d48 | 0x643d6f | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pSrc | RwTexture * |
| parameter | pDest | RwTexture * |
| parameter | r1 | float |
| parameter | pSrc2 | RwTexture * |
| parameter | r3 | float |
| parameter | r2 | float |
| parameter | numColours | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326440, 8) |
| call_arg | callee: (ram, 0x3318d0, 8) |
| call_arg | callee: (ram, 0x3318d0, 8) |
| call_arg | callee: (ram, 0x3318d0, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x329db0, 8) |
| call_arg | callee: (ram, 0x329db0, 8) |
| call_arg | callee: (ram, 0x329db0, 8) |
| call_arg | callee: (ram, 0x32f900, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    BlendTextures["BlendTextures"]
    ConstructTextures_caller["ConstructTextures"]
    ConstructTextures_caller --> BlendTextures
    Suspend_callee["Suspend"]
    BlendTextures -->|"call"| Suspend_callee
    RwRasterLock_callee["RwRasterLock"]
    BlendTextures -->|"call"| RwRasterLock_callee
    RwRasterLock_callee["RwRasterLock"]
    BlendTextures -->|"call"| RwRasterLock_callee
    RwRasterLock_callee["RwRasterLock"]
    BlendTextures -->|"call"| RwRasterLock_callee
    None_callee[""]
    BlendTextures -->|"call"| None_callee
    None_callee[""]
    BlendTextures -->|"call"| None_callee
    None_callee[""]
    BlendTextures -->|"call"| None_callee
    None_callee[""]
    BlendTextures -->|"call"| None_callee
    None_callee[""]
    BlendTextures -->|"call"| None_callee
    None_callee[""]
    BlendTextures -->|"call"| None_callee
    None_callee[""]
    BlendTextures -->|"call"| None_callee
    None_callee[""]
    BlendTextures -->|"call"| None_callee
    None_callee[""]
    BlendTextures -->|"call"| None_callee
    RwRasterUnlock_callee["RwRasterUnlock"]
    BlendTextures -->|"call"| RwRasterUnlock_callee
    RwRasterUnlock_callee["RwRasterUnlock"]
    BlendTextures -->|"call"| RwRasterUnlock_callee
    RwRasterUnlock_callee["RwRasterUnlock"]
    BlendTextures -->|"call"| RwRasterUnlock_callee
    Resume_callee["Resume"]
    BlendTextures -->|"call"| Resume_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ConstructTextures` | `CClothesBuilder` | `0x642c98` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Suspend` | `CTimer` | `0x326440` | `0x643c30` | No | Yes | Suspend |
| `RwRasterLock` | `—` | `0x3318d0` | `0x643c40` | No | Yes | RwRasterLock |
| `RwRasterLock` | `—` | `0x3318d0` | `0x643c60` | No | Yes | RwRasterLock |
| `RwRasterLock` | `—` | `0x3318d0` | `0x643c74` | No | Yes | RwRasterLock |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x643c9c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x643ca0` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x643cb4` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x643cbc` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x643cc4` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x643cd0` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x643ce0` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x643ce8` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x643cf0` | No | No |  |
| `RwRasterUnlock` | `—` | `0x329db0` | `0x643d34` | No | Yes | RwRasterUnlock |
| `RwRasterUnlock` | `—` | `0x329db0` | `0x643d44` | No | Yes | RwRasterUnlock |
| `RwRasterUnlock` | `—` | `0x329db0` | `0x643d4c` | No | Yes | RwRasterUnlock |
| `Resume` | `CTimer` | `0x32f900` | `0x643d6c` | No | Yes | Resume |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b0a0` | — | — | INDIRECTION | No | Yes |
| `0x8daed0` | — | — | DATA | No | Yes |
| `0x642dc4` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642ea0` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CClothesBuilder::BlendTextures | CClothesBuilder | WRITE | Yes | Yes |

## Class Context: `CClothesBuilder`

```mermaid
classDiagram
    class CClothesBuilder {
        undefined ?
        CopyTexture()
        CreateSkinnedClump()
        LoadCdDirectory()
        RequestGeometry()
        PreprocessClothesDesc()
    }
    note "No inheritance relations found"
```

