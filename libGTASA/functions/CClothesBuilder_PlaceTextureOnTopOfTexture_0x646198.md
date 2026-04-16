# Function: `PlaceTextureOnTopOfTexture`

> **Qualified Name:** `CClothesBuilder::PlaceTextureOnTopOfTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x646198` |
| **Signature** | `void PlaceTextureOnTopOfTexture(RwTexture * pDest, RwTexture * pSrc, bool isTattoo)` |
| **Return Type** | `void` |
| **Namespace** | `CClothesBuilder` |
| **Class** | `CClothesBuilder` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 84 |
| **Body Range** | `0x646198` .. `0x6462e7` |

## Function Metadata

**Comment:**

ClothesBuilder.cpp:1993
DWARF DIE: bcfb49
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x646198
 * Qualified namespace: CClothesBuilder
 * Class / struct (namespace): CClothesBuilder
 * Signature: void PlaceTextureOnTopOfTexture(RwTexture * pDest, RwTexture * pSrc, bool isTattoo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRasterLock @ 0x3318d0 | (global)
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: RwRasterUnlock @ 0x329db0 | (global)
 * TYPE: byte * | byte
 * TYPE: bool | bool
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: RwRaster * | RwRaster
 * TYPE: uint | uint
 * TYPE: RwTexture * | RwTexture
 */

/* ClothesBuilder.cpp:1993
   DWARF DIE: bcfb49
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CClothesBuilder::PlaceTextureOnTopOfTexture(RwTexture *pDest,RwTexture *pSrc,bool isTattoo)

{
  uint uVar1;
  RwUInt8 *pRVar2;
  RwUInt8 *pRVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  RwRaster *raster;
  RwRaster *raster_00;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
                    /* Unresolved local var: RwRaster * pSrcRaster@[???]
                       Unresolved local var: RwRaster * pDestRaster@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: uint32 format@[???]
                       Unresolved local var: uint32 * pSrcPixels@[???]
                       Unresolved local var: uint32 * pDestPixels2@[???] */
  raster_00 = pSrc->raster;
  raster = pDest->raster;
  pRVar2 = RwRasterLock(raster_00,'\0',3);
  pRVar3 = RwRasterLock(raster,'\0',3);
  if (0 < raster_00->height * raster_00->width) {
    iVar4 = 0;
                    /* Begin: lexical_block_0
                       Unresolved local var: float alpha@[???] */
    pbVar5 = pRVar2 + 2;
    pbVar6 = pRVar3 + 1;
    do {
      uVar1 = *(uint *)(pbVar5 + -2);
      fVar7 = (float)(uVar1 >> 0x18) / 255.0;
      if ((0.98 < fVar7) || (0.0 < fVar7 && isTattoo)) {
        *(uint *)(pbVar6 + -1) = uVar1;
      }
      else if (fVar7 != 0.0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwRGBA * dest@[???]
                       Unresolved local var: RwRGBA * src@[???] */
        fVar9 = 1.0 - fVar7;
        fVar8 = (float)NEON_ucvtf((uint)pbVar6[-1]);
        fVar8 = (float)NEON_fminnm(fVar7 * (float)(uVar1 & 0xff) + fVar8 * fVar9,0x437f0000);
        pbVar6[-1] = (byte)(int)fVar8;
        fVar8 = (float)NEON_ucvtf((uint)pbVar5[-1]);
        fVar10 = (float)NEON_ucvtf((uint)*pbVar6);
        fVar8 = (float)NEON_fminnm(fVar7 * fVar8 + fVar10 * fVar9,0x437f0000);
        *pbVar6 = (byte)(int)fVar8;
        fVar10 = (float)NEON_ucvtf((uint)*pbVar5);
        fVar8 = (float)NEON_ucvtf((uint)pbVar6[1]);
        fVar7 = (float)NEON_fminnm(fVar7 * fVar10 + fVar8 * fVar9,0x437f0000);
        pbVar6[1] = (byte)(int)fVar7;
      }
      iVar4 = iVar4 + 1;
      pbVar5 = pbVar5 + 4;
      pbVar6 = pbVar6 + 4;
    } while (iVar4 < raster_00->height * raster_00->width);
  }
  RwRasterUnlock(raster_00);
  RwRasterUnlock(raster);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6461a8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000068, 8)` | Load value from memory address |
| 1 | `0x6461a8` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6461ac` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x10000070, 8)` | Load value from memory address |
| 3 | `0x6461ac` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6461c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3318d0, 8), (register, 0x40a0, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 5 | `0x6461d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3318d0, 8), (register, 0x4098, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 6 | `0x6461d8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7 | `0x6461d8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 8 | `0x6461d8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6461d8` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x40a0, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6461dc` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48000, 4), (unique, 0x47c00, 4)` | Integer multiplication |
| 11 | `0x6461e4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x55e00, 4)` | Signed integer less-than (<) |
| 12 | `0x6461e4` | **CBRANCH** | `` | `(ram, 0x6462cc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6461f8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x6461fc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x646200` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x646208` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x646208` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000098, 8)` | Load value from memory address |
| 18 | `0x646208` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x646208` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x646208` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x646208` | **CAST** | `(unique, 0x10000098, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 22 | `0x64620c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x49100, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 23 | `0x646210` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 24 | `0x646210` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 25 | `0x646214` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 26 | `0x64621c` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x0, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 27 | `0x646224` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f7ae148, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 28 | `0x646224` | **CBRANCH** | `` | `(ram, 0x6462ac, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 29 | `0x646228` | **BOOL_AND** | `(unique, 0x1000005e, 1)` | `(unique, 0x5a00, 1), (register, 0x4010, 1)` | Boolean AND |
| 30 | `0x64622c` | **CBRANCH** | `` | `(ram, 0x6462ac, 1), (unique, 0x1000005e, 1)` | Conditional branch based on boolean condition |
| 31 | `0x646230` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 32 | `0x646234` | **CBRANCH** | `` | `(ram, 0x6462b0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 33 | `0x646238` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x646238` | **LOAD** | `(register, 0x5080, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 35 | `0x646238` | **INT_ZEXT** | `(register, 0x5080, 4)` | `(register, 0x5080, 1)` | Zero-extend integer to a larger bit-width |
| 36 | `0x64623c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x49100, 4), (const, 0xff, 4)` | Bitwise AND |
| 37 | `0x646240` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 38 | `0x646240` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 39 | `0x646244` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 40 | `0x646248` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 41 | `0x64624c` | **CALLOTHER** | `(unique, 0x100000a8, 4)` | `(const, 0x10a, 4), (register, 0x5080, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 42 | `0x64624c` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x100000a8, 4)` | Type cast without changing bit representation |
| 43 | `0x646250` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 44 | `0x646250` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 45 | `0x646254` | **CALLOTHER** | `(unique, 0x100000ac, 4)` | `(const, 0xa9, 4), (register, 0x5080, 4), (const, 0x437f0000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 46 | `0x646254` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x100000ac, 4)` | Type cast without changing bit representation |
| 47 | `0x646258` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 48 | `0x64625c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x64625c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 50 | `0x64625c` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 51 | `0x646260` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x646260` | **LOAD** | `(register, 0x5080, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 53 | `0x646260` | **INT_ZEXT** | `(register, 0x5080, 4)` | `(register, 0x5080, 1)` | Zero-extend integer to a larger bit-width |
| 54 | `0x646264` | **LOAD** | `(register, 0x50c0, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 55 | `0x646264` | **INT_ZEXT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 1)` | Zero-extend integer to a larger bit-width |
| 56 | `0x646268` | **CALLOTHER** | `(unique, 0x100000b0, 4)` | `(const, 0x10a, 4), (register, 0x5080, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 57 | `0x646268` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| 58 | `0x64626c` | **CALLOTHER** | `(unique, 0x100000b4, 4)` | `(const, 0x10a, 4), (register, 0x50c0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 59 | `0x64626c` | **CAST** | `(register, 0x50c0, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| 60 | `0x646270` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 61 | `0x646274` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 62 | `0x646274` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 63 | `0x646278` | **CALLOTHER** | `(unique, 0x100000b8, 4)` | `(const, 0xa9, 4), (register, 0x5080, 4), (const, 0x437f0000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 64 | `0x646278` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| 65 | `0x64627c` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 66 | `0x646280` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 67 | `0x646280` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 68 | `0x646284` | **LOAD** | `(register, 0x50c0, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 69 | `0x646284` | **INT_ZEXT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 1)` | Zero-extend integer to a larger bit-width |
| 70 | `0x646288` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x646288` | **LOAD** | `(register, 0x5080, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 72 | `0x646288` | **INT_ZEXT** | `(register, 0x5080, 4)` | `(register, 0x5080, 1)` | Zero-extend integer to a larger bit-width |
| 73 | `0x64628c` | **CALLOTHER** | `(unique, 0x100000bc, 4)` | `(const, 0x10a, 4), (register, 0x50c0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 74 | `0x64628c` | **CAST** | `(register, 0x50c0, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| 75 | `0x646290` | **CALLOTHER** | `(unique, 0x100000c0, 4)` | `(const, 0x10a, 4), (register, 0x5080, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 76 | `0x646290` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| 77 | `0x646294` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 78 | `0x646298` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 79 | `0x646298` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 80 | `0x64629c` | **CALLOTHER** | `(unique, 0x100000c4, 4)` | `(const, 0xa9, 4), (register, 0x5060, 4), (const, 0x437f0000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 81 | `0x64629c` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| 82 | `0x6462a0` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 83 | `0x6462a4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x6462a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 85 | `0x6462a4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 86 | `0x6462a8` | **BRANCH** | `` | `(ram, 0x6462b0, 1)` | Unconditional jump to target address |
| 87 | `0x6462ac` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x6462ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 89 | `0x6462ac` | **CAST** | `(unique, 0x100000a0, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 90 | `0x6462b0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 91 | `0x6462b0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 92 | `0x6462b0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6462b0` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x40a0, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6462b4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 95 | `0x6462b8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x6462bc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x6462c0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48000, 4), (unique, 0x47c00, 4)` | Integer multiplication |
| 98 | `0x6462c8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x55e00, 4)` | Signed integer less-than (<) |
| 99 | `0x6462c8` | **CBRANCH** | `` | `(ram, 0x646208, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 100 | `0x6462d0` | **CALL** | `` | `(ram, 0x329db0, 8), (register, 0x40a0, 8)` | Direct function call |
| 101 | `0x6462e4` | **CALL** | `` | `(ram, 0x329db0, 8), (register, 0x4098, 8)` | Direct function call |
| 102 | `0x6462e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESS | Floating-point less-than |
| BOOL_AND | Boolean AND |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| INT_AND | Bitwise AND |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pbVar5 | (unique, 0x23700, 8) | ? | — | 88 | 532 | 444 |
| pbVar5 | (unique, 0x23700, 8) | ? | — | 277 | 532 | 255 |
| pbVar5 | (register, 0x4048, 8) | ? | — | 104 | 532 | 428 |
| isTattoo | (register, 0x4010, 1) | ? | — | 881 | 881 | 0 |
| pbVar6 | (unique, 0x23700, 8) | ? | — | 95 | 538 | 443 |
| pbVar6 | (unique, 0x23700, 8) | ? | — | 284 | 538 | 254 |
| pbVar6 | (register, 0x4050, 8) | ? | — | 171 | 538 | 367 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 46 | 95 | 49 |
| iVar4 | (unique, 0x22f00, 4) | ? | — | 270 | 838 | 568 |
| iVar4 | (register, 0x4040, 4) | ? | — | 270 | 838 | 568 |
| iVar4 | (register, 0x4040, 4) | ? | — | 837 | 838 | 1 |
| fVar7 | (register, 0x5060, 4) | ? | — | 115 | 860 | 745 |
| fVar7 | (register, 0x5060, 4) | ? | — | 253 | 930 | 677 |
| fVar8 | (register, 0x5080, 4) | ? | — | 196 | 923 | 727 |
| fVar8 | (register, 0x5080, 4) | ? | — | 199 | 924 | 725 |
| fVar8 | (register, 0x5080, 4) | ? | — | 218 | 925 | 707 |
| fVar8 | (register, 0x5080, 4) | ? | — | 226 | 927 | 701 |
| fVar8 | (register, 0x5080, 4) | ? | — | 250 | 929 | 679 |
| raster | (register, 0x4098, 8) | ? | — | 28 | 324 | 296 |
| raster_00 | (register, 0x40a0, 8) | ? | — | 26 | 920 | 894 |
| uVar1 | (unique, 0x49100, 4) | ? | — | 105 | 328 | 223 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 37 | 88 | 51 |
| fVar9 | (register, 0x50a0, 4) | ? | — | 185 | 250 | 65 |
| fVar10 | (register, 0x50c0, 4) | ? | — | 223 | 926 | 703 |
| fVar10 | (register, 0x50c0, 4) | ? | — | 245 | 928 | 683 |
| pSrc | (register, 0x4008, 8) | ? | — | 915 | 915 | 0 |
| pDest | (register, 0x4000, 8) | ? | — | 916 | 916 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| isTattoo | bool | 1 |
| pSrc | RwTexture * | 1 |
| pDest | RwTexture * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pbVar5 | (register, 0x4048, 8) | 0x646208 | PTRADD@0x646208, PTRADD@0x646260, LOAD@0x646284, PTRADD@0x6462b8 |
| pbVar6 | (register, 0x4050, 8) | 0x646208 | PTRADD@0x6462ac, PTRADD@0x646238, PTRADD@0x64625c, LOAD@0x646264, STORE@0x646280, PTRAD... |
| iVar4 | (register, 0x4040, 4) | 0x646208 | INT_ADD@0x6462b4 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 78

## Decompiler AST

Nodes: 216 | Edges: 215

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x646198 | — |
| block_1 | BlockNode | B1 | 0x6461e8 | — |
| block_2 | BlockNode | B2 | 0x646208 | — |
| block_3 | BlockNode | B3 | 0x646228 | — |
| block_4 | BlockNode | B4 | 0x6462ac | — |
| block_5 | BlockNode | B5 | 0x646230 | — |
| block_6 | BlockNode | B6 | 0x646238 | — |
| block_7 | BlockNode | B7 | 0x6462b0 | — |
| block_8 | BlockNode | B8 | 0x6462cc | — |
| stmt_0 | StmtNode | load | 0x6461a8 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x10000068, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6461a8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000068, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6461ac | 2 |
| expr_5 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x10000070, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6461ac | 3 |
| expr_7 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x6461c0 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x3318d0, 8), (register, 0x40a0, 8), (const, 0x0,... | — | — |
| stmt_10 | StmtNode | call | 0x6461d4 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x3318d0, 8), (register, 0x4098, 8), (const, 0x0,... | — | — |
| stmt_12 | StmtNode | load | 0x6461d8 | 6 |
| expr_13 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6461d8 | 7 |
| expr_15 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6461d8 | 8 |
| expr_17 | ExprNode | (unique, 0xef00, 8) (register, 0x40a0, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6461d8 | 9 |
| expr_19 | ExprNode | (unique, 0x47f00, 8) (register, 0x40a0, 8), (const, 0x1c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6461dc | 10 |
| expr_21 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48000, 4), (unique, 0x47c00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6461e4 | 11 |
| expr_23 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x55e00, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x6461e4 | 12 |
| expr_25 | ExprNode | None (ram, 0x6462cc, 1), (unique, 0x2400, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6461f8 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6461fc | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x646200 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x646208 | 16 |
| expr_33 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_34 | StmtNode | load | 0x646208 | 17 |
| expr_35 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000098, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x646208 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x646208 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x646208 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x646208 | 21 |
| expr_43 | ExprNode | (unique, 0x10000098, 8) (unique, 0xcb00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x64620c | 22 |
| expr_45 | ExprNode | (unique, 0x50c00, 4) (unique, 0x49100, 4), (const, 0x18, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x646210 | 23 |
| expr_47 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x50c00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x646210 | 24 |
| expr_49 | ExprNode | (register, 0x5060, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x646214 | 25 |
| expr_51 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x437f0000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x64621c | 26 |
| expr_53 | ExprNode | (unique, 0x5a00, 1) (const, 0x0, 4), (register, 0x5060, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x646224 | 27 |
| expr_55 | ExprNode | (unique, 0x2800, 1) (const, 0x3f7ae148, 4), (register, 0x5060, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x646224 | 28 |
| expr_57 | ExprNode | None (ram, 0x6462ac, 1), (unique, 0x2800, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x646228 | 29 |
| expr_59 | ExprNode | (unique, 0x1000005e, 1) (unique, 0x5a00, 1), (register, 0x4010, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x64622c | 30 |
| expr_61 | ExprNode | None (ram, 0x6462ac, 1), (unique, 0x1000005e, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x646230 | 31 |
| expr_63 | ExprNode | (register, 0x101, 1) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x646234 | 32 |
| expr_65 | ExprNode | None (ram, 0x6462b0, 1), (register, 0x101, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x646238 | 33 |
| expr_67 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_68 | StmtNode | load | 0x646238 | 34 |
| expr_69 | ExprNode | (register, 0x5080, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x646238 | 35 |
| expr_71 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x64623c | 36 |
| expr_73 | ExprNode | (unique, 0x24300, 4) (unique, 0x49100, 4), (const, 0xff, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x646240 | 37 |
| expr_75 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x24300, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x646240 | 38 |
| expr_77 | ExprNode | (register, 0x50c0, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x646244 | 39 |
| expr_79 | ExprNode | (register, 0x50a0, 4) (const, 0x3f800000, 4), (register, 0x5060, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x646248 | 40 |
| expr_81 | ExprNode | (register, 0x50c0, 4) (register, 0x5060, 4), (register, 0x50c0, 4) | — | — |
| stmt_82 | StmtNode | call | 0x64624c | 41 |
| expr_83 | ExprNode | (unique, 0x100000a8, 4) (const, 0x10a, 4), (register, 0x5080, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x64624c | 42 |
| expr_85 | ExprNode | (register, 0x5080, 4) (unique, 0x100000a8, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x646250 | 43 |
| expr_87 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x646250 | 44 |
| expr_89 | ExprNode | (register, 0x5080, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_90 | StmtNode | call | 0x646254 | 45 |
| expr_91 | ExprNode | (unique, 0x100000ac, 4) (const, 0xa9, 4), (register, 0x5080, 4), (const, 0x43... | — | — |
| stmt_92 | StmtNode | assignment | 0x646254 | 46 |
| expr_93 | ExprNode | (register, 0x5080, 4) (unique, 0x100000ac, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x646258 | 47 |
| expr_95 | ExprNode | (register, 0x4058, 4) (register, 0x5080, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x64625c | 48 |
| expr_97 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_98 | StmtNode | store | 0x64625c | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x64625c | 50 |
| expr_101 | ExprNode | (unique, 0x74e00, 1) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x646260 | 51 |
| expr_103 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_104 | StmtNode | load | 0x646260 | 52 |
| expr_105 | ExprNode | (register, 0x5080, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x646260 | 53 |
| expr_107 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 1) | — | — |
| stmt_108 | StmtNode | load | 0x646264 | 54 |
| expr_109 | ExprNode | (register, 0x50c0, 1) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x646264 | 55 |
| expr_111 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 1) | — | — |
| stmt_112 | StmtNode | call | 0x646268 | 56 |
| expr_113 | ExprNode | (unique, 0x100000b0, 4) (const, 0x10a, 4), (register, 0x5080, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x646268 | 57 |
| expr_115 | ExprNode | (register, 0x5080, 4) (unique, 0x100000b0, 4) | — | — |
| stmt_116 | StmtNode | call | 0x64626c | 58 |
| expr_117 | ExprNode | (unique, 0x100000b4, 4) (const, 0x10a, 4), (register, 0x50c0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x64626c | 59 |
| expr_119 | ExprNode | (register, 0x50c0, 4) (unique, 0x100000b4, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x646270 | 60 |
| expr_121 | ExprNode | (register, 0x5080, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x646274 | 61 |
| expr_123 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x50a0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x646274 | 62 |
| expr_125 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_126 | StmtNode | call | 0x646278 | 63 |
| expr_127 | ExprNode | (unique, 0x100000b8, 4) (const, 0xa9, 4), (register, 0x5080, 4), (const, 0x43... | — | — |
| stmt_128 | StmtNode | assignment | 0x646278 | 64 |
| expr_129 | ExprNode | (register, 0x5080, 4) (unique, 0x100000b8, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x64627c | 65 |
| expr_131 | ExprNode | (register, 0x4058, 4) (register, 0x5080, 4) | — | — |
| stmt_132 | StmtNode | store | 0x646280 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x74700, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x646280 | 67 |
| expr_135 | ExprNode | (unique, 0x74700, 1) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | load | 0x646284 | 68 |
| expr_137 | ExprNode | (register, 0x50c0, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x646284 | 69 |
| expr_139 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x646288 | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_142 | StmtNode | load | 0x646288 | 71 |
| expr_143 | ExprNode | (register, 0x5080, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x646288 | 72 |
| expr_145 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 1) | — | — |
| stmt_146 | StmtNode | call | 0x64628c | 73 |
| expr_147 | ExprNode | (unique, 0x100000bc, 4) (const, 0x10a, 4), (register, 0x50c0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x64628c | 74 |
| expr_149 | ExprNode | (register, 0x50c0, 4) (unique, 0x100000bc, 4) | — | — |
| stmt_150 | StmtNode | call | 0x646290 | 75 |
| expr_151 | ExprNode | (unique, 0x100000c0, 4) (const, 0x10a, 4), (register, 0x5080, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x646290 | 76 |
| expr_153 | ExprNode | (register, 0x5080, 4) (unique, 0x100000c0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x646294 | 77 |
| expr_155 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x50c0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x646298 | 78 |
| expr_157 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x646298 | 79 |
| expr_159 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_160 | StmtNode | call | 0x64629c | 80 |
| expr_161 | ExprNode | (unique, 0x100000c4, 4) (const, 0xa9, 4), (register, 0x5060, 4), (const, 0x43... | — | — |
| stmt_162 | StmtNode | assignment | 0x64629c | 81 |
| expr_163 | ExprNode | (register, 0x5060, 4) (unique, 0x100000c4, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6462a0 | 82 |
| expr_165 | ExprNode | (register, 0x4058, 4) (register, 0x5060, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6462a4 | 83 |
| expr_167 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_168 | StmtNode | store | 0x6462a4 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x6462a4 | 85 |
| expr_171 | ExprNode | (unique, 0x74700, 1) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x6462a8 | 86 |
| expr_173 | ExprNode | None (ram, 0x6462b0, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x6462ac | 87 |
| expr_175 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_176 | StmtNode | store | 0x6462ac | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a0, 8), (unique, 0x49100, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6462ac | 89 |
| expr_179 | ExprNode | (unique, 0x100000a0, 8) (unique, 0xcb00, 8) | — | — |
| stmt_180 | StmtNode | load | 0x6462b0 | 90 |
| expr_181 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_182 | StmtNode | load | 0x6462b0 | 91 |
| expr_183 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6462b0 | 92 |
| expr_185 | ExprNode | (unique, 0xef00, 8) (register, 0x40a0, 8), (const, 0x18, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6462b0 | 93 |
| expr_187 | ExprNode | (unique, 0x47f00, 8) (register, 0x40a0, 8), (const, 0x1c, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6462b4 | 94 |
| expr_189 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6462b8 | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6462bc | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6462c0 | 97 |
| expr_195 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48000, 4), (unique, 0x47c00, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6462c8 | 98 |
| expr_197 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x55e00, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x6462c8 | 99 |
| expr_199 | ExprNode | None (ram, 0x646208, 1), (unique, 0x2400, 1) | — | — |
| stmt_200 | StmtNode | call | 0x6462d0 | 100 |
| expr_201 | ExprNode | None (ram, 0x329db0, 8), (register, 0x40a0, 8) | — | — |
| stmt_202 | StmtNode | call | 0x6462e4 | 101 |
| expr_203 | ExprNode | None (ram, 0x329db0, 8), (register, 0x4098, 8) | — | — |
| stmt_204 | StmtNode | return | 0x6462e4 | 102 |
| expr_205 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6461a8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000068, 8) | exact |
| 1 | 0x6461a8 | (unique, 0x10000068, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6461ac | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x10000070, 8) | exact |
| 3 | 0x6461ac | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6461c0 | (register, 0x4000, 8) = (ram, 0x3318d0, 8)((register, 0x40a0, 8), (const, 0x0, 1), (const, 0x3, 4)) | (register, 0x4000, 8) | (ram, 0x3318d0, 8), (register, 0x40a0, 8), (const, 0x0, 1), (const,... | inferred |
| 5 | 0x6461d4 | (register, 0x4000, 8) = (ram, 0x3318d0, 8)((register, 0x4098, 8), (const, 0x0, 1), (const, 0x3, 4)) | (register, 0x4000, 8) | (ram, 0x3318d0, 8), (register, 0x4098, 8), (const, 0x0, 1), (const,... | inferred |
| 6 | 0x6461d8 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 7 | 0x6461d8 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 8 | 0x6461d8 | (unique, 0xef00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 9 | 0x6461d8 | (unique, 0x47f00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x1c, 8)) | (unique, 0x47f00, 8) | (register, 0x40a0, 8), (const, 0x1c, 8) | inferred |
| 10 | 0x6461dc | (unique, 0x55e00, 4) = int_mult((unique, 0x48000, 4), (unique, 0x47c00, 4)) | (unique, 0x55e00, 4) | (unique, 0x48000, 4), (unique, 0x47c00, 4) | inferred |
| 11 | 0x6461e4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x55e00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x55e00, 4) | inferred |
| 12 | 0x6461e4 | if ((unique, 0x2400, 1)) goto (ram, 0x6462cc, 1) |  | (ram, 0x6462cc, 1), (unique, 0x2400, 1) | inferred |
| 13 | 0x6461f8 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x6461fc | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 15 | 0x646200 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 16 | 0x646208 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 17 | 0x646208 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000098, 8) | exact |
| 18 | 0x646208 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 19 | 0x646208 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 20 | 0x646208 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 21 | 0x646208 | (unique, 0x10000098, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000098, 8) | (unique, 0xcb00, 8) | inferred |
| 22 | 0x64620c | (unique, 0x50c00, 4) = int_right((unique, 0x49100, 4), (const, 0x18, 4)) | (unique, 0x50c00, 4) | (unique, 0x49100, 4), (const, 0x18, 4) | inferred |
| 23 | 0x646210 | (unique, 0x2b9700, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0x2b9700, 8) | (unique, 0x50c00, 4) | inferred |
| 24 | 0x646210 | (register, 0x5060, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5060, 4) | (unique, 0x2b9700, 8) | inferred |
| 25 | 0x646214 | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (const, 0x437f0000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x437f0000, 4) | inferred |
| 26 | 0x64621c | (unique, 0x5a00, 1) = float_less((const, 0x0, 4), (register, 0x5060, 4)) | (unique, 0x5a00, 1) | (const, 0x0, 4), (register, 0x5060, 4) | inferred |
| 27 | 0x646224 | (unique, 0x2800, 1) = float_less((const, 0x3f7ae148, 4), (register, 0x5060, 4)) | (unique, 0x2800, 1) | (const, 0x3f7ae148, 4), (register, 0x5060, 4) | inferred |
| 28 | 0x646224 | if ((unique, 0x2800, 1)) goto (ram, 0x6462ac, 1) |  | (ram, 0x6462ac, 1), (unique, 0x2800, 1) | inferred |
| 29 | 0x646228 | (unique, 0x1000005e, 1) = bool_and((unique, 0x5a00, 1), (register, 0x4010, 1)) | (unique, 0x1000005e, 1) | (unique, 0x5a00, 1), (register, 0x4010, 1) | inferred |
| 30 | 0x64622c | if ((unique, 0x1000005e, 1)) goto (ram, 0x6462ac, 1) |  | (ram, 0x6462ac, 1), (unique, 0x1000005e, 1) | inferred |
| 31 | 0x646230 | (register, 0x101, 1) = float_notequal((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 32 | 0x646234 | if ((register, 0x101, 1)) goto (ram, 0x6462b0, 1) |  | (ram, 0x6462b0, 1), (register, 0x101, 1) | inferred |
| 33 | 0x646238 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 34 | 0x646238 | (register, 0x5080, 1) = *((const, 0x1b1, 4)) | (register, 0x5080, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 35 | 0x646238 | (register, 0x5080, 4) = int_zext((register, 0x5080, 1)) | (register, 0x5080, 4) | (register, 0x5080, 1) | inferred |
| 36 | 0x64623c | (unique, 0x24300, 4) = int_and((unique, 0x49100, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x49100, 4), (const, 0xff, 4) | inferred |
| 37 | 0x646240 | (unique, 0x2b9700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x2b9700, 8) | (unique, 0x24300, 4) | inferred |
| 38 | 0x646240 | (register, 0x50c0, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x50c0, 4) | (unique, 0x2b9700, 8) | inferred |
| 39 | 0x646244 | (register, 0x50a0, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5060, 4)) | (register, 0x50a0, 4) | (const, 0x3f800000, 4), (register, 0x5060, 4) | inferred |
| 40 | 0x646248 | (register, 0x50c0, 4) = float_mult((register, 0x5060, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 41 | 0x64624c | (unique, 0x100000a8, 4) = (const, 0x10a, 4)((register, 0x5080, 4)) | (unique, 0x100000a8, 4) | (const, 0x10a, 4), (register, 0x5080, 4) | inferred |
| 42 | 0x64624c | (register, 0x5080, 4) = cast((unique, 0x100000a8, 4)) | (register, 0x5080, 4) | (unique, 0x100000a8, 4) | inferred |
| 43 | 0x646250 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 44 | 0x646250 | (register, 0x5080, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 45 | 0x646254 | (unique, 0x100000ac, 4) = (const, 0xa9, 4)((register, 0x5080, 4), (const, 0x437f0000, 4)) | (unique, 0x100000ac, 4) | (const, 0xa9, 4), (register, 0x5080, 4), (const, 0x437f0000, 4) | inferred |
| 46 | 0x646254 | (register, 0x5080, 4) = cast((unique, 0x100000ac, 4)) | (register, 0x5080, 4) | (unique, 0x100000ac, 4) | inferred |
| 47 | 0x646258 | (register, 0x4058, 4) = trunc((register, 0x5080, 4)) | (register, 0x4058, 4) | (register, 0x5080, 4) | inferred |
| 48 | 0x64625c | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 49 | 0x64625c | *((unique, 0xcb00, 8)) = (unique, 0x74e00, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | exact |
| 50 | 0x64625c | (unique, 0x74e00, 1) = subpiece((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 51 | 0x646260 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 52 | 0x646260 | (register, 0x5080, 1) = *((const, 0x1b1, 4)) | (register, 0x5080, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 53 | 0x646260 | (register, 0x5080, 4) = int_zext((register, 0x5080, 1)) | (register, 0x5080, 4) | (register, 0x5080, 1) | inferred |
| 54 | 0x646264 | (register, 0x50c0, 1) = *((const, 0x1b1, 4)) | (register, 0x50c0, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 55 | 0x646264 | (register, 0x50c0, 4) = int_zext((register, 0x50c0, 1)) | (register, 0x50c0, 4) | (register, 0x50c0, 1) | inferred |
| 56 | 0x646268 | (unique, 0x100000b0, 4) = (const, 0x10a, 4)((register, 0x5080, 4)) | (unique, 0x100000b0, 4) | (const, 0x10a, 4), (register, 0x5080, 4) | inferred |
| 57 | 0x646268 | (register, 0x5080, 4) = cast((unique, 0x100000b0, 4)) | (register, 0x5080, 4) | (unique, 0x100000b0, 4) | inferred |
| 58 | 0x64626c | (unique, 0x100000b4, 4) = (const, 0x10a, 4)((register, 0x50c0, 4)) | (unique, 0x100000b4, 4) | (const, 0x10a, 4), (register, 0x50c0, 4) | inferred |
| 59 | 0x64626c | (register, 0x50c0, 4) = cast((unique, 0x100000b4, 4)) | (register, 0x50c0, 4) | (unique, 0x100000b4, 4) | inferred |
| 60 | 0x646270 | (register, 0x5080, 4) = float_mult((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 61 | 0x646274 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x50a0, 4) | inferred |
| 62 | 0x646274 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 63 | 0x646278 | (unique, 0x100000b8, 4) = (const, 0xa9, 4)((register, 0x5080, 4), (const, 0x437f0000, 4)) | (unique, 0x100000b8, 4) | (const, 0xa9, 4), (register, 0x5080, 4), (const, 0x437f0000, 4) | inferred |
| 64 | 0x646278 | (register, 0x5080, 4) = cast((unique, 0x100000b8, 4)) | (register, 0x5080, 4) | (unique, 0x100000b8, 4) | inferred |
| 65 | 0x64627c | (register, 0x4058, 4) = trunc((register, 0x5080, 4)) | (register, 0x4058, 4) | (register, 0x5080, 4) | inferred |
| 66 | 0x646280 | *((register, 0x4050, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x74700, 1) | exact |
| 67 | 0x646280 | (unique, 0x74700, 1) = subpiece((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 68 | 0x646284 | (register, 0x50c0, 1) = *((const, 0x1b1, 4)) | (register, 0x50c0, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 69 | 0x646284 | (register, 0x50c0, 4) = int_zext((register, 0x50c0, 1)) | (register, 0x50c0, 4) | (register, 0x50c0, 1) | inferred |
| 70 | 0x646288 | (unique, 0xbc00, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 71 | 0x646288 | (register, 0x5080, 1) = *((const, 0x1b1, 4)) | (register, 0x5080, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 72 | 0x646288 | (register, 0x5080, 4) = int_zext((register, 0x5080, 1)) | (register, 0x5080, 4) | (register, 0x5080, 1) | inferred |
| 73 | 0x64628c | (unique, 0x100000bc, 4) = (const, 0x10a, 4)((register, 0x50c0, 4)) | (unique, 0x100000bc, 4) | (const, 0x10a, 4), (register, 0x50c0, 4) | inferred |
| 74 | 0x64628c | (register, 0x50c0, 4) = cast((unique, 0x100000bc, 4)) | (register, 0x50c0, 4) | (unique, 0x100000bc, 4) | inferred |
| 75 | 0x646290 | (unique, 0x100000c0, 4) = (const, 0x10a, 4)((register, 0x5080, 4)) | (unique, 0x100000c0, 4) | (const, 0x10a, 4), (register, 0x5080, 4) | inferred |
| 76 | 0x646290 | (register, 0x5080, 4) = cast((unique, 0x100000c0, 4)) | (register, 0x5080, 4) | (unique, 0x100000c0, 4) | inferred |
| 77 | 0x646294 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x50c0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 78 | 0x646298 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 79 | 0x646298 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 80 | 0x64629c | (unique, 0x100000c4, 4) = (const, 0xa9, 4)((register, 0x5060, 4), (const, 0x437f0000, 4)) | (unique, 0x100000c4, 4) | (const, 0xa9, 4), (register, 0x5060, 4), (const, 0x437f0000, 4) | inferred |
| 81 | 0x64629c | (register, 0x5060, 4) = cast((unique, 0x100000c4, 4)) | (register, 0x5060, 4) | (unique, 0x100000c4, 4) | inferred |
| 82 | 0x6462a0 | (register, 0x4058, 4) = trunc((register, 0x5060, 4)) | (register, 0x4058, 4) | (register, 0x5060, 4) | inferred |
| 83 | 0x6462a4 | (unique, 0xbc00, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 84 | 0x6462a4 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 85 | 0x6462a4 | (unique, 0x74700, 1) = subpiece((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 86 | 0x6462a8 | branch((ram, 0x6462b0, 1)) |  | (ram, 0x6462b0, 1) | inferred |
| 87 | 0x6462ac | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 88 | 0x6462ac | *((unique, 0x100000a0, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a0, 8), (unique, 0x49100, 4) | exact |
| 89 | 0x6462ac | (unique, 0x100000a0, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100000a0, 8) | (unique, 0xcb00, 8) | inferred |
| 90 | 0x6462b0 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 91 | 0x6462b0 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 92 | 0x6462b0 | (unique, 0xef00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 93 | 0x6462b0 | (unique, 0x47f00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x1c, 8)) | (unique, 0x47f00, 8) | (register, 0x40a0, 8), (const, 0x1c, 8) | inferred |
| 94 | 0x6462b4 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 95 | 0x6462b8 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 96 | 0x6462bc | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 97 | 0x6462c0 | (unique, 0x55e00, 4) = int_mult((unique, 0x48000, 4), (unique, 0x47c00, 4)) | (unique, 0x55e00, 4) | (unique, 0x48000, 4), (unique, 0x47c00, 4) | inferred |
| 98 | 0x6462c8 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x55e00, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x55e00, 4) | inferred |
| 99 | 0x6462c8 | if ((unique, 0x2400, 1)) goto (ram, 0x646208, 1) |  | (ram, 0x646208, 1), (unique, 0x2400, 1) | inferred |
| 100 | 0x6462d0 | (ram, 0x329db0, 8)((register, 0x40a0, 8)) |  | (ram, 0x329db0, 8), (register, 0x40a0, 8) | inferred |
| 101 | 0x6462e4 | (ram, 0x329db0, 8)((register, 0x4098, 8)) |  | (ram, 0x329db0, 8), (register, 0x4098, 8) | inferred |
| 102 | 0x6462e4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x646198\n0x6461e4"]
    BB1["Block 1\n0x6461e8\n0x646204"]
    BB2["Block 2\n0x646208\n0x646224"]
    BB3["Block 3\n0x646228\n0x64622c"]
    BB4["Block 4\n0x6462ac\n0x6462ac"]
    BB5["Block 5\n0x646230\n0x646234"]
    BB6["Block 6\n0x646238\n0x6462a8"]
    BB7["Block 7\n0x6462b0\n0x6462c8"]
    BB8["Block 8\n0x6462cc\n0x6462e4"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x646198 | 0x6461e4 | 0 | 2 |
| 1 | 0x6461e8 | 0x646204 | 1 | 1 |
| 2 | 0x646208 | 0x646224 | 2 | 2 |
| 3 | 0x646228 | 0x64622c | 1 | 2 |
| 4 | 0x6462ac | 0x6462ac | 2 | 1 |
| 5 | 0x646230 | 0x646234 | 1 | 2 |
| 6 | 0x646238 | 0x6462a8 | 1 | 1 |
| 7 | 0x6462b0 | 0x6462c8 | 3 | 2 |
| 8 | 0x6462cc | 0x6462e4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x646198\n0x6461e7"]
    BB1["Block 1\n0x6461e8\n0x646207"]
    BB2["Block 2\n0x646208\n0x646227"]
    BB3["Block 3\n0x646228\n0x64622f"]
    BB4["Block 4\n0x646230\n0x646237"]
    BB5["Block 5\n0x646238\n0x6462ab"]
    BB6["Block 6\n0x6462ac\n0x6462af"]
    BB7["Block 7\n0x6462b0\n0x6462cb"]
    BB8["Block 8\n0x6462cc\n0x6462e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x646198 | 0x6461e7 | 20 |
| 1 | 0x6461e8 | 0x646207 | 8 |
| 2 | 0x646208 | 0x646227 | 8 |
| 3 | 0x646228 | 0x64622f | 2 |
| 4 | 0x646230 | 0x646237 | 2 |
| 5 | 0x646238 | 0x6462ab | 29 |
| 6 | 0x6462ac | 0x6462af | 1 |
| 7 | 0x6462b0 | 0x6462cb | 7 |
| 8 | 0x6462cc | 0x6462e7 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 3 | 5 |
| 5 | 6 |
| 2 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | isTattoo | bool |
| parameter | pSrc | RwTexture * |
| parameter | pDest | RwTexture * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3318d0, 8) |
| call_arg | callee: (ram, 0x3318d0, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (register, 0x4050, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000a0, 8) |
| call_arg | callee: (ram, 0x329db0, 8) |
| call_arg | callee: (ram, 0x329db0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlaceTextureOnTopOfTexture["PlaceTextureOnTopOfTexture"]
    ConstructTextures_caller["ConstructTextures"]
    ConstructTextures_caller --> PlaceTextureOnTopOfTexture
    PutOnClothes_caller["PutOnClothes"]
    PutOnClothes_caller --> PlaceTextureOnTopOfTexture
    RwRasterLock_callee["RwRasterLock"]
    PlaceTextureOnTopOfTexture -->|"call"| RwRasterLock_callee
    RwRasterLock_callee["RwRasterLock"]
    PlaceTextureOnTopOfTexture -->|"call"| RwRasterLock_callee
    None_callee[""]
    PlaceTextureOnTopOfTexture -->|"call"| None_callee
    None_callee[""]
    PlaceTextureOnTopOfTexture -->|"call"| None_callee
    None_callee[""]
    PlaceTextureOnTopOfTexture -->|"call"| None_callee
    None_callee[""]
    PlaceTextureOnTopOfTexture -->|"call"| None_callee
    None_callee[""]
    PlaceTextureOnTopOfTexture -->|"call"| None_callee
    None_callee[""]
    PlaceTextureOnTopOfTexture -->|"call"| None_callee
    None_callee[""]
    PlaceTextureOnTopOfTexture -->|"call"| None_callee
    None_callee[""]
    PlaceTextureOnTopOfTexture -->|"call"| None_callee
    RwRasterUnlock_callee["RwRasterUnlock"]
    PlaceTextureOnTopOfTexture -->|"call"| RwRasterUnlock_callee
    RwRasterUnlock_callee["RwRasterUnlock"]
    PlaceTextureOnTopOfTexture -->|"call"| RwRasterUnlock_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ConstructTextures` | `CClothesBuilder` | `0x642c98` |
| `PutOnClothes` | `CClothesBuilder` | `0x643774` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRasterLock` | `—` | `0x3318d0` | `0x6461c0` | No | Yes | RwRasterLock |
| `RwRasterLock` | `—` | `0x3318d0` | `0x6461d4` | No | Yes | RwRasterLock |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x64624c` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x646254` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x646268` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x64626c` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x646278` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x64628c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x646290` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x64629c` | No | No |  |
| `RwRasterUnlock` | `—` | `0x329db0` | `0x6462d0` | No | Yes | RwRasterUnlock |
| `RwRasterUnlock` | `—` | `0x329db0` | `0x6462e4` | No | Yes | RwRasterUnlock |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b0e8` | — | — | INDIRECTION | No | Yes |
| `0x8db058` | — | — | DATA | No | Yes |
| `0x642cf4` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642dec` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642ec8` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643794` | CClothesBuilder::PutOnClothes | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CClothesBuilder::PlaceTextureOnTopOfTexture | CClothesBuilder | WRITE | Yes | Yes |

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

