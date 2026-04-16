# Function: `TextureRasterDefaultBuildMipmaps`

| Property | Value |
| -------- | ----- |
| **Address** | `0x375400` |
| **Signature** | `RwRaster * TextureRasterDefaultBuildMipmaps(RwRaster * raster, RwImage * sourceImage)` |
| **Return Type** | `RwRaster *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 172 |
| **Body Range** | `0x375400` .. `0x3756af` |

## Function Metadata

**Comment:**

batextur.cpp:949
DWARF DIE: f37a2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x375400
 * Signature: RwRaster * TextureRasterDefaultBuildMipmaps(RwRaster * raster, RwImage * sourceImage)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwImageCreate @ 0x3193a0 | (global)
 * CALLEE: RwImageAllocatePixels @ 0x330c20 | (global)
 * CALLEE: RwImageSetFromRaster @ 0x32c920 | (global)
 * CALLEE: RwImageCopy @ 0x3271a0 | (global)
 * CALLEE: RwRasterGetNumLevels @ 0x321d20 | (global)
 * CALLEE: RwRasterLock @ 0x3318d0 | (global)
 * CALLEE: RwImageCreateResample @ 0x328120 | (global)
 * CALLEE: RwRasterUnlock @ 0x329db0 | (global)
 * CALLEE: PalettizeMipmaps @ 0x375a64 | (global)
 * CALLEE: RwImageDestroy @ 0x32edd0 | (global)
 * CALLEE: RwImageGammaCorrect @ 0x32cab0 | (global)
 * CALLEE: RwRasterSetFromImage @ 0x325080 | (global)
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: RwImage * | RwImage
 * TYPE: int | int
 * TYPE: RwImage *[16] | RwImage *[16
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: RwRaster * | RwRaster
 */

/* WARNING: Type propagation algorithm not settling */
/* batextur.cpp:949
   DWARF DIE: f37a2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwRaster * TextureRasterDefaultBuildMipmaps(RwRaster *raster,RwImage *sourceImage)

{
  bool bVar1;
  byte bVar2;
  uint uVar3;
  uint totalMipLevels;
  int iVar4;
  RwImage *pRVar5;
  RwUInt8 *pRVar6;
  RwImage *pRVar7;
  ulong uVar8;
  RwImage **ppRVar9;
  long lVar10;
  RwRGBA aRStack_4e0 [256];
  RwImage *local_e0 [16];
  
                    /* Unresolved local var: RwImage *[16] mipArray@[DW_OP_fbreg: -208]
                       Unresolved local var: RwRGBA[256] MipPalette@[DW_OP_breg31(sp): 0]
                       Unresolved local var: RwInt32 rasterWidth@[???]
                       Unresolved local var: RwInt32 rasterHeight@[???]
                       Unresolved local var: RwUInt32 autoMipmap@[???]
                       Unresolved local var: RwInt32 mipLevel@[???]
                       Unresolved local var: RwInt32 totalMipLevels@[???]
                       Unresolved local var: RwInt32 rasterDepth@[???] */
  if (sourceImage == (RwImage *)0x0) {
    pRVar7 = RwImageCreate(raster->width,raster->height,0x20);
    if (pRVar7 == (RwImage *)0x0) {
      return (RwRaster *)0x0;
    }
    local_e0[0] = pRVar7;
    pRVar5 = RwImageAllocatePixels(pRVar7);
    if (pRVar5 == (RwImage *)0x0) {
      return (RwRaster *)0x0;
    }
    RwImageSetFromRaster(pRVar7,raster);
  }
  else {
    pRVar7 = sourceImage;
    local_e0[0] = sourceImage;
    if (sourceImage->depth != 0x20) {
      pRVar7 = RwImageCreate(raster->width,raster->height,0x20);
      if (pRVar7 == (RwImage *)0x0) {
        return (RwRaster *)0x0;
      }
      local_e0[0] = pRVar7;
      pRVar5 = RwImageAllocatePixels(pRVar7);
      if (pRVar5 == (RwImage *)0x0) {
        return (RwRaster *)0x0;
      }
      RwImageCopy(pRVar7,sourceImage);
    }
  }
  bVar2 = raster->cFormat;
  raster->cFormat = ((bVar2 | 0xef) ^ 0x10) & bVar2;
  totalMipLevels = RwRasterGetNumLevels(raster);
  if (1 < (int)totalMipLevels) {
    lVar10 = 1;
    do {
      local_e0[lVar10] = (RwImage *)0x0;
      pRVar6 = RwRasterLock(raster,(RwUInt8)lVar10,2);
      if (pRVar6 == (RwUInt8 *)0x0) {
LAB_00375574:
        if (0 < (int)lVar10) {
          do {
            if (local_e0[lVar10 + -1] != sourceImage) {
              RwImageDestroy(local_e0[lVar10 + -1]);
            }
            bVar1 = 1 < lVar10;
            lVar10 = lVar10 + -1;
          } while (bVar1);
        }
        goto LAB_00375608;
      }
      pRVar7 = RwImageCreateResample(pRVar7,raster->width,raster->height);
      local_e0[lVar10] = pRVar7;
      RwRasterUnlock(raster);
      if (pRVar7 == (RwImage *)0x0) goto LAB_00375574;
      lVar10 = lVar10 + 1;
    } while (lVar10 < (int)totalMipLevels);
  }
  uVar3 = (uint)raster->cFormat << 8;
  if ((uVar3 & 0x6000) == 0) {
    if ((int)totalMipLevels < 1) goto LAB_00375680;
    uVar8 = (ulong)totalMipLevels;
    ppRVar9 = local_e0;
    do {
      RwImageGammaCorrect(*ppRVar9);
      uVar8 = uVar8 - 1;
      ppRVar9 = ppRVar9 + 1;
    } while (uVar8 != 0);
  }
  else {
    if ((uVar3 >> 0xe & 1) == 0) {
      iVar4 = PalettizeMipmaps(aRStack_4e0,sourceImage,local_e0,totalMipLevels,8);
    }
    else {
      iVar4 = PalettizeMipmaps(aRStack_4e0,sourceImage,local_e0,totalMipLevels,4);
    }
    if ((0 < (int)totalMipLevels) && (iVar4 == 0)) {
      if (local_e0[0] != sourceImage) {
        RwImageDestroy(local_e0[0]);
      }
LAB_00375608:
      raster->cFormat = bVar2 & 0x10 | raster->cFormat;
      return (RwRaster *)0x0;
    }
    RwImageGammaCorrect(local_e0[0]);
  }
  if (0 < (int)totalMipLevels) {
    uVar8 = 0;
    do {
      pRVar6 = RwRasterLock(raster,(RwUInt8)uVar8,5);
      pRVar7 = local_e0[uVar8];
      if (pRVar6 != (RwUInt8 *)0x0) {
        RwRasterSetFromImage(raster,pRVar7);
        RwRasterUnlock(raster);
      }
      if (pRVar7 != sourceImage) {
        RwImageDestroy(pRVar7);
      }
      uVar8 = uVar8 + 1;
    } while (totalMipLevels != uVar8);
  }
LAB_00375680:
  raster->cFormat = bVar2 & 0x10 | raster->cFormat;
  return raster;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37541c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb20, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x37541c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x375424` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3 | `0x375424` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 4 | `0x375424` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x375424` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x37542c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x37542c` | **CBRANCH** | `` | `(ram, 0x37544c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x375430` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x375430` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x375434` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x20, 4)` | Integer inequality comparison (!=) |
| 11 | `0x375438` | **CBRANCH** | `` | `(ram, 0x375484, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x375438` | **COPY** | `(unique, 0x100002df, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 13 | `0x375438` | **COPY** | `(unique, 0x100002ff, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 14 | `0x375454` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3193a0, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4), (cons...` | Direct function call |
| 15 | `0x375460` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x375460` | **CBRANCH** | `` | `(ram, 0x375614, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x375468` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330c20, 8), (register, 0x4000, 8)` | Direct function call |
| 18 | `0x375468` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(unique, 0x100002ef, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x375468` | **COPY** | `(unique, 0x100002ef, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 20 | `0x37546c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 21 | `0x37546c` | **CBRANCH** | `` | `(ram, 0x375614, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x37547c` | **CALL** | `` | `(ram, 0x32c920, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 23 | `0x37547c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x375480` | **BRANCH** | `` | `(ram, 0x3754b8, 1)` | Unconditional jump to target address |
| 25 | `0x375480` | **COPY** | `(unique, 0x100002d7, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 26 | `0x37548c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3193a0, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4), (cons...` | Direct function call |
| 27 | `0x375498` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 28 | `0x375498` | **CBRANCH** | `` | `(ram, 0x375614, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x3754a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330c20, 8), (register, 0x4000, 8)` | Direct function call |
| 30 | `0x3754a0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(unique, 0x100002f7, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3754a0` | **COPY** | `(unique, 0x100002f7, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 32 | `0x3754a4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 33 | `0x3754a4` | **CBRANCH** | `` | `(ram, 0x375614, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x3754b4` | **CALL** | `` | `(ram, 0x3271a0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 35 | `0x3754b4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3754b4` | **COPY** | `(unique, 0x100002cf, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 37 | `0x3754b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 38 | `0x3754b8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x100002cf, 8), (unique, 0x100002d7, 8), (unique, 0x100002df...` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x3754b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x3754b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3754b8` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3754c4` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x4a100, 1), (const, 0xef, 1)` | Bitwise OR |
| 43 | `0x3754c8` | **INT_XOR** | `(unique, 0x3f800, 1)` | `(unique, 0x5a100, 1), (const, 0x10, 1)` | Bitwise exclusive OR |
| 44 | `0x3754cc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Bitwise AND |
| 45 | `0x3754d0` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x3f800, 1), (unique, 0x4a100, 1)` | Bitwise AND |
| 46 | `0x3754d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 47 | `0x3754d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3754d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321d20, 8), (register, 0x4000, 8)` | Direct function call |
| 49 | `0x3754d8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3754e4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (unique, 0x10000307, 4)` | Signed integer less-than (<) |
| 51 | `0x3754e4` | **CBRANCH** | `` | `(ram, 0x375538, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 52 | `0x3754e4` | **CAST** | `(unique, 0x10000307, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 53 | `0x3754e8` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(unique, 0x1000030b, 4)` | Sign-extend integer to a larger bit-width |
| 54 | `0x3754e8` | **CAST** | `(unique, 0x1000030b, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 55 | `0x3754ec` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 56 | `0x3754f4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x3754f4` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x3754f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x375500` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 60 | `0x375500` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x375500` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001cd, 8), (register, 0x40c0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x375504` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3318d0, 8), (register, 0x4000, 8), (unique, 0x100000e4, 1), (...` | Direct function call |
| 63 | `0x375504` | **SUBPIECE** | `(unique, 0x100000e4, 1)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 64 | `0x375504` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x375508` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 66 | `0x375508` | **CBRANCH** | `` | `(ram, 0x375574, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 67 | `0x37550c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 68 | `0x37550c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 69 | `0x37550c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x37550c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x375514` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328120, 8), (register, 0x40b8, 8), (unique, 0x47c00, 4), (uni...` | Direct function call |
| 72 | `0x375514` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x375520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 74 | `0x375520` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x375520` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001f5, 8), (register, 0x40c0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x375524` | **CALL** | `` | `(ram, 0x329db0, 8), (register, 0x4000, 8)` | Direct function call |
| 77 | `0x375524` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x375528` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 79 | `0x375528` | **CBRANCH** | `` | `(ram, 0x375574, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 80 | `0x37552c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 81 | `0x375534` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40d0, 8)` | Signed integer less-than (<) |
| 82 | `0x375534` | **CBRANCH** | `` | `(ram, 0x3754f4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 83 | `0x375538` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 84 | `0x375538` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x375538` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x37553c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Left bit shift |
| 87 | `0x37553c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 88 | `0x375540` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4fd00, 4), (const, 0x6000, 4)` | Bitwise AND |
| 89 | `0x375544` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 90 | `0x375544` | **CBRANCH** | `` | `(ram, 0x3755a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 91 | `0x375548` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x4fd00, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 92 | `0x375548` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 93 | `0x375548` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 94 | `0x375548` | **CBRANCH** | `` | `(ram, 0x3755d4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 95 | `0x375560` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x375a64, 8), (register, 0x8, 8), (register, 0x4008, 8), (regis...` | Direct function call |
| 96 | `0x375560` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x375574` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 98 | `0x375574` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x375578` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x40c0, 4)` | Signed integer less-than (<) |
| 100 | `0x375578` | **CBRANCH** | `` | `(ram, 0x375608, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 101 | `0x37557c` | **INT_ADD** | `(register, 0x40a8, 8)` | `(unique, 0x10000160, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 102 | `0x375584` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 103 | `0x375584` | **MULTIEQUAL** | `(unique, 0x10000160, 8)` | `(unique, 0x100002e7, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x375584` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x375584` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x375584` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000021d, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x375588` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 108 | `0x37558c` | **CBRANCH** | `` | `(ram, 0x375594, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 109 | `0x375590` | **CALL** | `` | `(ram, 0x32edd0, 8), (register, 0x4000, 8)` | Direct function call |
| 110 | `0x375590` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x375594` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x3755a0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1, 8), (unique, 0x10000160, 8)` | Signed integer less-than (<) |
| 113 | `0x3755a0` | **CBRANCH** | `` | `(ram, 0x375584, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 114 | `0x3755a0` | **COPY** | `(unique, 0x100002e7, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 115 | `0x3755ac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000030f, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 116 | `0x3755ac` | **CBRANCH** | `` | `(ram, 0x375680, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 117 | `0x3755ac` | **CAST** | `(unique, 0x1000030f, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 118 | `0x3755b0` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 119 | `0x3755b4` | **PTRSUB** | `(register, 0x40b8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x3755b4` | **COPY** | `(unique, 0x100002bf, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 121 | `0x3755b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 122 | `0x3755b8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x3755b8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x100002bf, 8), (unique, 0x100002c7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x3755b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x3755b8` | **PTRADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x3755bc` | **CALL** | `` | `(ram, 0x32cab0, 8), (register, 0x4000, 8)` | Direct function call |
| 127 | `0x3755bc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x3755c0` | **INT_SUB** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer subtraction |
| 129 | `0x3755c4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 130 | `0x3755c4` | **CBRANCH** | `` | `(ram, 0x3755b8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 131 | `0x3755c4` | **COPY** | `(unique, 0x100002c7, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 132 | `0x3755cc` | **INT_SLESS** | `(unique, 0x1000027d, 1)` | `(const, 0x0, 4), (unique, 0x10000317, 4)` | Signed integer less-than (<) |
| 133 | `0x3755cc` | **CBRANCH** | `` | `(ram, 0x37562c, 1), (unique, 0x1000027d, 1)` | Conditional branch based on boolean condition |
| 134 | `0x3755cc` | **MULTIEQUAL** | `(unique, 0x1000027e, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x3755cc` | **CAST** | `(unique, 0x10000317, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 136 | `0x3755e8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x375a64, 8), (register, 0x8, 8), (register, 0x4008, 8), (regis...` | Direct function call |
| 137 | `0x3755e8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x3755f0` | **INT_SLESS** | `(unique, 0x100002af, 1)` | `(const, 0x0, 4), (unique, 0x10000313, 4)` | Signed integer less-than (<) |
| 139 | `0x3755f0` | **CBRANCH** | `` | `(ram, 0x37561c, 1), (unique, 0x100002af, 1)` | Conditional branch based on boolean condition |
| 140 | `0x3755f0` | **MULTIEQUAL** | `(unique, 0x100002b0, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x3755f0` | **MULTIEQUAL** | `(unique, 0x100002b4, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x3755f0` | **CAST** | `(unique, 0x10000313, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 143 | `0x3755f4` | **INT_EQUAL** | `(unique, 0x10000286, 1)` | `(unique, 0x100002b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 144 | `0x3755f4` | **CBRANCH** | `` | `(ram, 0x37561c, 1), (unique, 0x10000286, 1)` | Conditional branch based on boolean condition |
| 145 | `0x3755fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100002b4, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 146 | `0x375600` | **CBRANCH** | `` | `(ram, 0x375608, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 147 | `0x375604` | **CALL** | `` | `(ram, 0x32edd0, 8), (unique, 0x100002b4, 8)` | Direct function call |
| 148 | `0x375604` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(unique, 0x100002b4, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x375608` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 150 | `0x375608` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x37560c` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x24300, 1), (unique, 0x4a100, 1)` | Bitwise OR |
| 152 | `0x375610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5a100, 1)` | Store value to memory address |
| 153 | `0x375610` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x375620` | **CALL** | `` | `(ram, 0x32cab0, 8), (unique, 0x100002b4, 8)` | Direct function call |
| 155 | `0x375620` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(unique, 0x100002b4, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x37562c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 157 | `0x375630` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 158 | `0x375638` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x375638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(unique, 0x1000027e, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x375644` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3318d0, 8), (register, 0x4000, 8), (unique, 0x1000014e, 1), (...` | Direct function call |
| 161 | `0x375644` | **SUBPIECE** | `(unique, 0x1000014e, 1)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 162 | `0x375644` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x375648` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 164 | `0x375648` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x375648` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000025d, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x37564c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 167 | `0x37564c` | **CBRANCH** | `` | `(ram, 0x375664, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 168 | `0x375658` | **CALL** | `` | `(ram, 0x325080, 8), (register, 0x4000, 8), (register, 0x40a8, 8)` | Direct function call |
| 169 | `0x375658` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x375660` | **CALL** | `` | `(ram, 0x329db0, 8), (register, 0x4000, 8)` | Direct function call |
| 171 | `0x375660` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x375664` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 173 | `0x375664` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x375668` | **CBRANCH** | `` | `(ram, 0x375674, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 175 | `0x375670` | **CALL** | `` | `(ram, 0x32edd0, 8), (register, 0x40a8, 8)` | Direct function call |
| 176 | `0x375670` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x375674` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 178 | `0x375674` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x375678` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 180 | `0x37567c` | **CBRANCH** | `` | `(ram, 0x375638, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 181 | `0x375680` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 182 | `0x375680` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x375684` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x24300, 1), (unique, 0x4a100, 1)` | Bitwise OR |
| 184 | `0x375688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5a100, 1)` | Store value to memory address |
| 185 | `0x375688` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x37568c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 187 | `0x37568c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 188 | `0x37568c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 189 | `0x37568c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 190 | `0x37568c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 191 | `0x37568c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 192 | `0x3756ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 193 | `0x3756ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 194 | `0x3756ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 195 | `0x3756ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 196 | `0x3756ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 197 | `0x3756ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_OR | Bitwise OR |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| INT_LEFT | Left bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 78 | 1536 | 1458 |
| bVar1 | (unique, 0x2800, 1) | ? | — | 457 | 458 | 1 |
| totalMipLevels | (register, 0x4000, 4) | ? | — | 94 | 2235 | 2141 |
| uVar3 | (unique, 0x4fd00, 4) | ? | — | 169 | 175 | 6 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 492 | 493 | 1 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 472 | 473 | 1 |
| iVar4 | (unique, 0x100002b0, 4) | ? | — | 369 | 2206 | 1837 |
| iVar4 | (register, 0x4000, 4) | ? | — | 356 | 2206 | 1850 |
| iVar4 | (register, 0x4000, 4) | ? | — | 186 | 2206 | 2020 |
| local_e0 | (unique, 0x1000027e, 8) | ? | — | 1632 | 2197 | 565 |
| local_e0 | (unique, 0x100002b4, 8) | ? | — | 205 | 2207 | 2002 |
| local_e0 | (unique, 0x100002ef, 8) | ? | — | 1603 | 2228 | 625 |
| local_e0 | (unique, 0x100002f7, 8) | ? | — | 1606 | 2229 | 623 |
| local_e0 | (unique, 0x100002ff, 8) | ? | — | 1641 | 2230 | 589 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 1603 | 1604 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 1604 | 1641 | 37 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 1606 | 1607 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 1607 | 1641 | 34 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 1608 | 1641 | 33 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 1608 | 1640 | 32 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 1609 | 1640 | 31 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 1609 | 1638 | 29 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 1610 | 1611 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 1611 | 1640 | 29 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 1614 | 1639 | 25 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 1615 | 2207 | 592 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 1628 | 1638 | 10 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 1612 | 1628 | 16 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 1612 | 1627 | 15 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 1627 | 1628 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 1613 | 1634 | 21 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 1613 | 2197 | 584 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 1614 | 2207 | 593 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 1616 | 1616 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 1617 | 2197 | 580 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 1618 | 1632 | 14 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 1618 | 1633 | 15 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 1619 | 1620 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 1620 | 1633 | 13 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 1621 | 1633 | 12 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 1621 | 1630 | 9 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 1630 | 1632 | 2 |
| pRVar7 | (unique, 0x100002cf, 8) | ? | — | 1470 | 2224 | 754 |
| pRVar7 | (unique, 0x100002d7, 8) | ? | — | 1470 | 2225 | 755 |
| pRVar7 | (unique, 0x100002df, 8) | ? | — | 1470 | 2226 | 756 |
| pRVar7 | (register, 0x4000, 8) | ? | — | 135 | 1466 | 1331 |
| pRVar7 | (register, 0x4000, 8) | ? | — | 483 | 2228 | 1745 |
| pRVar7 | (register, 0x4000, 8) | ? | — | 463 | 2229 | 1766 |
| pRVar7 | (register, 0x40a8, 8) | ? | — | 230 | 252 | 22 |
| pRVar7 | (register, 0x40b8, 8) | ? | — | 135 | 1466 | 1331 |
| pRVar7 | (register, 0x40b8, 8) | ? | — | 1466 | 1470 | 4 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 122 | 123 | 1 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 225 | 231 | 6 |
| ppRVar9 | (unique, 0x100002bf, 8) | ? | — | 1461 | 2222 | 761 |
| ppRVar9 | (unique, 0x100002c7, 8) | ? | — | 1461 | 2223 | 762 |
| ppRVar9 | (register, 0x40b8, 8) | ? | — | 387 | 2187 | 1800 |
| uVar8 | (unique, 0x23700, 8) | ? | — | 256 | 1454 | 1198 |
| uVar8 | (register, 0x40b0, 8) | ? | — | 390 | 1455 | 1065 |
| uVar8 | (register, 0x40b0, 8) | ? | — | 383 | 1455 | 1072 |
| uVar8 | (register, 0x40b0, 8) | ? | — | 390 | 1455 | 1065 |
| uVar8 | (register, 0x40b0, 8) | ? | — | 256 | 2204 | 1948 |
| uVar8 | (register, 0x40b0, 8) | ? | — | 218 | 1454 | 1236 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 151 | 1476 | 1325 |
| lVar10 | (unique, 0x10000160, 8) | ? | — | 418 | 1601 | 1183 |
| lVar10 | (unique, 0x100002e7, 8) | ? | — | 1601 | 2227 | 626 |
| lVar10 | (register, 0x40c0, 8) | ? | — | 151 | 2202 | 2051 |
| lVar10 | (register, 0x40c0, 8) | ? | — | 109 | 1476 | 1367 |
| raster | (register, 0x4000, 8) | ? | — | 94 | 2195 | 2101 |
| sourceImage | (register, 0x4008, 8) | ? | — | 54 | 2230 | 2176 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| raster | RwRaster * | 1 |
| sourceImage | RwImage * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar5 | RwImage * | (register, 0x4000, 8) |
| pRVar5 | RwImage * | (register, 0x4000, 8) |
| pRVar7 | RwImage * | (register, 0x4000, 8) |
| pRVar7 | RwImage * | (register, 0x4000, 8) |
| pRVar7 | RwImage * | (register, 0x4000, 8) |
| pRVar6 | RwUInt8 * | (register, 0x4000, 8) |
| pRVar6 | RwUInt8 * | (register, 0x4000, 8) |
| raster | RwRaster * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar4 | (unique, 0x100002b0, 4) | 0x3755f0 | INT_EQUAL@0x3755f4 |
| local_e0 | (unique, 0x1000027e, 8) | 0x3755cc | MULTIEQUAL@0x375638 |
| local_e0 | (unique, 0x100002b4, 8) | 0x3755f0 | INT_NOTEQUAL@0x3755fc, INDIRECT@0x375604, CALL@0x375604, INDIRECT@0x375620, CALL@0x375620 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3754b8 | INDIRECT@0x3754d8 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3754f4 | INDIRECT@0x375504 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x375538 | MULTIEQUAL@0x3755b8, INDIRECT@0x3755e8, INDIRECT@0x375560 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x375574 | MULTIEQUAL@0x375584 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x375584 | INDIRECT@0x375590, MULTIEQUAL@0x375594 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x375594 | MULTIEQUAL@0x375584 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3755b8 | INDIRECT@0x3755bc |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x375638 | INDIRECT@0x375644 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x375664 | INDIRECT@0x375670, MULTIEQUAL@0x375674 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x375674 | MULTIEQUAL@0x375638 |
| pRVar7 | (register, 0x40b8, 8) | 0x3754f4 | CALL@0x375514 |
| pRVar7 | (register, 0x40b8, 8) | 0x3754b8 | MULTIEQUAL@0x3754f4 |
| ppRVar9 | (register, 0x40b8, 8) | 0x3755b8 | PTRADD@0x3755b8, LOAD@0x3755b8 |
| uVar8 | (register, 0x40b0, 8) | 0x3755b8 | INT_SUB@0x3755c0 |
| uVar8 | (register, 0x40b0, 8) | 0x375638 | SUBPIECE@0x375644, PTRADD@0x375648, INT_ADD@0x375674 |
| lVar10 | (unique, 0x10000160, 8) | 0x375584 | INT_ADD@0x37557c, INT_SLESS@0x3755a0 |
| lVar10 | (register, 0x40c0, 8) | 0x3754f4 | SUBPIECE@0x375504, PTRADD@0x375500, PTRADD@0x375520, SUBPIECE@0x375574, MULTIEQUAL@0x37... |

### SSA Def-Use Graph

Nodes: 69 | Edges: 211

## Decompiler AST

Nodes: 439 | Edges: 438

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x375400 | — |
| block_1 | BlockNode | B1 | 0x37544c | — |
| block_2 | BlockNode | B2 | 0x375614 | — |
| block_3 | BlockNode | B3 | 0x375464 | — |
| block_4 | BlockNode | B4 | 0x375614 | — |
| block_5 | BlockNode | B5 | 0x375470 | — |
| block_6 | BlockNode | B6 | 0x375430 | — |
| block_7 | BlockNode | B7 | 0x375484 | — |
| block_8 | BlockNode | B8 | 0x375614 | — |
| block_9 | BlockNode | B9 | 0x37549c | — |
| block_10 | BlockNode | B10 | 0x375614 | — |
| block_11 | BlockNode | B11 | 0x3754a8 | — |
| block_12 | BlockNode | B12 | 0x3754b8 | — |
| block_13 | BlockNode | B13 | 0x3754e8 | — |
| block_14 | BlockNode | B14 | 0x3754f4 | — |
| block_15 | BlockNode | B15 | 0x37550c | — |
| block_16 | BlockNode | B16 | 0x375574 | — |
| block_17 | BlockNode | B17 | 0x375584 | — |
| block_18 | BlockNode | B18 | 0x375590 | — |
| block_19 | BlockNode | B19 | 0x375594 | — |
| block_20 | BlockNode | B20 | 0x37552c | — |
| block_21 | BlockNode | B21 | 0x375538 | — |
| block_22 | BlockNode | B22 | 0x3755a8 | — |
| block_23 | BlockNode | B23 | 0x3755b0 | — |
| block_24 | BlockNode | B24 | 0x3755b8 | — |
| block_25 | BlockNode | B25 | 0x375548 | — |
| block_26 | BlockNode | B26 | 0x3755d4 | — |
| block_27 | BlockNode | B27 | 0x37554c | — |
| block_28 | BlockNode | B28 | 0x3755f0 | — |
| block_29 | BlockNode | B29 | 0x3755f4 | — |
| block_30 | BlockNode | B30 | 0x3755f8 | — |
| block_31 | BlockNode | B31 | 0x375604 | — |
| block_32 | BlockNode | B32 | 0x375608 | — |
| block_33 | BlockNode | B33 | 0x37561c | — |
| block_34 | BlockNode | B34 | 0x3755cc | — |
| block_35 | BlockNode | B35 | 0x37562c | — |
| block_36 | BlockNode | B36 | 0x375638 | — |
| block_37 | BlockNode | B37 | 0x375650 | — |
| block_38 | BlockNode | B38 | 0x375664 | — |
| block_39 | BlockNode | B39 | 0x37566c | — |
| block_40 | BlockNode | B40 | 0x375674 | — |
| block_41 | BlockNode | B41 | 0x375680 | — |
| stmt_0 | StmtNode | assignment | 0x37541c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffb20, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x37541c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffb20, 8) | — | — |
| stmt_4 | StmtNode | load | 0x375424 | 2 |
| expr_5 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_6 | StmtNode | load | 0x375424 | 3 |
| expr_7 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x375424 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x375424 | 5 |
| expr_11 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x37542c | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x37542c | 7 |
| expr_15 | ExprNode | None (ram, 0x37544c, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x375430 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x375430 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x375434 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x20, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x375438 | 11 |
| expr_23 | ExprNode | None (ram, 0x375484, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x375438 | 12 |
| expr_25 | ExprNode | (unique, 0x100002df, 8) (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x375438 | 13 |
| expr_27 | ExprNode | (unique, 0x100002ff, 8) (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | call | 0x375454 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x3193a0, 8), (unique, 0x47c00, 4), (unique, 0x48... | — | — |
| stmt_30 | StmtNode | assignment | 0x375460 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x375460 | 16 |
| expr_33 | ExprNode | None (ram, 0x375614, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | call | 0x375468 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x330c20, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x375468 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff20, 8) (unique, 0x100002ef, 8), (const, 0x1ec, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x375468 | 19 |
| expr_39 | ExprNode | (unique, 0x100002ef, 8) (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x37546c | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x37546c | 21 |
| expr_43 | ExprNode | None (ram, 0x375614, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | call | 0x37547c | 22 |
| expr_45 | ExprNode | None (ram, 0x32c920, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x37547c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x1f3, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x375480 | 24 |
| expr_49 | ExprNode | None (ram, 0x3754b8, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x375480 | 25 |
| expr_51 | ExprNode | (unique, 0x100002d7, 8) (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | call | 0x37548c | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (ram, 0x3193a0, 8), (unique, 0x47c00, 4), (unique, 0x48... | — | — |
| stmt_54 | StmtNode | assignment | 0x375498 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x375498 | 28 |
| expr_57 | ExprNode | None (ram, 0x375614, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | call | 0x3754a0 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x330c20, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3754a0 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff20, 8) (unique, 0x100002f7, 8), (const, 0x1d8, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3754a0 | 31 |
| expr_63 | ExprNode | (unique, 0x100002f7, 8) (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3754a4 | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x3754a4 | 33 |
| expr_67 | ExprNode | None (ram, 0x375614, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | call | 0x3754b4 | 34 |
| expr_69 | ExprNode | None (ram, 0x3271a0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3754b4 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x1df, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3754b4 | 36 |
| expr_73 | ExprNode | (unique, 0x100002cf, 8) (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | load | 0x3754b8 | 37 |
| expr_75 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3754b8 | 38 |
| expr_77 | ExprNode | (register, 0x40b8, 8) (unique, 0x100002cf, 8), (unique, 0x100002d7, 8), (uniq... | — | — |
| stmt_78 | StmtNode | assignment | 0x3754b8 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (stack, 0xffff... | — | — |
| stmt_80 | StmtNode | assignment | 0x3754b8 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2e, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3754b8 | 41 |
| expr_83 | ExprNode | (register, 0x40b0, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3754c4 | 42 |
| expr_85 | ExprNode | (unique, 0x5a100, 1) (unique, 0x4a100, 1), (const, 0xef, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x3754c8 | 43 |
| expr_87 | ExprNode | (unique, 0x3f800, 1) (unique, 0x5a100, 1), (const, 0x10, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x3754cc | 44 |
| expr_89 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x10, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x3754d0 | 45 |
| expr_91 | ExprNode | (unique, 0x24900, 1) (unique, 0x3f800, 1), (unique, 0x4a100, 1) | — | — |
| stmt_92 | StmtNode | store | 0x3754d4 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x3754d4 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2e, 8) | — | — |
| stmt_96 | StmtNode | call | 0x3754d8 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 4) (ram, 0x321d20, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3754d8 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x5e, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3754e4 | 50 |
| expr_101 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 4), (unique, 0x10000307, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x3754e4 | 51 |
| expr_103 | ExprNode | None (ram, 0x375538, 1), (unique, 0x2400, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x3754e4 | 52 |
| expr_105 | ExprNode | (unique, 0x10000307, 4) (register, 0x4000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3754e8 | 53 |
| expr_107 | ExprNode | (register, 0x40d0, 8) (unique, 0x1000030b, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3754e8 | 54 |
| expr_109 | ExprNode | (unique, 0x1000030b, 4) (register, 0x4000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3754ec | 55 |
| expr_111 | ExprNode | (register, 0x40c0, 8) (const, 0x1, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3754f4 | 56 |
| expr_113 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3754f4 | 57 |
| expr_115 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3754f4 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (stack, 0xffff... | — | — |
| stmt_118 | StmtNode | store | 0x375500 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x375500 | 60 |
| expr_121 | ExprNode | (unique, 0x100001cd, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x375500 | 61 |
| expr_123 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001cd, 8), (register, 0x40c0, 8), (const, 0... | — | — |
| stmt_124 | StmtNode | call | 0x375504 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (ram, 0x3318d0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_126 | StmtNode | assignment | 0x375504 | 63 |
| expr_127 | ExprNode | (unique, 0x100000e4, 1) (register, 0x40c0, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x375504 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x7a, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x375508 | 65 |
| expr_131 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x375508 | 66 |
| expr_133 | ExprNode | None (ram, 0x375574, 1), (unique, 0x31600, 1) | — | — |
| stmt_134 | StmtNode | load | 0x37550c | 67 |
| expr_135 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_136 | StmtNode | load | 0x37550c | 68 |
| expr_137 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x37550c | 69 |
| expr_139 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x37550c | 70 |
| expr_141 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_142 | StmtNode | call | 0x375514 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 8) (ram, 0x328120, 8), (register, 0x40b8, 8), (unique, 0x4... | — | — |
| stmt_144 | StmtNode | assignment | 0x375514 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x87, 4) | — | — |
| stmt_146 | StmtNode | store | 0x375520 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x375520 | 74 |
| expr_149 | ExprNode | (unique, 0x100001f5, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x375520 | 75 |
| expr_151 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001f5, 8), (register, 0x40c0, 8), (const, 0... | — | — |
| stmt_152 | StmtNode | call | 0x375524 | 76 |
| expr_153 | ExprNode | None (ram, 0x329db0, 8), (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x375524 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x91, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x375528 | 78 |
| expr_157 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x375528 | 79 |
| expr_159 | ExprNode | None (ram, 0x375574, 1), (unique, 0x31600, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x37552c | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x375534 | 81 |
| expr_163 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x40d0, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x375534 | 82 |
| expr_165 | ExprNode | None (ram, 0x3754f4, 1), (unique, 0x2400, 1) | — | — |
| stmt_166 | StmtNode | load | 0x375538 | 83 |
| expr_167 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x375538 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (stack, 0xffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x375538 | 85 |
| expr_171 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2e, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x37553c | 86 |
| expr_173 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4040, 4), (const, 0x8, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x37553c | 87 |
| expr_175 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x375540 | 88 |
| expr_177 | ExprNode | (unique, 0x24300, 4) (unique, 0x4fd00, 4), (const, 0x6000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x375544 | 89 |
| expr_179 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x375544 | 90 |
| expr_181 | ExprNode | None (ram, 0x3755a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x375548 | 91 |
| expr_183 | ExprNode | (unique, 0x30900, 4) (unique, 0x4fd00, 4), (const, 0xe, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x375548 | 92 |
| expr_185 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x375548 | 93 |
| expr_187 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x375548 | 94 |
| expr_189 | ExprNode | None (ram, 0x3755d4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_190 | StmtNode | call | 0x375560 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 4) (ram, 0x375a64, 8), (register, 0x8, 8), (register, 0x40... | — | — |
| stmt_192 | StmtNode | assignment | 0x375560 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0xba, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x375574 | 97 |
| expr_195 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 8), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x375574 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (stack, 0xffff... | — | — |
| stmt_198 | StmtNode | assignment | 0x375578 | 99 |
| expr_199 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x40c0, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x375578 | 100 |
| expr_201 | ExprNode | None (ram, 0x375608, 1), (unique, 0x2400, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x37557c | 101 |
| expr_203 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000160, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_204 | StmtNode | load | 0x375584 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x375584 | 103 |
| expr_207 | ExprNode | (unique, 0x10000160, 8) (unique, 0x100002e7, 8), (register, 0x40c0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x375584 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (stack, 0xffff... | — | — |
| stmt_210 | StmtNode | assignment | 0x375584 | 105 |
| expr_211 | ExprNode | (unique, 0x1000021d, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x375584 | 106 |
| expr_213 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000021d, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_214 | StmtNode | assignment | 0x375588 | 107 |
| expr_215 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x37558c | 108 |
| expr_217 | ExprNode | None (ram, 0x375594, 1), (register, 0x108, 1) | — | — |
| stmt_218 | StmtNode | call | 0x375590 | 109 |
| expr_219 | ExprNode | None (ram, 0x32edd0, 8), (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x375590 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x1b4, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x375594 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (stack, 0xffff... | — | — |
| stmt_224 | StmtNode | assignment | 0x3755a0 | 112 |
| expr_225 | ExprNode | (unique, 0x2800, 1) (const, 0x1, 8), (unique, 0x10000160, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x3755a0 | 113 |
| expr_227 | ExprNode | None (ram, 0x375584, 1), (unique, 0x2800, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x3755a0 | 114 |
| expr_229 | ExprNode | (unique, 0x100002e7, 8) (register, 0x40a8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3755ac | 115 |
| expr_231 | ExprNode | (unique, 0x2400, 1) (unique, 0x1000030f, 4), (const, 0x1, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x3755ac | 116 |
| expr_233 | ExprNode | None (ram, 0x375680, 1), (unique, 0x2400, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x3755ac | 117 |
| expr_235 | ExprNode | (unique, 0x1000030f, 4) (register, 0x4000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3755b0 | 118 |
| expr_237 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3755b4 | 119 |
| expr_239 | ExprNode | (register, 0x40b8, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3755b4 | 120 |
| expr_241 | ExprNode | (unique, 0x100002bf, 8) (register, 0x40b8, 8) | — | — |
| stmt_242 | StmtNode | load | 0x3755b8 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3755b8 | 122 |
| expr_245 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3755b8 | 123 |
| expr_247 | ExprNode | (register, 0x40b8, 8) (unique, 0x100002bf, 8), (unique, 0x100002c7, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3755b8 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (stack, 0xffff... | — | — |
| stmt_250 | StmtNode | assignment | 0x3755b8 | 125 |
| expr_251 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | call | 0x3755bc | 126 |
| expr_253 | ExprNode | None (ram, 0x32cab0, 8), (register, 0x4000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3755bc | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x185, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3755c0 | 128 |
| expr_257 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3755c4 | 129 |
| expr_259 | ExprNode | (unique, 0x31400, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | branch | 0x3755c4 | 130 |
| expr_261 | ExprNode | None (ram, 0x3755b8, 1), (unique, 0x31400, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x3755c4 | 131 |
| expr_263 | ExprNode | (unique, 0x100002c7, 8) (register, 0x40b8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3755cc | 132 |
| expr_265 | ExprNode | (unique, 0x1000027d, 1) (const, 0x0, 4), (unique, 0x10000317, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x3755cc | 133 |
| expr_267 | ExprNode | None (ram, 0x37562c, 1), (unique, 0x1000027d, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x3755cc | 134 |
| expr_269 | ExprNode | (unique, 0x1000027e, 8) (stack, 0xffffffffffffff20, 8), (stack, 0xfffffffffff... | — | — |
| stmt_270 | StmtNode | assignment | 0x3755cc | 135 |
| expr_271 | ExprNode | (unique, 0x10000317, 4) (register, 0x4000, 4) | — | — |
| stmt_272 | StmtNode | call | 0x3755e8 | 136 |
| expr_273 | ExprNode | (register, 0x4000, 4) (ram, 0x375a64, 8), (register, 0x8, 8), (register, 0x40... | — | — |
| stmt_274 | StmtNode | assignment | 0x3755e8 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x164, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3755f0 | 138 |
| expr_277 | ExprNode | (unique, 0x100002af, 1) (const, 0x0, 4), (unique, 0x10000313, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x3755f0 | 139 |
| expr_279 | ExprNode | None (ram, 0x37561c, 1), (unique, 0x100002af, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x3755f0 | 140 |
| expr_281 | ExprNode | (unique, 0x100002b0, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3755f0 | 141 |
| expr_283 | ExprNode | (unique, 0x100002b4, 8) (stack, 0xffffffffffffff20, 8), (stack, 0xfffffffffff... | — | — |
| stmt_284 | StmtNode | assignment | 0x3755f0 | 142 |
| expr_285 | ExprNode | (unique, 0x10000313, 4) (register, 0x4000, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3755f4 | 143 |
| expr_287 | ExprNode | (unique, 0x10000286, 1) (unique, 0x100002b0, 4), (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x3755f4 | 144 |
| expr_289 | ExprNode | None (ram, 0x37561c, 1), (unique, 0x10000286, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x3755fc | 145 |
| expr_291 | ExprNode | (register, 0x108, 1) (unique, 0x100002b4, 8), (register, 0x4008, 8) | — | — |
| stmt_292 | StmtNode | branch | 0x375600 | 146 |
| expr_293 | ExprNode | None (ram, 0x375608, 1), (register, 0x108, 1) | — | — |
| stmt_294 | StmtNode | call | 0x375604 | 147 |
| expr_295 | ExprNode | None (ram, 0x32edd0, 8), (unique, 0x100002b4, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x375604 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff20, 8) (unique, 0x100002b4, 8), (const, 0x153, 4) | — | — |
| stmt_298 | StmtNode | load | 0x375608 | 149 |
| expr_299 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x375608 | 150 |
| expr_301 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2e, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x37560c | 151 |
| expr_303 | ExprNode | (unique, 0x5a100, 1) (unique, 0x24300, 1), (unique, 0x4a100, 1) | — | — |
| stmt_304 | StmtNode | store | 0x375610 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5a100, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x375610 | 153 |
| expr_307 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2e, 8) | — | — |
| stmt_308 | StmtNode | call | 0x375620 | 154 |
| expr_309 | ExprNode | None (ram, 0x32cab0, 8), (unique, 0x100002b4, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x375620 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff20, 8) (unique, 0x100002b4, 8), (const, 0xcd, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x37562c | 156 |
| expr_313 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x375630 | 157 |
| expr_315 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x375638 | 158 |
| expr_317 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x375638 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff20, 8) (unique, 0x1000027e, 8), (stack, 0xfffffffffff... | — | — |
| stmt_320 | StmtNode | call | 0x375644 | 160 |
| expr_321 | ExprNode | (register, 0x4000, 8) (ram, 0x3318d0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_322 | StmtNode | assignment | 0x375644 | 161 |
| expr_323 | ExprNode | (unique, 0x1000014e, 1) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x375644 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0xe1, 4) | — | — |
| stmt_326 | StmtNode | load | 0x375648 | 163 |
| expr_327 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x375648 | 164 |
| expr_329 | ExprNode | (unique, 0x1000025d, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x375648 | 165 |
| expr_331 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000025d, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_332 | StmtNode | assignment | 0x37564c | 166 |
| expr_333 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | branch | 0x37564c | 167 |
| expr_335 | ExprNode | None (ram, 0x375664, 1), (unique, 0x31600, 1) | — | — |
| stmt_336 | StmtNode | call | 0x375658 | 168 |
| expr_337 | ExprNode | None (ram, 0x325080, 8), (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x375658 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0xec, 4) | — | — |
| stmt_340 | StmtNode | call | 0x375660 | 170 |
| expr_341 | ExprNode | None (ram, 0x329db0, 8), (register, 0x4000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x375660 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0xef, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x375664 | 172 |
| expr_345 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 8), (register, 0x4008, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x375664 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | branch | 0x375668 | 174 |
| expr_349 | ExprNode | None (ram, 0x375674, 1), (register, 0x108, 1) | — | — |
| stmt_350 | StmtNode | call | 0x375670 | 175 |
| expr_351 | ExprNode | None (ram, 0x32edd0, 8), (register, 0x40a8, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x375670 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0xfc, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x375674 | 177 |
| expr_355 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x375674 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (stack, 0xffff... | — | — |
| stmt_358 | StmtNode | assignment | 0x375678 | 179 |
| expr_359 | ExprNode | (register, 0x108, 1) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_360 | StmtNode | branch | 0x37567c | 180 |
| expr_361 | ExprNode | None (ram, 0x375638, 1), (register, 0x108, 1) | — | — |
| stmt_362 | StmtNode | load | 0x375680 | 181 |
| expr_363 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x375680 | 182 |
| expr_365 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2e, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x375684 | 183 |
| expr_367 | ExprNode | (unique, 0x5a100, 1) (unique, 0x24300, 1), (unique, 0x4a100, 1) | — | — |
| stmt_368 | StmtNode | store | 0x375688 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5a100, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x375688 | 185 |
| expr_371 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2e, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x37568c | 186 |
| expr_373 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x37568c | 187 |
| expr_375 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x37568c | 188 |
| expr_377 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x37568c | 189 |
| expr_379 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x37568c | 190 |
| expr_381 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x37568c | 191 |
| expr_383 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | return | 0x3756ac | 192 |
| expr_385 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_386 | StmtNode | return | 0x3756ac | 193 |
| expr_387 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_388 | StmtNode | return | 0x3756ac | 194 |
| expr_389 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_390 | StmtNode | return | 0x3756ac | 195 |
| expr_391 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_392 | StmtNode | return | 0x3756ac | 196 |
| expr_393 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_394 | StmtNode | return | 0x3756ac | 197 |
| expr_395 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37541c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb20, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb20, 8) | inferred |
| 1 | 0x37541c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb20, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb20, 8) | inferred |
| 2 | 0x375424 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 3 | 0x375424 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 4 | 0x375424 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 5 | 0x375424 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 6 | 0x37542c | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 7 | 0x37542c | if ((unique, 0x31600, 1)) goto (ram, 0x37544c, 1) |  | (ram, 0x37544c, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x375430 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x375430 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 10 | 0x375434 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x20, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x20, 4) | inferred |
| 11 | 0x375438 | if ((register, 0x108, 1)) goto (ram, 0x375484, 1) |  | (ram, 0x375484, 1), (register, 0x108, 1) | inferred |
| 12 | 0x375438 | (unique, 0x100002df, 8) = copy((register, 0x4008, 8)) | (unique, 0x100002df, 8) | (register, 0x4008, 8) | inferred |
| 13 | 0x375438 | (unique, 0x100002ff, 8) = copy((register, 0x4008, 8)) | (unique, 0x100002ff, 8) | (register, 0x4008, 8) | inferred |
| 14 | 0x375454 | (register, 0x4000, 8) = (ram, 0x3193a0, 8)((unique, 0x47c00, 4), (unique, 0x48000, 4), (const, 0x20, 4)) | (register, 0x4000, 8) | (ram, 0x3193a0, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4), (co... | inferred |
| 15 | 0x375460 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x375460 | if ((unique, 0x31600, 1)) goto (ram, 0x375614, 1) |  | (ram, 0x375614, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x375468 | (register, 0x4000, 8) = (ram, 0x330c20, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x330c20, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x375468 | (stack, 0xffffffffffffff20, 8) = indirect((unique, 0x100002ef, 8), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff20, 8) | (unique, 0x100002ef, 8), (const, 0x1ec, 4) | inferred |
| 19 | 0x375468 | (unique, 0x100002ef, 8) = copy((register, 0x4000, 8)) | (unique, 0x100002ef, 8) | (register, 0x4000, 8) | inferred |
| 20 | 0x37546c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x37546c | if ((unique, 0x31600, 1)) goto (ram, 0x375614, 1) |  | (ram, 0x375614, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x37547c | (ram, 0x32c920, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x32c920, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x37547c | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x1f3, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x1f3, 4) | inferred |
| 24 | 0x375480 | branch((ram, 0x3754b8, 1)) |  | (ram, 0x3754b8, 1) | inferred |
| 25 | 0x375480 | (unique, 0x100002d7, 8) = copy((register, 0x4000, 8)) | (unique, 0x100002d7, 8) | (register, 0x4000, 8) | inferred |
| 26 | 0x37548c | (register, 0x4000, 8) = (ram, 0x3193a0, 8)((unique, 0x47c00, 4), (unique, 0x48000, 4), (const, 0x20, 4)) | (register, 0x4000, 8) | (ram, 0x3193a0, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4), (co... | inferred |
| 27 | 0x375498 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x375498 | if ((unique, 0x31600, 1)) goto (ram, 0x375614, 1) |  | (ram, 0x375614, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x3754a0 | (register, 0x4000, 8) = (ram, 0x330c20, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x330c20, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x3754a0 | (stack, 0xffffffffffffff20, 8) = indirect((unique, 0x100002f7, 8), (const, 0x1d8, 4)) | (stack, 0xffffffffffffff20, 8) | (unique, 0x100002f7, 8), (const, 0x1d8, 4) | inferred |
| 31 | 0x3754a0 | (unique, 0x100002f7, 8) = copy((register, 0x4000, 8)) | (unique, 0x100002f7, 8) | (register, 0x4000, 8) | inferred |
| 32 | 0x3754a4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x3754a4 | if ((unique, 0x31600, 1)) goto (ram, 0x375614, 1) |  | (ram, 0x375614, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x3754b4 | (ram, 0x3271a0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3271a0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 35 | 0x3754b4 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x1df, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x1df, 4) | inferred |
| 36 | 0x3754b4 | (unique, 0x100002cf, 8) = copy((register, 0x4000, 8)) | (unique, 0x100002cf, 8) | (register, 0x4000, 8) | inferred |
| 37 | 0x3754b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 38 | 0x3754b8 | (register, 0x40b8, 8) = phi((unique, 0x100002cf, 8), (unique, 0x100002d7, 8), (unique, 0x100002df, 8)) | (register, 0x40b8, 8) | (unique, 0x100002cf, 8), (unique, 0x100002d7, 8), (unique, 0x100002... | inferred |
| 39 | 0x3754b8 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (unique, 0x100002ff, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (un... | inferred |
| 40 | 0x3754b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2e, 8) | inferred |
| 41 | 0x3754b8 | (register, 0x40b0, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (register, 0x40b0, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 42 | 0x3754c4 | (unique, 0x5a100, 1) = int_or((unique, 0x4a100, 1), (const, 0xef, 1)) | (unique, 0x5a100, 1) | (unique, 0x4a100, 1), (const, 0xef, 1) | inferred |
| 43 | 0x3754c8 | (unique, 0x3f800, 1) = int_xor((unique, 0x5a100, 1), (const, 0x10, 1)) | (unique, 0x3f800, 1) | (unique, 0x5a100, 1), (const, 0x10, 1) | inferred |
| 44 | 0x3754cc | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x10, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x10, 1) | inferred |
| 45 | 0x3754d0 | (unique, 0x24900, 1) = int_and((unique, 0x3f800, 1), (unique, 0x4a100, 1)) | (unique, 0x24900, 1) | (unique, 0x3f800, 1), (unique, 0x4a100, 1) | inferred |
| 46 | 0x3754d4 | *((unique, 0xbc00, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | exact |
| 47 | 0x3754d4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2e, 8) | inferred |
| 48 | 0x3754d8 | (register, 0x4000, 4) = (ram, 0x321d20, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x321d20, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x3754d8 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x5e, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x5e, 4) | inferred |
| 50 | 0x3754e4 | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (unique, 0x10000307, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (unique, 0x10000307, 4) | inferred |
| 51 | 0x3754e4 | if ((unique, 0x2400, 1)) goto (ram, 0x375538, 1) |  | (ram, 0x375538, 1), (unique, 0x2400, 1) | inferred |
| 52 | 0x3754e4 | (unique, 0x10000307, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000307, 4) | (register, 0x4000, 4) | inferred |
| 53 | 0x3754e8 | (register, 0x40d0, 8) = int_sext((unique, 0x1000030b, 4)) | (register, 0x40d0, 8) | (unique, 0x1000030b, 4) | inferred |
| 54 | 0x3754e8 | (unique, 0x1000030b, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000030b, 4) | (register, 0x4000, 4) | inferred |
| 55 | 0x3754ec | (register, 0x40c0, 8) = copy((const, 0x1, 8)) | (register, 0x40c0, 8) | (const, 0x1, 8) | inferred |
| 56 | 0x3754f4 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x4000, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x4000, 8) | inferred |
| 57 | 0x3754f4 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 58 | 0x3754f4 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 59 | 0x375500 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 60 | 0x375500 | (unique, 0x100001cd, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x100001cd, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 61 | 0x375500 | (unique, 0xe300, 8) = ptradd((unique, 0x100001cd, 8), (register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001cd, 8), (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 62 | 0x375504 | (register, 0x4000, 8) = (ram, 0x3318d0, 8)((register, 0x4000, 8), (unique, 0x100000e4, 1), (const, 0x2, 4)) | (register, 0x4000, 8) | (ram, 0x3318d0, 8), (register, 0x4000, 8), (unique, 0x100000e4, 1),... | inferred |
| 63 | 0x375504 | (unique, 0x100000e4, 1) = subpiece((register, 0x40c0, 8), (const, 0x0, 4)) | (unique, 0x100000e4, 1) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 64 | 0x375504 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x7a, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x7a, 4) | inferred |
| 65 | 0x375508 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x375508 | if ((unique, 0x31600, 1)) goto (ram, 0x375574, 1) |  | (ram, 0x375574, 1), (unique, 0x31600, 1) | inferred |
| 67 | 0x37550c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 68 | 0x37550c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 69 | 0x37550c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 70 | 0x37550c | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 71 | 0x375514 | (register, 0x4000, 8) = (ram, 0x328120, 8)((register, 0x40b8, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4)) | (register, 0x4000, 8) | (ram, 0x328120, 8), (register, 0x40b8, 8), (unique, 0x47c00, 4), (u... | inferred |
| 72 | 0x375514 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x87, 4) | inferred |
| 73 | 0x375520 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 74 | 0x375520 | (unique, 0x100001f5, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x100001f5, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 75 | 0x375520 | (unique, 0xe300, 8) = ptradd((unique, 0x100001f5, 8), (register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001f5, 8), (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 76 | 0x375524 | (ram, 0x329db0, 8)((register, 0x4000, 8)) |  | (ram, 0x329db0, 8), (register, 0x4000, 8) | inferred |
| 77 | 0x375524 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x91, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x91, 4) | inferred |
| 78 | 0x375528 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x375528 | if ((unique, 0x31600, 1)) goto (ram, 0x375574, 1) |  | (ram, 0x375574, 1), (unique, 0x31600, 1) | inferred |
| 80 | 0x37552c | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 81 | 0x375534 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40d0, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40d0, 8) | inferred |
| 82 | 0x375534 | if ((unique, 0x2400, 1)) goto (ram, 0x3754f4, 1) |  | (ram, 0x3754f4, 1), (unique, 0x2400, 1) | inferred |
| 83 | 0x375538 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 84 | 0x375538 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 85 | 0x375538 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2e, 8) | inferred |
| 86 | 0x37553c | (unique, 0x4fd00, 4) = int_left((register, 0x4040, 4), (const, 0x8, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x8, 4) | inferred |
| 87 | 0x37553c | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 88 | 0x375540 | (unique, 0x24300, 4) = int_and((unique, 0x4fd00, 4), (const, 0x6000, 4)) | (unique, 0x24300, 4) | (unique, 0x4fd00, 4), (const, 0x6000, 4) | inferred |
| 89 | 0x375544 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 90 | 0x375544 | if ((unique, 0x31500, 1)) goto (ram, 0x3755a8, 1) |  | (ram, 0x3755a8, 1), (unique, 0x31500, 1) | inferred |
| 91 | 0x375548 | (unique, 0x30900, 4) = int_right((unique, 0x4fd00, 4), (const, 0xe, 4)) | (unique, 0x30900, 4) | (unique, 0x4fd00, 4), (const, 0xe, 4) | inferred |
| 92 | 0x375548 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 93 | 0x375548 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 94 | 0x375548 | if ((unique, 0x30c00, 1)) goto (ram, 0x3755d4, 1) |  | (ram, 0x3755d4, 1), (unique, 0x30c00, 1) | inferred |
| 95 | 0x375560 | (register, 0x4000, 4) = (ram, 0x375a64, 8)((register, 0x8, 8), (register, 0x4008, 8), (register, 0x40b0, 8), (register, 0x4000, 4), (const, 0x8, 4)) | (register, 0x4000, 4) | (ram, 0x375a64, 8), (register, 0x8, 8), (register, 0x4008, 8), (reg... | inferred |
| 96 | 0x375560 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xba, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xba, 4) | inferred |
| 97 | 0x375574 | (register, 0x40c0, 4) = subpiece((register, 0x40c0, 8), (const, 0x0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 98 | 0x375574 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 99 | 0x375578 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x40c0, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x40c0, 4) | inferred |
| 100 | 0x375578 | if ((unique, 0x2400, 1)) goto (ram, 0x375608, 1) |  | (ram, 0x375608, 1), (unique, 0x2400, 1) | inferred |
| 101 | 0x37557c | (register, 0x40a8, 8) = (unique, 0x10000160, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40a8, 8) | (unique, 0x10000160, 8), (const, 0xffffffffffffffff, 8) | exact |
| 102 | 0x375584 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 103 | 0x375584 | (unique, 0x10000160, 8) = phi((unique, 0x100002e7, 8), (register, 0x40c0, 8)) | (unique, 0x10000160, 8) | (unique, 0x100002e7, 8), (register, 0x40c0, 8) | inferred |
| 104 | 0x375584 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 105 | 0x375584 | (unique, 0x1000021d, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x1000021d, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 106 | 0x375584 | (unique, 0xe300, 8) = ptradd((unique, 0x1000021d, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000021d, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 107 | 0x375588 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 108 | 0x37558c | if ((register, 0x108, 1)) goto (ram, 0x375594, 1) |  | (ram, 0x375594, 1), (register, 0x108, 1) | inferred |
| 109 | 0x375590 | (ram, 0x32edd0, 8)((register, 0x4000, 8)) |  | (ram, 0x32edd0, 8), (register, 0x4000, 8) | inferred |
| 110 | 0x375590 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x1b4, 4) | inferred |
| 111 | 0x375594 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 112 | 0x3755a0 | (unique, 0x2800, 1) = int_sless((const, 0x1, 8), (unique, 0x10000160, 8)) | (unique, 0x2800, 1) | (const, 0x1, 8), (unique, 0x10000160, 8) | inferred |
| 113 | 0x3755a0 | if ((unique, 0x2800, 1)) goto (ram, 0x375584, 1) |  | (ram, 0x375584, 1), (unique, 0x2800, 1) | inferred |
| 114 | 0x3755a0 | (unique, 0x100002e7, 8) = copy((register, 0x40a8, 8)) | (unique, 0x100002e7, 8) | (register, 0x40a8, 8) | inferred |
| 115 | 0x3755ac | (unique, 0x2400, 1) = int_sless((unique, 0x1000030f, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x1000030f, 4), (const, 0x1, 4) | inferred |
| 116 | 0x3755ac | if ((unique, 0x2400, 1)) goto (ram, 0x375680, 1) |  | (ram, 0x375680, 1), (unique, 0x2400, 1) | inferred |
| 117 | 0x3755ac | (unique, 0x1000030f, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000030f, 4) | (register, 0x4000, 4) | inferred |
| 118 | 0x3755b0 | (register, 0x40b0, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40b0, 8) | (register, 0x4000, 4) | inferred |
| 119 | 0x3755b4 | (register, 0x40b8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (register, 0x40b8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 120 | 0x3755b4 | (unique, 0x100002bf, 8) = copy((register, 0x40b8, 8)) | (unique, 0x100002bf, 8) | (register, 0x40b8, 8) | inferred |
| 121 | 0x3755b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 122 | 0x3755b8 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 123 | 0x3755b8 | (register, 0x40b8, 8) = phi((unique, 0x100002bf, 8), (unique, 0x100002c7, 8)) | (register, 0x40b8, 8) | (unique, 0x100002bf, 8), (unique, 0x100002c7, 8) | inferred |
| 124 | 0x3755b8 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 125 | 0x3755b8 | (register, 0x40b8, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 126 | 0x3755bc | (ram, 0x32cab0, 8)((register, 0x4000, 8)) |  | (ram, 0x32cab0, 8), (register, 0x4000, 8) | inferred |
| 127 | 0x3755bc | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x185, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x185, 4) | inferred |
| 128 | 0x3755c0 | (register, 0x40b0, 8) = (register, 0x40b0, 8) - (const, 0x1, 8) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 129 | 0x3755c4 | (unique, 0x31400, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 130 | 0x3755c4 | if ((unique, 0x31400, 1)) goto (ram, 0x3755b8, 1) |  | (ram, 0x3755b8, 1), (unique, 0x31400, 1) | inferred |
| 131 | 0x3755c4 | (unique, 0x100002c7, 8) = copy((register, 0x40b8, 8)) | (unique, 0x100002c7, 8) | (register, 0x40b8, 8) | inferred |
| 132 | 0x3755cc | (unique, 0x1000027d, 1) = int_sless((const, 0x0, 4), (unique, 0x10000317, 4)) | (unique, 0x1000027d, 1) | (const, 0x0, 4), (unique, 0x10000317, 4) | inferred |
| 133 | 0x3755cc | if ((unique, 0x1000027d, 1)) goto (ram, 0x37562c, 1) |  | (ram, 0x37562c, 1), (unique, 0x1000027d, 1) | inferred |
| 134 | 0x3755cc | (unique, 0x1000027e, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (unique, 0x1000027e, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 135 | 0x3755cc | (unique, 0x10000317, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000317, 4) | (register, 0x4000, 4) | inferred |
| 136 | 0x3755e8 | (register, 0x4000, 4) = (ram, 0x375a64, 8)((register, 0x8, 8), (register, 0x4008, 8), (register, 0x40b0, 8), (register, 0x4000, 4), (const, 0x4, 4)) | (register, 0x4000, 4) | (ram, 0x375a64, 8), (register, 0x8, 8), (register, 0x4008, 8), (reg... | inferred |
| 137 | 0x3755e8 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x164, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x164, 4) | inferred |
| 138 | 0x3755f0 | (unique, 0x100002af, 1) = int_sless((const, 0x0, 4), (unique, 0x10000313, 4)) | (unique, 0x100002af, 1) | (const, 0x0, 4), (unique, 0x10000313, 4) | inferred |
| 139 | 0x3755f0 | if ((unique, 0x100002af, 1)) goto (ram, 0x37561c, 1) |  | (ram, 0x37561c, 1), (unique, 0x100002af, 1) | inferred |
| 140 | 0x3755f0 | (unique, 0x100002b0, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (unique, 0x100002b0, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 141 | 0x3755f0 | (unique, 0x100002b4, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (unique, 0x100002b4, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 142 | 0x3755f0 | (unique, 0x10000313, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000313, 4) | (register, 0x4000, 4) | inferred |
| 143 | 0x3755f4 | (unique, 0x10000286, 1) = int_equal((unique, 0x100002b0, 4), (const, 0x0, 4)) | (unique, 0x10000286, 1) | (unique, 0x100002b0, 4), (const, 0x0, 4) | inferred |
| 144 | 0x3755f4 | if ((unique, 0x10000286, 1)) goto (ram, 0x37561c, 1) |  | (ram, 0x37561c, 1), (unique, 0x10000286, 1) | inferred |
| 145 | 0x3755fc | (register, 0x108, 1) = int_notequal((unique, 0x100002b4, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (unique, 0x100002b4, 8), (register, 0x4008, 8) | inferred |
| 146 | 0x375600 | if ((register, 0x108, 1)) goto (ram, 0x375608, 1) |  | (ram, 0x375608, 1), (register, 0x108, 1) | inferred |
| 147 | 0x375604 | (ram, 0x32edd0, 8)((unique, 0x100002b4, 8)) |  | (ram, 0x32edd0, 8), (unique, 0x100002b4, 8) | inferred |
| 148 | 0x375604 | (stack, 0xffffffffffffff20, 8) = indirect((unique, 0x100002b4, 8), (const, 0x153, 4)) | (stack, 0xffffffffffffff20, 8) | (unique, 0x100002b4, 8), (const, 0x153, 4) | inferred |
| 149 | 0x375608 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 150 | 0x375608 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2e, 8) | inferred |
| 151 | 0x37560c | (unique, 0x5a100, 1) = int_or((unique, 0x24300, 1), (unique, 0x4a100, 1)) | (unique, 0x5a100, 1) | (unique, 0x24300, 1), (unique, 0x4a100, 1) | inferred |
| 152 | 0x375610 | *((unique, 0xbc00, 8)) = (unique, 0x5a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5a100, 1) | exact |
| 153 | 0x375610 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2e, 8) | inferred |
| 154 | 0x375620 | (ram, 0x32cab0, 8)((unique, 0x100002b4, 8)) |  | (ram, 0x32cab0, 8), (unique, 0x100002b4, 8) | inferred |
| 155 | 0x375620 | (stack, 0xffffffffffffff20, 8) = indirect((unique, 0x100002b4, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffff20, 8) | (unique, 0x100002b4, 8), (const, 0xcd, 4) | inferred |
| 156 | 0x37562c | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 157 | 0x375630 | (register, 0x40b8, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40b8, 8) | (register, 0x4000, 4) | inferred |
| 158 | 0x375638 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 159 | 0x375638 | (stack, 0xffffffffffffff20, 8) = phi((unique, 0x1000027e, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (unique, 0x1000027e, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 160 | 0x375644 | (register, 0x4000, 8) = (ram, 0x3318d0, 8)((register, 0x4000, 8), (unique, 0x1000014e, 1), (const, 0x5, 4)) | (register, 0x4000, 8) | (ram, 0x3318d0, 8), (register, 0x4000, 8), (unique, 0x1000014e, 1),... | inferred |
| 161 | 0x375644 | (unique, 0x1000014e, 1) = subpiece((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x1000014e, 1) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 162 | 0x375644 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xe1, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xe1, 4) | inferred |
| 163 | 0x375648 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 164 | 0x375648 | (unique, 0x1000025d, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x1000025d, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 165 | 0x375648 | (unique, 0xe300, 8) = ptradd((unique, 0x1000025d, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000025d, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 166 | 0x37564c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 167 | 0x37564c | if ((unique, 0x31600, 1)) goto (ram, 0x375664, 1) |  | (ram, 0x375664, 1), (unique, 0x31600, 1) | inferred |
| 168 | 0x375658 | (ram, 0x325080, 8)((register, 0x4000, 8), (register, 0x40a8, 8)) |  | (ram, 0x325080, 8), (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 169 | 0x375658 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xec, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xec, 4) | inferred |
| 170 | 0x375660 | (ram, 0x329db0, 8)((register, 0x4000, 8)) |  | (ram, 0x329db0, 8), (register, 0x4000, 8) | inferred |
| 171 | 0x375660 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xef, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xef, 4) | inferred |
| 172 | 0x375664 | (register, 0x108, 1) = int_notequal((register, 0x40a8, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x40a8, 8), (register, 0x4008, 8) | inferred |
| 173 | 0x375664 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 174 | 0x375668 | if ((register, 0x108, 1)) goto (ram, 0x375674, 1) |  | (ram, 0x375674, 1), (register, 0x108, 1) | inferred |
| 175 | 0x375670 | (ram, 0x32edd0, 8)((register, 0x40a8, 8)) |  | (ram, 0x32edd0, 8), (register, 0x40a8, 8) | inferred |
| 176 | 0x375670 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xfc, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xfc, 4) | inferred |
| 177 | 0x375674 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 178 | 0x375674 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 179 | 0x375678 | (register, 0x108, 1) = int_notequal((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 180 | 0x37567c | if ((register, 0x108, 1)) goto (ram, 0x375638, 1) |  | (ram, 0x375638, 1), (register, 0x108, 1) | inferred |
| 181 | 0x375680 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 182 | 0x375680 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2e, 8) | inferred |
| 183 | 0x375684 | (unique, 0x5a100, 1) = int_or((unique, 0x24300, 1), (unique, 0x4a100, 1)) | (unique, 0x5a100, 1) | (unique, 0x24300, 1), (unique, 0x4a100, 1) | inferred |
| 184 | 0x375688 | *((unique, 0xbc00, 8)) = (unique, 0x5a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5a100, 1) | exact |
| 185 | 0x375688 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2e, 8) | inferred |
| 186 | 0x37568c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 187 | 0x37568c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 188 | 0x37568c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 189 | 0x37568c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 190 | 0x37568c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 191 | 0x37568c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 192 | 0x3756ac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 193 | 0x3756ac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 194 | 0x3756ac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 195 | 0x3756ac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 196 | 0x3756ac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 197 | 0x3756ac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 42 | **Edges:** 60

```mermaid
flowchart TD
    BB0["Block 0\n0x375400\n0x37542c"]
    BB1["Block 1\n0x37544c\n0x375460"]
    BB2["Block 2\n0x375614\n0x3756ac"]
    BB3["Block 3\n0x375464\n0x37546c"]
    BB4["Block 4\n0x375614\n0x3756ac"]
    BB5["Block 5\n0x375470\n0x375480"]
    BB6["Block 6\n0x375430\n0x375438"]
    BB7["Block 7\n0x375484\n0x375498"]
    BB8["Block 8\n0x375614\n0x3756ac"]
    BB9["Block 9\n0x37549c\n0x3754a4"]
    BB10["Block 10\n0x375614\n0x3756ac"]
    BB11["Block 11\n0x3754a8\n0x3754b4"]
    BB12["Block 12\n0x3754b8\n0x3754e4"]
    BB13["Block 13\n0x3754e8\n0x3754f0"]
    BB14["Block 14\n0x3754f4\n0x375508"]
    BB15["Block 15\n0x37550c\n0x375528"]
    BB16["Block 16\n0x375574\n0x375578"]
    BB17["Block 17\n0x375584\n0x37558c"]
    BB18["Block 18\n0x375590\n0x375590"]
    BB19["Block 19\n0x375594\n0x3755a0"]
    BB20["Block 20\n0x37552c\n0x375534"]
    BB21["Block 21\n0x375538\n0x375544"]
    BB22["Block 22\n0x3755a8\n0x3755ac"]
    BB23["Block 23\n0x3755b0\n0x3755b4"]
    BB24["Block 24\n0x3755b8\n0x3755c4"]
    BB25["Block 25\n0x375548\n0x375548"]
    BB26["Block 26\n0x3755d4\n0x3755f0"]
    BB27["Block 27\n0x37554c\n0x375568"]
    BB28["Block 28\n0x3755f0\n0x3755f0"]
    BB29["Block 29\n0x3755f4\n0x3755f4"]
    BB30["Block 30\n0x3755f8\n0x375600"]
    BB31["Block 31\n0x375604\n0x375604"]
    BB32["Block 32\n0x375608\n0x3756ac"]
    BB33["Block 33\n0x37561c\n0x375628"]
    BB34["Block 34\n0x3755cc\n0x3755cc"]
    BB35["Block 35\n0x37562c\n0x375634"]
    BB36["Block 36\n0x375638\n0x37564c"]
    BB37["Block 37\n0x375650\n0x375660"]
    BB38["Block 38\n0x375664\n0x375668"]
    BB39["Block 39\n0x37566c\n0x375670"]
    BB40["Block 40\n0x375674\n0x37567c"]
    BB41["Block 41\n0x375680\n0x3756ac"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB10
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB10
    BB5 -->|"fallthrough"| BB12
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB21
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB32
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB32
    BB19 -->|"branch true"| BB17
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB14
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB41
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB34
    BB24 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB33
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB41
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x375400 | 0x37542c | 0 | 2 |
| 1 | 0x37544c | 0x375460 | 1 | 2 |
| 2 | 0x375614 | 0x3756ac | 1 | 0 |
| 3 | 0x375464 | 0x37546c | 1 | 2 |
| 4 | 0x375614 | 0x3756ac | 1 | 0 |
| 5 | 0x375470 | 0x375480 | 1 | 1 |
| 6 | 0x375430 | 0x375438 | 1 | 2 |
| 7 | 0x375484 | 0x375498 | 1 | 2 |
| 8 | 0x375614 | 0x3756ac | 1 | 0 |
| 9 | 0x37549c | 0x3754a4 | 1 | 2 |
| 10 | 0x375614 | 0x3756ac | 1 | 0 |
| 11 | 0x3754a8 | 0x3754b4 | 1 | 1 |
| 12 | 0x3754b8 | 0x3754e4 | 3 | 2 |
| 13 | 0x3754e8 | 0x3754f0 | 1 | 1 |
| 14 | 0x3754f4 | 0x375508 | 2 | 2 |
| 15 | 0x37550c | 0x375528 | 1 | 2 |
| 16 | 0x375574 | 0x375578 | 2 | 2 |
| 17 | 0x375584 | 0x37558c | 2 | 2 |
| 18 | 0x375590 | 0x375590 | 1 | 1 |
| 19 | 0x375594 | 0x3755a0 | 2 | 2 |
| 20 | 0x37552c | 0x375534 | 1 | 2 |
| 21 | 0x375538 | 0x375544 | 2 | 2 |
| 22 | 0x3755a8 | 0x3755ac | 1 | 2 |
| 23 | 0x3755b0 | 0x3755b4 | 1 | 1 |
| 24 | 0x3755b8 | 0x3755c4 | 2 | 2 |
| 25 | 0x375548 | 0x375548 | 1 | 2 |
| 26 | 0x3755d4 | 0x3755f0 | 1 | 1 |
| 27 | 0x37554c | 0x375568 | 1 | 1 |
| 28 | 0x3755f0 | 0x3755f0 | 2 | 2 |
| 29 | 0x3755f4 | 0x3755f4 | 1 | 2 |
| 30 | 0x3755f8 | 0x375600 | 1 | 2 |
| 31 | 0x375604 | 0x375604 | 1 | 1 |
| 32 | 0x375608 | 0x3756ac | 4 | 0 |
| 33 | 0x37561c | 0x375628 | 2 | 1 |
| 34 | 0x3755cc | 0x3755cc | 2 | 2 |
| 35 | 0x37562c | 0x375634 | 1 | 1 |
| 36 | 0x375638 | 0x37564c | 2 | 2 |
| 37 | 0x375650 | 0x375660 | 1 | 1 |
| 38 | 0x375664 | 0x375668 | 2 | 2 |
| 39 | 0x37566c | 0x375670 | 1 | 1 |
| 40 | 0x375674 | 0x37567c | 2 | 2 |
| 41 | 0x375680 | 0x3756ac | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 45 | **Edges:** 71

```mermaid
flowchart TD
    BB0["Block 0\n0x375400\n0x37542f"]
    BB1["Block 1\n0x375430\n0x37543b"]
    BB2["Block 2\n0x37543c\n0x37544b"]
    BB3["Block 3\n0x37544c\n0x375463"]
    BB4["Block 4\n0x375464\n0x37546f"]
    BB5["Block 5\n0x375470\n0x375483"]
    BB6["Block 6\n0x375484\n0x37549b"]
    BB7["Block 7\n0x37549c\n0x3754a7"]
    BB8["Block 8\n0x3754a8\n0x3754b7"]
    BB9["Block 9\n0x3754b8\n0x3754e7"]
    BB10["Block 10\n0x3754e8\n0x3754f3"]
    BB11["Block 11\n0x3754f4\n0x37550b"]
    BB12["Block 12\n0x37550c\n0x37552b"]
    BB13["Block 13\n0x37552c\n0x375537"]
    BB14["Block 14\n0x375538\n0x375547"]
    BB15["Block 15\n0x375548\n0x37554b"]
    BB16["Block 16\n0x37554c\n0x37556b"]
    BB17["Block 17\n0x37556c\n0x37556f"]
    BB18["Block 18\n0x375570\n0x375573"]
    BB19["Block 19\n0x375574\n0x37557b"]
    BB20["Block 20\n0x37557c\n0x375583"]
    BB21["Block 21\n0x375584\n0x37558f"]
    BB22["Block 22\n0x375590\n0x375593"]
    BB23["Block 23\n0x375594\n0x3755a3"]
    BB24["Block 24\n0x3755a4\n0x3755a7"]
    BB25["Block 25\n0x3755a8\n0x3755af"]
    BB26["Block 26\n0x3755b0\n0x3755b7"]
    BB27["Block 27\n0x3755b8\n0x3755c7"]
    BB28["Block 28\n0x3755c8\n0x3755cf"]
    BB29["Block 29\n0x3755d0\n0x3755d3"]
    BB30["Block 30\n0x3755d4\n0x3755f3"]
    BB31["Block 31\n0x3755f4\n0x3755f7"]
    BB32["Block 32\n0x3755f8\n0x375603"]
    BB33["Block 33\n0x375604\n0x375607"]
    BB34["Block 34\n0x375608\n0x375613"]
    BB35["Block 35\n0x375614\n0x37561b"]
    BB36["Block 36\n0x37561c\n0x37562b"]
    BB37["Block 37\n0x37562c\n0x375637"]
    BB38["Block 38\n0x375638\n0x37564f"]
    BB39["Block 39\n0x375650\n0x375663"]
    BB40["Block 40\n0x375664\n0x37566b"]
    BB41["Block 41\n0x37566c\n0x375673"]
    BB42["Block 42\n0x375674\n0x37567f"]
    BB43["Block 43\n0x375680\n0x37568b"]
    BB44["Block 44\n0x37568c\n0x3756af"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB9
    BB3 -->|"CONDITIONAL JUMP"| BB35
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB35
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"CONDITIONAL JUMP"| BB35
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB35
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB19
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB11
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB25
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB30
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB36
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB32
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB36
    BB19 -->|"CONDITIONAL JUMP"| BB34
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB21
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB34
    BB25 -->|"CONDITIONAL JUMP"| BB43
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB37
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB43
    BB30 -->|"CONDITIONAL JUMP"| BB36
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB36
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB44
    BB36 -->|"CONDITIONAL JUMP"| BB43
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB38
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x375400 | 0x37542f | 12 |
| 1 | 0x375430 | 0x37543b | 3 |
| 2 | 0x37543c | 0x37544b | 4 |
| 3 | 0x37544c | 0x375463 | 6 |
| 4 | 0x375464 | 0x37546f | 3 |
| 5 | 0x375470 | 0x375483 | 5 |
| 6 | 0x375484 | 0x37549b | 6 |
| 7 | 0x37549c | 0x3754a7 | 3 |
| 8 | 0x3754a8 | 0x3754b7 | 4 |
| 9 | 0x3754b8 | 0x3754e7 | 12 |
| 10 | 0x3754e8 | 0x3754f3 | 3 |
| 11 | 0x3754f4 | 0x37550b | 6 |
| 12 | 0x37550c | 0x37552b | 8 |
| 13 | 0x37552c | 0x375537 | 3 |
| 14 | 0x375538 | 0x375547 | 4 |
| 15 | 0x375548 | 0x37554b | 1 |
| 16 | 0x37554c | 0x37556b | 8 |
| 17 | 0x37556c | 0x37556f | 1 |
| 18 | 0x375570 | 0x375573 | 1 |
| 19 | 0x375574 | 0x37557b | 2 |
| 20 | 0x37557c | 0x375583 | 2 |
| 21 | 0x375584 | 0x37558f | 3 |
| 22 | 0x375590 | 0x375593 | 1 |
| 23 | 0x375594 | 0x3755a3 | 4 |
| 24 | 0x3755a4 | 0x3755a7 | 1 |
| 25 | 0x3755a8 | 0x3755af | 2 |
| 26 | 0x3755b0 | 0x3755b7 | 2 |
| 27 | 0x3755b8 | 0x3755c7 | 4 |
| 28 | 0x3755c8 | 0x3755cf | 2 |
| 29 | 0x3755d0 | 0x3755d3 | 1 |
| 30 | 0x3755d4 | 0x3755f3 | 8 |
| 31 | 0x3755f4 | 0x3755f7 | 1 |
| 32 | 0x3755f8 | 0x375603 | 3 |
| 33 | 0x375604 | 0x375607 | 1 |
| 34 | 0x375608 | 0x375613 | 3 |
| 35 | 0x375614 | 0x37561b | 2 |
| 36 | 0x37561c | 0x37562b | 4 |
| 37 | 0x37562c | 0x375637 | 3 |
| 38 | 0x375638 | 0x37564f | 6 |
| 39 | 0x375650 | 0x375663 | 5 |
| 40 | 0x375664 | 0x37566b | 2 |
| 41 | 0x37566c | 0x375673 | 2 |
| 42 | 0x375674 | 0x37567f | 3 |
| 43 | 0x375680 | 0x37568b | 3 |
| 44 | 0x37568c | 0x3756af | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 3 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 9 |
| 0 | 10 |
| 9 | 11 |
| 0 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 15 | 20 |
| 12 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 21 | 25 |
| 25 | 26 |
| 25 | 27 |
| 25 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 12 | 32 |
| 28 | 33 |
| 21 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 36 | 38 |
| 38 | 39 |
| 38 | 40 |
| 21 | 41 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | raster | RwRaster * |
| parameter | sourceImage | RwImage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3193a0, 8) |
| call_arg | callee: (ram, 0x330c20, 8) |
| call_arg | callee: (ram, 0x32c920, 8) |
| call_arg | callee: (ram, 0x3193a0, 8) |
| call_arg | callee: (ram, 0x330c20, 8) |
| call_arg | callee: (ram, 0x3271a0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x321d20, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x3318d0, 8) |
| call_arg | callee: (ram, 0x328120, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x329db0, 8) |
| call_arg | callee: (ram, 0x375a64, 8) |
| call_arg | callee: (ram, 0x32edd0, 8) |
| call_arg | callee: (ram, 0x32cab0, 8) |
| call_arg | callee: (ram, 0x375a64, 8) |
| call_arg | callee: (ram, 0x32edd0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32cab0, 8) |
| call_arg | callee: (ram, 0x3318d0, 8) |
| call_arg | callee: (ram, 0x325080, 8) |
| call_arg | callee: (ram, 0x329db0, 8) |
| call_arg | callee: (ram, 0x32edd0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    TextureRasterDefaultBuildMipmaps["TextureRasterDefaultBuildMipmaps"]
    RwImageCreate_callee["RwImageCreate"]
    TextureRasterDefaultBuildMipmaps -->|"call"| RwImageCreate_callee
    RwImageAllocatePixels_callee["RwImageAllocatePixels"]
    TextureRasterDefaultBuildMipmaps -->|"call"| RwImageAllocatePixels_callee
    RwImageSetFromRaster_callee["RwImageSetFromRaster"]
    TextureRasterDefaultBuildMipmaps -->|"call"| RwImageSetFromRaster_callee
    RwImageCreate_callee["RwImageCreate"]
    TextureRasterDefaultBuildMipmaps -->|"call"| RwImageCreate_callee
    RwImageAllocatePixels_callee["RwImageAllocatePixels"]
    TextureRasterDefaultBuildMipmaps -->|"call"| RwImageAllocatePixels_callee
    RwImageCopy_callee["RwImageCopy"]
    TextureRasterDefaultBuildMipmaps -->|"call"| RwImageCopy_callee
    RwRasterGetNumLevels_callee["RwRasterGetNumLevels"]
    TextureRasterDefaultBuildMipmaps -->|"call"| RwRasterGetNumLevels_callee
    RwRasterLock_callee["RwRasterLock"]
    TextureRasterDefaultBuildMipmaps -->|"call"| RwRasterLock_callee
    RwImageCreateResample_callee["RwImageCreateResample"]
    TextureRasterDefaultBuildMipmaps -->|"call"| RwImageCreateResample_callee
    RwRasterUnlock_callee["RwRasterUnlock"]
    TextureRasterDefaultBuildMipmaps -->|"call"| RwRasterUnlock_callee
    PalettizeMipmaps_callee["PalettizeMipmaps"]
    TextureRasterDefaultBuildMipmaps -->|"call"| PalettizeMipmaps_callee
    RwImageDestroy_callee["RwImageDestroy"]
    TextureRasterDefaultBuildMipmaps -->|"call"| RwImageDestroy_callee
    RwImageGammaCorrect_callee["RwImageGammaCorrect"]
    TextureRasterDefaultBuildMipmaps -->|"call"| RwImageGammaCorrect_callee
    PalettizeMipmaps_callee["PalettizeMipmaps"]
    TextureRasterDefaultBuildMipmaps -->|"call"| PalettizeMipmaps_callee
    RwImageDestroy_callee["RwImageDestroy"]
    TextureRasterDefaultBuildMipmaps -->|"call"| RwImageDestroy_callee
    RwImageGammaCorrect_callee["RwImageGammaCorrect"]
    TextureRasterDefaultBuildMipmaps -->|"call"| RwImageGammaCorrect_callee
    RwRasterLock_callee["RwRasterLock"]
    TextureRasterDefaultBuildMipmaps -->|"call"| RwRasterLock_callee
    RwRasterSetFromImage_callee["RwRasterSetFromImage"]
    TextureRasterDefaultBuildMipmaps -->|"call"| RwRasterSetFromImage_callee
    RwRasterUnlock_callee["RwRasterUnlock"]
    TextureRasterDefaultBuildMipmaps -->|"call"| RwRasterUnlock_callee
    RwImageDestroy_callee["RwImageDestroy"]
    TextureRasterDefaultBuildMipmaps -->|"call"| RwImageDestroy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwImageCreate` | `—` | `0x3193a0` | `0x375454` | No | Yes | RwImageCreate |
| `RwImageAllocatePixels` | `—` | `0x330c20` | `0x375468` | No | Yes | RwImageAllocatePixels |
| `RwImageSetFromRaster` | `—` | `0x32c920` | `0x37547c` | No | Yes | RwImageSetFromRaster |
| `RwImageCreate` | `—` | `0x3193a0` | `0x37548c` | No | Yes | RwImageCreate |
| `RwImageAllocatePixels` | `—` | `0x330c20` | `0x3754a0` | No | Yes | RwImageAllocatePixels |
| `RwImageCopy` | `—` | `0x3271a0` | `0x3754b4` | No | Yes | RwImageCopy |
| `RwRasterGetNumLevels` | `—` | `0x321d20` | `0x3754d8` | No | Yes | RwRasterGetNumLevels |
| `RwRasterLock` | `—` | `0x3318d0` | `0x375504` | No | Yes | RwRasterLock |
| `RwImageCreateResample` | `—` | `0x328120` | `0x375514` | No | Yes | RwImageCreateResample |
| `RwRasterUnlock` | `—` | `0x329db0` | `0x375524` | No | Yes | RwRasterUnlock |
| `PalettizeMipmaps` | `—` | `0x375a64` | `0x375560` | No | No |  |
| `RwImageDestroy` | `—` | `0x32edd0` | `0x375590` | No | Yes | RwImageDestroy |
| `RwImageGammaCorrect` | `—` | `0x32cab0` | `0x3755bc` | No | Yes | RwImageGammaCorrect |
| `PalettizeMipmaps` | `—` | `0x375a64` | `0x3755e8` | No | No |  |
| `RwImageDestroy` | `—` | `0x32edd0` | `0x375604` | No | Yes | RwImageDestroy |
| `RwImageGammaCorrect` | `—` | `0x32cab0` | `0x375620` | No | Yes | RwImageGammaCorrect |
| `RwRasterLock` | `—` | `0x3318d0` | `0x375644` | No | Yes | RwRasterLock |
| `RwRasterSetFromImage` | `—` | `0x325080` | `0x375658` | No | Yes | RwRasterSetFromImage |
| `RwRasterUnlock` | `—` | `0x329db0` | `0x375660` | No | Yes | RwRasterUnlock |
| `RwImageDestroy` | `—` | `0x32edd0` | `0x375670` | No | Yes | RwImageDestroy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x868e98` | — | — | INDIRECTION | No | Yes |
| `0x890438` | — | — | DATA | No | Yes |
| `0x37487c` | _rwTextureOpen | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | TextureRasterDefaultBuildMipmaps | — | WRITE | Yes | Yes |
