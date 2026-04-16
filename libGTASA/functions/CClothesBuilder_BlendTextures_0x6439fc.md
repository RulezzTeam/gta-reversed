# Function: `BlendTextures`

> **Qualified Name:** `CClothesBuilder::BlendTextures`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6439fc` |
| **Signature** | `void BlendTextures(RwTexture * pDest, RwTexture * pSrc, RwTexture * pSrc2, float r1, float r2, float r3, int32 numColours, RwTexture * pTattoos)` |
| **Return Type** | `void` |
| **Namespace** | `CClothesBuilder` |
| **Class** | `CClothesBuilder` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 125 |
| **Body Range** | `0x6439fc` .. `0x643bef` |

## Function Metadata

**Comment:**

ClothesBuilder.cpp:2452
DWARF DIE: bcee59
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6439fc
 * Qualified namespace: CClothesBuilder
 * Class / struct (namespace): CClothesBuilder
 * Signature: void BlendTextures(RwTexture * pDest, RwTexture * pSrc, RwTexture * pSrc2, float r1, float r2, float r3, int32 numColours, RwTexture * pTattoos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Suspend @ 0x326440 | CTimer
 * CALLEE: RwRasterLock @ 0x3318d0 | (global)
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: RwRasterUnlock @ 0x329db0 | (global)
 * CALLEE: Resume @ 0x32f900 | CTimer
 * TYPE: float | float
 * TYPE: RwTexture * | RwTexture
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: RwRaster * | RwRaster
 * TYPE: byte * | byte
 * TYPE: int | int
 * TYPE: uint | uint
 */

/* ClothesBuilder.cpp:2452
   DWARF DIE: bcee59
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CClothesBuilder::BlendTextures
               (RwTexture *pDest,RwTexture *pSrc,RwTexture *pSrc2,float r1,float r2,float r3,
               int32 numColours,RwTexture *pTattoos)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  RwRaster *raster;
  RwRaster *raster_00;
  RwRaster *raster_01;
  RwRaster *raster_02;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
                    /* Unresolved local var: RwRaster * pSrcRaster@[???]
                       Unresolved local var: RwRaster * pSrc2Raster@[???]
                       Unresolved local var: RwRaster * pDestRaster@[???]
                       Unresolved local var: RwRaster * pTattooRaster@[???]
                       Unresolved local var: uint8 * pSrcPixels@[???]
                       Unresolved local var: uint8 * pSrcPixels2@[???]
                       Unresolved local var: uint8 * pSrc2Pixels@[???]
                       Unresolved local var: uint8 * pSrc2Pixels2@[???]
                       Unresolved local var: uint8 * pDestPixels@[???]
                       Unresolved local var: uint8 * pDestPixels2@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: uint8 * pTattooPixels2@[???]
                       Unresolved local var: uint8 * pTattooPixels@[???]
                       Unresolved local var: uint32 format@[???]
                       Unresolved local var: RwRGBA destColour@[???]
                       Unresolved local var: RwRGBA srcColour@[???]
                       Unresolved local var: RwRGBA src2Colour@[???]
                       Unresolved local var: RwRGBA tattooColour@[???] */
  raster_02 = pSrc->raster;
  raster_01 = pSrc2->raster;
  raster_00 = pDest->raster;
  raster = pTattoos->raster;
  CTimer::Suspend();
  pbVar4 = RwRasterLock(raster_02,'\0',2);
  pbVar5 = RwRasterLock(raster_01,'\0',2);
  pbVar6 = RwRasterLock(raster_00,'\0',3);
  pbVar7 = RwRasterLock(raster,'\0',2);
  if (0 < raster_02->height * raster_02->width) {
    iVar8 = 0;
    do {
                    /* Begin: lexical_block_0
                       Unresolved local var: uint8 alpha@[???] */
      fVar18 = (float)NEON_ucvtf((uint)pbVar4[1]);
      fVar17 = (float)NEON_ucvtf((uint)pbVar6[1]);
      fVar13 = (float)NEON_ucvtf((uint)*pbVar4);
      fVar12 = (float)NEON_ucvtf((uint)*pbVar6);
      fVar15 = (float)NEON_ucvtf((uint)*pbVar5);
      fVar16 = (float)NEON_ucvtf((uint)pbVar5[1]);
      bVar1 = pbVar7[3];
      bVar2 = pbVar7[1];
      fVar14 = (float)NEON_ucvtf((uint)pbVar4[2]);
      uVar9 = (uint)(fVar13 * r2 + r1 * fVar12 + r3 * fVar15);
      fVar13 = (float)NEON_ucvtf((uint)pbVar6[2]);
      bVar3 = pbVar7[2];
      fVar12 = (float)NEON_ucvtf((uint)pbVar5[2]);
      uVar10 = (uint)(fVar18 * r2 + r1 * fVar17 + r3 * fVar16);
      uVar11 = (uint)(fVar14 * r2 + r1 * fVar13 + r3 * fVar12);
      *pbVar6 = (byte)(int)((float)(int)((*pbVar7 - uVar9) * (uint)bVar1) / 255.0 + (float)uVar9);
      pbVar6[1] = (byte)(int)((float)(int)((bVar2 - uVar10) * (uint)bVar1) / 255.0 + (float)uVar10);
      pbVar6[2] = (byte)(int)((float)(int)((bVar3 - uVar11) * (uint)bVar1) / 255.0 + (float)uVar11);
      iVar8 = iVar8 + 1;
      pbVar4 = pbVar4 + 4;
      pbVar6 = pbVar6 + 4;
      pbVar5 = pbVar5 + 4;
      pbVar7 = pbVar7 + 4;
    } while (iVar8 < raster_02->height * raster_02->width);
  }
  RwRasterUnlock(raster_02);
  RwRasterUnlock(raster_01);
  RwRasterUnlock(raster_00);
  RwRasterUnlock(raster);
  CTimer::Resume();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x643a1c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c6, 8)` | Load value from memory address |
| 1 | `0x643a1c` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x643a20` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ce, 8)` | Load value from memory address |
| 3 | `0x643a20` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x643a24` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d6, 8)` | Load value from memory address |
| 5 | `0x643a24` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x643a28` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x100000de, 8)` | Load value from memory address |
| 7 | `0x643a28` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x643a38` | **CALL** | `` | `(ram, 0x326440, 8)` | Direct function call |
| 9 | `0x643a48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3318d0, 8), (register, 0x40b0, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 10 | `0x643a5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3318d0, 8), (register, 0x40a8, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 11 | `0x643a70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3318d0, 8), (register, 0x40a0, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 12 | `0x643a84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3318d0, 8), (register, 0x4098, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 13 | `0x643a88` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 14 | `0x643a88` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 15 | `0x643a88` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x643a88` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x40b0, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x643a8c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48000, 4), (unique, 0x47c00, 4)` | Integer multiplication |
| 18 | `0x643a94` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x55e00, 4)` | Signed integer less-than (<) |
| 19 | `0x643a94` | **CBRANCH** | `` | `(ram, 0x643bb0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 20 | `0x643aa0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x643aa4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x643aa4` | **LOAD** | `(register, 0x50a0, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x643aa4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x643aa4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x643aa4` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x643aa4` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x643aa4` | **INT_ZEXT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 1)` | Zero-extend integer to a larger bit-width |
| 28 | `0x643aa4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x643aa8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x643aa8` | **LOAD** | `(register, 0x5080, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 31 | `0x643aa8` | **INT_ZEXT** | `(register, 0x5080, 4)` | `(register, 0x5080, 1)` | Zero-extend integer to a larger bit-width |
| 32 | `0x643aac` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 33 | `0x643aac` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 34 | `0x643ab0` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 35 | `0x643ab0` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 36 | `0x643ab4` | **CALLOTHER** | `(unique, 0x10000106, 4)` | `(const, 0x10a, 4), (register, 0x50a0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 37 | `0x643ab4` | **CAST** | `(register, 0x50a0, 4)` | `(unique, 0x10000106, 4)` | Type cast without changing bit representation |
| 38 | `0x643ab8` | **LOAD** | `(register, 0x5060, 1)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 39 | `0x643ab8` | **INT_ZEXT** | `(register, 0x5060, 4)` | `(register, 0x5060, 1)` | Zero-extend integer to a larger bit-width |
| 40 | `0x643abc` | **CALLOTHER** | `(unique, 0x1000010a, 4)` | `(const, 0x10a, 4), (register, 0x5080, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 41 | `0x643abc` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x1000010a, 4)` | Type cast without changing bit representation |
| 42 | `0x643ac0` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 43 | `0x643ac4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 44 | `0x643ac4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 45 | `0x643ac8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x643ac8` | **LOAD** | `(register, 0x50a0, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 47 | `0x643ac8` | **INT_ZEXT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 1)` | Zero-extend integer to a larger bit-width |
| 48 | `0x643acc` | **CALLOTHER** | `(unique, 0x1000010e, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 49 | `0x643acc` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x1000010e, 4)` | Type cast without changing bit representation |
| 50 | `0x643ad0` | **CALLOTHER** | `(unique, 0x10000112, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 51 | `0x643ad0` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000112, 4)` | Type cast without changing bit representation |
| 52 | `0x643ad4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 53 | `0x643ad8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 54 | `0x643ad8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 55 | `0x643adc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40b8, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x643adc` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 57 | `0x643adc` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 58 | `0x643ae0` | **CALLOTHER** | `(unique, 0x10000116, 4)` | `(const, 0x10a, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 59 | `0x643ae0` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10000116, 4)` | Type cast without changing bit representation |
| 60 | `0x643ae4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40c8, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x643ae4` | **LOAD** | `(register, 0x50c0, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 62 | `0x643ae4` | **INT_ZEXT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 1)` | Zero-extend integer to a larger bit-width |
| 63 | `0x643ae8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 64 | `0x643ae8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 65 | `0x643aec` | **CALLOTHER** | `(unique, 0x1000011a, 4)` | `(const, 0x10a, 4), (register, 0x50a0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 66 | `0x643aec` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x1000011a, 4)` | Type cast without changing bit representation |
| 67 | `0x643af0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 68 | `0x643af4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 69 | `0x643af4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 70 | `0x643af8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x643af8` | **LOAD** | `(register, 0x5080, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 72 | `0x643af8` | **INT_ZEXT** | `(register, 0x5080, 4)` | `(register, 0x5080, 1)` | Zero-extend integer to a larger bit-width |
| 73 | `0x643afc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x643afc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 75 | `0x643b00` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x643b00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 77 | `0x643b04` | **CALLOTHER** | `(unique, 0x1000011e, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 78 | `0x643b04` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x1000011e, 4)` | Type cast without changing bit representation |
| 79 | `0x643b08` | **TRUNC** | `(register, 0x4068, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 80 | `0x643b0c` | **CALLOTHER** | `(unique, 0x10000122, 4)` | `(const, 0x10a, 4), (register, 0x50c0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 81 | `0x643b0c` | **CAST** | `(register, 0x50c0, 4)` | `(unique, 0x10000122, 4)` | Type cast without changing bit representation |
| 82 | `0x643b10` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 83 | `0x643b14` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x643b14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 85 | `0x643b18` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4048, 4), (register, 0x4068, 4)` | Integer subtraction |
| 86 | `0x643b18` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 87 | `0x643b1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 88 | `0x643b1c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 89 | `0x643b20` | **CALLOTHER** | `(unique, 0x10000126, 4)` | `(const, 0x10a, 4), (register, 0x5080, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 90 | `0x643b20` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x10000126, 4)` | Type cast without changing bit representation |
| 91 | `0x643b24` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4068, 4)` | Zero-extend integer to a larger bit-width |
| 92 | `0x643b24` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 93 | `0x643b28` | **TRUNC** | `(register, 0x4068, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 94 | `0x643b2c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x79a00, 4), (register, 0x4050, 4)` | Integer multiplication |
| 95 | `0x643b2c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 96 | `0x643b30` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 97 | `0x643b30` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 98 | `0x643b34` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4058, 4), (register, 0x4068, 4)` | Integer subtraction |
| 99 | `0x643b34` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 100 | `0x643b38` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x1000012a, 4)` | P-code operation |
| 101 | `0x643b38` | **CAST** | `(unique, 0x1000012a, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 102 | `0x643b3c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4068, 4)` | Zero-extend integer to a larger bit-width |
| 103 | `0x643b3c` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 104 | `0x643b40` | **TRUNC** | `(register, 0x4068, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 105 | `0x643b44` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x79a00, 4), (register, 0x4050, 4)` | Integer multiplication |
| 106 | `0x643b48` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 107 | `0x643b4c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4060, 4), (register, 0x4068, 4)` | Integer subtraction |
| 108 | `0x643b4c` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 109 | `0x643b50` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point addition |
| 110 | `0x643b54` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x1000012e, 4)` | P-code operation |
| 111 | `0x643b54` | **CAST** | `(unique, 0x1000012e, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 112 | `0x643b58` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x79a00, 4), (register, 0x4050, 4)` | Integer multiplication |
| 113 | `0x643b58` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 114 | `0x643b5c` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 115 | `0x643b60` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point addition |
| 116 | `0x643b64` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x10000132, 4)` | P-code operation |
| 117 | `0x643b64` | **CAST** | `(unique, 0x10000132, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 118 | `0x643b68` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4068, 4)` | Zero-extend integer to a larger bit-width |
| 119 | `0x643b68` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 120 | `0x643b6c` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 121 | `0x643b70` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point addition |
| 122 | `0x643b74` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 123 | `0x643b78` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 124 | `0x643b7c` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 125 | `0x643b80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c8, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 126 | `0x643b80` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 127 | `0x643b84` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x643b84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 129 | `0x643b84` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 130 | `0x643b88` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40c8, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x643b88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 132 | `0x643b88` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 133 | `0x643b8c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 134 | `0x643b8c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 135 | `0x643b8c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x643b8c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x40b0, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x643b90` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 138 | `0x643b94` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x643b98` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x643b9c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48000, 4), (unique, 0x47c00, 4)` | Integer multiplication |
| 141 | `0x643ba0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x643ba8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x643bac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x55e00, 4)` | Signed integer less-than (<) |
| 144 | `0x643bac` | **CBRANCH** | `` | `(ram, 0x643aa4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 145 | `0x643bb4` | **CALL** | `` | `(ram, 0x329db0, 8), (register, 0x40b0, 8)` | Direct function call |
| 146 | `0x643bbc` | **CALL** | `` | `(ram, 0x329db0, 8), (register, 0x40a8, 8)` | Direct function call |
| 147 | `0x643bc4` | **CALL** | `` | `(ram, 0x329db0, 8), (register, 0x40a0, 8)` | Direct function call |
| 148 | `0x643bcc` | **CALL** | `` | `(ram, 0x329db0, 8), (register, 0x4098, 8)` | Direct function call |
| 149 | `0x643bec` | **CALL** | `` | `(ram, 0x32f900, 8)` | Direct function call |
| 150 | `0x643bec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_MULT | Integer multiplication |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| INT_SUB | Integer subtraction |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| r1 | (register, 0x5000, 4) | ? | — | 155 | 219 | 64 |
| pSrc2 | (register, 0x4010, 8) | ? | — | 1519 | 1519 | 0 |
| r3 | (register, 0x5040, 4) | ? | — | 185 | 232 | 47 |
| r2 | (register, 0x5020, 4) | ? | — | 150 | 209 | 59 |
| pTattoos | (register, 0x4020, 8) | ? | — | 1521 | 1521 | 0 |
| numColours | (register, 0x4018, 4) | ? | — | — | — | — |
| fVar18 | (register, 0x50a0, 4) | ? | — | 150 | 1526 | 1376 |
| fVar17 | (register, 0x5080, 4) | ? | — | 155 | 1527 | 1372 |
| raster_01 | (register, 0x40a8, 8) | ? | — | 42 | 377 | 335 |
| raster_00 | (register, 0x40a0, 8) | ? | — | 44 | 380 | 336 |
| fVar12 | (register, 0x5020, 4) | ? | — | 170 | 1529 | 1359 |
| fVar12 | (register, 0x5080, 4) | ? | — | 232 | 1534 | 1302 |
| raster_02 | (register, 0x40b0, 8) | ? | — | 40 | 1525 | 1485 |
| fVar14 | (register, 0x5040, 4) | ? | — | 209 | 1532 | 1323 |
| fVar13 | (register, 0x5040, 4) | ? | — | 165 | 1528 | 1363 |
| fVar13 | (register, 0x50c0, 4) | ? | — | 219 | 1533 | 1314 |
| fVar16 | (register, 0x5060, 4) | ? | — | 191 | 1531 | 1340 |
| fVar15 | (register, 0x5060, 4) | ? | — | 185 | 1530 | 1345 |
| pbVar6 | (unique, 0x23700, 8) | ? | — | 341 | 781 | 440 |
| pbVar6 | (register, 0x4000, 8) | ? | — | 79 | 781 | 702 |
| pbVar6 | (register, 0x40c8, 8) | ? | — | 124 | 781 | 657 |
| pbVar5 | (unique, 0x23700, 8) | ? | — | 350 | 779 | 429 |
| pbVar5 | (register, 0x4000, 8) | ? | — | 70 | 779 | 709 |
| pbVar5 | (register, 0x40c0, 8) | ? | — | 144 | 779 | 635 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 327 | 1365 | 1038 |
| iVar8 | (register, 0x4040, 4) | ? | — | 327 | 1365 | 1038 |
| iVar8 | (register, 0x4040, 4) | ? | — | 1364 | 1365 | 1 |
| pbVar7 | (unique, 0x23700, 8) | ? | — | 366 | 599 | 233 |
| pbVar7 | (register, 0x4000, 8) | ? | — | 189 | 599 | 410 |
| pbVar7 | (register, 0x4000, 8) | ? | — | 86 | 599 | 513 |
| uVar10 | (register, 0x4068, 4) | ? | — | 228 | 241 | 13 |
| uVar9 | (register, 0x4068, 4) | ? | — | 206 | 222 | 16 |
| raster | (register, 0x4098, 8) | ? | — | 46 | 383 | 337 |
| uVar11 | (register, 0x4068, 4) | ? | — | 247 | 285 | 38 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 203 | 718 | 515 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 200 | 698 | 498 |
| pbVar4 | (unique, 0x23700, 8) | ? | — | 334 | 777 | 443 |
| pbVar4 | (register, 0x4000, 8) | ? | — | 63 | 777 | 714 |
| pbVar4 | (register, 0x40b8, 8) | ? | — | 118 | 777 | 659 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 215 | 738 | 523 |
| pSrc | (register, 0x4008, 8) | ? | — | 1518 | 1518 | 0 |
| pDest | (register, 0x4000, 8) | ? | — | 1520 | 1520 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| r1 | float | 1 |
| pSrc2 | RwTexture * | 1 |
| r3 | float | 1 |
| r2 | float | 1 |
| pTattoos | RwTexture * | 1 |
| numColours | typedef int32 sdword | 1 |
| pSrc | RwTexture * | 1 |
| pDest | RwTexture * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pbVar6 | (register, 0x40c8, 8) | 0x643aa4 | PTRADD@0x643aa8, LOAD@0x643ab0, PTRADD@0x643ae4, STORE@0x643b80, PTRADD@0x643b84, PTRAD... |
| pbVar5 | (register, 0x40c0, 8) | 0x643aa4 | LOAD@0x643ab8, PTRADD@0x643ac8, PTRADD@0x643af8, PTRADD@0x643ba0 |
| iVar8 | (register, 0x4040, 4) | 0x643aa4 | INT_ADD@0x643b90 |
| pbVar7 | (register, 0x4000, 8) | 0x643aa4 | LOAD@0x643af0, PTRADD@0x643afc, PTRADD@0x643b00, PTRADD@0x643b14, PTRADD@0x643ba8 |
| pbVar4 | (register, 0x40b8, 8) | 0x643aa4 | PTRADD@0x643aa4, LOAD@0x643aac, PTRADD@0x643adc, PTRADD@0x643b94 |

### SSA Def-Use Graph

Nodes: 42 | Edges: 110

## Decompiler AST

Nodes: 307 | Edges: 306

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6439fc | — |
| block_1 | BlockNode | B1 | 0x643a98 | — |
| block_2 | BlockNode | B2 | 0x643aa4 | — |
| block_3 | BlockNode | B3 | 0x643bb0 | — |
| stmt_0 | StmtNode | load | 0x643a1c | 0 |
| expr_1 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x100000c6, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x643a1c | 1 |
| expr_3 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x643a20 | 2 |
| expr_5 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x100000ce, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x643a20 | 3 |
| expr_7 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x643a24 | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x100000d6, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x643a24 | 5 |
| expr_11 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x643a28 | 6 |
| expr_13 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x100000de, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x643a28 | 7 |
| expr_15 | ExprNode | (unique, 0x100000de, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | call | 0x643a38 | 8 |
| expr_17 | ExprNode | None (ram, 0x326440, 8) | — | — |
| stmt_18 | StmtNode | call | 0x643a48 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x3318d0, 8), (register, 0x40b0, 8), (const, 0x0,... | — | — |
| stmt_20 | StmtNode | call | 0x643a5c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x3318d0, 8), (register, 0x40a8, 8), (const, 0x0,... | — | — |
| stmt_22 | StmtNode | call | 0x643a70 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x3318d0, 8), (register, 0x40a0, 8), (const, 0x0,... | — | — |
| stmt_24 | StmtNode | call | 0x643a84 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x3318d0, 8), (register, 0x4098, 8), (const, 0x0,... | — | — |
| stmt_26 | StmtNode | load | 0x643a88 | 13 |
| expr_27 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_28 | StmtNode | load | 0x643a88 | 14 |
| expr_29 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x643a88 | 15 |
| expr_31 | ExprNode | (unique, 0xef00, 8) (register, 0x40b0, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x643a88 | 16 |
| expr_33 | ExprNode | (unique, 0x47f00, 8) (register, 0x40b0, 8), (const, 0x1c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x643a8c | 17 |
| expr_35 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48000, 4), (unique, 0x47c00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x643a94 | 18 |
| expr_37 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x55e00, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x643a94 | 19 |
| expr_39 | ExprNode | None (ram, 0x643bb0, 1), (unique, 0x2400, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x643aa0 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x643aa4 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | load | 0x643aa4 | 22 |
| expr_45 | ExprNode | (register, 0x50a0, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x643aa4 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x643aa4 | 24 |
| expr_49 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x643aa4 | 25 |
| expr_51 | ExprNode | (register, 0x40c0, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x643aa4 | 26 |
| expr_53 | ExprNode | (register, 0x40c8, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x643aa4 | 27 |
| expr_55 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x643aa4 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x643aa8 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_60 | StmtNode | load | 0x643aa8 | 30 |
| expr_61 | ExprNode | (register, 0x5080, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x643aa8 | 31 |
| expr_63 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 1) | — | — |
| stmt_64 | StmtNode | load | 0x643aac | 32 |
| expr_65 | ExprNode | (register, 0x5040, 1) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x643aac | 33 |
| expr_67 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 1) | — | — |
| stmt_68 | StmtNode | load | 0x643ab0 | 34 |
| expr_69 | ExprNode | (register, 0x5020, 1) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x643ab0 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 1) | — | — |
| stmt_72 | StmtNode | call | 0x643ab4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000106, 4) (const, 0x10a, 4), (register, 0x50a0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x643ab4 | 37 |
| expr_75 | ExprNode | (register, 0x50a0, 4) (unique, 0x10000106, 4) | — | — |
| stmt_76 | StmtNode | load | 0x643ab8 | 38 |
| expr_77 | ExprNode | (register, 0x5060, 1) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x643ab8 | 39 |
| expr_79 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 1) | — | — |
| stmt_80 | StmtNode | call | 0x643abc | 40 |
| expr_81 | ExprNode | (unique, 0x1000010a, 4) (const, 0x10a, 4), (register, 0x5080, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x643abc | 41 |
| expr_83 | ExprNode | (register, 0x5080, 4) (unique, 0x1000010a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x643ac0 | 42 |
| expr_85 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x643ac4 | 43 |
| expr_87 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x643ac4 | 44 |
| expr_89 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x643ac8 | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_92 | StmtNode | load | 0x643ac8 | 46 |
| expr_93 | ExprNode | (register, 0x50a0, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x643ac8 | 47 |
| expr_95 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 1) | — | — |
| stmt_96 | StmtNode | call | 0x643acc | 48 |
| expr_97 | ExprNode | (unique, 0x1000010e, 4) (const, 0x10a, 4), (register, 0x5040, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x643acc | 49 |
| expr_99 | ExprNode | (register, 0x5040, 4) (unique, 0x1000010e, 4) | — | — |
| stmt_100 | StmtNode | call | 0x643ad0 | 50 |
| expr_101 | ExprNode | (unique, 0x10000112, 4) (const, 0x10a, 4), (register, 0x5020, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x643ad0 | 51 |
| expr_103 | ExprNode | (register, 0x5020, 4) (unique, 0x10000112, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x643ad4 | 52 |
| expr_105 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x643ad8 | 53 |
| expr_107 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x643ad8 | 54 |
| expr_109 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x643adc | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b8, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_112 | StmtNode | load | 0x643adc | 56 |
| expr_113 | ExprNode | (register, 0x5040, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x643adc | 57 |
| expr_115 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 1) | — | — |
| stmt_116 | StmtNode | call | 0x643ae0 | 58 |
| expr_117 | ExprNode | (unique, 0x10000116, 4) (const, 0x10a, 4), (register, 0x5060, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x643ae0 | 59 |
| expr_119 | ExprNode | (register, 0x5060, 4) (unique, 0x10000116, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x643ae4 | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (register, 0x40c8, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_122 | StmtNode | load | 0x643ae4 | 61 |
| expr_123 | ExprNode | (register, 0x50c0, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x643ae4 | 62 |
| expr_125 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x643ae8 | 63 |
| expr_127 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x643ae8 | 64 |
| expr_129 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_130 | StmtNode | call | 0x643aec | 65 |
| expr_131 | ExprNode | (unique, 0x1000011a, 4) (const, 0x10a, 4), (register, 0x50a0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x643aec | 66 |
| expr_133 | ExprNode | (register, 0x5060, 4) (unique, 0x1000011a, 4) | — | — |
| stmt_134 | StmtNode | load | 0x643af0 | 67 |
| expr_135 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x643af4 | 68 |
| expr_137 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x643af4 | 69 |
| expr_139 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x643af8 | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (register, 0x40c0, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_142 | StmtNode | load | 0x643af8 | 71 |
| expr_143 | ExprNode | (register, 0x5080, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x643af8 | 72 |
| expr_145 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x643afc | 73 |
| expr_147 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_148 | StmtNode | load | 0x643afc | 74 |
| expr_149 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x643b00 | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_152 | StmtNode | load | 0x643b00 | 76 |
| expr_153 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_154 | StmtNode | call | 0x643b04 | 77 |
| expr_155 | ExprNode | (unique, 0x1000011e, 4) (const, 0x10a, 4), (register, 0x5040, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x643b04 | 78 |
| expr_157 | ExprNode | (register, 0x5040, 4) (unique, 0x1000011e, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x643b08 | 79 |
| expr_159 | ExprNode | (register, 0x4068, 4) (register, 0x5020, 4) | — | — |
| stmt_160 | StmtNode | call | 0x643b0c | 80 |
| expr_161 | ExprNode | (unique, 0x10000122, 4) (const, 0x10a, 4), (register, 0x50c0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x643b0c | 81 |
| expr_163 | ExprNode | (register, 0x50c0, 4) (unique, 0x10000122, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x643b10 | 82 |
| expr_165 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x643b14 | 83 |
| expr_167 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_168 | StmtNode | load | 0x643b14 | 84 |
| expr_169 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x643b18 | 85 |
| expr_171 | ExprNode | (unique, 0x79a00, 4) (register, 0x4048, 4), (register, 0x4068, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x643b18 | 86 |
| expr_173 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x643b1c | 87 |
| expr_175 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x50c0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x643b1c | 88 |
| expr_177 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_178 | StmtNode | call | 0x643b20 | 89 |
| expr_179 | ExprNode | (unique, 0x10000126, 4) (const, 0x10a, 4), (register, 0x5080, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x643b20 | 90 |
| expr_181 | ExprNode | (register, 0x5080, 4) (unique, 0x10000126, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x643b24 | 91 |
| expr_183 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4068, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x643b24 | 92 |
| expr_185 | ExprNode | (register, 0x5020, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x643b28 | 93 |
| expr_187 | ExprNode | (register, 0x4068, 4) (register, 0x5060, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x643b2c | 94 |
| expr_189 | ExprNode | (unique, 0x55e00, 4) (unique, 0x79a00, 4), (register, 0x4050, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x643b2c | 95 |
| expr_191 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x643b30 | 96 |
| expr_193 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x643b30 | 97 |
| expr_195 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x643b34 | 98 |
| expr_197 | ExprNode | (unique, 0x79a00, 4) (register, 0x4058, 4), (register, 0x4068, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x643b34 | 99 |
| expr_199 | ExprNode | (register, 0x4058, 4) (unique, 0x4a100, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x643b38 | 100 |
| expr_201 | ExprNode | (register, 0x5080, 4) (unique, 0x1000012a, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x643b38 | 101 |
| expr_203 | ExprNode | (unique, 0x1000012a, 4) (unique, 0x55e00, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x643b3c | 102 |
| expr_205 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4068, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x643b3c | 103 |
| expr_207 | ExprNode | (register, 0x5060, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x643b40 | 104 |
| expr_209 | ExprNode | (register, 0x4068, 4) (register, 0x5040, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x643b44 | 105 |
| expr_211 | ExprNode | (unique, 0x55e00, 4) (unique, 0x79a00, 4), (register, 0x4050, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x643b48 | 106 |
| expr_213 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x437f0000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x643b4c | 107 |
| expr_215 | ExprNode | (unique, 0x79a00, 4) (register, 0x4060, 4), (register, 0x4068, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x643b4c | 108 |
| expr_217 | ExprNode | (register, 0x4060, 4) (unique, 0x4a100, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x643b50 | 109 |
| expr_219 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x643b54 | 110 |
| expr_221 | ExprNode | (register, 0x5080, 4) (unique, 0x1000012e, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x643b54 | 111 |
| expr_223 | ExprNode | (unique, 0x1000012e, 4) (unique, 0x55e00, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x643b58 | 112 |
| expr_225 | ExprNode | (unique, 0x55e00, 4) (unique, 0x79a00, 4), (register, 0x4050, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x643b58 | 113 |
| expr_227 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x643b5c | 114 |
| expr_229 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x437f0000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x643b60 | 115 |
| expr_231 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x643b64 | 116 |
| expr_233 | ExprNode | (register, 0x5080, 4) (unique, 0x10000132, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x643b64 | 117 |
| expr_235 | ExprNode | (unique, 0x10000132, 4) (unique, 0x55e00, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x643b68 | 118 |
| expr_237 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4068, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x643b68 | 119 |
| expr_239 | ExprNode | (register, 0x5040, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x643b6c | 120 |
| expr_241 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x437f0000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x643b70 | 121 |
| expr_243 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x643b74 | 122 |
| expr_245 | ExprNode | (register, 0x4048, 4) (register, 0x5020, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x643b78 | 123 |
| expr_247 | ExprNode | (register, 0x4050, 4) (register, 0x5060, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x643b7c | 124 |
| expr_249 | ExprNode | (register, 0x4058, 4) (register, 0x5040, 4) | — | — |
| stmt_250 | StmtNode | store | 0x643b80 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (register, 0x40c8, 8), (unique, 0x74700, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x643b80 | 126 |
| expr_253 | ExprNode | (unique, 0x74700, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x643b84 | 127 |
| expr_255 | ExprNode | (unique, 0xbc00, 8) (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_256 | StmtNode | store | 0x643b84 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x643b84 | 129 |
| expr_259 | ExprNode | (unique, 0x74700, 1) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x643b88 | 130 |
| expr_261 | ExprNode | (unique, 0xbc00, 8) (register, 0x40c8, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_262 | StmtNode | store | 0x643b88 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x643b88 | 132 |
| expr_265 | ExprNode | (unique, 0x74700, 1) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | load | 0x643b8c | 133 |
| expr_267 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_268 | StmtNode | load | 0x643b8c | 134 |
| expr_269 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x643b8c | 135 |
| expr_271 | ExprNode | (unique, 0xef00, 8) (register, 0x40b0, 8), (const, 0x18, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x643b8c | 136 |
| expr_273 | ExprNode | (unique, 0x47f00, 8) (register, 0x40b0, 8), (const, 0x1c, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x643b90 | 137 |
| expr_275 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x643b94 | 138 |
| expr_277 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x643b98 | 139 |
| expr_279 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x643b9c | 140 |
| expr_281 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48000, 4), (unique, 0x47c00, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x643ba0 | 141 |
| expr_283 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x643ba8 | 142 |
| expr_285 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x643bac | 143 |
| expr_287 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x55e00, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x643bac | 144 |
| expr_289 | ExprNode | None (ram, 0x643aa4, 1), (unique, 0x2400, 1) | — | — |
| stmt_290 | StmtNode | call | 0x643bb4 | 145 |
| expr_291 | ExprNode | None (ram, 0x329db0, 8), (register, 0x40b0, 8) | — | — |
| stmt_292 | StmtNode | call | 0x643bbc | 146 |
| expr_293 | ExprNode | None (ram, 0x329db0, 8), (register, 0x40a8, 8) | — | — |
| stmt_294 | StmtNode | call | 0x643bc4 | 147 |
| expr_295 | ExprNode | None (ram, 0x329db0, 8), (register, 0x40a0, 8) | — | — |
| stmt_296 | StmtNode | call | 0x643bcc | 148 |
| expr_297 | ExprNode | None (ram, 0x329db0, 8), (register, 0x4098, 8) | — | — |
| stmt_298 | StmtNode | call | 0x643bec | 149 |
| expr_299 | ExprNode | None (ram, 0x32f900, 8) | — | — |
| stmt_300 | StmtNode | return | 0x643bec | 150 |
| expr_301 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x643a1c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x100000c6, 8) | exact |
| 1 | 0x643a1c | (unique, 0x100000c6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x643a20 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x100000ce, 8) | exact |
| 3 | 0x643a20 | (unique, 0x100000ce, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 4 | 0x643a24 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x100000d6, 8) | exact |
| 5 | 0x643a24 | (unique, 0x100000d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x643a28 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x100000de, 8) | exact |
| 7 | 0x643a28 | (unique, 0x100000de, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 8 | 0x643a38 | (ram, 0x326440, 8)() |  | (ram, 0x326440, 8) | inferred |
| 9 | 0x643a48 | (register, 0x4000, 8) = (ram, 0x3318d0, 8)((register, 0x40b0, 8), (const, 0x0, 1), (const, 0x2, 4)) | (register, 0x4000, 8) | (ram, 0x3318d0, 8), (register, 0x40b0, 8), (const, 0x0, 1), (const,... | inferred |
| 10 | 0x643a5c | (register, 0x4000, 8) = (ram, 0x3318d0, 8)((register, 0x40a8, 8), (const, 0x0, 1), (const, 0x2, 4)) | (register, 0x4000, 8) | (ram, 0x3318d0, 8), (register, 0x40a8, 8), (const, 0x0, 1), (const,... | inferred |
| 11 | 0x643a70 | (register, 0x4000, 8) = (ram, 0x3318d0, 8)((register, 0x40a0, 8), (const, 0x0, 1), (const, 0x3, 4)) | (register, 0x4000, 8) | (ram, 0x3318d0, 8), (register, 0x40a0, 8), (const, 0x0, 1), (const,... | inferred |
| 12 | 0x643a84 | (register, 0x4000, 8) = (ram, 0x3318d0, 8)((register, 0x4098, 8), (const, 0x0, 1), (const, 0x2, 4)) | (register, 0x4000, 8) | (ram, 0x3318d0, 8), (register, 0x4098, 8), (const, 0x0, 1), (const,... | inferred |
| 13 | 0x643a88 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 14 | 0x643a88 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 15 | 0x643a88 | (unique, 0xef00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x40b0, 8), (const, 0x18, 8) | inferred |
| 16 | 0x643a88 | (unique, 0x47f00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x1c, 8)) | (unique, 0x47f00, 8) | (register, 0x40b0, 8), (const, 0x1c, 8) | inferred |
| 17 | 0x643a8c | (unique, 0x55e00, 4) = int_mult((unique, 0x48000, 4), (unique, 0x47c00, 4)) | (unique, 0x55e00, 4) | (unique, 0x48000, 4), (unique, 0x47c00, 4) | inferred |
| 18 | 0x643a94 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x55e00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x55e00, 4) | inferred |
| 19 | 0x643a94 | if ((unique, 0x2400, 1)) goto (ram, 0x643bb0, 1) |  | (ram, 0x643bb0, 1), (unique, 0x2400, 1) | inferred |
| 20 | 0x643aa0 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 21 | 0x643aa4 | (unique, 0xbc00, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 22 | 0x643aa4 | (register, 0x50a0, 1) = *((const, 0x1b1, 4)) | (register, 0x50a0, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x643aa4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 24 | 0x643aa4 | (register, 0x40b8, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 25 | 0x643aa4 | (register, 0x40c0, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 26 | 0x643aa4 | (register, 0x40c8, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 27 | 0x643aa4 | (register, 0x50a0, 4) = int_zext((register, 0x50a0, 1)) | (register, 0x50a0, 4) | (register, 0x50a0, 1) | inferred |
| 28 | 0x643aa4 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 29 | 0x643aa8 | (unique, 0xbc00, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 30 | 0x643aa8 | (register, 0x5080, 1) = *((const, 0x1b1, 4)) | (register, 0x5080, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 31 | 0x643aa8 | (register, 0x5080, 4) = int_zext((register, 0x5080, 1)) | (register, 0x5080, 4) | (register, 0x5080, 1) | inferred |
| 32 | 0x643aac | (register, 0x5040, 1) = *((const, 0x1b1, 4)) | (register, 0x5040, 1) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 33 | 0x643aac | (register, 0x5040, 4) = int_zext((register, 0x5040, 1)) | (register, 0x5040, 4) | (register, 0x5040, 1) | inferred |
| 34 | 0x643ab0 | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 35 | 0x643ab0 | (register, 0x5020, 4) = int_zext((register, 0x5020, 1)) | (register, 0x5020, 4) | (register, 0x5020, 1) | inferred |
| 36 | 0x643ab4 | (unique, 0x10000106, 4) = (const, 0x10a, 4)((register, 0x50a0, 4)) | (unique, 0x10000106, 4) | (const, 0x10a, 4), (register, 0x50a0, 4) | inferred |
| 37 | 0x643ab4 | (register, 0x50a0, 4) = cast((unique, 0x10000106, 4)) | (register, 0x50a0, 4) | (unique, 0x10000106, 4) | inferred |
| 38 | 0x643ab8 | (register, 0x5060, 1) = *((const, 0x1b1, 4)) | (register, 0x5060, 1) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 39 | 0x643ab8 | (register, 0x5060, 4) = int_zext((register, 0x5060, 1)) | (register, 0x5060, 4) | (register, 0x5060, 1) | inferred |
| 40 | 0x643abc | (unique, 0x1000010a, 4) = (const, 0x10a, 4)((register, 0x5080, 4)) | (unique, 0x1000010a, 4) | (const, 0x10a, 4), (register, 0x5080, 4) | inferred |
| 41 | 0x643abc | (register, 0x5080, 4) = cast((unique, 0x1000010a, 4)) | (register, 0x5080, 4) | (unique, 0x1000010a, 4) | inferred |
| 42 | 0x643ac0 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 43 | 0x643ac4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 44 | 0x643ac4 | (register, 0x5080, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 45 | 0x643ac8 | (unique, 0xbc00, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 46 | 0x643ac8 | (register, 0x50a0, 1) = *((const, 0x1b1, 4)) | (register, 0x50a0, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 47 | 0x643ac8 | (register, 0x50a0, 4) = int_zext((register, 0x50a0, 1)) | (register, 0x50a0, 4) | (register, 0x50a0, 1) | inferred |
| 48 | 0x643acc | (unique, 0x1000010e, 4) = (const, 0x10a, 4)((register, 0x5040, 4)) | (unique, 0x1000010e, 4) | (const, 0x10a, 4), (register, 0x5040, 4) | inferred |
| 49 | 0x643acc | (register, 0x5040, 4) = cast((unique, 0x1000010e, 4)) | (register, 0x5040, 4) | (unique, 0x1000010e, 4) | inferred |
| 50 | 0x643ad0 | (unique, 0x10000112, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x10000112, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 51 | 0x643ad0 | (register, 0x5020, 4) = cast((unique, 0x10000112, 4)) | (register, 0x5020, 4) | (unique, 0x10000112, 4) | inferred |
| 52 | 0x643ad4 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 53 | 0x643ad8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 54 | 0x643ad8 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 55 | 0x643adc | (unique, 0xbc00, 8) = ptradd((register, 0x40b8, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40b8, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 56 | 0x643adc | (register, 0x5040, 1) = *((const, 0x1b1, 4)) | (register, 0x5040, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 57 | 0x643adc | (register, 0x5040, 4) = int_zext((register, 0x5040, 1)) | (register, 0x5040, 4) | (register, 0x5040, 1) | inferred |
| 58 | 0x643ae0 | (unique, 0x10000116, 4) = (const, 0x10a, 4)((register, 0x5060, 4)) | (unique, 0x10000116, 4) | (const, 0x10a, 4), (register, 0x5060, 4) | inferred |
| 59 | 0x643ae0 | (register, 0x5060, 4) = cast((unique, 0x10000116, 4)) | (register, 0x5060, 4) | (unique, 0x10000116, 4) | inferred |
| 60 | 0x643ae4 | (unique, 0xbc00, 8) = ptradd((register, 0x40c8, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40c8, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 61 | 0x643ae4 | (register, 0x50c0, 1) = *((const, 0x1b1, 4)) | (register, 0x50c0, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 62 | 0x643ae4 | (register, 0x50c0, 4) = int_zext((register, 0x50c0, 1)) | (register, 0x50c0, 4) | (register, 0x50c0, 1) | inferred |
| 63 | 0x643ae8 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 64 | 0x643ae8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 65 | 0x643aec | (unique, 0x1000011a, 4) = (const, 0x10a, 4)((register, 0x50a0, 4)) | (unique, 0x1000011a, 4) | (const, 0x10a, 4), (register, 0x50a0, 4) | inferred |
| 66 | 0x643aec | (register, 0x5060, 4) = cast((unique, 0x1000011a, 4)) | (register, 0x5060, 4) | (unique, 0x1000011a, 4) | inferred |
| 67 | 0x643af0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 68 | 0x643af4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 69 | 0x643af4 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 70 | 0x643af8 | (unique, 0xbc00, 8) = ptradd((register, 0x40c0, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40c0, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 71 | 0x643af8 | (register, 0x5080, 1) = *((const, 0x1b1, 4)) | (register, 0x5080, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 72 | 0x643af8 | (register, 0x5080, 4) = int_zext((register, 0x5080, 1)) | (register, 0x5080, 4) | (register, 0x5080, 1) | inferred |
| 73 | 0x643afc | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 74 | 0x643afc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 75 | 0x643b00 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 76 | 0x643b00 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 77 | 0x643b04 | (unique, 0x1000011e, 4) = (const, 0x10a, 4)((register, 0x5040, 4)) | (unique, 0x1000011e, 4) | (const, 0x10a, 4), (register, 0x5040, 4) | inferred |
| 78 | 0x643b04 | (register, 0x5040, 4) = cast((unique, 0x1000011e, 4)) | (register, 0x5040, 4) | (unique, 0x1000011e, 4) | inferred |
| 79 | 0x643b08 | (register, 0x4068, 4) = trunc((register, 0x5020, 4)) | (register, 0x4068, 4) | (register, 0x5020, 4) | inferred |
| 80 | 0x643b0c | (unique, 0x10000122, 4) = (const, 0x10a, 4)((register, 0x50c0, 4)) | (unique, 0x10000122, 4) | (const, 0x10a, 4), (register, 0x50c0, 4) | inferred |
| 81 | 0x643b0c | (register, 0x50c0, 4) = cast((unique, 0x10000122, 4)) | (register, 0x50c0, 4) | (unique, 0x10000122, 4) | inferred |
| 82 | 0x643b10 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 83 | 0x643b14 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 84 | 0x643b14 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 85 | 0x643b18 | (unique, 0x79a00, 4) = (register, 0x4048, 4) - (register, 0x4068, 4) | (unique, 0x79a00, 4) | (register, 0x4048, 4), (register, 0x4068, 4) | exact |
| 86 | 0x643b18 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 87 | 0x643b1c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 88 | 0x643b1c | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 89 | 0x643b20 | (unique, 0x10000126, 4) = (const, 0x10a, 4)((register, 0x5080, 4)) | (unique, 0x10000126, 4) | (const, 0x10a, 4), (register, 0x5080, 4) | inferred |
| 90 | 0x643b20 | (register, 0x5080, 4) = cast((unique, 0x10000126, 4)) | (register, 0x5080, 4) | (unique, 0x10000126, 4) | inferred |
| 91 | 0x643b24 | (unique, 0x2b9700, 8) = int_zext((register, 0x4068, 4)) | (unique, 0x2b9700, 8) | (register, 0x4068, 4) | inferred |
| 92 | 0x643b24 | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 93 | 0x643b28 | (register, 0x4068, 4) = trunc((register, 0x5060, 4)) | (register, 0x4068, 4) | (register, 0x5060, 4) | inferred |
| 94 | 0x643b2c | (unique, 0x55e00, 4) = int_mult((unique, 0x79a00, 4), (register, 0x4050, 4)) | (unique, 0x55e00, 4) | (unique, 0x79a00, 4), (register, 0x4050, 4) | inferred |
| 95 | 0x643b2c | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 96 | 0x643b30 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 97 | 0x643b30 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 98 | 0x643b34 | (unique, 0x79a00, 4) = (register, 0x4058, 4) - (register, 0x4068, 4) | (unique, 0x79a00, 4) | (register, 0x4058, 4), (register, 0x4068, 4) | exact |
| 99 | 0x643b34 | (register, 0x4058, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 4) | (unique, 0x4a100, 1) | inferred |
| 100 | 0x643b38 | (register, 0x5080, 4) = int2float((unique, 0x1000012a, 4)) | (register, 0x5080, 4) | (unique, 0x1000012a, 4) | inferred |
| 101 | 0x643b38 | (unique, 0x1000012a, 4) = cast((unique, 0x55e00, 4)) | (unique, 0x1000012a, 4) | (unique, 0x55e00, 4) | inferred |
| 102 | 0x643b3c | (unique, 0x2b9700, 8) = int_zext((register, 0x4068, 4)) | (unique, 0x2b9700, 8) | (register, 0x4068, 4) | inferred |
| 103 | 0x643b3c | (register, 0x5060, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5060, 4) | (unique, 0x2b9700, 8) | inferred |
| 104 | 0x643b40 | (register, 0x4068, 4) = trunc((register, 0x5040, 4)) | (register, 0x4068, 4) | (register, 0x5040, 4) | inferred |
| 105 | 0x643b44 | (unique, 0x55e00, 4) = int_mult((unique, 0x79a00, 4), (register, 0x4050, 4)) | (unique, 0x55e00, 4) | (unique, 0x79a00, 4), (register, 0x4050, 4) | inferred |
| 106 | 0x643b48 | (register, 0x5080, 4) = float_div((register, 0x5080, 4), (const, 0x437f0000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x437f0000, 4) | inferred |
| 107 | 0x643b4c | (unique, 0x79a00, 4) = (register, 0x4060, 4) - (register, 0x4068, 4) | (unique, 0x79a00, 4) | (register, 0x4060, 4), (register, 0x4068, 4) | exact |
| 108 | 0x643b4c | (register, 0x4060, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 4) | (unique, 0x4a100, 1) | inferred |
| 109 | 0x643b50 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 110 | 0x643b54 | (register, 0x5080, 4) = int2float((unique, 0x1000012e, 4)) | (register, 0x5080, 4) | (unique, 0x1000012e, 4) | inferred |
| 111 | 0x643b54 | (unique, 0x1000012e, 4) = cast((unique, 0x55e00, 4)) | (unique, 0x1000012e, 4) | (unique, 0x55e00, 4) | inferred |
| 112 | 0x643b58 | (unique, 0x55e00, 4) = int_mult((unique, 0x79a00, 4), (register, 0x4050, 4)) | (unique, 0x55e00, 4) | (unique, 0x79a00, 4), (register, 0x4050, 4) | inferred |
| 113 | 0x643b58 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 114 | 0x643b5c | (register, 0x5080, 4) = float_div((register, 0x5080, 4), (const, 0x437f0000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x437f0000, 4) | inferred |
| 115 | 0x643b60 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 116 | 0x643b64 | (register, 0x5080, 4) = int2float((unique, 0x10000132, 4)) | (register, 0x5080, 4) | (unique, 0x10000132, 4) | inferred |
| 117 | 0x643b64 | (unique, 0x10000132, 4) = cast((unique, 0x55e00, 4)) | (unique, 0x10000132, 4) | (unique, 0x55e00, 4) | inferred |
| 118 | 0x643b68 | (unique, 0x2b9700, 8) = int_zext((register, 0x4068, 4)) | (unique, 0x2b9700, 8) | (register, 0x4068, 4) | inferred |
| 119 | 0x643b68 | (register, 0x5040, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5040, 4) | (unique, 0x2b9700, 8) | inferred |
| 120 | 0x643b6c | (register, 0x5080, 4) = float_div((register, 0x5080, 4), (const, 0x437f0000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x437f0000, 4) | inferred |
| 121 | 0x643b70 | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 122 | 0x643b74 | (register, 0x4048, 4) = trunc((register, 0x5020, 4)) | (register, 0x4048, 4) | (register, 0x5020, 4) | inferred |
| 123 | 0x643b78 | (register, 0x4050, 4) = trunc((register, 0x5060, 4)) | (register, 0x4050, 4) | (register, 0x5060, 4) | inferred |
| 124 | 0x643b7c | (register, 0x4058, 4) = trunc((register, 0x5040, 4)) | (register, 0x4058, 4) | (register, 0x5040, 4) | inferred |
| 125 | 0x643b80 | *((register, 0x40c8, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x40c8, 8), (unique, 0x74700, 1) | exact |
| 126 | 0x643b80 | (unique, 0x74700, 1) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 127 | 0x643b84 | (unique, 0xbc00, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 128 | 0x643b84 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 129 | 0x643b84 | (unique, 0x74700, 1) = subpiece((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 130 | 0x643b88 | (unique, 0xbc00, 8) = ptradd((register, 0x40c8, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40c8, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 131 | 0x643b88 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 132 | 0x643b88 | (unique, 0x74700, 1) = subpiece((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 133 | 0x643b8c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 134 | 0x643b8c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 135 | 0x643b8c | (unique, 0xef00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x40b0, 8), (const, 0x18, 8) | inferred |
| 136 | 0x643b8c | (unique, 0x47f00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x1c, 8)) | (unique, 0x47f00, 8) | (register, 0x40b0, 8), (const, 0x1c, 8) | inferred |
| 137 | 0x643b90 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 138 | 0x643b94 | (unique, 0x23700, 8) = ptradd((register, 0x40b8, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 139 | 0x643b98 | (unique, 0x23700, 8) = ptradd((register, 0x40c8, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 140 | 0x643b9c | (unique, 0x55e00, 4) = int_mult((unique, 0x48000, 4), (unique, 0x47c00, 4)) | (unique, 0x55e00, 4) | (unique, 0x48000, 4), (unique, 0x47c00, 4) | inferred |
| 141 | 0x643ba0 | (unique, 0x23700, 8) = ptradd((register, 0x40c0, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 142 | 0x643ba8 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 143 | 0x643bac | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x55e00, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x55e00, 4) | inferred |
| 144 | 0x643bac | if ((unique, 0x2400, 1)) goto (ram, 0x643aa4, 1) |  | (ram, 0x643aa4, 1), (unique, 0x2400, 1) | inferred |
| 145 | 0x643bb4 | (ram, 0x329db0, 8)((register, 0x40b0, 8)) |  | (ram, 0x329db0, 8), (register, 0x40b0, 8) | inferred |
| 146 | 0x643bbc | (ram, 0x329db0, 8)((register, 0x40a8, 8)) |  | (ram, 0x329db0, 8), (register, 0x40a8, 8) | inferred |
| 147 | 0x643bc4 | (ram, 0x329db0, 8)((register, 0x40a0, 8)) |  | (ram, 0x329db0, 8), (register, 0x40a0, 8) | inferred |
| 148 | 0x643bcc | (ram, 0x329db0, 8)((register, 0x4098, 8)) |  | (ram, 0x329db0, 8), (register, 0x4098, 8) | inferred |
| 149 | 0x643bec | (ram, 0x32f900, 8)() |  | (ram, 0x32f900, 8) | inferred |
| 150 | 0x643bec | return  |  | (const, 0x0, 8) | inferred |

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

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6439fc\n0x643a94"]
    BB1["Block 1\n0x643a98\n0x643aa0"]
    BB2["Block 2\n0x643aa4\n0x643bac"]
    BB3["Block 3\n0x643bb0\n0x643bec"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6439fc | 0x643a94 | 0 | 2 |
| 1 | 0x643a98 | 0x643aa0 | 1 | 1 |
| 2 | 0x643aa4 | 0x643bac | 2 | 2 |
| 3 | 0x643bb0 | 0x643bec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6439fc\n0x643a97"]
    BB1["Block 1\n0x643a98\n0x643aa3"]
    BB2["Block 2\n0x643aa4\n0x643baf"]
    BB3["Block 3\n0x643bb0\n0x643bef"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6439fc | 0x643a97 | 39 |
| 1 | 0x643a98 | 0x643aa3 | 3 |
| 2 | 0x643aa4 | 0x643baf | 67 |
| 3 | 0x643bb0 | 0x643bef | 16 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | r1 | float |
| parameter | pSrc2 | RwTexture * |
| parameter | r3 | float |
| parameter | r2 | float |
| parameter | pTattoos | RwTexture * |
| parameter | numColours | typedef int32 sdword |
| parameter | pSrc | RwTexture * |
| parameter | pDest | RwTexture * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326440, 8) |
| call_arg | callee: (ram, 0x3318d0, 8) |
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
| global_write | addr: (register, 0x40c8, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x329db0, 8) |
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
| `Suspend` | `CTimer` | `0x326440` | `0x643a38` | No | Yes | Suspend |
| `RwRasterLock` | `—` | `0x3318d0` | `0x643a48` | No | Yes | RwRasterLock |
| `RwRasterLock` | `—` | `0x3318d0` | `0x643a5c` | No | Yes | RwRasterLock |
| `RwRasterLock` | `—` | `0x3318d0` | `0x643a70` | No | Yes | RwRasterLock |
| `RwRasterLock` | `—` | `0x3318d0` | `0x643a84` | No | Yes | RwRasterLock |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x643ab4` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x643abc` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x643acc` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x643ad0` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x643ae0` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x643aec` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x643b04` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x643b0c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x643b20` | No | No |  |
| `RwRasterUnlock` | `—` | `0x329db0` | `0x643bb4` | No | Yes | RwRasterUnlock |
| `RwRasterUnlock` | `—` | `0x329db0` | `0x643bbc` | No | Yes | RwRasterUnlock |
| `RwRasterUnlock` | `—` | `0x329db0` | `0x643bc4` | No | Yes | RwRasterUnlock |
| `RwRasterUnlock` | `—` | `0x329db0` | `0x643bcc` | No | Yes | RwRasterUnlock |
| `Resume` | `CTimer` | `0x32f900` | `0x643bec` | No | Yes | Resume |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b098` | — | — | INDIRECTION | No | Yes |
| `0x8daea0` | — | — | DATA | No | Yes |
| `0x642db4` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |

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

