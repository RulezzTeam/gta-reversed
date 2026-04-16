# Function: `_rpMatFXTextureMaskCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3598cc` |
| **Signature** | `RwTexture * _rpMatFXTextureMaskCreate(RwTexture * baseTexture, RwTexture * maskTexture)` |
| **Return Type** | `RwTexture *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 189 |
| **Body Range** | `0x3598cc` .. `0x359bbf` |

## Function Metadata

**Comment:**

rpmatfx.cpp:1695
DWARF DIE: 8060a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3598cc
 * Signature: RwTexture * _rpMatFXTextureMaskCreate(RwTexture * baseTexture, RwTexture * maskTexture)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: RwImageCreate @ 0x3193a0 | (global)
 * CALLEE: RwImageAllocatePixels @ 0x330c20 | (global)
 * CALLEE: RwImageSetFromRaster @ 0x32c920 | (global)
 * CALLEE: RwImageResample @ 0x31cb60 | (global)
 * CALLEE: RwImageDestroy @ 0x32edd0 | (global)
 * CALLEE: RwImageMakeMask @ 0x327d60 | (global)
 * CALLEE: RwImageApplyMask @ 0x31f280 | (global)
 * CALLEE: RwImageFindRasterFormat @ 0x330fb0 | (global)
 * CALLEE: RwRasterCreate @ 0x31a980 | (global)
 * CALLEE: RwRasterSetFromImage @ 0x325080 | (global)
 * CALLEE: RwTextureCreate @ 0x31f950 | (global)
 * CALLEE: RwTextureSetName @ 0x325fc0 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: RwTexture * | RwTexture
 * TYPE: undefined8 | undefined8
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: typedef RwChar uchar | typedef RwChar uchar
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RwChar * | RwChar
 * TYPE: RwImage * | RwImage
 * TYPE: ulong | ulong
 * TYPE: RwRaster * | RwRaster
 * TYPE: RwChar *[2] | RwChar *[2
 */

/* rpmatfx.cpp:1695
   DWARF DIE: 8060a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwTexture * _rpMatFXTextureMaskCreate(RwTexture *baseTexture,RwTexture *maskTexture)

{
  RwUInt8 *pRVar1;
  uint uVar2;
  uint width;
  int height;
  RwChar RVar3;
  long lVar4;
  RwImage *image;
  RwImage *image_00;
  RwImage *image_01;
  RwTexture *texture;
  int iVar5;
  RwUInt32 RVar6;
  RwChar *pRVar7;
  RwChar *pRVar8;
  int iVar9;
  ulong uVar10;
  RwRaster *pRVar11;
  RwRaster *raster;
  uint local_a0;
  RwInt32 RStack_9c;
  RwChar *local_98 [2];
  undefined1[16] local_88;
  undefined8 uStack_80;
  undefined1[16] local_78;
  undefined8 uStack_70;
  long local_68;
  
                    /* Unresolved local var: RwRaster * maskRaster@[???]
                       Unresolved local var: RwInt32 maskX@[???]
                       Unresolved local var: RwInt32 maskY@[???]
                       Unresolved local var: RwImage * maskImage@[???]
                       Unresolved local var: RwRaster * baseRaster@[???]
                       Unresolved local var: RwInt32 baseX@[???]
                       Unresolved local var: RwInt32 baseY@[???]
                       Unresolved local var: RwImage * baseImage@[???]
                       Unresolved local var: RwRaster * newRaster@[???]
                       Unresolved local var: RwTexture * result@[???]
                       Unresolved local var: RwTextureAddressMode addrsMode@[???]
                       Unresolved local var: RwTextureFilterMode filterMode@[???] */
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  pRVar11 = maskTexture->raster;
  uVar2 = pRVar11->width;
  iVar9 = pRVar11->height;
  image = RwImageCreate(uVar2,iVar9,0x20);
  RwImageAllocatePixels(image);
  RwImageSetFromRaster(image,pRVar11);
  if (baseTexture == (RwTexture *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwInt32 y@[???]
                       Unresolved local var: RwInt32 x@[???] */
    width = pRVar11->width;
    height = pRVar11->height;
    image_00 = RwImageCreate(width,height,0x20);
    RwImageAllocatePixels(image_00);
    if (0 < height) {
      iVar5 = 0;
      do {
        if (0 < (int)width) {
          uVar10 = 0;
          do {
            pRVar1 = image_00->cpPixels + uVar10 * 4 + (long)(iVar5 * image_00->stride);
            pRVar1[0] = 0xff;
            pRVar1[1] = 0xff;
            pRVar1[2] = 0xff;
            pRVar1[3] = 0xff;
            uVar10 = uVar10 + 1;
          } while (width != uVar10);
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 != height);
    }
    raster = (RwRaster *)0x0;
  }
  else {
    raster = baseTexture->raster;
    width = raster->width;
    height = raster->height;
    image_00 = RwImageCreate(width,height,0x20);
    RwImageAllocatePixels(image_00);
    RwImageSetFromRaster(image_00,raster);
  }
  if ((height != iVar9) || (image_01 = image, width != uVar2)) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwImage * resampleImage@[???] */
    image_01 = RwImageCreate(width,height,0x20);
    RwImageAllocatePixels(image_01);
    RwImageResample(image_01,image);
    RwImageDestroy(image);
  }
  RwImageMakeMask(image_01);
  RwImageApplyMask(image_00,image_01);
                    /* Begin: lexical_block_2
                       Unresolved local var: RwInt32 rasterFlags@[???]
                       Unresolved local var: RwInt32 rasterDepth@[???]
                       Unresolved local var: RwInt32 rasterHeight@[???]
                       Unresolved local var: RwInt32 rasterWidth@[???]
                       Unresolved local var: RwInt32 rasterBaseFlags@[???] */
  RwImageFindRasterFormat
            (image_00,4,(RwInt32 *)&local_88,(RwInt32 *)local_98,&RStack_9c,(RwInt32 *)&local_a0);
  if (baseTexture == (RwTexture *)0x0) {
    raster = pRVar11;
  }
  local_a0 = (raster->cFormat & 0x90) << 8 | local_a0;
  pRVar11 = RwRasterCreate((RwInt32)local_88,(RwInt32)local_98[0],RStack_9c,local_a0);
  RwRasterSetFromImage(pRVar11,image_00);
  texture = RwTextureCreate(pRVar11);
  if (baseTexture == (RwTexture *)0x0) {
    RVar6 = maskTexture->filterAddressing;
  }
  else {
    RVar6 = baseTexture->filterAddressing;
  }
  uVar2 = RVar6 >> 0xc & 0xf;
  if ((RVar6 >> 8 & 0xf) != uVar2) {
    uVar2 = 0;
  }
  texture->filterAddressing =
       uVar2 << 8 | uVar2 << 0xc | RVar6 & 0xff | texture->filterAddressing & 0xffff0000;
  RwImageDestroy(image_00);
  RwImageDestroy(image_01);
                    /* Begin: lexical_block_3
                       Unresolved local var: RwChar[32] newName@[DW_OP_breg31(sp): +40] */
  uStack_70 = 0;
  local_78 = 0;
  uStack_80 = 0;
  local_88 = 0;
                    /* Begin: inline void GenBumpedTextureName(RwChar * bumpedTexName, RwTexture *
                       baseTexture, RwTexture * maskTexture)
                       Unresolved local var: RwChar *[2] oldName@[DW_OP_breg31(sp): +24]
                       Unresolved local var: RwInt32 i@[???]
                       Unresolved local var: RwChar * newPtr@[???] */
  if (baseTexture == (RwTexture *)0x0) {
    local_98[1] = maskTexture->name;
  }
  else {
    local_98[0] = baseTexture->name;
  }
  iVar9 = 0;
  pRVar7 = (RwChar *)&local_88;
  local_98[baseTexture != (RwTexture *)0x0] = maskTexture->name;
  do {
    RVar3 = *local_98[0];
    if (RVar3 == '\0') {
      RVar3 = *local_98[1];
      if (RVar3 == '\0') break;
LAB_00359b60:
      local_98[1] = local_98[1] + 1;
      *pRVar7 = RVar3;
      iVar9 = iVar9 + 1;
      pRVar7 = pRVar7 + 1;
    }
    else {
      local_98[0] = local_98[0] + 1;
      pRVar8 = pRVar7 + 1;
      *pRVar7 = RVar3;
      iVar9 = iVar9 + 1;
      RVar3 = *local_98[1];
      pRVar7 = pRVar8;
      if (RVar3 != '\0') goto LAB_00359b60;
    }
  } while (iVar9 < 0x1e);
  *pRVar7 = '\0';
  RwTextureSetName(texture,(RwChar *)&local_88);
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return texture;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3598ec` | **CALLOTHER** | `(unique, 0x100000c6, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x3598f4` | **INT_ADD** | `(unique, 0x10000320, 8)` | `(unique, 0x100000c6, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x3598f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3598f4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000320, 8)` | Type cast without changing bit representation |
| 4 | `0x359908` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000192, 8)` | Load value from memory address |
| 5 | `0x359908` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x35990c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7 | `0x35990c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 8 | `0x35990c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x35990c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x40b8, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x359918` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3193a0, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4), (cons...` | Direct function call |
| 11 | `0x359918` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x359918` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x359918` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x359918` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x359918` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x359918` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x359920` | **CALL** | `` | `(ram, 0x330c20, 8), (register, 0x4000, 8)` | Direct function call |
| 18 | `0x359920` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x359920` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x359920` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x359920` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x359920` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x359920` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x35992c` | **CALL** | `` | `(ram, 0x32c920, 8), (register, 0x4000, 8), (register, 0x40b8, 8)` | Direct function call |
| 25 | `0x35992c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x35992c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x35992c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x35992c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x35992c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x35992c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x359930` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 32 | `0x359930` | **CBRANCH** | `` | `(ram, 0x359974, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x359934` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0x100001aa, 8)` | Load value from memory address |
| 34 | `0x359934` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x35993c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 36 | `0x35993c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 37 | `0x35993c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40e0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x35993c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x40e0, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x359948` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3193a0, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4), (cons...` | Direct function call |
| 40 | `0x359948` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x359948` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x359948` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x359948` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x359948` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x359948` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x359950` | **CALL** | `` | `(ram, 0x330c20, 8), (register, 0x4000, 8)` | Direct function call |
| 47 | `0x359950` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x359950` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x359950` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x359950` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x359950` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x359950` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x35995c` | **CALL** | `` | `(ram, 0x32c920, 8), (register, 0x4000, 8), (register, 0x40e0, 8)` | Direct function call |
| 54 | `0x35995c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x35995c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x35995c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x35995c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x35995c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x35995c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x359968` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000152, 4), (unique, 0x47c00, 4)` | Integer inequality comparison (!=) |
| 61 | `0x35996c` | **CBRANCH** | `` | `(ram, 0x359a14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x35996c` | **COPY** | `(unique, 0x10000308, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 63 | `0x359974` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 64 | `0x359974` | **INT_ZEXT** | `(unique, 0x47e00, 8)` | `(unique, 0x47c00, 4)` | Zero-extend integer to a larger bit-width |
| 65 | `0x359974` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 66 | `0x359974` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x359974` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x40b8, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x359984` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3193a0, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4), (cons...` | Direct function call |
| 69 | `0x359984` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x359984` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x359984` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x359984` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x359984` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x359984` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x35998c` | **CALL** | `` | `(ram, 0x330c20, 8), (register, 0x4000, 8)` | Direct function call |
| 76 | `0x35998c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x35998c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x35998c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x35998c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x35998c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x35998c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x359994` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48000, 4)` | Signed integer less-than (<) |
| 83 | `0x359994` | **CBRANCH** | `` | `(ram, 0x3599d8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 84 | `0x359998` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 85 | `0x3599a0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x3599a4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000328, 4)` | Signed integer less-than (<) |
| 87 | `0x3599a4` | **CBRANCH** | `` | `(ram, 0x3599cc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 88 | `0x3599a4` | **CAST** | `(unique, 0x10000328, 4)` | `(unique, 0x47c00, 4)` | Type cast without changing bit representation |
| 89 | `0x3599a8` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 90 | `0x3599ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x3599ac` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x3599ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x3599b0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x3599b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x3599b4` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 96 | `0x3599b8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x55e00, 4)` | Sign-extend integer to a larger bit-width |
| 97 | `0x3599bc` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 98 | `0x3599bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (unique, 0x100001e2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x3599bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d0, 8), (const, 0xff, 1)` | Store value to memory address |
| 100 | `0x3599bc` | **INT_ADD** | `(unique, 0x100001e2, 8)` | `(unique, 0xda00, 8), (unique, 0xb700, 8)` | Integer addition |
| 101 | `0x3599bc` | **PTRADD** | `(unique, 0x100002d0, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x3599bc` | **PTRADD** | `(unique, 0x100002d8, 8)` | `(unique, 0xe300, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x3599bc` | **PTRADD** | `(unique, 0x100002e0, 8)` | `(unique, 0xe300, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x3599bc` | **PTRADD** | `(unique, 0x100002e8, 8)` | `(unique, 0xe300, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x3599bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d8, 8), (const, 0xff, 1)` | Store value to memory address |
| 106 | `0x3599bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e0, 8), (const, 0xff, 1)` | Store value to memory address |
| 107 | `0x3599bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e8, 8), (const, 0xff, 1)` | Store value to memory address |
| 108 | `0x3599c0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 109 | `0x3599c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x47e00, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 110 | `0x3599c8` | **CBRANCH** | `` | `(ram, 0x3599ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 111 | `0x3599cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 112 | `0x3599d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x48000, 4)` | Integer inequality comparison (!=) |
| 113 | `0x3599d4` | **CBRANCH** | `` | `(ram, 0x3599a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 114 | `0x3599d8` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 115 | `0x3599dc` | **INT_NOTEQUAL** | `(unique, 0x10000162, 1)` | `(unique, 0x10000156, 4), (unique, 0x48000, 4)` | Integer inequality comparison (!=) |
| 116 | `0x3599e0` | **CBRANCH** | `` | `(ram, 0x359968, 1), (unique, 0x10000162, 1)` | Conditional branch based on boolean condition |
| 117 | `0x3599e0` | **MULTIEQUAL** | `(unique, 0x10000152, 4)` | `(unique, 0x47c00, 4), (unique, 0x47c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x3599e0` | **MULTIEQUAL** | `(unique, 0x10000156, 4)` | `(unique, 0x48000, 4), (unique, 0x48000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x3599e0` | **MULTIEQUAL** | `(unique, 0x1000015a, 8)` | `(register, 0x40e0, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x3599e0` | **MULTIEQUAL** | `(unique, 0x10000163, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x3599e0` | **MULTIEQUAL** | `(unique, 0x1000016b, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x3599e0` | **MULTIEQUAL** | `(unique, 0x1000016f, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x3599e0` | **MULTIEQUAL** | `(unique, 0x10000173, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x3599e0` | **MULTIEQUAL** | `(unique, 0x1000017b, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x3599e0` | **MULTIEQUAL** | `(unique, 0x10000183, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x3599e0` | **MULTIEQUAL** | `(unique, 0x1000018b, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x3599f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3193a0, 8), (unique, 0x10000152, 4), (unique, 0x10000156, 4),...` | Direct function call |
| 128 | `0x3599f0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x1000016b, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x3599f0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x1000016f, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x3599f0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x10000173, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3599f0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x1000017b, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x3599f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x10000183, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x3599f0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000018b, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x3599f8` | **CALL** | `` | `(ram, 0x330c20, 8), (register, 0x4000, 8)` | Direct function call |
| 135 | `0x3599f8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x3599f8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x3599f8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x3599f8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x3599f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x3599f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x359a04` | **CALL** | `` | `(ram, 0x31cb60, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 142 | `0x359a04` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x359a04` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x359a04` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x359a04` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x359a04` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x359a04` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x359a0c` | **CALL** | `` | `(ram, 0x32edd0, 8), (register, 0x4000, 8)` | Direct function call |
| 149 | `0x359a0c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x359a0c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x359a0c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x359a0c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x359a0c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x359a0c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x359a14` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000308, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x359a14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x1000016b, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x359a14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x1000016f, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x359a14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x10000173, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x359a14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x1000017b, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x359a14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x10000183, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x359a14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000018b, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x359a1c` | **CALL** | `` | `(ram, 0x327d60, 8), (register, 0x40a8, 8)` | Direct function call |
| 163 | `0x359a1c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x359a1c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x359a1c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x359a1c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x359a1c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x359a1c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x359a28` | **CALL** | `` | `(ram, 0x31f280, 8), (unique, 0x10000163, 8), (register, 0x40a8, 8)` | Direct function call |
| 170 | `0x359a28` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x359a28` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x359a28` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x359a28` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x359a28` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x359a28` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x359a30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x359a34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x359a38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff64, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x359a3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x359a44` | **CALL** | `` | `(ram, 0x330fb0, 8), (unique, 0x10000163, 8), (const, 0x4, 4), (unique...` | Direct function call |
| 181 | `0x359a44` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x359a44` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x359a44` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x359a44` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x359a44` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x359a44` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x359a44` | **CAST** | `(unique, 0x1000032c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 188 | `0x359a44` | **CAST** | `(unique, 0x10000334, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 189 | `0x359a44` | **CAST** | `(unique, 0x1000033c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 190 | `0x359a48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 191 | `0x359a4c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 192 | `0x359a4c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002f0, 8), (unique, 0x100002f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x359a4c` | **COPY** | `(unique, 0x100002f0, 8)` | `(unique, 0x1000015a, 8)` | Direct copy/assignment of a value |
| 194 | `0x359a4c` | **COPY** | `(unique, 0x100002f8, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 195 | `0x359a50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 196 | `0x359a50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x3b500, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x359a5c` | **SUBPIECE** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 198 | `0x359a64` | **INT_LEFT** | `(unique, 0x24900, 4)` | `(unique, 0x1000013d, 4), (const, 0x8, 4)` | Left bit shift |
| 199 | `0x359a64` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 200 | `0x359a64` | **INT_AND** | `(unique, 0x1000013d, 4)` | `(register, 0x4048, 4), (const, 0x90, 4)` | Bitwise AND |
| 201 | `0x359a68` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24900, 4), (stack, 0xffffffffffffff60, 4)` | Bitwise OR |
| 202 | `0x359a70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a980, 8), (stack, 0xffffffffffffff78, 4), (stack, 0xfffffff...` | Direct function call |
| 203 | `0x359a70` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x5a100, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x359a70` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x359a70` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x359a70` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x359a7c` | **CALL** | `` | `(ram, 0x325080, 8), (register, 0x4000, 8), (unique, 0x10000163, 8)` | Direct function call |
| 208 | `0x359a7c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x359a7c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x359a7c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x359a7c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x359a84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f950, 8), (register, 0x4000, 8)` | Direct function call |
| 213 | `0x359a84` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x359a84` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x359a84` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x359a84` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x359a8c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 218 | `0x359a8c` | **CBRANCH** | `` | `(ram, 0x359a98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 219 | `0x359a90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 220 | `0x359a90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x359a94` | **BRANCH** | `` | `(ram, 0x359a9c, 1)` | Unconditional jump to target address |
| 222 | `0x359a98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 223 | `0x359a98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x359a9c` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 225 | `0x359a9c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xf, 4)` | Bitwise AND |
| 226 | `0x359a9c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x359aa0` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x4040, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 228 | `0x359aa0` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xf, 4)` | Bitwise AND |
| 229 | `0x359aa4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x81f00, 4), (unique, 0x81f00, 4)` | Integer inequality comparison (!=) |
| 230 | `0x359ab0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 231 | `0x359ab0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x359ab4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 233 | `0x359ab4` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 234 | `0x359ab4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x81f00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x359ab8` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x3b200, 4), (const, 0x8, 4)` | Left bit shift |
| 236 | `0x359abc` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x3b200, 4), (const, 0xc, 4)` | Left bit shift |
| 237 | `0x359abc` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x4fd00, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 238 | `0x359ac0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xffff0000, 4)` | Bitwise AND |
| 239 | `0x359ac4` | **INT_AND** | `(unique, 0x2a400, 4)` | `(register, 0x4040, 4), (const, 0xff, 4)` | Bitwise AND |
| 240 | `0x359ac4` | **INT_OR** | `(unique, 0x2a700, 4)` | `(unique, 0x5a100, 4), (unique, 0x2a400, 4)` | Bitwise OR |
| 241 | `0x359ac8` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x2a700, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 242 | `0x359ad0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 243 | `0x359ad0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x359ad4` | **CALL** | `` | `(ram, 0x32edd0, 8), (unique, 0x10000163, 8)` | Direct function call |
| 245 | `0x359ad4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x359ad4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x359ad4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x359ad4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x359adc` | **CALL** | `` | `(ram, 0x32edd0, 8), (register, 0x40a8, 8)` | Direct function call |
| 250 | `0x359adc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x359adc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x359adc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x359adc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x359ae4` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 255 | `0x359ae4` | **COPY** | `(stack, 0xffffffffffffff88, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 256 | `0x359ae8` | **COPY** | `(stack, 0xffffffffffffff80, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 257 | `0x359ae8` | **COPY** | `(stack, 0xffffffffffffff78, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 258 | `0x359aec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 259 | `0x359aec` | **CBRANCH** | `` | `(ram, 0x359b04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 260 | `0x359af0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x359b00` | **BRANCH** | `` | `(ram, 0x359b10, 1)` | Unconditional jump to target address |
| 262 | `0x359b08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x359b10` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x10000128, 1)` | Zero-extend integer to a larger bit-width |
| 264 | `0x359b10` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 265 | `0x359b10` | **BOOL_NEGATE** | `(unique, 0x10000128, 1)` | `(unique, 0x31600, 1)` | Boolean NOT (logical negation) |
| 266 | `0x359b10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x23700, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x359b10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x359b10` | **PTRSUB** | `(register, 0x4050, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x359b14` | **PTRSUB** | `(unique, 0x10000344, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x359b14` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000344, 8)` | Type cast without changing bit representation |
| 271 | `0x359b1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4050, 8)` | Store value to memory address |
| 272 | `0x359b1c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x359b1c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x359b1c` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x359b1c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000262, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x359b20` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x1000028f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x359b20` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x10000297, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x359b20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (unique, 0x1000029c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x359b20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (unique, 0x10000287, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x359b20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (unique, 0x100002a4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x359b20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (unique, 0x100002ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x359b20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (unique, 0x100002b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x359b20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (unique, 0x100002bc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x359b20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (unique, 0x100002c4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x359b24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (stack, 0xffffffffffffff68, 8)` | Load value from memory address |
| 286 | `0x359b28` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 287 | `0x359b28` | **CBRANCH** | `` | `(ram, 0x359b54, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 288 | `0x359b2c` | **PTRADD** | `(unique, 0x23700, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x359b38` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x359b38` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 291 | `0x359b38` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x359b38` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x359b38` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x359b38` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x359b38` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x359b3c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 297 | `0x359b40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (stack, 0xffffffffffffff70, 8)` | Load value from memory address |
| 298 | `0x359b44` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 299 | `0x359b44` | **CBRANCH** | `` | `(ram, 0x359b60, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 300 | `0x359b44` | **COPY** | `(unique, 0x10000300, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 301 | `0x359b58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (stack, 0xffffffffffffff70, 8)` | Load value from memory address |
| 302 | `0x359b5c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 303 | `0x359b5c` | **CBRANCH** | `` | `(ram, 0x359b78, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 304 | `0x359b60` | **PTRADD** | `(unique, 0x23700, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 305 | `0x359b60` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000300, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x359b60` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x22f00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x359b60` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x359b60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x23700, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x359b60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x359b60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x359b60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x359b60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x359b60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x359b64` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 315 | `0x359b64` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 316 | `0x359b64` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x359b64` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x359b64` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x359b64` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x359b64` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x359b68` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 322 | `0x359b74` | **INT_SLESS** | `(unique, 0x1000029b, 1)` | `(unique, 0x10000297, 4), (const, 0x1e, 4)` | Signed integer less-than (<) |
| 323 | `0x359b74` | **CBRANCH** | `` | `(ram, 0x359b20, 1), (unique, 0x1000029b, 1)` | Conditional branch based on boolean condition |
| 324 | `0x359b74` | **MULTIEQUAL** | `(unique, 0x10000287, 8)` | `(unique, 0x23700, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x359b74` | **MULTIEQUAL** | `(unique, 0x1000028f, 8)` | `(unique, 0x10000310, 8), (unique, 0x10000300, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x359b74` | **MULTIEQUAL** | `(unique, 0x10000297, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x359b74` | **MULTIEQUAL** | `(unique, 0x1000029c, 8)` | `(stack, 0xffffffffffffff68, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x359b74` | **MULTIEQUAL** | `(unique, 0x100002a4, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x359b74` | **MULTIEQUAL** | `(unique, 0x100002ac, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x359b74` | **MULTIEQUAL** | `(unique, 0x100002b4, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x359b74` | **MULTIEQUAL** | `(unique, 0x100002bc, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x359b74` | **MULTIEQUAL** | `(unique, 0x100002c4, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x359b74` | **COPY** | `(unique, 0x10000310, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 334 | `0x359b78` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000028f, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x359b78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x1000029c, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x359b78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000287, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x359b78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x100002a4, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x359b78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x100002ac, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x359b78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x100002b4, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x359b78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x100002bc, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x359b78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x100002c4, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x359b78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x359b80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1)` | Store value to memory address |
| 344 | `0x359b80` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x359b80` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x359b80` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x359b80` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x359b84` | **CALL** | `` | `(ram, 0x325fc0, 8), (register, 0x4000, 8), (unique, 0x1000034c, 8)` | Direct function call |
| 349 | `0x359b84` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x359b84` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x359b84` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x359b84` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x359b84` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x359b84` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x359b84` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x359b84` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x359b84` | **CAST** | `(unique, 0x1000034c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 358 | `0x359b88` | **INT_ADD** | `(unique, 0x10000354, 8)` | `(unique, 0x100000c6, 8), (const, 0x28, 8)` | Integer addition |
| 359 | `0x359b88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 360 | `0x359b88` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000354, 8)` | Type cast without changing bit representation |
| 361 | `0x359b90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer equality comparison (==) |
| 362 | `0x359b94` | **CBRANCH** | `` | `(ram, 0x359bbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 363 | `0x359b98` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 364 | `0x359bb8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 365 | `0x359bbc` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 366 | `0x359bbc` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 367 | `0x359bbc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x359bbc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x359bbc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x359bbc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x359bbc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x359bbc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x359bbc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x359bbc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LEFT | Left bit shift |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_68 | (unique, 0x10000183, 8) | ? | — | 2091 | 2553 | 462 |
| local_68 | (unique, 0x100002c4, 8) | ? | — | 2109 | 2602 | 493 |
| local_68 | (register, 0x4040, 8) | ? | — | 48 | 2083 | 2035 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2083 | 2084 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2084 | 2085 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2085 | 2088 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2088 | 2089 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2089 | 2090 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2090 | 2553 | 463 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2086 | 2087 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2087 | 2553 | 466 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2091 | 2092 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2092 | 2093 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2093 | 2094 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2094 | 2112 | 18 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2095 | 2112 | 17 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2095 | 2096 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2096 | 2097 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2097 | 2098 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2098 | 2099 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2099 | 2100 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2100 | 2101 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2101 | 2102 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2102 | 2109 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2106 | 2111 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2106 | 2602 | 496 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2108 | 2111 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2108 | 2602 | 494 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2107 | 2110 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2103 | 2107 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 424 | 2104 | 1680 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2104 | 2104 | 0 |
| baseTexture | (register, 0x4000, 8) | ? | — | 75 | 2578 | 2503 |
| maskTexture | (register, 0x4008, 8) | ? | — | 2558 | 2580 | 22 |
| uStack_80 | (unique, 0x100002ac, 8) | ? | — | 2013 | 2599 | 586 |
| uStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 698 | 2013 | 1315 |
| uStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2010 | 2015 | 5 |
| uStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2010 | 2599 | 589 |
| uStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2012 | 2015 | 3 |
| uStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2012 | 2599 | 587 |
| uStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2011 | 2014 | 3 |
| uStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2007 | 2011 | 4 |
| uStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2007 | 2008 | 1 |
| uStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2008 | 2008 | 0 |
| RStack_9c | (unique, 0x1000016f, 4) | ? | — | 1863 | 2550 | 687 |
| RStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1855 | 1855 | 0 |
| RStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1855 | 1856 | 1 |
| RStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1856 | 1857 | 1 |
| RStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1857 | 1860 | 3 |
| RStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1860 | 1861 | 1 |
| RStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1861 | 1862 | 1 |
| RStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1862 | 2550 | 688 |
| RStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1858 | 1859 | 1 |
| RStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1859 | 2550 | 691 |
| RStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1863 | 1864 | 1 |
| RStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1864 | 1865 | 1 |
| RStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1865 | 1866 | 1 |
| RStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1866 | 1884 | 18 |
| RStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1867 | 1884 | 17 |
| RStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1867 | 1868 | 1 |
| RStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1868 | 1869 | 1 |
| RStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 219 | 1869 | 1650 |
| height | (unique, 0x48000, 4) | ? | — | 537 | 2545 | 2008 |
| height | (unique, 0x48000, 4) | ? | — | 84 | 2545 | 2461 |
| height | (unique, 0x10000156, 4) | ? | — | 125 | 2545 | 2420 |
| width | (unique, 0x47c00, 4) | ? | — | 534 | 2621 | 2087 |
| width | (unique, 0x47c00, 4) | ? | — | 81 | 2544 | 2463 |
| width | (unique, 0x10000152, 4) | ? | — | 114 | 2544 | 2430 |
| lVar4 | (unique, 0x100000c6, 8) | ? | — | 47 | 694 | 647 |
| RVar3 | (unique, 0x4a100, 1) | ? | — | 358 | 376 | 18 |
| RVar3 | (unique, 0x4a100, 1) | ? | — | 491 | 1779 | 1288 |
| RVar3 | (unique, 0x4a100, 1) | ? | — | 385 | 1779 | 1394 |
| RVar3 | (unique, 0x4a100, 1) | ? | — | 516 | 1779 | 1263 |
| uStack_70 | (unique, 0x100002bc, 8) | ? | — | 2077 | 2601 | 524 |
| uStack_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 695 | 2077 | 1382 |
| uStack_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2074 | 2079 | 5 |
| uStack_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2074 | 2601 | 527 |
| uStack_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2076 | 2079 | 3 |
| uStack_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2076 | 2601 | 525 |
| uStack_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2075 | 2078 | 3 |
| uStack_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2071 | 2075 | 4 |
| uStack_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2071 | 2072 | 1 |
| uStack_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2072 | 2072 | 0 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 279 | 869 | 590 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 277 | 869 | 592 |
| uVar2 | (unique, 0x47c00, 4) | ? | — | 57 | 114 | 57 |
| uVar2 | (unique, 0x81f00, 4) | ? | — | 248 | 869 | 621 |
| pRVar1 | (unique, 0xe300, 8) | ? | — | 598 | 2610 | 2012 |
| RVar6 | (unique, 0x48f00, 4) | ? | — | 231 | 1750 | 1519 |
| RVar6 | (unique, 0x48f00, 4) | ? | — | 531 | 1750 | 1219 |
| RVar6 | (register, 0x4040, 4) | ? | — | 235 | 1750 | 1515 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 621 | 1732 | 1111 |
| iVar5 | (register, 0x4040, 4) | ? | — | 582 | 1732 | 1150 |
| iVar5 | (register, 0x4040, 4) | ? | — | 1731 | 1732 | 1 |
| pRVar8 | (register, 0x4040, 8) | ? | — | 375 | 2616 | 2241 |
| pRVar7 | (unique, 0x23700, 8) | ? | — | 1392 | 2625 | 1233 |
| pRVar7 | (unique, 0x1000028f, 8) | ? | — | 1392 | 2594 | 1202 |
| pRVar7 | (unique, 0x10000300, 8) | ? | — | 1394 | 2616 | 1222 |
| pRVar7 | (unique, 0x10000310, 8) | ? | — | 2594 | 2618 | 24 |
| pRVar7 | (register, 0x4040, 8) | ? | — | 490 | 1394 | 904 |
| pRVar7 | (register, 0x4040, 8) | ? | — | 413 | 1393 | 980 |
| pRVar7 | (register, 0x4040, 8) | ? | — | 375 | 1394 | 1019 |
| image_00 | (unique, 0x10000163, 8) | ? | — | 145 | 2548 | 2403 |
| image_00 | (register, 0x4000, 8) | ? | — | 545 | 2567 | 2022 |
| image_00 | (register, 0x4000, 8) | ? | — | 91 | 2548 | 2457 |
| image | (register, 0x4000, 8) | ? | — | 67 | 2617 | 2550 |
| texture | (register, 0x4000, 8) | ? | — | 226 | 2577 | 2351 |
| image_01 | (unique, 0x10000308, 8) | ? | — | 1565 | 2617 | 1052 |
| image_01 | (register, 0x4000, 8) | ? | — | 125 | 1565 | 1440 |
| image_01 | (register, 0x40a8, 8) | ? | — | 141 | 1565 | 1424 |
| uVar10 | (unique, 0x23700, 8) | ? | — | 603 | 1494 | 891 |
| uVar10 | (register, 0x4050, 8) | ? | — | 597 | 1494 | 897 |
| uVar10 | (register, 0x4050, 8) | ? | — | 576 | 1494 | 918 |
| iVar9 | (unique, 0x22f00, 4) | ? | — | 380 | 2595 | 2215 |
| iVar9 | (unique, 0x22f00, 4) | ? | — | 495 | 2595 | 2100 |
| iVar9 | (unique, 0x48000, 4) | ? | — | 60 | 641 | 581 |
| iVar9 | (unique, 0x10000297, 4) | ? | — | 511 | 2595 | 2084 |
| iVar9 | (register, 0x4048, 4) | ? | — | 495 | 1774 | 1279 |
| iVar9 | (register, 0x4048, 4) | ? | — | 380 | 1774 | 1394 |
| iVar9 | (register, 0x4048, 4) | ? | — | 1772 | 1773 | 1 |
| raster | (unique, 0x3b500, 8) | ? | — | 870 | 2573 | 1703 |
| raster | (unique, 0x1000015a, 8) | ? | — | 2546 | 2614 | 68 |
| raster | (unique, 0x100002f0, 8) | ? | — | 870 | 2614 | 1744 |
| raster | (unique, 0x100002f8, 8) | ? | — | 870 | 2615 | 1745 |
| raster | (register, 0x40e0, 8) | ? | — | 636 | 2546 | 1910 |
| raster | (register, 0x40e0, 8) | ? | — | 78 | 2563 | 2485 |
| pRVar11 | (register, 0x4000, 8) | ? | — | 219 | 226 | 7 |
| pRVar11 | (register, 0x40b8, 8) | ? | — | 55 | 2615 | 2560 |
| local_a0 | (unique, 0x5a100, 4) | ? | — | 214 | 1838 | 1624 |
| local_a0 | (unique, 0x1000016b, 4) | ? | — | 1831 | 2549 | 718 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1823 | 1823 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1823 | 1824 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1824 | 1825 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1825 | 1828 | 3 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1828 | 1829 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1829 | 1830 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1830 | 2549 | 719 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1826 | 1827 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1827 | 2549 | 722 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1831 | 1832 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1832 | 1833 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1833 | 1834 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1834 | 1852 | 18 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1835 | 1852 | 17 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1835 | 1836 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1836 | 1837 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 214 | 1837 | 1623 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1838 | 1839 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1839 | 1840 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1840 | 1841 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1841 | 1842 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1842 | 1843 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1843 | 1844 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1844 | 1844 | 0 |
| local_88 | (unique, 0x100002a4, 8) | ? | — | 1981 | 2598 | 617 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 699 | 1981 | 1282 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1978 | 1983 | 5 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1978 | 2598 | 620 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1980 | 1983 | 3 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1980 | 2598 | 618 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1975 | 1982 | 7 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1975 | 1976 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1976 | 1976 | 0 |
| local_78 | (unique, 0x100002b4, 8) | ? | — | 2045 | 2600 | 555 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 696 | 2045 | 1349 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2042 | 2047 | 5 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2042 | 2600 | 558 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2044 | 2047 | 3 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2044 | 2600 | 556 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2043 | 2046 | 3 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2039 | 2043 | 4 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2039 | 2040 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2040 | 2040 | 0 |
| local_98 | (unique, 0x23700, 8) | ? | — | 365 | 2597 | 2232 |
| local_98 | (unique, 0x23700, 8) | ? | — | 1917 | 2578 | 661 |
| local_98 | (unique, 0x10000173, 8) | ? | — | 1896 | 2551 | 655 |
| local_98 | (unique, 0x1000029c, 8) | ? | — | 1914 | 2597 | 683 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1888 | 1888 | 0 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1888 | 1889 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1889 | 1890 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1890 | 1893 | 3 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1893 | 1894 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1894 | 1895 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1895 | 2551 | 656 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1891 | 1892 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1892 | 2551 | 659 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1896 | 1897 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1897 | 1898 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1898 | 1899 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1899 | 1918 | 19 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1900 | 1918 | 18 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1900 | 1901 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1901 | 1902 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1887 | 1903 | 16 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1903 | 1904 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1904 | 1905 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1905 | 1906 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1906 | 1907 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1907 | 1917 | 10 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1910 | 1917 | 7 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1910 | 1914 | 4 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 358 | 1916 | 1558 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1916 | 2597 | 681 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1908 | 1915 | 7 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1908 | 1909 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1909 | 1909 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| baseTexture | RwTexture * | 1 |
| maskTexture | RwTexture * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| baseTexture | RwTexture * | (register, 0x4000, 8) |
| image_00 | RwImage * | (register, 0x4000, 8) |
| image_00 | RwImage * | (register, 0x4000, 8) |
| image | RwImage * | (register, 0x4000, 8) |
| texture | RwTexture * | (register, 0x4000, 8) |
| image_01 | RwImage * | (register, 0x4000, 8) |
| pRVar11 | RwRaster * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_68 | (unique, 0x10000183, 8) | 0x3599e0 | INDIRECT@0x3599f0, MULTIEQUAL@0x359a14 |
| local_68 | (unique, 0x100002c4, 8) | 0x359b74 | MULTIEQUAL@0x359b20, MULTIEQUAL@0x359b78 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x359a14 | INDIRECT@0x359a1c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x359b20 | INDIRECT@0x359b38, MULTIEQUAL@0x359b60, MULTIEQUAL@0x359b78 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x359b60 | INDIRECT@0x359b64 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x359b78 | INDIRECT@0x359b80 |
| uStack_80 | (unique, 0x100002ac, 8) | 0x359b74 | MULTIEQUAL@0x359b20, MULTIEQUAL@0x359b78 |
| uStack_80 | (stack, 0xffffffffffffff80, 8) | 0x359b20 | INDIRECT@0x359b38, MULTIEQUAL@0x359b60, MULTIEQUAL@0x359b78 |
| uStack_80 | (stack, 0xffffffffffffff80, 8) | 0x359b60 | INDIRECT@0x359b64 |
| uStack_80 | (stack, 0xffffffffffffff80, 8) | 0x359b78 | INDIRECT@0x359b80 |
| RStack_9c | (unique, 0x1000016f, 4) | 0x3599e0 | INDIRECT@0x3599f0, MULTIEQUAL@0x359a14 |
| RStack_9c | (stack, 0xffffffffffffff64, 4) | 0x359a14 | INDIRECT@0x359a1c |
| height | (unique, 0x10000156, 4) | 0x3599e0 | INT_NOTEQUAL@0x3599dc, CALL@0x3599f0 |
| width | (unique, 0x10000152, 4) | 0x3599e0 | INT_NOTEQUAL@0x359968, CALL@0x3599f0 |
| RVar3 | (unique, 0x4a100, 1) | 0x359b60 | STORE@0x359b64 |
| uStack_70 | (unique, 0x100002bc, 8) | 0x359b74 | MULTIEQUAL@0x359b20, MULTIEQUAL@0x359b78 |
| uStack_70 | (stack, 0xffffffffffffff90, 8) | 0x359b20 | INDIRECT@0x359b38, MULTIEQUAL@0x359b60, MULTIEQUAL@0x359b78 |
| uStack_70 | (stack, 0xffffffffffffff90, 8) | 0x359b60 | INDIRECT@0x359b64 |
| uStack_70 | (stack, 0xffffffffffffff90, 8) | 0x359b78 | INDIRECT@0x359b80 |
| uVar2 | (unique, 0x3b200, 4) | 0x359ab4 | INT_LEFT@0x359ab8, INT_LEFT@0x359abc |
| RVar6 | (register, 0x4040, 4) | 0x359a9c | INT_RIGHT@0x359a9c, INT_RIGHT@0x359aa0, INT_AND@0x359ac4 |
| iVar5 | (register, 0x4040, 4) | 0x3599a0 | INT_MULT@0x3599b4, INT_ADD@0x3599cc |
| pRVar7 | (unique, 0x1000028f, 8) | 0x359b74 | MULTIEQUAL@0x359b20, MULTIEQUAL@0x359b78 |
| pRVar7 | (register, 0x4040, 8) | 0x359b60 | PTRADD@0x359b64, STORE@0x359b64 |
| pRVar7 | (register, 0x4040, 8) | 0x359b78 | STORE@0x359b80 |
| pRVar7 | (register, 0x4040, 8) | 0x359b20 | PTRADD@0x359b38, STORE@0x359b38, MULTIEQUAL@0x359b60, MULTIEQUAL@0x359b78 |
| image_00 | (unique, 0x10000163, 8) | 0x3599e0 | CALL@0x359a28, CALL@0x359a44, CALL@0x359a7c, CALL@0x359ad4 |
| image_01 | (register, 0x40a8, 8) | 0x359a14 | CALL@0x359a1c, CALL@0x359a28, CALL@0x359adc |
| uVar10 | (register, 0x4050, 8) | 0x3599ac | INT_MULT@0x3599bc, INT_ADD@0x3599c0 |
| iVar9 | (unique, 0x10000297, 4) | 0x359b74 | MULTIEQUAL@0x359b20, INT_SLESS@0x359b74 |
| iVar9 | (register, 0x4048, 4) | 0x359b60 | INT_ADD@0x359b68 |
| iVar9 | (register, 0x4048, 4) | 0x359b20 | INT_ADD@0x359b3c, MULTIEQUAL@0x359b60 |
| raster | (unique, 0x3b500, 8) | 0x359a4c | PTRSUB@0x359a50 |
| raster | (unique, 0x1000015a, 8) | 0x3599e0 | COPY@0x359a4c |
| local_a0 | (unique, 0x1000016b, 4) | 0x3599e0 | INDIRECT@0x3599f0, MULTIEQUAL@0x359a14 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x359a14 | INDIRECT@0x359a1c |
| local_88 | (unique, 0x100002a4, 8) | 0x359b74 | MULTIEQUAL@0x359b20, MULTIEQUAL@0x359b78 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x359b20 | INDIRECT@0x359b38, MULTIEQUAL@0x359b60, MULTIEQUAL@0x359b78 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x359b60 | INDIRECT@0x359b64 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x359b78 | INDIRECT@0x359b84 |
| local_78 | (unique, 0x100002b4, 8) | 0x359b74 | MULTIEQUAL@0x359b20, MULTIEQUAL@0x359b78 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x359b20 | INDIRECT@0x359b38, MULTIEQUAL@0x359b60, MULTIEQUAL@0x359b78 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x359b60 | INDIRECT@0x359b64 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x359b78 | INDIRECT@0x359b80 |
| local_98 | (unique, 0x10000173, 8) | 0x3599e0 | INDIRECT@0x3599f0, MULTIEQUAL@0x359a14 |
| local_98 | (unique, 0x1000029c, 8) | 0x359b74 | MULTIEQUAL@0x359b20, MULTIEQUAL@0x359b78 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x359a14 | INDIRECT@0x359a1c |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x359b10 | INDIRECT@0x359b1c |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x359b20 | LOAD@0x359b24, PTRADD@0x359b2c, MULTIEQUAL@0x359b60, MULTIEQUAL@0x359b78 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x359b60 | MULTIEQUAL@0x359b74 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x359b78 | INDIRECT@0x359b84 |

### SSA Def-Use Graph

Nodes: 206 | Edges: 509

## Decompiler AST

Nodes: 782 | Edges: 781

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3598cc | — |
| block_1 | BlockNode | B1 | 0x359974 | — |
| block_2 | BlockNode | B2 | 0x359998 | — |
| block_3 | BlockNode | B3 | 0x3599a0 | — |
| block_4 | BlockNode | B4 | 0x3599a8 | — |
| block_5 | BlockNode | B5 | 0x3599ac | — |
| block_6 | BlockNode | B6 | 0x3599cc | — |
| block_7 | BlockNode | B7 | 0x3599d8 | — |
| block_8 | BlockNode | B8 | 0x359934 | — |
| block_9 | BlockNode | B9 | 0x3599e0 | — |
| block_10 | BlockNode | B10 | 0x359968 | — |
| block_11 | BlockNode | B11 | 0x3599e4 | — |
| block_12 | BlockNode | B12 | 0x359a14 | — |
| block_13 | BlockNode | B13 | 0x359a4c | — |
| block_14 | BlockNode | B14 | 0x359a4c | — |
| block_15 | BlockNode | B15 | 0x359a98 | — |
| block_16 | BlockNode | B16 | 0x359a90 | — |
| block_17 | BlockNode | B17 | 0x359a9c | — |
| block_18 | BlockNode | B18 | 0x359ab4 | — |
| block_19 | BlockNode | B19 | 0x359ab4 | — |
| block_20 | BlockNode | B20 | 0x359b04 | — |
| block_21 | BlockNode | B21 | 0x359af0 | — |
| block_22 | BlockNode | B22 | 0x359b10 | — |
| block_23 | BlockNode | B23 | 0x359b20 | — |
| block_24 | BlockNode | B24 | 0x359b54 | — |
| block_25 | BlockNode | B25 | 0x359b2c | — |
| block_26 | BlockNode | B26 | 0x359b60 | — |
| block_27 | BlockNode | B27 | 0x359b74 | — |
| block_28 | BlockNode | B28 | 0x359b78 | — |
| block_29 | BlockNode | B29 | 0x359bbc | — |
| block_30 | BlockNode | B30 | 0x359b98 | — |
| stmt_0 | StmtNode | call | 0x3598ec | 0 |
| expr_1 | ExprNode | (unique, 0x100000c6, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x3598f4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000320, 8) (unique, 0x100000c6, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3598f4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3598f4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000320, 8) | — | — |
| stmt_8 | StmtNode | load | 0x359908 | 4 |
| expr_9 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x10000192, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x359908 | 5 |
| expr_11 | ExprNode | (unique, 0x10000192, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x35990c | 6 |
| expr_13 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_14 | StmtNode | load | 0x35990c | 7 |
| expr_15 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x35990c | 8 |
| expr_17 | ExprNode | (unique, 0xef00, 8) (register, 0x40b8, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x35990c | 9 |
| expr_19 | ExprNode | (unique, 0x47f00, 8) (register, 0x40b8, 8), (const, 0x1c, 8) | — | — |
| stmt_20 | StmtNode | call | 0x359918 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x3193a0, 8), (unique, 0x47c00, 4), (unique, 0x48... | — | — |
| stmt_22 | StmtNode | assignment | 0x359918 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x43, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x359918 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x43, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x359918 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x43, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x359918 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x43, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x359918 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x43, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x359918 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x43, 4) | — | — |
| stmt_34 | StmtNode | call | 0x359920 | 17 |
| expr_35 | ExprNode | None (ram, 0x330c20, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x359920 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x46, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x359920 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x46, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x359920 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x46, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x359920 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x46, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x359920 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x46, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x359920 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x46, 4) | — | — |
| stmt_48 | StmtNode | call | 0x35992c | 24 |
| expr_49 | ExprNode | None (ram, 0x32c920, 8), (register, 0x4000, 8), (register, 0x40b8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x35992c | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x4a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x35992c | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x4a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x35992c | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x4a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x35992c | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x4a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x35992c | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x4a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x35992c | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x4a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x359930 | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x359930 | 32 |
| expr_65 | ExprNode | None (ram, 0x359974, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | load | 0x359934 | 33 |
| expr_67 | ExprNode | (register, 0x40e0, 8) (const, 0x1b1, 4), (unique, 0x100001aa, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x359934 | 34 |
| expr_69 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | load | 0x35993c | 35 |
| expr_71 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_72 | StmtNode | load | 0x35993c | 36 |
| expr_73 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x35993c | 37 |
| expr_75 | ExprNode | (unique, 0xef00, 8) (register, 0x40e0, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x35993c | 38 |
| expr_77 | ExprNode | (unique, 0x47f00, 8) (register, 0x40e0, 8), (const, 0x1c, 8) | — | — |
| stmt_78 | StmtNode | call | 0x359948 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (ram, 0x3193a0, 8), (unique, 0x47c00, 4), (unique, 0x48... | — | — |
| stmt_80 | StmtNode | assignment | 0x359948 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x5b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x359948 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x5b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x359948 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x5b, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x359948 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x5b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x359948 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x5b, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x359948 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x5b, 4) | — | — |
| stmt_92 | StmtNode | call | 0x359950 | 46 |
| expr_93 | ExprNode | None (ram, 0x330c20, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x359950 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x5e, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x359950 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x5e, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x359950 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x5e, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x359950 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x5e, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x359950 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x5e, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x359950 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x5e, 4) | — | — |
| stmt_106 | StmtNode | call | 0x35995c | 53 |
| expr_107 | ExprNode | None (ram, 0x32c920, 8), (register, 0x4000, 8), (register, 0x40e0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x35995c | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x62, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x35995c | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x62, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x35995c | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x62, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x35995c | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x62, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x35995c | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x62, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x35995c | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x62, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x359968 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (unique, 0x10000152, 4), (unique, 0x47c00, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x35996c | 61 |
| expr_123 | ExprNode | None (ram, 0x359a14, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x35996c | 62 |
| expr_125 | ExprNode | (unique, 0x10000308, 8) (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | load | 0x359974 | 63 |
| expr_127 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x359974 | 64 |
| expr_129 | ExprNode | (unique, 0x47e00, 8) (unique, 0x47c00, 4) | — | — |
| stmt_130 | StmtNode | load | 0x359974 | 65 |
| expr_131 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x359974 | 66 |
| expr_133 | ExprNode | (unique, 0xef00, 8) (register, 0x40b8, 8), (const, 0x18, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x359974 | 67 |
| expr_135 | ExprNode | (unique, 0x47f00, 8) (register, 0x40b8, 8), (const, 0x1c, 8) | — | — |
| stmt_136 | StmtNode | call | 0x359984 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (ram, 0x3193a0, 8), (unique, 0x47c00, 4), (unique, 0x48... | — | — |
| stmt_138 | StmtNode | assignment | 0x359984 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x221, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x359984 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x221, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x359984 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x221, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x359984 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x221, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x359984 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x221, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x359984 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x221, 4) | — | — |
| stmt_150 | StmtNode | call | 0x35998c | 75 |
| expr_151 | ExprNode | None (ram, 0x330c20, 8), (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x35998c | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x224, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x35998c | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x224, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x35998c | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x224, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x35998c | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x224, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x35998c | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x224, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x35998c | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x224, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x359994 | 82 |
| expr_165 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48000, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x359994 | 83 |
| expr_167 | ExprNode | None (ram, 0x3599d8, 1), (unique, 0x2400, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x359998 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3599a0 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3599a4 | 86 |
| expr_173 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000328, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x3599a4 | 87 |
| expr_175 | ExprNode | None (ram, 0x3599cc, 1), (unique, 0x2400, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x3599a4 | 88 |
| expr_177 | ExprNode | (unique, 0x10000328, 4) (unique, 0x47c00, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3599a8 | 89 |
| expr_179 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | load | 0x3599ac | 90 |
| expr_181 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3599ac | 91 |
| expr_183 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3599ac | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_186 | StmtNode | load | 0x3599b0 | 93 |
| expr_187 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3599b0 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3599b4 | 95 |
| expr_191 | ExprNode | (unique, 0x55e00, 4) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3599b8 | 96 |
| expr_193 | ExprNode | (unique, 0xb700, 8) (unique, 0x55e00, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3599bc | 97 |
| expr_195 | ExprNode | (unique, 0xda00, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3599bc | 98 |
| expr_197 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (unique, 0x100001e2, 8), (const, 0... | — | — |
| stmt_198 | StmtNode | store | 0x3599bc | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d0, 8), (const, 0xff, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x3599bc | 100 |
| expr_201 | ExprNode | (unique, 0x100001e2, 8) (unique, 0xda00, 8), (unique, 0xb700, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3599bc | 101 |
| expr_203 | ExprNode | (unique, 0x100002d0, 8) (unique, 0xe300, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3599bc | 102 |
| expr_205 | ExprNode | (unique, 0x100002d8, 8) (unique, 0xe300, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3599bc | 103 |
| expr_207 | ExprNode | (unique, 0x100002e0, 8) (unique, 0xe300, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3599bc | 104 |
| expr_209 | ExprNode | (unique, 0x100002e8, 8) (unique, 0xe300, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_210 | StmtNode | store | 0x3599bc | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d8, 8), (const, 0xff, 1) | — | — |
| stmt_212 | StmtNode | store | 0x3599bc | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e0, 8), (const, 0xff, 1) | — | — |
| stmt_214 | StmtNode | store | 0x3599bc | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e8, 8), (const, 0xff, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x3599c0 | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3599c4 | 109 |
| expr_219 | ExprNode | (register, 0x108, 1) (unique, 0x47e00, 8), (unique, 0x23700, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x3599c8 | 110 |
| expr_221 | ExprNode | None (ram, 0x3599ac, 1), (register, 0x108, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x3599cc | 111 |
| expr_223 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3599d0 | 112 |
| expr_225 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x48000, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x3599d4 | 113 |
| expr_227 | ExprNode | None (ram, 0x3599a0, 1), (register, 0x108, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x3599d8 | 114 |
| expr_229 | ExprNode | (register, 0x40e0, 8) (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3599dc | 115 |
| expr_231 | ExprNode | (unique, 0x10000162, 1) (unique, 0x10000156, 4), (unique, 0x48000, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x3599e0 | 116 |
| expr_233 | ExprNode | None (ram, 0x359968, 1), (unique, 0x10000162, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x3599e0 | 117 |
| expr_235 | ExprNode | (unique, 0x10000152, 4) (unique, 0x47c00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3599e0 | 118 |
| expr_237 | ExprNode | (unique, 0x10000156, 4) (unique, 0x48000, 4), (unique, 0x48000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3599e0 | 119 |
| expr_239 | ExprNode | (unique, 0x1000015a, 8) (register, 0x40e0, 8), (register, 0x40e0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3599e0 | 120 |
| expr_241 | ExprNode | (unique, 0x10000163, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3599e0 | 121 |
| expr_243 | ExprNode | (unique, 0x1000016b, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xfffffffffff... | — | — |
| stmt_244 | StmtNode | assignment | 0x3599e0 | 122 |
| expr_245 | ExprNode | (unique, 0x1000016f, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xfffffffffff... | — | — |
| stmt_246 | StmtNode | assignment | 0x3599e0 | 123 |
| expr_247 | ExprNode | (unique, 0x10000173, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xfffffffffff... | — | — |
| stmt_248 | StmtNode | assignment | 0x3599e0 | 124 |
| expr_249 | ExprNode | (unique, 0x1000017b, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xfffffffffff... | — | — |
| stmt_250 | StmtNode | assignment | 0x3599e0 | 125 |
| expr_251 | ExprNode | (unique, 0x10000183, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xfffffffffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x3599e0 | 126 |
| expr_253 | ExprNode | (unique, 0x1000018b, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xfffffffffff... | — | — |
| stmt_254 | StmtNode | call | 0x3599f0 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 8) (ram, 0x3193a0, 8), (unique, 0x10000152, 4), (unique, 0... | — | — |
| stmt_256 | StmtNode | assignment | 0x3599f0 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff60, 4) (unique, 0x1000016b, 4), (const, 0x7d, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3599f0 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff64, 4) (unique, 0x1000016f, 4), (const, 0x7d, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3599f0 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff68, 8) (unique, 0x10000173, 8), (const, 0x7d, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3599f0 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff70, 8) (unique, 0x1000017b, 8), (const, 0x7d, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3599f0 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x10000183, 8), (const, 0x7d, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3599f0 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x1000018b, 4), (const, 0x7d, 4) | — | — |
| stmt_268 | StmtNode | call | 0x3599f8 | 134 |
| expr_269 | ExprNode | None (ram, 0x330c20, 8), (register, 0x4000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3599f8 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x80, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3599f8 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x80, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3599f8 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x80, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3599f8 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x80, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3599f8 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x80, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3599f8 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x80, 4) | — | — |
| stmt_282 | StmtNode | call | 0x359a04 | 141 |
| expr_283 | ExprNode | None (ram, 0x31cb60, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x359a04 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x84, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x359a04 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x84, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x359a04 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x84, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x359a04 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x84, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x359a04 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x84, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x359a04 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x84, 4) | — | — |
| stmt_296 | StmtNode | call | 0x359a0c | 148 |
| expr_297 | ExprNode | None (ram, 0x32edd0, 8), (register, 0x4000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x359a0c | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x87, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x359a0c | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x87, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x359a0c | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x87, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x359a0c | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x87, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x359a0c | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x87, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x359a0c | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x87, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x359a14 | 155 |
| expr_311 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000308, 8), (register, 0x4000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x359a14 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff60, 4) (unique, 0x1000016b, 4), (stack, 0xfffffffffff... | — | — |
| stmt_314 | StmtNode | assignment | 0x359a14 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff64, 4) (unique, 0x1000016f, 4), (stack, 0xfffffffffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x359a14 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff68, 8) (unique, 0x10000173, 8), (stack, 0xfffffffffff... | — | — |
| stmt_318 | StmtNode | assignment | 0x359a14 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff70, 8) (unique, 0x1000017b, 8), (stack, 0xfffffffffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x359a14 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x10000183, 8), (stack, 0xfffffffffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x359a14 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x1000018b, 4), (stack, 0xfffffffffff... | — | — |
| stmt_324 | StmtNode | call | 0x359a1c | 162 |
| expr_325 | ExprNode | None (ram, 0x327d60, 8), (register, 0x40a8, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x359a1c | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x8d, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x359a1c | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x8d, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x359a1c | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x8d, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x359a1c | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x8d, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x359a1c | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x8d, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x359a1c | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x8d, 4) | — | — |
| stmt_338 | StmtNode | call | 0x359a28 | 169 |
| expr_339 | ExprNode | None (ram, 0x31f280, 8), (unique, 0x10000163, 8), (register, 0x40a8, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x359a28 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x91, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x359a28 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x91, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x359a28 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x91, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x359a28 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x91, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x359a28 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x91, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x359a28 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x91, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x359a30 | 176 |
| expr_353 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x359a34 | 177 |
| expr_355 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x359a38 | 178 |
| expr_357 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff64, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x359a3c | 179 |
| expr_359 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_360 | StmtNode | call | 0x359a44 | 180 |
| expr_361 | ExprNode | None (ram, 0x330fb0, 8), (unique, 0x10000163, 8), (const, 0x4, 4), (unique, 0... | — | — |
| stmt_362 | StmtNode | assignment | 0x359a44 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xb1, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x359a44 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xb1, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x359a44 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xb1, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x359a44 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xb1, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x359a44 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xb1, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x359a44 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xb1, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x359a44 | 187 |
| expr_375 | ExprNode | (unique, 0x1000032c, 8) (unique, 0x23700, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x359a44 | 188 |
| expr_377 | ExprNode | (unique, 0x10000334, 8) (unique, 0x23700, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x359a44 | 189 |
| expr_379 | ExprNode | (unique, 0x1000033c, 8) (unique, 0x23700, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x359a48 | 190 |
| expr_381 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | branch | 0x359a4c | 191 |
| expr_383 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x359a4c | 192 |
| expr_385 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002f0, 8), (unique, 0x100002f8, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x359a4c | 193 |
| expr_387 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x1000015a, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x359a4c | 194 |
| expr_389 | ExprNode | (unique, 0x100002f8, 8) (register, 0x40b8, 8) | — | — |
| stmt_390 | StmtNode | load | 0x359a50 | 195 |
| expr_391 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x359a50 | 196 |
| expr_393 | ExprNode | (unique, 0xbc00, 8) (unique, 0x3b500, 8), (const, 0x2e, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x359a5c | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x359a64 | 198 |
| expr_397 | ExprNode | (unique, 0x24900, 4) (unique, 0x1000013d, 4), (const, 0x8, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x359a64 | 199 |
| expr_399 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x359a64 | 200 |
| expr_401 | ExprNode | (unique, 0x1000013d, 4) (register, 0x4048, 4), (const, 0x90, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x359a68 | 201 |
| expr_403 | ExprNode | (unique, 0x5a100, 4) (unique, 0x24900, 4), (stack, 0xffffffffffffff60, 4) | — | — |
| stmt_404 | StmtNode | call | 0x359a70 | 202 |
| expr_405 | ExprNode | (register, 0x4000, 8) (ram, 0x31a980, 8), (stack, 0xffffffffffffff78, 4), (st... | — | — |
| stmt_406 | StmtNode | assignment | 0x359a70 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff60, 4) (unique, 0x5a100, 4), (const, 0xdb, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x359a70 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xdb, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x359a70 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xdb, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x359a70 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xdb, 4) | — | — |
| stmt_414 | StmtNode | call | 0x359a7c | 207 |
| expr_415 | ExprNode | None (ram, 0x325080, 8), (register, 0x4000, 8), (unique, 0x10000163, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x359a7c | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xdf, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x359a7c | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xdf, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x359a7c | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xdf, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x359a7c | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xdf, 4) | — | — |
| stmt_424 | StmtNode | call | 0x359a84 | 212 |
| expr_425 | ExprNode | (register, 0x4000, 8) (ram, 0x31f950, 8), (register, 0x4000, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x359a84 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xe2, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x359a84 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xe2, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x359a84 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xe2, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x359a84 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xe2, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x359a8c | 217 |
| expr_435 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | branch | 0x359a8c | 218 |
| expr_437 | ExprNode | None (ram, 0x359a98, 1), (unique, 0x31600, 1) | — | — |
| stmt_438 | StmtNode | load | 0x359a90 | 219 |
| expr_439 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x359a90 | 220 |
| expr_441 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_442 | StmtNode | branch | 0x359a94 | 221 |
| expr_443 | ExprNode | None (ram, 0x359a9c, 1) | — | — |
| stmt_444 | StmtNode | load | 0x359a98 | 222 |
| expr_445 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x359a98 | 223 |
| expr_447 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x359a9c | 224 |
| expr_449 | ExprNode | (unique, 0x81900, 4) (register, 0x4040, 4), (const, 0x8, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x359a9c | 225 |
| expr_451 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xf, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x359a9c | 226 |
| expr_453 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x359aa0 | 227 |
| expr_455 | ExprNode | (unique, 0x81900, 4) (register, 0x4040, 4), (const, 0xc, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x359aa0 | 228 |
| expr_457 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xf, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x359aa4 | 229 |
| expr_459 | ExprNode | (register, 0x108, 1) (unique, 0x81f00, 4), (unique, 0x81f00, 4) | — | — |
| stmt_460 | StmtNode | load | 0x359ab0 | 230 |
| expr_461 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x359ab0 | 231 |
| expr_463 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_464 | StmtNode | branch | 0x359ab4 | 232 |
| expr_465 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_466 | StmtNode | assignment | 0x359ab4 | 233 |
| expr_467 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3598ec | (unique, 0x100000c6, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100000c6, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x3598f4 | (unique, 0x10000320, 8) = (unique, 0x100000c6, 8) + (const, 0x28, 8) | (unique, 0x10000320, 8) | (unique, 0x100000c6, 8), (const, 0x28, 8) | exact |
| 2 | 0x3598f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3598f4 | (unique, 0xc200, 8) = cast((unique, 0x10000320, 8)) | (unique, 0xc200, 8) | (unique, 0x10000320, 8) | inferred |
| 4 | 0x359908 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x10000192, 8) | exact |
| 5 | 0x359908 | (unique, 0x10000192, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x35990c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 7 | 0x35990c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 8 | 0x35990c | (unique, 0xef00, 8) = ptrsub((register, 0x40b8, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 9 | 0x35990c | (unique, 0x47f00, 8) = ptrsub((register, 0x40b8, 8), (const, 0x1c, 8)) | (unique, 0x47f00, 8) | (register, 0x40b8, 8), (const, 0x1c, 8) | inferred |
| 10 | 0x359918 | (register, 0x4000, 8) = (ram, 0x3193a0, 8)((unique, 0x47c00, 4), (unique, 0x48000, 4), (const, 0x20, 4)) | (register, 0x4000, 8) | (ram, 0x3193a0, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4), (co... | inferred |
| 11 | 0x359918 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x43, 4) | inferred |
| 12 | 0x359918 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x43, 4) | inferred |
| 13 | 0x359918 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x43, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x43, 4) | inferred |
| 14 | 0x359918 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x43, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x43, 4) | inferred |
| 15 | 0x359918 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x43, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x43, 4) | inferred |
| 16 | 0x359918 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x43, 4) | inferred |
| 17 | 0x359920 | (ram, 0x330c20, 8)((register, 0x4000, 8)) |  | (ram, 0x330c20, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x359920 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x46, 4) | inferred |
| 19 | 0x359920 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x46, 4) | inferred |
| 20 | 0x359920 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x46, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x46, 4) | inferred |
| 21 | 0x359920 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x46, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x46, 4) | inferred |
| 22 | 0x359920 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x46, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x46, 4) | inferred |
| 23 | 0x359920 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x46, 4) | inferred |
| 24 | 0x35992c | (ram, 0x32c920, 8)((register, 0x4000, 8), (register, 0x40b8, 8)) |  | (ram, 0x32c920, 8), (register, 0x4000, 8), (register, 0x40b8, 8) | inferred |
| 25 | 0x35992c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x4a, 4) | inferred |
| 26 | 0x35992c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x4a, 4) | inferred |
| 27 | 0x35992c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x4a, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x4a, 4) | inferred |
| 28 | 0x35992c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x4a, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x4a, 4) | inferred |
| 29 | 0x35992c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x4a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x4a, 4) | inferred |
| 30 | 0x35992c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x4a, 4) | inferred |
| 31 | 0x359930 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x359930 | if ((unique, 0x31600, 1)) goto (ram, 0x359974, 1) |  | (ram, 0x359974, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x359934 | (register, 0x40e0, 8) = *((const, 0x1b1, 4)) | (register, 0x40e0, 8) | (const, 0x1b1, 4), (unique, 0x100001aa, 8) | exact |
| 34 | 0x359934 | (unique, 0x100001aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x35993c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 36 | 0x35993c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 37 | 0x35993c | (unique, 0xef00, 8) = ptrsub((register, 0x40e0, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x40e0, 8), (const, 0x18, 8) | inferred |
| 38 | 0x35993c | (unique, 0x47f00, 8) = ptrsub((register, 0x40e0, 8), (const, 0x1c, 8)) | (unique, 0x47f00, 8) | (register, 0x40e0, 8), (const, 0x1c, 8) | inferred |
| 39 | 0x359948 | (register, 0x4000, 8) = (ram, 0x3193a0, 8)((unique, 0x47c00, 4), (unique, 0x48000, 4), (const, 0x20, 4)) | (register, 0x4000, 8) | (ram, 0x3193a0, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4), (co... | inferred |
| 40 | 0x359948 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x5b, 4) | inferred |
| 41 | 0x359948 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x5b, 4) | inferred |
| 42 | 0x359948 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x5b, 4) | inferred |
| 43 | 0x359948 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x5b, 4) | inferred |
| 44 | 0x359948 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x5b, 4) | inferred |
| 45 | 0x359948 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x5b, 4) | inferred |
| 46 | 0x359950 | (ram, 0x330c20, 8)((register, 0x4000, 8)) |  | (ram, 0x330c20, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x359950 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x5e, 4) | inferred |
| 48 | 0x359950 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x5e, 4) | inferred |
| 49 | 0x359950 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x5e, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x5e, 4) | inferred |
| 50 | 0x359950 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x5e, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x5e, 4) | inferred |
| 51 | 0x359950 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x5e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x5e, 4) | inferred |
| 52 | 0x359950 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x5e, 4) | inferred |
| 53 | 0x35995c | (ram, 0x32c920, 8)((register, 0x4000, 8), (register, 0x40e0, 8)) |  | (ram, 0x32c920, 8), (register, 0x4000, 8), (register, 0x40e0, 8) | inferred |
| 54 | 0x35995c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x62, 4) | inferred |
| 55 | 0x35995c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x62, 4) | inferred |
| 56 | 0x35995c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x62, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x62, 4) | inferred |
| 57 | 0x35995c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x62, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x62, 4) | inferred |
| 58 | 0x35995c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x62, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x62, 4) | inferred |
| 59 | 0x35995c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x62, 4) | inferred |
| 60 | 0x359968 | (register, 0x108, 1) = int_notequal((unique, 0x10000152, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x10000152, 4), (unique, 0x47c00, 4) | inferred |
| 61 | 0x35996c | if ((register, 0x108, 1)) goto (ram, 0x359a14, 1) |  | (ram, 0x359a14, 1), (register, 0x108, 1) | inferred |
| 62 | 0x35996c | (unique, 0x10000308, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000308, 8) | (register, 0x4000, 8) | inferred |
| 63 | 0x359974 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 64 | 0x359974 | (unique, 0x47e00, 8) = int_zext((unique, 0x47c00, 4)) | (unique, 0x47e00, 8) | (unique, 0x47c00, 4) | inferred |
| 65 | 0x359974 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 66 | 0x359974 | (unique, 0xef00, 8) = ptrsub((register, 0x40b8, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 67 | 0x359974 | (unique, 0x47f00, 8) = ptrsub((register, 0x40b8, 8), (const, 0x1c, 8)) | (unique, 0x47f00, 8) | (register, 0x40b8, 8), (const, 0x1c, 8) | inferred |
| 68 | 0x359984 | (register, 0x4000, 8) = (ram, 0x3193a0, 8)((unique, 0x47c00, 4), (unique, 0x48000, 4), (const, 0x20, 4)) | (register, 0x4000, 8) | (ram, 0x3193a0, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4), (co... | inferred |
| 69 | 0x359984 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x221, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x221, 4) | inferred |
| 70 | 0x359984 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x221, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x221, 4) | inferred |
| 71 | 0x359984 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x221, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x221, 4) | inferred |
| 72 | 0x359984 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x221, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x221, 4) | inferred |
| 73 | 0x359984 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x221, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x221, 4) | inferred |
| 74 | 0x359984 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x221, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x221, 4) | inferred |
| 75 | 0x35998c | (ram, 0x330c20, 8)((register, 0x4000, 8)) |  | (ram, 0x330c20, 8), (register, 0x4000, 8) | inferred |
| 76 | 0x35998c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x224, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x224, 4) | inferred |
| 77 | 0x35998c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x224, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x224, 4) | inferred |
| 78 | 0x35998c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x224, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x224, 4) | inferred |
| 79 | 0x35998c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x224, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x224, 4) | inferred |
| 80 | 0x35998c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x224, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x224, 4) | inferred |
| 81 | 0x35998c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x224, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x224, 4) | inferred |
| 82 | 0x359994 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48000, 4) | inferred |
| 83 | 0x359994 | if ((unique, 0x2400, 1)) goto (ram, 0x3599d8, 1) |  | (ram, 0x3599d8, 1), (unique, 0x2400, 1) | inferred |
| 84 | 0x359998 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 85 | 0x3599a0 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 86 | 0x3599a4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000328, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000328, 4) | inferred |
| 87 | 0x3599a4 | if ((unique, 0x2400, 1)) goto (ram, 0x3599cc, 1) |  | (ram, 0x3599cc, 1), (unique, 0x2400, 1) | inferred |
| 88 | 0x3599a4 | (unique, 0x10000328, 4) = cast((unique, 0x47c00, 4)) | (unique, 0x10000328, 4) | (unique, 0x47c00, 4) | inferred |
| 89 | 0x3599a8 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 90 | 0x3599ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x3599ac | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 92 | 0x3599ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 93 | 0x3599b0 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x3599b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 95 | 0x3599b4 | (unique, 0x55e00, 4) = int_mult((register, 0x4040, 4), (unique, 0x48f00, 4)) | (unique, 0x55e00, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 96 | 0x3599b8 | (unique, 0xb700, 8) = int_sext((unique, 0x55e00, 4)) | (unique, 0xb700, 8) | (unique, 0x55e00, 4) | inferred |
| 97 | 0x3599bc | (unique, 0xda00, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 98 | 0x3599bc | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (unique, 0x100001e2, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (unique, 0x100001e2, 8), (const, 0x1, 8) | inferred |
| 99 | 0x3599bc | *((unique, 0x100002d0, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x100002d0, 8), (const, 0xff, 1) | exact |
| 100 | 0x3599bc | (unique, 0x100001e2, 8) = (unique, 0xda00, 8) + (unique, 0xb700, 8) | (unique, 0x100001e2, 8) | (unique, 0xda00, 8), (unique, 0xb700, 8) | exact |
| 101 | 0x3599bc | (unique, 0x100002d0, 8) = ptradd((unique, 0xe300, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100002d0, 8) | (unique, 0xe300, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 102 | 0x3599bc | (unique, 0x100002d8, 8) = ptradd((unique, 0xe300, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100002d8, 8) | (unique, 0xe300, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 103 | 0x3599bc | (unique, 0x100002e0, 8) = ptradd((unique, 0xe300, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100002e0, 8) | (unique, 0xe300, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 104 | 0x3599bc | (unique, 0x100002e8, 8) = ptradd((unique, 0xe300, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100002e8, 8) | (unique, 0xe300, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 105 | 0x3599bc | *((unique, 0x100002d8, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x100002d8, 8), (const, 0xff, 1) | exact |
| 106 | 0x3599bc | *((unique, 0x100002e0, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x100002e0, 8), (const, 0xff, 1) | exact |
| 107 | 0x3599bc | *((unique, 0x100002e8, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x100002e8, 8), (const, 0xff, 1) | exact |
| 108 | 0x3599c0 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 109 | 0x3599c4 | (register, 0x108, 1) = int_notequal((unique, 0x47e00, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (unique, 0x47e00, 8), (unique, 0x23700, 8) | inferred |
| 110 | 0x3599c8 | if ((register, 0x108, 1)) goto (ram, 0x3599ac, 1) |  | (ram, 0x3599ac, 1), (register, 0x108, 1) | inferred |
| 111 | 0x3599cc | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 112 | 0x3599d0 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (unique, 0x48000, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x48000, 4) | inferred |
| 113 | 0x3599d4 | if ((register, 0x108, 1)) goto (ram, 0x3599a0, 1) |  | (ram, 0x3599a0, 1), (register, 0x108, 1) | inferred |
| 114 | 0x3599d8 | (register, 0x40e0, 8) = copy((const, 0x0, 8)) | (register, 0x40e0, 8) | (const, 0x0, 8) | inferred |
| 115 | 0x3599dc | (unique, 0x10000162, 1) = int_notequal((unique, 0x10000156, 4), (unique, 0x48000, 4)) | (unique, 0x10000162, 1) | (unique, 0x10000156, 4), (unique, 0x48000, 4) | inferred |
| 116 | 0x3599e0 | if ((unique, 0x10000162, 1)) goto (ram, 0x359968, 1) |  | (ram, 0x359968, 1), (unique, 0x10000162, 1) | inferred |
| 117 | 0x3599e0 | (unique, 0x10000152, 4) = phi((unique, 0x47c00, 4), (unique, 0x47c00, 4)) | (unique, 0x10000152, 4) | (unique, 0x47c00, 4), (unique, 0x47c00, 4) | inferred |
| 118 | 0x3599e0 | (unique, 0x10000156, 4) = phi((unique, 0x48000, 4), (unique, 0x48000, 4)) | (unique, 0x10000156, 4) | (unique, 0x48000, 4), (unique, 0x48000, 4) | inferred |
| 119 | 0x3599e0 | (unique, 0x1000015a, 8) = phi((register, 0x40e0, 8), (register, 0x40e0, 8)) | (unique, 0x1000015a, 8) | (register, 0x40e0, 8), (register, 0x40e0, 8) | inferred |
| 120 | 0x3599e0 | (unique, 0x10000163, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000163, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 121 | 0x3599e0 | (unique, 0x1000016b, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (unique, 0x1000016b, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 122 | 0x3599e0 | (unique, 0x1000016f, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (unique, 0x1000016f, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 123 | 0x3599e0 | (unique, 0x10000173, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (unique, 0x10000173, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 124 | 0x3599e0 | (unique, 0x1000017b, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (unique, 0x1000017b, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 125 | 0x3599e0 | (unique, 0x10000183, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (unique, 0x10000183, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 126 | 0x3599e0 | (unique, 0x1000018b, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (unique, 0x1000018b, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 127 | 0x3599f0 | (register, 0x4000, 8) = (ram, 0x3193a0, 8)((unique, 0x10000152, 4), (unique, 0x10000156, 4), (const, 0x20, 4)) | (register, 0x4000, 8) | (ram, 0x3193a0, 8), (unique, 0x10000152, 4), (unique, 0x10000156, 4... | inferred |
| 128 | 0x3599f0 | (stack, 0xffffffffffffff60, 4) = indirect((unique, 0x1000016b, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffff60, 4) | (unique, 0x1000016b, 4), (const, 0x7d, 4) | inferred |
| 129 | 0x3599f0 | (stack, 0xffffffffffffff64, 4) = indirect((unique, 0x1000016f, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffff64, 4) | (unique, 0x1000016f, 4), (const, 0x7d, 4) | inferred |
| 130 | 0x3599f0 | (stack, 0xffffffffffffff68, 8) = indirect((unique, 0x10000173, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffff68, 8) | (unique, 0x10000173, 8), (const, 0x7d, 4) | inferred |
| 131 | 0x3599f0 | (stack, 0xffffffffffffff70, 8) = indirect((unique, 0x1000017b, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x1000017b, 8), (const, 0x7d, 4) | inferred |
| 132 | 0x3599f0 | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x10000183, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x10000183, 8), (const, 0x7d, 4) | inferred |
| 133 | 0x3599f0 | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x1000018b, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x1000018b, 4), (const, 0x7d, 4) | inferred |
| 134 | 0x3599f8 | (ram, 0x330c20, 8)((register, 0x4000, 8)) |  | (ram, 0x330c20, 8), (register, 0x4000, 8) | inferred |
| 135 | 0x3599f8 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x80, 4) | inferred |
| 136 | 0x3599f8 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x80, 4) | inferred |
| 137 | 0x3599f8 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x80, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x80, 4) | inferred |
| 138 | 0x3599f8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x80, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x80, 4) | inferred |
| 139 | 0x3599f8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x80, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x80, 4) | inferred |
| 140 | 0x3599f8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x80, 4) | inferred |
| 141 | 0x359a04 | (ram, 0x31cb60, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x31cb60, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 142 | 0x359a04 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x84, 4) | inferred |
| 143 | 0x359a04 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x84, 4) | inferred |
| 144 | 0x359a04 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x84, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x84, 4) | inferred |
| 145 | 0x359a04 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x84, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x84, 4) | inferred |
| 146 | 0x359a04 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x84, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x84, 4) | inferred |
| 147 | 0x359a04 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x84, 4) | inferred |
| 148 | 0x359a0c | (ram, 0x32edd0, 8)((register, 0x4000, 8)) |  | (ram, 0x32edd0, 8), (register, 0x4000, 8) | inferred |
| 149 | 0x359a0c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x87, 4) | inferred |
| 150 | 0x359a0c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x87, 4) | inferred |
| 151 | 0x359a0c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x87, 4) | inferred |
| 152 | 0x359a0c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x87, 4) | inferred |
| 153 | 0x359a0c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x87, 4) | inferred |
| 154 | 0x359a0c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x87, 4) | inferred |
| 155 | 0x359a14 | (register, 0x40a8, 8) = phi((unique, 0x10000308, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (unique, 0x10000308, 8), (register, 0x4000, 8) | inferred |
| 156 | 0x359a14 | (stack, 0xffffffffffffff60, 4) = phi((unique, 0x1000016b, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (unique, 0x1000016b, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 157 | 0x359a14 | (stack, 0xffffffffffffff64, 4) = phi((unique, 0x1000016f, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (unique, 0x1000016f, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 158 | 0x359a14 | (stack, 0xffffffffffffff68, 8) = phi((unique, 0x10000173, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (unique, 0x10000173, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 159 | 0x359a14 | (stack, 0xffffffffffffff70, 8) = phi((unique, 0x1000017b, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x1000017b, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 160 | 0x359a14 | (stack, 0xffffffffffffff98, 8) = phi((unique, 0x10000183, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x10000183, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 161 | 0x359a14 | (stack, 0xffffffffffffff78, 4) = phi((unique, 0x1000018b, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x1000018b, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 162 | 0x359a1c | (ram, 0x327d60, 8)((register, 0x40a8, 8)) |  | (ram, 0x327d60, 8), (register, 0x40a8, 8) | inferred |
| 163 | 0x359a1c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x8d, 4) | inferred |
| 164 | 0x359a1c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x8d, 4) | inferred |
| 165 | 0x359a1c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x8d, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x8d, 4) | inferred |
| 166 | 0x359a1c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x8d, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x8d, 4) | inferred |
| 167 | 0x359a1c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x8d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x8d, 4) | inferred |
| 168 | 0x359a1c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x8d, 4) | inferred |
| 169 | 0x359a28 | (ram, 0x31f280, 8)((unique, 0x10000163, 8), (register, 0x40a8, 8)) |  | (ram, 0x31f280, 8), (unique, 0x10000163, 8), (register, 0x40a8, 8) | inferred |
| 170 | 0x359a28 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x91, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x91, 4) | inferred |
| 171 | 0x359a28 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x91, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x91, 4) | inferred |
| 172 | 0x359a28 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x91, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x91, 4) | inferred |
| 173 | 0x359a28 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x91, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x91, 4) | inferred |
| 174 | 0x359a28 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x91, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x91, 4) | inferred |
| 175 | 0x359a28 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x91, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x91, 4) | inferred |
| 176 | 0x359a30 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 177 | 0x359a34 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 178 | 0x359a38 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff64, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff64, 8) | inferred |
| 179 | 0x359a3c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 180 | 0x359a44 | (ram, 0x330fb0, 8)((unique, 0x10000163, 8), (const, 0x4, 4), (unique, 0x1000032c, 8), (unique, 0x10000334, 8), (unique, 0x23700, 8), (unique, 0x1000033c, 8)) |  | (ram, 0x330fb0, 8), (unique, 0x10000163, 8), (const, 0x4, 4), (uniq... | inferred |
| 181 | 0x359a44 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xb1, 4) | inferred |
| 182 | 0x359a44 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xb1, 4) | inferred |
| 183 | 0x359a44 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xb1, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xb1, 4) | inferred |
| 184 | 0x359a44 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xb1, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xb1, 4) | inferred |
| 185 | 0x359a44 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xb1, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xb1, 4) | inferred |
| 186 | 0x359a44 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xb1, 4) | inferred |
| 187 | 0x359a44 | (unique, 0x1000032c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000032c, 8) | (unique, 0x23700, 8) | inferred |
| 188 | 0x359a44 | (unique, 0x10000334, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000334, 8) | (unique, 0x23700, 8) | inferred |
| 189 | 0x359a44 | (unique, 0x1000033c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000033c, 8) | (unique, 0x23700, 8) | inferred |
| 190 | 0x359a48 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 191 | 0x359a4c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 192 | 0x359a4c | (unique, 0x3b500, 8) = phi((unique, 0x100002f0, 8), (unique, 0x100002f8, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002f0, 8), (unique, 0x100002f8, 8) | inferred |
| 193 | 0x359a4c | (unique, 0x100002f0, 8) = copy((unique, 0x1000015a, 8)) | (unique, 0x100002f0, 8) | (unique, 0x1000015a, 8) | inferred |
| 194 | 0x359a4c | (unique, 0x100002f8, 8) = copy((register, 0x40b8, 8)) | (unique, 0x100002f8, 8) | (register, 0x40b8, 8) | inferred |
| 195 | 0x359a50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 196 | 0x359a50 | (unique, 0xbc00, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x2e, 8)) | (unique, 0xbc00, 8) | (unique, 0x3b500, 8), (const, 0x2e, 8) | inferred |
| 197 | 0x359a5c | (stack, 0xffffffffffffff68, 4) = subpiece((stack, 0xffffffffffffff68, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 8), (const, 0x0, 8) | inferred |
| 198 | 0x359a64 | (unique, 0x24900, 4) = int_left((unique, 0x1000013d, 4), (const, 0x8, 4)) | (unique, 0x24900, 4) | (unique, 0x1000013d, 4), (const, 0x8, 4) | inferred |
| 199 | 0x359a64 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 200 | 0x359a64 | (unique, 0x1000013d, 4) = int_and((register, 0x4048, 4), (const, 0x90, 4)) | (unique, 0x1000013d, 4) | (register, 0x4048, 4), (const, 0x90, 4) | inferred |
| 201 | 0x359a68 | (unique, 0x5a100, 4) = int_or((unique, 0x24900, 4), (stack, 0xffffffffffffff60, 4)) | (unique, 0x5a100, 4) | (unique, 0x24900, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 202 | 0x359a70 | (register, 0x4000, 8) = (ram, 0x31a980, 8)((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff64, 4), (unique, 0x5a100, 4)) | (register, 0x4000, 8) | (ram, 0x31a980, 8), (stack, 0xffffffffffffff78, 4), (stack, 0xfffff... | inferred |
| 203 | 0x359a70 | (stack, 0xffffffffffffff60, 4) = indirect((unique, 0x5a100, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffff60, 4) | (unique, 0x5a100, 4), (const, 0xdb, 4) | inferred |
| 204 | 0x359a70 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xdb, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xdb, 4) | inferred |
| 205 | 0x359a70 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xdb, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xdb, 4) | inferred |
| 206 | 0x359a70 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xdb, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xdb, 4) | inferred |
| 207 | 0x359a7c | (ram, 0x325080, 8)((register, 0x4000, 8), (unique, 0x10000163, 8)) |  | (ram, 0x325080, 8), (register, 0x4000, 8), (unique, 0x10000163, 8) | inferred |
| 208 | 0x359a7c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xdf, 4) | inferred |
| 209 | 0x359a7c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xdf, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xdf, 4) | inferred |
| 210 | 0x359a7c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xdf, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xdf, 4) | inferred |
| 211 | 0x359a7c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xdf, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xdf, 4) | inferred |
| 212 | 0x359a84 | (register, 0x4000, 8) = (ram, 0x31f950, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31f950, 8), (register, 0x4000, 8) | inferred |
| 213 | 0x359a84 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xe2, 4) | inferred |
| 214 | 0x359a84 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xe2, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xe2, 4) | inferred |
| 215 | 0x359a84 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xe2, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xe2, 4) | inferred |
| 216 | 0x359a84 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xe2, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xe2, 4) | inferred |
| 217 | 0x359a8c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 218 | 0x359a8c | if ((unique, 0x31600, 1)) goto (ram, 0x359a98, 1) |  | (ram, 0x359a98, 1), (unique, 0x31600, 1) | inferred |
| 219 | 0x359a90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 220 | 0x359a90 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 221 | 0x359a94 | branch((ram, 0x359a9c, 1)) |  | (ram, 0x359a9c, 1) | inferred |
| 222 | 0x359a98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 223 | 0x359a98 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 224 | 0x359a9c | (unique, 0x81900, 4) = int_right((register, 0x4040, 4), (const, 0x8, 4)) | (unique, 0x81900, 4) | (register, 0x4040, 4), (const, 0x8, 4) | inferred |
| 225 | 0x359a9c | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xf, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xf, 4) | inferred |
| 226 | 0x359a9c | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 227 | 0x359aa0 | (unique, 0x81900, 4) = int_right((register, 0x4040, 4), (const, 0xc, 4)) | (unique, 0x81900, 4) | (register, 0x4040, 4), (const, 0xc, 4) | inferred |
| 228 | 0x359aa0 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xf, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xf, 4) | inferred |
| 229 | 0x359aa4 | (register, 0x108, 1) = int_notequal((unique, 0x81f00, 4), (unique, 0x81f00, 4)) | (register, 0x108, 1) | (unique, 0x81f00, 4), (unique, 0x81f00, 4) | inferred |
| 230 | 0x359ab0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 231 | 0x359ab0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 232 | 0x359ab4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 233 | 0x359ab4 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 234 | 0x359ab4 | (unique, 0x3b200, 4) = phi((unique, 0x81f00, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x81f00, 4), (unique, 0x3b200, 4) | inferred |
| 235 | 0x359ab8 | (unique, 0x4fd00, 4) = int_left((unique, 0x3b200, 4), (const, 0x8, 4)) | (unique, 0x4fd00, 4) | (unique, 0x3b200, 4), (const, 0x8, 4) | inferred |
| 236 | 0x359abc | (unique, 0x7d00, 4) = int_left((unique, 0x3b200, 4), (const, 0xc, 4)) | (unique, 0x7d00, 4) | (unique, 0x3b200, 4), (const, 0xc, 4) | inferred |
| 237 | 0x359abc | (unique, 0x5a100, 4) = int_or((unique, 0x4fd00, 4), (unique, 0x7d00, 4)) | (unique, 0x5a100, 4) | (unique, 0x4fd00, 4), (unique, 0x7d00, 4) | inferred |
| 238 | 0x359ac0 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xffff0000, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xffff0000, 4) | inferred |
| 239 | 0x359ac4 | (unique, 0x2a400, 4) = int_and((register, 0x4040, 4), (const, 0xff, 4)) | (unique, 0x2a400, 4) | (register, 0x4040, 4), (const, 0xff, 4) | inferred |
| 240 | 0x359ac4 | (unique, 0x2a700, 4) = int_or((unique, 0x5a100, 4), (unique, 0x2a400, 4)) | (unique, 0x2a700, 4) | (unique, 0x5a100, 4), (unique, 0x2a400, 4) | inferred |
| 241 | 0x359ac8 | (unique, 0x5a100, 4) = int_or((unique, 0x2a700, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x2a700, 4), (unique, 0x24300, 4) | inferred |
| 242 | 0x359ad0 | *((unique, 0xc000, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | exact |
| 243 | 0x359ad0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 244 | 0x359ad4 | (ram, 0x32edd0, 8)((unique, 0x10000163, 8)) |  | (ram, 0x32edd0, 8), (unique, 0x10000163, 8) | inferred |
| 245 | 0x359ad4 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x12c, 4) | inferred |
| 246 | 0x359ad4 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x12c, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x12c, 4) | inferred |
| 247 | 0x359ad4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x12c, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x12c, 4) | inferred |
| 248 | 0x359ad4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x12c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x12c, 4) | inferred |
| 249 | 0x359adc | (ram, 0x32edd0, 8)((register, 0x40a8, 8)) |  | (ram, 0x32edd0, 8), (register, 0x40a8, 8) | inferred |
| 250 | 0x359adc | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x12f, 4) | inferred |
| 251 | 0x359adc | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x12f, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x12f, 4) | inferred |
| 252 | 0x359adc | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x12f, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x12f, 4) | inferred |
| 253 | 0x359adc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x12f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x12f, 4) | inferred |
| 254 | 0x359ae4 | (stack, 0xffffffffffffff90, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff90, 8) | (const, 0x0, 8) | inferred |
| 255 | 0x359ae4 | (stack, 0xffffffffffffff88, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff88, 8) | (const, 0x0, 8) | inferred |
| 256 | 0x359ae8 | (stack, 0xffffffffffffff80, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff80, 8) | (const, 0x0, 8) | inferred |
| 257 | 0x359ae8 | (stack, 0xffffffffffffff78, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff78, 8) | (const, 0x0, 8) | inferred |
| 258 | 0x359aec | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 259 | 0x359aec | if ((unique, 0x31600, 1)) goto (ram, 0x359b04, 1) |  | (ram, 0x359b04, 1), (unique, 0x31600, 1) | inferred |
| 260 | 0x359af0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 261 | 0x359b00 | branch((ram, 0x359b10, 1)) |  | (ram, 0x359b10, 1) | inferred |
| 262 | 0x359b08 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 263 | 0x359b10 | (register, 0x4058, 8) = int_zext((unique, 0x10000128, 1)) | (register, 0x4058, 8) | (unique, 0x10000128, 1) | inferred |
| 264 | 0x359b10 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 265 | 0x359b10 | (unique, 0x10000128, 1) = bool_negate((unique, 0x31600, 1)) | (unique, 0x10000128, 1) | (unique, 0x31600, 1) | inferred |
| 266 | 0x359b10 | (stack, 0xffffffffffffff68, 8) = phi((unique, 0x23700, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (unique, 0x23700, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 267 | 0x359b10 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (unique, 0x23700, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (unique, 0x23700, 8) | inferred |
| 268 | 0x359b10 | (register, 0x4050, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (register, 0x4050, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 269 | 0x359b14 | (unique, 0x10000344, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x10000344, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 270 | 0x359b14 | (unique, 0x23700, 8) = cast((unique, 0x10000344, 8)) | (unique, 0x23700, 8) | (unique, 0x10000344, 8) | inferred |
| 271 | 0x359b1c | *((unique, 0xe300, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4050, 8) | exact |
| 272 | 0x359b1c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x162, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x162, 4) | inferred |
| 273 | 0x359b1c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x162, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x162, 4) | inferred |
| 274 | 0x359b1c | (unique, 0x10000262, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x10000262, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 275 | 0x359b1c | (unique, 0xe300, 8) = ptradd((unique, 0x10000262, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000262, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 276 | 0x359b20 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x1000028f, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x1000028f, 8) | inferred |
| 277 | 0x359b20 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x10000297, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x10000297, 4) | inferred |
| 278 | 0x359b20 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (unique, 0x1000029c, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (unique, 0x1000029c, 8) | inferred |
| 279 | 0x359b20 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (unique, 0x10000287, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (unique, 0x10000287, 8) | inferred |
| 280 | 0x359b20 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (unique, 0x100002a4, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (unique, 0x100002a4, 8) | inferred |
| 281 | 0x359b20 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (unique, 0x100002ac, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (unique, 0x100002ac, 8) | inferred |
| 282 | 0x359b20 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (unique, 0x100002b4, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (unique, 0x100002b4, 8) | inferred |
| 283 | 0x359b20 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (unique, 0x100002bc, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (unique, 0x100002bc, 8) | inferred |
| 284 | 0x359b20 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (unique, 0x100002c4, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (unique, 0x100002c4, 8) | inferred |
| 285 | 0x359b24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (stack, 0xffffffffffffff68, 8) | exact |
| 286 | 0x359b28 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 287 | 0x359b28 | if ((unique, 0x31500, 1)) goto (ram, 0x359b54, 1) |  | (ram, 0x359b54, 1), (unique, 0x31500, 1) | inferred |
| 288 | 0x359b2c | (unique, 0x23700, 8) = ptradd((stack, 0xffffffffffffff68, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 289 | 0x359b38 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 290 | 0x359b38 | *((register, 0x4040, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x4a100, 1) | exact |
| 291 | 0x359b38 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x178, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x178, 4) | inferred |
| 292 | 0x359b38 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x178, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x178, 4) | inferred |
| 293 | 0x359b38 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x178, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x178, 4) | inferred |
| 294 | 0x359b38 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x178, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x178, 4) | inferred |
| 295 | 0x359b38 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x178, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x178, 4) | inferred |
| 296 | 0x359b3c | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 297 | 0x359b40 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (stack, 0xffffffffffffff70, 8) | exact |
| 298 | 0x359b44 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 299 | 0x359b44 | if ((unique, 0x31300, 1)) goto (ram, 0x359b60, 1) |  | (ram, 0x359b60, 1), (unique, 0x31300, 1) | inferred |
| 300 | 0x359b44 | (unique, 0x10000300, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000300, 8) | (register, 0x4040, 8) | inferred |
| 301 | 0x359b58 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (stack, 0xffffffffffffff70, 8) | exact |
| 302 | 0x359b5c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 303 | 0x359b5c | if ((unique, 0x31500, 1)) goto (ram, 0x359b78, 1) |  | (ram, 0x359b78, 1), (unique, 0x31500, 1) | inferred |
| 304 | 0x359b60 | (unique, 0x23700, 8) = ptradd((stack, 0xffffffffffffff70, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 305 | 0x359b60 | (register, 0x4040, 8) = phi((unique, 0x10000300, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x10000300, 8), (register, 0x4040, 8) | inferred |
| 306 | 0x359b60 | (register, 0x4048, 4) = phi((unique, 0x22f00, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x22f00, 4), (register, 0x4048, 4) | inferred |
| 307 | 0x359b60 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 308 | 0x359b60 | (stack, 0xffffffffffffff68, 8) = phi((unique, 0x23700, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (unique, 0x23700, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 309 | 0x359b60 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 310 | 0x359b60 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 311 | 0x359b60 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 312 | 0x359b60 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 313 | 0x359b60 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 314 | 0x359b64 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 315 | 0x359b64 | *((register, 0x4040, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x4a100, 1) | exact |
| 316 | 0x359b64 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1eb, 4) | inferred |
| 317 | 0x359b64 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1eb, 4) | inferred |
| 318 | 0x359b64 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1eb, 4) | inferred |
| 319 | 0x359b64 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1eb, 4) | inferred |
| 320 | 0x359b64 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1eb, 4) | inferred |
| 321 | 0x359b68 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 322 | 0x359b74 | (unique, 0x1000029b, 1) = int_sless((unique, 0x10000297, 4), (const, 0x1e, 4)) | (unique, 0x1000029b, 1) | (unique, 0x10000297, 4), (const, 0x1e, 4) | inferred |
| 323 | 0x359b74 | if ((unique, 0x1000029b, 1)) goto (ram, 0x359b20, 1) |  | (ram, 0x359b20, 1), (unique, 0x1000029b, 1) | inferred |
| 324 | 0x359b74 | (unique, 0x10000287, 8) = phi((unique, 0x23700, 8), (stack, 0xffffffffffffff70, 8)) | (unique, 0x10000287, 8) | (unique, 0x23700, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 325 | 0x359b74 | (unique, 0x1000028f, 8) = phi((unique, 0x10000310, 8), (unique, 0x10000300, 8)) | (unique, 0x1000028f, 8) | (unique, 0x10000310, 8), (unique, 0x10000300, 8) | inferred |
| 326 | 0x359b74 | (unique, 0x10000297, 4) = phi((unique, 0x22f00, 4), (unique, 0x22f00, 4)) | (unique, 0x10000297, 4) | (unique, 0x22f00, 4), (unique, 0x22f00, 4) | inferred |
| 327 | 0x359b74 | (unique, 0x1000029c, 8) = phi((stack, 0xffffffffffffff68, 8), (unique, 0x23700, 8)) | (unique, 0x1000029c, 8) | (stack, 0xffffffffffffff68, 8), (unique, 0x23700, 8) | inferred |
| 328 | 0x359b74 | (unique, 0x100002a4, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (unique, 0x100002a4, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 329 | 0x359b74 | (unique, 0x100002ac, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (unique, 0x100002ac, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 330 | 0x359b74 | (unique, 0x100002b4, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (unique, 0x100002b4, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 331 | 0x359b74 | (unique, 0x100002bc, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (unique, 0x100002bc, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 332 | 0x359b74 | (unique, 0x100002c4, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (unique, 0x100002c4, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 333 | 0x359b74 | (unique, 0x10000310, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000310, 8) | (register, 0x4040, 8) | inferred |
| 334 | 0x359b78 | (register, 0x4040, 8) = phi((unique, 0x1000028f, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x1000028f, 8), (register, 0x4040, 8) | inferred |
| 335 | 0x359b78 | (stack, 0xffffffffffffff68, 8) = phi((unique, 0x1000029c, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (unique, 0x1000029c, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 336 | 0x359b78 | (stack, 0xffffffffffffff70, 8) = phi((unique, 0x10000287, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x10000287, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 337 | 0x359b78 | (stack, 0xffffffffffffff78, 8) = phi((unique, 0x100002a4, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (unique, 0x100002a4, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 338 | 0x359b78 | (stack, 0xffffffffffffff80, 8) = phi((unique, 0x100002ac, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x100002ac, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 339 | 0x359b78 | (stack, 0xffffffffffffff88, 8) = phi((unique, 0x100002b4, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (unique, 0x100002b4, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 340 | 0x359b78 | (stack, 0xffffffffffffff90, 8) = phi((unique, 0x100002bc, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x100002bc, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 341 | 0x359b78 | (stack, 0xffffffffffffff98, 8) = phi((unique, 0x100002c4, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x100002c4, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 342 | 0x359b78 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 343 | 0x359b80 | *((register, 0x4040, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1) | exact |
| 344 | 0x359b80 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x19d, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x19d, 4) | inferred |
| 345 | 0x359b80 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x19d, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x19d, 4) | inferred |
| 346 | 0x359b80 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x19d, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x19d, 4) | inferred |
| 347 | 0x359b80 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x19d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x19d, 4) | inferred |
| 348 | 0x359b84 | (ram, 0x325fc0, 8)((register, 0x4000, 8), (unique, 0x1000034c, 8)) |  | (ram, 0x325fc0, 8), (register, 0x4000, 8), (unique, 0x1000034c, 8) | inferred |
| 349 | 0x359b84 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x19f, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x19f, 4) | inferred |
| 350 | 0x359b84 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x19f, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x19f, 4) | inferred |
| 351 | 0x359b84 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x19f, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x19f, 4) | inferred |
| 352 | 0x359b84 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x19f, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x19f, 4) | inferred |
| 353 | 0x359b84 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x19f, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x19f, 4) | inferred |
| 354 | 0x359b84 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x19f, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x19f, 4) | inferred |
| 355 | 0x359b84 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x19f, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x19f, 4) | inferred |
| 356 | 0x359b84 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x19f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x19f, 4) | inferred |
| 357 | 0x359b84 | (unique, 0x1000034c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000034c, 8) | (unique, 0x23700, 8) | inferred |
| 358 | 0x359b88 | (unique, 0x10000354, 8) = (unique, 0x100000c6, 8) + (const, 0x28, 8) | (unique, 0x10000354, 8) | (unique, 0x100000c6, 8), (const, 0x28, 8) | exact |
| 359 | 0x359b88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 360 | 0x359b88 | (unique, 0xc200, 8) = cast((unique, 0x10000354, 8)) | (unique, 0xc200, 8) | (unique, 0x10000354, 8) | inferred |
| 361 | 0x359b90 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 362 | 0x359b94 | if ((register, 0x108, 1)) goto (ram, 0x359bbc, 1) |  | (ram, 0x359bbc, 1), (register, 0x108, 1) | inferred |
| 363 | 0x359b98 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 364 | 0x359bb8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 365 | 0x359bbc | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 366 | 0x359bbc | return  |  | (const, 0x1, 4) | inferred |
| 367 | 0x359bbc | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1de, 4) | inferred |
| 368 | 0x359bbc | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x1de, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x1de, 4) | inferred |
| 369 | 0x359bbc | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1de, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1de, 4) | inferred |
| 370 | 0x359bbc | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1de, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1de, 4) | inferred |
| 371 | 0x359bbc | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1de, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1de, 4) | inferred |
| 372 | 0x359bbc | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1de, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1de, 4) | inferred |
| 373 | 0x359bbc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1de, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1de, 4) | inferred |
| 374 | 0x359bbc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1de, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1de, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined1[16] | local | 0 | 0 | 0 |
| -120 | local_78 | undefined1[16] | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x3598cc\n0x359930"]
    BB1["Block 1\n0x359974\n0x359994"]
    BB2["Block 2\n0x359998\n0x35999c"]
    BB3["Block 3\n0x3599a0\n0x3599a4"]
    BB4["Block 4\n0x3599a8\n0x3599a8"]
    BB5["Block 5\n0x3599ac\n0x3599c8"]
    BB6["Block 6\n0x3599cc\n0x3599d4"]
    BB7["Block 7\n0x3599d8\n0x3599e0"]
    BB8["Block 8\n0x359934\n0x359964"]
    BB9["Block 9\n0x3599e0\n0x3599e0"]
    BB10["Block 10\n0x359968\n0x35996c"]
    BB11["Block 11\n0x3599e4\n0x359a10"]
    BB12["Block 12\n0x359a14\n0x359a4c"]
    BB13["Block 13\n0x359a4c\n0x359a4c"]
    BB14["Block 14\n0x359a4c\n0x359a8c"]
    BB15["Block 15\n0x359a98\n0x359a98"]
    BB16["Block 16\n0x359a90\n0x359a94"]
    BB17["Block 17\n0x359a9c\n0x359ab4"]
    BB18["Block 18\n0x359ab4\n0x359ab4"]
    BB19["Block 19\n0x359ab4\n0x359aec"]
    BB20["Block 20\n0x359b04\n0x359b0c"]
    BB21["Block 21\n0x359af0\n0x359b00"]
    BB22["Block 22\n0x359b10\n0x359b1c"]
    BB23["Block 23\n0x359b20\n0x359b28"]
    BB24["Block 24\n0x359b54\n0x359b5c"]
    BB25["Block 25\n0x359b2c\n0x359b44"]
    BB26["Block 26\n0x359b60\n0x359b74"]
    BB27["Block 27\n0x359b74\n0x359b74"]
    BB28["Block 28\n0x359b78\n0x359b94"]
    BB29["Block 29\n0x359bbc\n0x359bbc"]
    BB30["Block 30\n0x359b98\n0x359bb8"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB3
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB28
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB23
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3598cc | 0x359930 | 0 | 2 |
| 1 | 0x359974 | 0x359994 | 1 | 2 |
| 2 | 0x359998 | 0x35999c | 1 | 1 |
| 3 | 0x3599a0 | 0x3599a4 | 2 | 2 |
| 4 | 0x3599a8 | 0x3599a8 | 1 | 1 |
| 5 | 0x3599ac | 0x3599c8 | 2 | 2 |
| 6 | 0x3599cc | 0x3599d4 | 2 | 2 |
| 7 | 0x3599d8 | 0x3599e0 | 2 | 1 |
| 8 | 0x359934 | 0x359964 | 1 | 1 |
| 9 | 0x3599e0 | 0x3599e0 | 2 | 2 |
| 10 | 0x359968 | 0x35996c | 1 | 2 |
| 11 | 0x3599e4 | 0x359a10 | 2 | 1 |
| 12 | 0x359a14 | 0x359a4c | 2 | 2 |
| 13 | 0x359a4c | 0x359a4c | 1 | 1 |
| 14 | 0x359a4c | 0x359a8c | 2 | 2 |
| 15 | 0x359a98 | 0x359a98 | 1 | 1 |
| 16 | 0x359a90 | 0x359a94 | 1 | 1 |
| 17 | 0x359a9c | 0x359ab4 | 2 | 2 |
| 18 | 0x359ab4 | 0x359ab4 | 1 | 1 |
| 19 | 0x359ab4 | 0x359aec | 2 | 2 |
| 20 | 0x359b04 | 0x359b0c | 1 | 1 |
| 21 | 0x359af0 | 0x359b00 | 1 | 1 |
| 22 | 0x359b10 | 0x359b1c | 2 | 1 |
| 23 | 0x359b20 | 0x359b28 | 2 | 2 |
| 24 | 0x359b54 | 0x359b5c | 1 | 2 |
| 25 | 0x359b2c | 0x359b44 | 1 | 2 |
| 26 | 0x359b60 | 0x359b74 | 2 | 1 |
| 27 | 0x359b74 | 0x359b74 | 2 | 2 |
| 28 | 0x359b78 | 0x359b94 | 2 | 2 |
| 29 | 0x359bbc | 0x359bbc | 1 | 0 |
| 30 | 0x359b98 | 0x359bb8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 28 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x3598cc\n0x359933"]
    BB1["Block 1\n0x359934\n0x359967"]
    BB2["Block 2\n0x359968\n0x35996f"]
    BB3["Block 3\n0x359970\n0x359973"]
    BB4["Block 4\n0x359974\n0x359997"]
    BB5["Block 5\n0x359998\n0x35999f"]
    BB6["Block 6\n0x3599a0\n0x3599a7"]
    BB7["Block 7\n0x3599a8\n0x3599ab"]
    BB8["Block 8\n0x3599ac\n0x3599cb"]
    BB9["Block 9\n0x3599cc\n0x3599d7"]
    BB10["Block 10\n0x3599d8\n0x3599e3"]
    BB11["Block 11\n0x3599e4\n0x359a13"]
    BB12["Block 12\n0x359a14\n0x359a8f"]
    BB13["Block 13\n0x359a90\n0x359a97"]
    BB14["Block 14\n0x359a98\n0x359a9b"]
    BB15["Block 15\n0x359a9c\n0x359aef"]
    BB16["Block 16\n0x359af0\n0x359b03"]
    BB17["Block 17\n0x359b04\n0x359b0f"]
    BB18["Block 18\n0x359b10\n0x359b1f"]
    BB19["Block 19\n0x359b20\n0x359b2b"]
    BB20["Block 20\n0x359b2c\n0x359b47"]
    BB21["Block 21\n0x359b48\n0x359b4f"]
    BB22["Block 22\n0x359b50\n0x359b53"]
    BB23["Block 23\n0x359b54\n0x359b5f"]
    BB24["Block 24\n0x359b60\n0x359b77"]
    BB25["Block 25\n0x359b78\n0x359b97"]
    BB26["Block 26\n0x359b98\n0x359bbb"]
    BB27["Block 27\n0x359bbc\n0x359bbf"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB11
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB6
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB2
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB19
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB25
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB19
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3598cc | 0x359933 | 26 |
| 1 | 0x359934 | 0x359967 | 13 |
| 2 | 0x359968 | 0x35996f | 2 |
| 3 | 0x359970 | 0x359973 | 1 |
| 4 | 0x359974 | 0x359997 | 9 |
| 5 | 0x359998 | 0x35999f | 2 |
| 6 | 0x3599a0 | 0x3599a7 | 2 |
| 7 | 0x3599a8 | 0x3599ab | 1 |
| 8 | 0x3599ac | 0x3599cb | 8 |
| 9 | 0x3599cc | 0x3599d7 | 3 |
| 10 | 0x3599d8 | 0x3599e3 | 3 |
| 11 | 0x3599e4 | 0x359a13 | 12 |
| 12 | 0x359a14 | 0x359a8f | 31 |
| 13 | 0x359a90 | 0x359a97 | 2 |
| 14 | 0x359a98 | 0x359a9b | 1 |
| 15 | 0x359a9c | 0x359aef | 21 |
| 16 | 0x359af0 | 0x359b03 | 5 |
| 17 | 0x359b04 | 0x359b0f | 3 |
| 18 | 0x359b10 | 0x359b1f | 4 |
| 19 | 0x359b20 | 0x359b2b | 3 |
| 20 | 0x359b2c | 0x359b47 | 7 |
| 21 | 0x359b48 | 0x359b4f | 2 |
| 22 | 0x359b50 | 0x359b53 | 1 |
| 23 | 0x359b54 | 0x359b5f | 3 |
| 24 | 0x359b60 | 0x359b77 | 6 |
| 25 | 0x359b78 | 0x359b97 | 8 |
| 26 | 0x359b98 | 0x359bbb | 9 |
| 27 | 0x359bbc | 0x359bbf | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 1 | 7 |
| 0 | 8 |
| 0 | 9 |
| 9 | 10 |
| 9 | 11 |
| 9 | 12 |
| 14 | 15 |
| 14 | 16 |
| 14 | 17 |
| 19 | 20 |
| 19 | 21 |
| 19 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 23 | 26 |
| 23 | 27 |
| 23 | 28 |
| 28 | 29 |
| 28 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | baseTexture | RwTexture * |
| parameter | maskTexture | RwTexture * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x3193a0, 8) |
| call_arg | callee: (ram, 0x330c20, 8) |
| call_arg | callee: (ram, 0x32c920, 8) |
| call_arg | callee: (ram, 0x3193a0, 8) |
| call_arg | callee: (ram, 0x330c20, 8) |
| call_arg | callee: (ram, 0x32c920, 8) |
| call_arg | callee: (ram, 0x3193a0, 8) |
| call_arg | callee: (ram, 0x330c20, 8) |
| global_write | addr: (unique, 0x100002d0, 8) |
| global_write | addr: (unique, 0x100002d8, 8) |
| global_write | addr: (unique, 0x100002e0, 8) |
| global_write | addr: (unique, 0x100002e8, 8) |
| call_arg | callee: (ram, 0x3193a0, 8) |
| call_arg | callee: (ram, 0x330c20, 8) |
| call_arg | callee: (ram, 0x31cb60, 8) |
| call_arg | callee: (ram, 0x32edd0, 8) |
| call_arg | callee: (ram, 0x327d60, 8) |
| call_arg | callee: (ram, 0x31f280, 8) |
| call_arg | callee: (ram, 0x330fb0, 8) |
| call_arg | callee: (ram, 0x31a980, 8) |
| call_arg | callee: (ram, 0x325080, 8) |
| call_arg | callee: (ram, 0x31f950, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32edd0, 8) |
| call_arg | callee: (ram, 0x32edd0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4040, 8) |

## Call Graph

```mermaid
flowchart LR
    _rpMatFXTextureMaskCreate["_rpMatFXTextureMaskCreate"]
    _rpMatFXTextureMaskCreate_caller["_rpMatFXTextureMaskCreate"]
    _rpMatFXTextureMaskCreate_caller --> _rpMatFXTextureMaskCreate
    None_callee[""]
    _rpMatFXTextureMaskCreate -->|"call"| None_callee
    RwImageCreate_callee["RwImageCreate"]
    _rpMatFXTextureMaskCreate -->|"call"| RwImageCreate_callee
    RwImageAllocatePixels_callee["RwImageAllocatePixels"]
    _rpMatFXTextureMaskCreate -->|"call"| RwImageAllocatePixels_callee
    RwImageSetFromRaster_callee["RwImageSetFromRaster"]
    _rpMatFXTextureMaskCreate -->|"call"| RwImageSetFromRaster_callee
    RwImageCreate_callee["RwImageCreate"]
    _rpMatFXTextureMaskCreate -->|"call"| RwImageCreate_callee
    RwImageAllocatePixels_callee["RwImageAllocatePixels"]
    _rpMatFXTextureMaskCreate -->|"call"| RwImageAllocatePixels_callee
    RwImageSetFromRaster_callee["RwImageSetFromRaster"]
    _rpMatFXTextureMaskCreate -->|"call"| RwImageSetFromRaster_callee
    RwImageCreate_callee["RwImageCreate"]
    _rpMatFXTextureMaskCreate -->|"call"| RwImageCreate_callee
    RwImageAllocatePixels_callee["RwImageAllocatePixels"]
    _rpMatFXTextureMaskCreate -->|"call"| RwImageAllocatePixels_callee
    RwImageCreate_callee["RwImageCreate"]
    _rpMatFXTextureMaskCreate -->|"call"| RwImageCreate_callee
    RwImageAllocatePixels_callee["RwImageAllocatePixels"]
    _rpMatFXTextureMaskCreate -->|"call"| RwImageAllocatePixels_callee
    RwImageResample_callee["RwImageResample"]
    _rpMatFXTextureMaskCreate -->|"call"| RwImageResample_callee
    RwImageDestroy_callee["RwImageDestroy"]
    _rpMatFXTextureMaskCreate -->|"call"| RwImageDestroy_callee
    RwImageMakeMask_callee["RwImageMakeMask"]
    _rpMatFXTextureMaskCreate -->|"call"| RwImageMakeMask_callee
    RwImageApplyMask_callee["RwImageApplyMask"]
    _rpMatFXTextureMaskCreate -->|"call"| RwImageApplyMask_callee
    RwImageFindRasterFormat_callee["RwImageFindRasterFormat"]
    _rpMatFXTextureMaskCreate -->|"call"| RwImageFindRasterFormat_callee
    RwRasterCreate_callee["RwRasterCreate"]
    _rpMatFXTextureMaskCreate -->|"call"| RwRasterCreate_callee
    RwRasterSetFromImage_callee["RwRasterSetFromImage"]
    _rpMatFXTextureMaskCreate -->|"call"| RwRasterSetFromImage_callee
    RwTextureCreate_callee["RwTextureCreate"]
    _rpMatFXTextureMaskCreate -->|"call"| RwTextureCreate_callee
    RwImageDestroy_callee["RwImageDestroy"]
    _rpMatFXTextureMaskCreate -->|"call"| RwImageDestroy_callee
    RwImageDestroy_callee["RwImageDestroy"]
    _rpMatFXTextureMaskCreate -->|"call"| RwImageDestroy_callee
    RwTextureSetName_callee["RwTextureSetName"]
    _rpMatFXTextureMaskCreate -->|"call"| RwTextureSetName_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    _rpMatFXTextureMaskCreate -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpMatFXTextureMaskCreate` | `—` | `0x31eef0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x3598ec` | No | No |  |
| `RwImageCreate` | `—` | `0x3193a0` | `0x359918` | No | Yes | RwImageCreate |
| `RwImageAllocatePixels` | `—` | `0x330c20` | `0x359920` | No | Yes | RwImageAllocatePixels |
| `RwImageSetFromRaster` | `—` | `0x32c920` | `0x35992c` | No | Yes | RwImageSetFromRaster |
| `RwImageCreate` | `—` | `0x3193a0` | `0x359948` | No | Yes | RwImageCreate |
| `RwImageAllocatePixels` | `—` | `0x330c20` | `0x359950` | No | Yes | RwImageAllocatePixels |
| `RwImageSetFromRaster` | `—` | `0x32c920` | `0x35995c` | No | Yes | RwImageSetFromRaster |
| `RwImageCreate` | `—` | `0x3193a0` | `0x359984` | No | Yes | RwImageCreate |
| `RwImageAllocatePixels` | `—` | `0x330c20` | `0x35998c` | No | Yes | RwImageAllocatePixels |
| `RwImageCreate` | `—` | `0x3193a0` | `0x3599f0` | No | Yes | RwImageCreate |
| `RwImageAllocatePixels` | `—` | `0x330c20` | `0x3599f8` | No | Yes | RwImageAllocatePixels |
| `RwImageResample` | `—` | `0x31cb60` | `0x359a04` | No | Yes | RwImageResample |
| `RwImageDestroy` | `—` | `0x32edd0` | `0x359a0c` | No | Yes | RwImageDestroy |
| `RwImageMakeMask` | `—` | `0x327d60` | `0x359a1c` | No | Yes | RwImageMakeMask |
| `RwImageApplyMask` | `—` | `0x31f280` | `0x359a28` | No | Yes | RwImageApplyMask |
| `RwImageFindRasterFormat` | `—` | `0x330fb0` | `0x359a44` | No | Yes | RwImageFindRasterFormat |
| `RwRasterCreate` | `—` | `0x31a980` | `0x359a70` | No | Yes | RwRasterCreate |
| `RwRasterSetFromImage` | `—` | `0x325080` | `0x359a7c` | No | Yes | RwRasterSetFromImage |
| `RwTextureCreate` | `—` | `0x31f950` | `0x359a84` | No | Yes | RwTextureCreate |
| `RwImageDestroy` | `—` | `0x32edd0` | `0x359ad4` | No | Yes | RwImageDestroy |
| `RwImageDestroy` | `—` | `0x32edd0` | `0x359adc` | No | Yes | RwImageDestroy |
| `RwTextureSetName` | `—` | `0x325fc0` | `0x359b84` | No | Yes | RwTextureSetName |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x359bbc` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940828` | — | — | DATA | No | Yes |
| `0x31eefc` | _rpMatFXTextureMaskCreate | — | COMPUTED_CALL | Yes | Yes |
| `0x867d30` | — | — | INDIRECTION | No | Yes |
| `0x88c088` | — | — | DATA | No | Yes |
