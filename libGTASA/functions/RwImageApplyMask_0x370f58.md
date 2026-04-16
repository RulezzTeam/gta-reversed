# Function: `RwImageApplyMask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x370f58` |
| **Signature** | `RwImage * RwImageApplyMask(RwImage * image, RwImage * mask)` |
| **Return Type** | `RwImage *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 232 |
| **Body Range** | `0x370f58` .. `0x3712f7` |

## Function Metadata

**Comment:**

baimage.cpp:1191
DWARF DIE: e2fa6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x370f58
 * Signature: RwImage * RwImageApplyMask(RwImage * image, RwImage * mask)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * CALLEE: _rwPluginRegistryInitObject @ 0x32ece0 | (global)
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: _rwPluginRegistryDeInitObject @ 0x3299a0 | (global)
 * CALLEE: RwImageCopy @ 0x3712f8 | (global)
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: RwRGBA * | RwRGBA
 * TYPE: RwImage * | RwImage
 * TYPE: ulong | ulong
 * TYPE: /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32  | /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32   4   errorCode   ""
}
Length: 8 Alignment: 4
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: byte * | byte
 * TYPE: uint | uint
 */

/* baimage.cpp:1191
   DWARF DIE: e2fa6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwImage * RwImageApplyMask(RwImage *image,RwImage *mask)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  RwInt32 code;
  RwImage *destImage;
  RwUInt8 *pRVar4;
  RwRGBA *pRVar5;
  RwUInt8 *pRVar6;
  int iVar7;
  long lVar8;
  RwUInt8 *pRVar9;
  RwUInt8 *pRVar10;
  int iVar11;
  ulong uVar12;
  RwUInt8 **ppRVar13;
  RwError local_58;
  
  iVar7 = image->width;
  if ((iVar7 == mask->width) && (iVar11 = image->height, iVar11 == mask->height)) {
    iVar3 = image->depth;
    if (iVar3 != 4) {
      if (iVar3 == 0x20) goto LAB_0037123c;
      if (iVar3 != 8) {
                    /* Begin: lexical_block_2
                       Unresolved local var: RwError _rwErrorCode@[???] */
        code = -0x7ffffff7;
        goto LAB_00371088;
      }
    }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: RwImage * tempImage@[???]
                       Begin: inline RwImage * RwImageCreate(RwInt32 width, RwInt32 height, RwInt32
                       depth) */
    destImage = (RwImage *)
                (**(code **)((long)RwEngineInstance + 0x268))
                          (*(undefined8 *)((long)RwEngineInstance + (long)_ZL11imageModule_0));
    if (destImage != (RwImage *)0x0) {
      destImage->width = iVar7;
      destImage->height = iVar11;
      destImage->depth = iVar3;
      ppRVar13 = &destImage->cpPixels;
      *ppRVar13 = (RwUInt8 *)0x0;
      destImage->flags = 0;
      destImage->palette = (RwRGBA *)0x0;
      _rwPluginRegistryInitObject(&imageTKList,destImage);
                    /* Begin: inline RwImage * RwImageAllocatePixels(RwImage * image)
                       Unresolved local var: RwUInt32 imageDepth@[???]
                       Unresolved local var: RwUInt32 paletteSize@[???]
                       Unresolved local var: RwUInt32 pixelsSize@[???]
                       Unresolved local var: RwUInt32 totalSize@[???] */
      iVar11 = destImage->depth;
      uVar2 = (iVar11 + 7 >> 3) * destImage->width + 3U & 0xfffffffc;
      destImage->stride = uVar2;
      iVar7 = 0x400;
      if (iVar11 != 8) {
        iVar7 = (uint)(iVar11 == 4) << 6;
      }
      uVar2 = uVar2 * destImage->height;
      uVar12 = (ulong)(uVar2 + iVar7);
      pRVar4 = (RwUInt8 *)(**(code **)((long)RwEngineInstance + 0x248))(uVar12);
      *ppRVar13 = pRVar4;
      if (pRVar4 != (RwUInt8 *)0x0) {
        if ((iVar11 == 8) || (iVar11 == 4)) {
          pRVar5 = (RwRGBA *)(pRVar4 + uVar2);
        }
        else {
          pRVar5 = (RwRGBA *)0x0;
        }
        destImage->palette = pRVar5;
        destImage->flags = destImage->flags | 1;
        RwImageCopy(destImage,image);
        if ((image->flags & 1) != 0) {
                    /* Begin: inline RwImage * RwImageFreePixels(RwImage * image) */
          (**(code **)((long)RwEngineInstance + 0x250))(image->cpPixels);
          image->cpPixels = (RwUInt8 *)0x0;
          image->palette = (RwRGBA *)0x0;
          image->flags = image->flags & 0xfffffffe;
        }
                    /* Begin: inline RwImage * RwImageAllocatePixels(RwImage * image)
                       Unresolved local var: RwUInt32 paletteSize@[???]
                       Unresolved local var: RwUInt32 imageDepth@[???]
                       Unresolved local var: RwUInt32 totalSize@[???]
                       Unresolved local var: RwUInt32 pixelsSize@[???] */
        iVar7 = image->width * 4;
        image->depth = 0x20;
        image->stride = iVar7;
        uVar12 = (ulong)(uint)(image->height * iVar7);
        pRVar4 = (RwUInt8 *)(**(code **)((long)RwEngineInstance + 0x248))(uVar12);
        image->cpPixels = pRVar4;
        if (pRVar4 == (RwUInt8 *)0x0) {
                    /* Begin: lexical_block_1_4_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
          local_58.pluginID = 0;
          local_58.errorCode = _rwerror(-0x7fffffed,uVar12);
          RwErrorSet(&local_58);
        }
        else {
          image->palette = (RwRGBA *)0x0;
          image->flags = image->flags | 1;
        }
        RwImageCopy(image,destImage);
                    /* Begin: inline RwImage * RwImageFreePixels(RwImage * image) */
        (**(code **)((long)RwEngineInstance + 0x250))(destImage->cpPixels);
        *ppRVar13 = (RwUInt8 *)0x0;
        destImage->palette = (RwRGBA *)0x0;
                    /* Begin: inline RwBool RwImageDestroy(RwImage * image) */
        destImage->flags = destImage->flags & 0xfffffffe;
        _rwPluginRegistryDeInitObject(&imageTKList,destImage);
        (**(code **)((long)RwEngineInstance + 0x270))
                  (*(undefined8 *)((long)RwEngineInstance + (long)_ZL11imageModule_0),destImage);
        iVar11 = image->height;
LAB_0037123c:
                    /* Begin: lexical_block_3
                       Unresolved local var: RwInt32 i@[???]
                       Unresolved local var: RwUInt8 * cpSrc@[???]
                       Unresolved local var: RwRGBA * rpPal@[???]
                       Unresolved local var: RwUInt8 * cpDst@[???]
                       Unresolved local var: RwInt32 j@[???] */
        if (iVar11 < 1) {
          return image;
        }
        pRVar6 = mask->cpPixels;
        pRVar5 = mask->palette;
        pRVar4 = image->cpPixels;
        iVar7 = 0;
        do {
                    /* Begin: lexical_block_3_0 - Disjoint
                       Unresolved local var: RwRGBA * dstRGB@[???] */
          iVar11 = mask->depth;
          if (iVar11 == 4) {
LAB_0037126c:
                    /* Begin: lexical_block_3_0_0
                       Unresolved local var: RwUInt8 * srcInd@[???] */
            if (0 < image->width) {
              lVar8 = 0;
              pRVar9 = pRVar4 + 3;
              do {
                pbVar1 = pRVar6 + lVar8;
                lVar8 = lVar8 + 1;
                *pRVar9 = pRVar5[*pbVar1].super_RwRGBA_Base.field_0.field_0.alpha;
                pRVar9 = pRVar9 + 4;
              } while ((int)lVar8 < image->width);
            }
          }
          else if (iVar11 == 0x20) {
                    /* Begin: lexical_block_3_0_1
                       Unresolved local var: RwRGBA * srcRGB@[???] */
            if (0 < image->width) {
              iVar11 = 0;
              pRVar9 = pRVar6 + 3;
              pRVar10 = pRVar4 + 3;
              do {
                iVar11 = iVar11 + 1;
                *pRVar10 = *pRVar9;
                pRVar9 = pRVar9 + 4;
                pRVar10 = pRVar10 + 4;
              } while (iVar11 < image->width);
            }
          }
          else if (iVar11 == 8) goto LAB_0037126c;
          iVar7 = iVar7 + 1;
          pRVar4 = pRVar4 + image->stride;
          pRVar6 = pRVar6 + mask->stride;
          if (image->height <= iVar7) {
            return image;
          }
        } while( true );
      }
                    /* Begin: lexical_block_1_1_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
      local_58.pluginID = 0;
      local_58.errorCode = _rwerror(-0x7fffffed,uVar12);
      RwErrorSet(&local_58);
                    /* Begin: inline RwBool RwImageDestroy(RwImage * image) */
      if ((destImage->flags & 1) != 0) {
                    /* Begin: inline RwImage * RwImageFreePixels(RwImage * image) */
        (**(code **)((long)RwEngineInstance + 0x250))(destImage->cpPixels);
        *ppRVar13 = (RwUInt8 *)0x0;
        destImage->palette = (RwRGBA *)0x0;
        destImage->flags = destImage->flags & 0xfffffffe;
      }
      _rwPluginRegistryDeInitObject(&imageTKList,destImage);
      (**(code **)((long)RwEngineInstance + 0x270))
                (*(undefined8 *)((long)RwEngineInstance + (long)_ZL11imageModule_0),destImage);
    }
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
    code = -0x7ffffff6;
LAB_00371088:
    local_58.pluginID = 0;
    local_58.errorCode = _rwerror(code);
    RwErrorSet(&local_58);
  }
  return (RwImage *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x370f7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x370f7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x370f80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x370f80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x370f84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 5 | `0x370f90` | **CBRANCH** | `` | `(ram, 0x371080, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x370f94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x370f94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x370f98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x370f98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x370f9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 11 | `0x370fa0` | **CBRANCH** | `` | `(ram, 0x371080, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x370fa4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x370fa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x370fa8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 15 | `0x370fac` | **CBRANCH** | `` | `(ram, 0x370fc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x370fb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| 17 | `0x370fb4` | **CBRANCH** | `` | `(ram, 0x37123c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x370fb8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 19 | `0x370fbc` | **CBRANCH** | `` | `(ram, 0x3710bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x370fcc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a6a0, 4)` | Sign-extend integer to a larger bit-width |
| 21 | `0x370fd4` | **INT_ADD** | `(unique, 0x10000374, 8)` | `(unique, 0x1000036c, 8), (const, 0x268, 8)` | Integer addition |
| 22 | `0x370fd4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x370fd4` | **CAST** | `(unique, 0x1000036c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 24 | `0x370fd4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000374, 8)` | Type cast without changing bit representation |
| 25 | `0x370fd8` | **INT_ADD** | `(unique, 0x10000384, 8)` | `(unique, 0x1000037c, 8), (register, 0x4048, 8)` | Integer addition |
| 26 | `0x370fd8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 27 | `0x370fd8` | **CAST** | `(unique, 0x1000037c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 28 | `0x370fd8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000384, 8)` | Type cast without changing bit representation |
| 29 | `0x370fdc` | **CALLIND** | `(unique, 0x1000038c, 8)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 30 | `0x370fdc` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x370fdc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x370fdc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x370fdc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x370fdc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000038c, 8)` | Type cast without changing bit representation |
| 35 | `0x370fe4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x370fe4` | **CBRANCH** | `` | `(ram, 0x371098, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x370fec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 38 | `0x370fec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 39 | `0x370fec` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x370fec` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x370fec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x370fec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x370fec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x370fec` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x370ffc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 46 | `0x370ffc` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x370ffc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x370ffc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x371000` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c8, 8), (const, 0x0, 8)` | Store value to memory address |
| 50 | `0x371000` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x371000` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x371000` | **PTRSUB** | `(register, 0x40c8, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x371004` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000179, 8), (const, 0x0, 4)` | Store value to memory address |
| 54 | `0x371004` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x371004` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x371004` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x371008` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 58 | `0x371008` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x371008` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x371008` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x37100c` | **CALL** | `` | `(ram, 0x32ece0, 8), (unique, 0x10000119, 8), (register, 0x4000, 8)` | Direct function call |
| 62 | `0x37100c` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x37100c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x37100c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x37100c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x37100c` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(const, 0x0, 8), (const, 0x95a660, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x371010` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 68 | `0x371010` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 69 | `0x371010` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x371010` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x371014` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x371014` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x37101c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48000, 4), (const, 0x7, 4)` | Integer addition |
| 74 | `0x371020` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 75 | `0x371024` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x26500, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 76 | `0x371024` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x51200, 4), (const, 0x3, 4)` | Integer addition |
| 77 | `0x371028` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x51400, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 78 | `0x37102c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 79 | `0x37102c` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x37102c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x37102c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x371034` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48000, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 83 | `0x37103c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4058, 4), (const, 0x6, 4)` | Left bit shift |
| 84 | `0x37103c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 85 | `0x371040` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48000, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 86 | `0x371048` | **INT_ADD** | `(unique, 0x1000039c, 8)` | `(unique, 0x10000394, 8), (const, 0x248, 8)` | Integer addition |
| 87 | `0x371048` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x371048` | **CAST** | `(unique, 0x10000394, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 89 | `0x371048` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000039c, 8)` | Type cast without changing bit representation |
| 90 | `0x37104c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 91 | `0x37104c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000334, 4), (unique, 0x10000338, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x37104c` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x400, 4)` | Direct copy/assignment of a value |
| 93 | `0x37104c` | **COPY** | `(unique, 0x10000334, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 94 | `0x37104c` | **COPY** | `(unique, 0x10000338, 4)` | `(unique, 0x4fd00, 4)` | Direct copy/assignment of a value |
| 95 | `0x371050` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (unique, 0x47c00, 4)` | Integer multiplication |
| 96 | `0x371054` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x55e00, 4), (unique, 0x3b200, 4)` | Integer addition |
| 97 | `0x371054` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 98 | `0x37105c` | **CALLIND** | `(unique, 0x100003a4, 8)` | `(register, 0x4048, 8), (register, 0x40b0, 8)` | Indirect (virtual/computed) function call |
| 99 | `0x37105c` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x37105c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x37105c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x37105c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x37105c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003a4, 8)` | Type cast without changing bit representation |
| 104 | `0x371060` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c8, 8), (register, 0x4000, 8)` | Store value to memory address |
| 105 | `0x371060` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x371060` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x371064` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 108 | `0x371064` | **CBRANCH** | `` | `(ram, 0x3710c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 109 | `0x371068` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48000, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 110 | `0x37106c` | **CBRANCH** | `` | `(ram, 0x371078, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 111 | `0x371070` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48000, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 112 | `0x371074` | **CBRANCH** | `` | `(ram, 0x37113c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 113 | `0x371078` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 114 | `0x371078` | **PTRADD** | `(unique, 0x100003ac, 8)` | `(register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x371078` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100003ac, 8)` | Type cast without changing bit representation |
| 116 | `0x37107c` | **BRANCH** | `` | `(ram, 0x371140, 1)` | Unconditional jump to target address |
| 117 | `0x371084` | **COPY** | `(unique, 0x78c00, 4)` | `(const, 0x8000000a, 4)` | Direct copy/assignment of a value |
| 118 | `0x371088` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (register, 0x4000, 4)` | Direct function call |
| 119 | `0x371088` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x78c00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x371088` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x371088` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x371088` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 123 | `0x371088` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x371090` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x371094` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 126 | `0x371094` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x371094` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x371094` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x4000, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x371094` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x371098` | **MULTIEQUAL** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x371098` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x37109c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 133 | `0x37109c` | **COPY** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4)` | Direct copy/assignment of a value |
| 134 | `0x37109c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 135 | `0x37109c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 136 | `0x37109c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 137 | `0x3710b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 138 | `0x3710b8` | **COPY** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4)` | Direct copy/assignment of a value |
| 139 | `0x3710b8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 140 | `0x3710b8` | **COPY** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4)` | Direct copy/assignment of a value |
| 141 | `0x3710b8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 142 | `0x3710b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 143 | `0x3710b8` | **COPY** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4)` | Direct copy/assignment of a value |
| 144 | `0x3710b8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 145 | `0x3710b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 146 | `0x3710bc` | **COPY** | `(unique, 0x78c00, 4)` | `(const, 0x80000009, 4)` | Direct copy/assignment of a value |
| 147 | `0x3710c4` | **BRANCH** | `` | `(ram, 0x371088, 1)` | Unconditional jump to target address |
| 148 | `0x3710d4` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 149 | `0x3710d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x40b0, 8)` | Direct function call |
| 150 | `0x3710d8` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x3710d8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x3710d8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x3710e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x3710e4` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 155 | `0x3710e4` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x3710e4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x3710e4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x4000, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x3710e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x3710e8` | **LOAD** | `(unique, 0x1000032c, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b9, 8)` | Load value from memory address |
| 160 | `0x3710e8` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x3710ec` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000010b, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 162 | `0x3710ec` | **CBRANCH** | `` | `(ram, 0x371110, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 163 | `0x3710ec` | **INT_AND** | `(unique, 0x1000010b, 1)` | `(unique, 0x1000032c, 4), (const, 0x1, 4)` | Bitwise AND |
| 164 | `0x3710f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 165 | `0x3710f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x3710f8` | **INT_ADD** | `(unique, 0x10000420, 8)` | `(unique, 0x10000418, 8), (const, 0x250, 8)` | Integer addition |
| 167 | `0x3710f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 168 | `0x3710f8` | **CAST** | `(unique, 0x10000418, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 169 | `0x3710f8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000420, 8)` | Type cast without changing bit representation |
| 170 | `0x3710fc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 171 | `0x3710fc` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x3710fc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x3710fc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x3710fc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x371100` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c8, 8), (const, 0x0, 8)` | Store value to memory address |
| 176 | `0x371100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 177 | `0x371100` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x371100` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x371100` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x371100` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x371100` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x371104` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d1, 8)` | Load value from memory address |
| 183 | `0x371104` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x371108` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 185 | `0x37110c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d9, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 186 | `0x37110c` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x37110c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x37110c` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x371110` | **MULTIEQUAL** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x371110` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x371110` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x371110` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x37111c` | **CALL** | `` | `(ram, 0x3299a0, 8), (unique, 0x10000121, 8), (register, 0x4000, 8)` | Direct function call |
| 194 | `0x37111c` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x37111c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x37111c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x37111c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x37111c` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(const, 0x0, 8), (const, 0x95a660, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x371124` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a6a0, 4)` | Sign-extend integer to a larger bit-width |
| 200 | `0x37112c` | **INT_ADD** | `(unique, 0x10000430, 8)` | `(unique, 0x10000428, 8), (const, 0x270, 8)` | Integer addition |
| 201 | `0x37112c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 202 | `0x37112c` | **CAST** | `(unique, 0x10000428, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 203 | `0x37112c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000430, 8)` | Type cast without changing bit representation |
| 204 | `0x371130` | **INT_ADD** | `(unique, 0x10000440, 8)` | `(unique, 0x10000438, 8), (register, 0x4048, 8)` | Integer addition |
| 205 | `0x371130` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 206 | `0x371130` | **CAST** | `(unique, 0x10000438, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 207 | `0x371130` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000440, 8)` | Type cast without changing bit representation |
| 208 | `0x371134` | **CALLIND** | `` | `(register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 209 | `0x371134` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x371134` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x371134` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x371134` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x371138` | **BRANCH** | `` | `(ram, 0x371098, 1)` | Unconditional jump to target address |
| 214 | `0x37113c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 215 | `0x371140` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e1, 8)` | Load value from memory address |
| 216 | `0x371140` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x22800, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x371140` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x371144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 219 | `0x371144` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x371144` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x371144` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x371150` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise OR |
| 223 | `0x371154` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f1, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 224 | `0x371154` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x371154` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x371154` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x371158` | **CALL** | `` | `(ram, 0x3712f8, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 228 | `0x371158` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x371158` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x371158` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x371158` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x37115c` | **LOAD** | `(unique, 0x10000330, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f9, 8)` | Load value from memory address |
| 233 | `0x37115c` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x371160` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000010c, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 235 | `0x371160` | **CBRANCH** | `` | `(ram, 0x371184, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 236 | `0x371160` | **INT_AND** | `(unique, 0x1000010c, 1)` | `(unique, 0x10000330, 4), (const, 0x1, 4)` | Bitwise AND |
| 237 | `0x371168` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 238 | `0x371168` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x37116c` | **INT_ADD** | `(unique, 0x100003bc, 8)` | `(unique, 0x100003b4, 8), (const, 0x250, 8)` | Integer addition |
| 240 | `0x37116c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 241 | `0x37116c` | **CAST** | `(unique, 0x100003b4, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 242 | `0x37116c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003bc, 8)` | Type cast without changing bit representation |
| 243 | `0x371170` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 244 | `0x371170` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x371170` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x371170` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x371170` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x371174` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000209, 8)` | Load value from memory address |
| 249 | `0x371174` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x371178` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 251 | `0x371178` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 252 | `0x371178` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x371178` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x371178` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x371178` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x371178` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x371178` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x37117c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 259 | `0x371180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000221, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 260 | `0x371180` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x371180` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x371180` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x371184` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 264 | `0x371184` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 265 | `0x371184` | **MULTIEQUAL** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x371184` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x371184` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x371184` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x371184` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x371184` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x37118c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x47c00, 4), (const, 0x4, 4)` | Integer multiplication |
| 272 | `0x371190` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x20, 4)` | Store value to memory address |
| 273 | `0x371190` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x4fd00, 4)` | Store value to memory address |
| 274 | `0x371190` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x371190` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x371190` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x371190` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x371190` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x371190` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x371198` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48000, 4), (unique, 0x4fd00, 4)` | Integer multiplication |
| 281 | `0x371198` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x100003c4, 4)` | Zero-extend integer to a larger bit-width |
| 282 | `0x371198` | **CAST** | `(unique, 0x100003c4, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 283 | `0x3711a0` | **INT_ADD** | `(unique, 0x100003d0, 8)` | `(unique, 0x100003c8, 8), (const, 0x248, 8)` | Integer addition |
| 284 | `0x3711a0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 285 | `0x3711a0` | **CAST** | `(unique, 0x100003c8, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 286 | `0x3711a0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003d0, 8)` | Type cast without changing bit representation |
| 287 | `0x3711a4` | **CALLIND** | `(unique, 0x100003d8, 8)` | `(register, 0x4048, 8), (register, 0x40b0, 8)` | Indirect (virtual/computed) function call |
| 288 | `0x3711a4` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x3711a4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x3711a4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x3711a4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x3711a4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003d8, 8)` | Type cast without changing bit representation |
| 293 | `0x3711a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 294 | `0x3711a8` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x3711a8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x3711a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x3711ac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 298 | `0x3711ac` | **CBRANCH** | `` | `(ram, 0x3711c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 299 | `0x3711b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000251, 8)` | Load value from memory address |
| 300 | `0x3711b0` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x3711b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 302 | `0x3711b4` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x3711b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x3711b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x3711b8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise OR |
| 306 | `0x3711bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000261, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 307 | `0x3711bc` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x3711bc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x3711bc` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x3711c0` | **BRANCH** | `` | `(ram, 0x3711e4, 1)` | Unconditional jump to target address |
| 311 | `0x3711d0` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 312 | `0x3711d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x40b0, 8)` | Direct function call |
| 313 | `0x3711d4` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x3711d4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x3711d4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x3711dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x3711e0` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 318 | `0x3711e0` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x3711e0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x3711e0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x4000, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x3711e0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x3711e4` | **MULTIEQUAL** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x3711e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x3711e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x3711e4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x3711ec` | **CALL** | `` | `(ram, 0x3712f8, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 327 | `0x3711ec` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x3711ec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x3711ec` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x3711ec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x3711f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 332 | `0x3711f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x3711f8` | **INT_ADD** | `(unique, 0x100003e8, 8)` | `(unique, 0x100003e0, 8), (const, 0x250, 8)` | Integer addition |
| 334 | `0x3711f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 335 | `0x3711f8` | **CAST** | `(unique, 0x100003e0, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 336 | `0x3711f8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003e8, 8)` | Type cast without changing bit representation |
| 337 | `0x3711fc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 338 | `0x3711fc` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x3711fc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x3711fc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x3711fc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x371200` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c8, 8), (const, 0x0, 8)` | Store value to memory address |
| 343 | `0x371200` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 344 | `0x371200` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x371200` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x371200` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x371200` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x371200` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x371204` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000281, 8)` | Load value from memory address |
| 350 | `0x371204` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x371214` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 352 | `0x371218` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000289, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 353 | `0x371218` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x371218` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x371218` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x37121c` | **CALL** | `` | `(ram, 0x3299a0, 8), (unique, 0x10000129, 8), (register, 0x4000, 8)` | Direct function call |
| 357 | `0x37121c` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x37121c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x37121c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x37121c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x37121c` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(const, 0x0, 8), (const, 0x95a660, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x371224` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a6a0, 4)` | Sign-extend integer to a larger bit-width |
| 363 | `0x37122c` | **INT_ADD** | `(unique, 0x100003f8, 8)` | `(unique, 0x100003f0, 8), (const, 0x270, 8)` | Integer addition |
| 364 | `0x37122c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 365 | `0x37122c` | **CAST** | `(unique, 0x100003f0, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 366 | `0x37122c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003f8, 8)` | Type cast without changing bit representation |
| 367 | `0x371230` | **INT_ADD** | `(unique, 0x10000408, 8)` | `(unique, 0x10000400, 8), (register, 0x4048, 8)` | Integer addition |
| 368 | `0x371230` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 369 | `0x371230` | **CAST** | `(unique, 0x10000400, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 370 | `0x371230` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000408, 8)` | Type cast without changing bit representation |
| 371 | `0x371234` | **CALLIND** | `` | `(register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 372 | `0x371234` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x371234` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x371234` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x371234` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x371238` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 377 | `0x371238` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x37123c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x37123c` | **MULTIEQUAL** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x37123c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x371240` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 382 | `0x371240` | **CBRANCH** | `` | `(ram, 0x37109c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 383 | `0x371244` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 384 | `0x371244` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 385 | `0x371244` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x371244` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x371248` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 388 | `0x371248` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x37124c` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 390 | `0x371250` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 391 | `0x371250` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x48400, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x371250` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x371250` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x371250` | **MULTIEQUAL** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x371250` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x371250` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x371254` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 398 | `0x371258` | **CBRANCH** | `` | `(ram, 0x37126c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 399 | `0x37125c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| 400 | `0x371260` | **CBRANCH** | `` | `(ram, 0x3712a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 401 | `0x371264` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 402 | `0x371268` | **CBRANCH** | `` | `(ram, 0x3712d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 403 | `0x37126c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 404 | `0x37126c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x371274` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 406 | `0x371274` | **CBRANCH** | `` | `(ram, 0x3712d4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 407 | `0x371278` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 408 | `0x37127c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 409 | `0x37127c` | **COPY** | `(unique, 0x1000034c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 410 | `0x371280` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 411 | `0x371280` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 412 | `0x371280` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 413 | `0x371280` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x371280` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x1000034c, 8), (unique, 0x10000354, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x371280` | **MULTIEQUAL** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x371280` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x371284` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 418 | `0x37128c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 419 | `0x37128c` | **PTRADD** | `(unique, 0x100002c9, 8)` | `(unique, 0x48700, 8), (register, 0x4070, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 420 | `0x37128c` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(unique, 0x100002c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x37128c` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(unique, 0x100002d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x37128c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000410, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x37128c` | **PTRSUB** | `(unique, 0x10000410, 8)` | `(unique, 0x10000311, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 424 | `0x371290` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 425 | `0x371290` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 426 | `0x371290` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x371290` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x371294` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 429 | `0x371294` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x371298` | **SUBPIECE** | `(register, 0x4060, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 431 | `0x37129c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4060, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 432 | `0x37129c` | **CBRANCH** | `` | `(ram, 0x371280, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 433 | `0x37129c` | **COPY** | `(unique, 0x10000354, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 434 | `0x3712a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 435 | `0x3712a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x3712ac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 437 | `0x3712ac` | **CBRANCH** | `` | `(ram, 0x3712d4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 438 | `0x3712b0` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 439 | `0x3712b4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 440 | `0x3712b8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 441 | `0x3712b8` | **COPY** | `(unique, 0x1000033c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 442 | `0x3712b8` | **COPY** | `(unique, 0x1000035c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 443 | `0x3712bc` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 444 | `0x3712bc` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 445 | `0x3712bc` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x1000033c, 8), (unique, 0x10000344, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x3712bc` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x1000035c, 8), (unique, 0x10000364, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x3712bc` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x3712bc` | **MULTIEQUAL** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x3712bc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x3712c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer addition |
| 451 | `0x3712c4` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 452 | `0x3712c4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4070, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 453 | `0x3712c4` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x3712c4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x3712c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 456 | `0x3712c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x3712d0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 458 | `0x3712d0` | **CBRANCH** | `` | `(ram, 0x3712bc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 459 | `0x3712d0` | **COPY** | `(unique, 0x10000344, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 460 | `0x3712d0` | **COPY** | `(unique, 0x10000364, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 461 | `0x3712d4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 462 | `0x3712d4` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 463 | `0x3712d4` | **MULTIEQUAL** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x3712d4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x3712d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x3712d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 467 | `0x3712d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x3712dc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 469 | `0x3712dc` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 470 | `0x3712dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x3712e0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 472 | `0x3712e4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 473 | `0x3712ec` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 474 | `0x3712f0` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Signed integer less-than-or-equal (<=) |
| 475 | `0x3712f0` | **CBRANCH** | `` | `(ram, 0x371250, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_MULT | Integer multiplication |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| INT_OR | Bitwise OR |
| INT_SLESS | Signed integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar9 | (unique, 0x1000033c, 8) | ? | — | 1775 | 2542 | 767 |
| pRVar9 | (unique, 0x10000344, 8) | ? | — | 1775 | 2543 | 768 |
| pRVar9 | (unique, 0x1000034c, 8) | ? | — | 1777 | 2544 | 767 |
| pRVar9 | (unique, 0x10000354, 8) | ? | — | 1777 | 2545 | 768 |
| pRVar9 | (register, 0x4068, 8) | ? | — | 664 | 1775 | 1111 |
| pRVar9 | (register, 0x4068, 8) | ? | — | 537 | 1777 | 1240 |
| pRVar10 | (unique, 0x1000035c, 8) | ? | — | 1808 | 2546 | 738 |
| pRVar10 | (unique, 0x10000364, 8) | ? | — | 1808 | 2547 | 739 |
| pRVar10 | (register, 0x4070, 8) | ? | — | 676 | 1808 | 1132 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 566 | 1980 | 1414 |
| iVar7 | (unique, 0x3b200, 4) | ? | — | 238 | 1068 | 830 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 43 | 143 | 100 |
| iVar7 | (unique, 0x4fd00, 4) | ? | — | 338 | 348 | 10 |
| iVar7 | (unique, 0x10000334, 4) | ? | — | 1068 | 2540 | 1472 |
| iVar7 | (unique, 0x10000338, 4) | ? | — | 1068 | 2541 | 1473 |
| iVar7 | (register, 0x4058, 4) | ? | — | 566 | 1980 | 1414 |
| iVar7 | (register, 0x4058, 4) | ? | — | 1979 | 1980 | 1 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 520 | 1745 | 1225 |
| lVar8 | (register, 0x4060, 8) | ? | — | 514 | 1745 | 1231 |
| lVar8 | (register, 0x4060, 8) | ? | — | 503 | 1745 | 1242 |
| pRVar5 | (unique, 0x22800, 8) | ? | — | 1593 | 2556 | 963 |
| pRVar5 | (unique, 0x48700, 8) | ? | — | 444 | 2511 | 2067 |
| pRVar5 | (register, 0x4040, 8) | ? | — | 288 | 1593 | 1305 |
| pRVar5 | (register, 0x4040, 8) | ? | — | 713 | 1593 | 880 |
| pRVar6 | (unique, 0x24100, 8) | ? | — | 589 | 1596 | 1007 |
| pRVar6 | (unique, 0x48400, 8) | ? | — | 442 | 1596 | 1154 |
| pRVar6 | (register, 0x4040, 8) | ? | — | 514 | 1596 | 1082 |
| destImage | (register, 0x4000, 8) | ? | — | 137 | 2552 | 2415 |
| pRVar4 | (unique, 0x24100, 8) | ? | — | 573 | 1660 | 1087 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 247 | 2555 | 2308 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 357 | 2562 | 2205 |
| pRVar4 | (register, 0x4050, 8) | ? | — | 507 | 1660 | 1153 |
| pRVar4 | (register, 0x4050, 8) | ? | — | 448 | 1660 | 1212 |
| ppRVar13 | (register, 0x40c8, 8) | ? | — | 160 | 2468 | 2308 |
| iVar11 | (unique, 0x22f00, 4) | ? | — | 670 | 1996 | 1326 |
| iVar11 | (unique, 0x48000, 4) | ? | — | 173 | 266 | 93 |
| iVar11 | (unique, 0x48f00, 4) | ? | — | 64 | 1924 | 1860 |
| iVar11 | (unique, 0x48f00, 4) | ? | — | 427 | 1924 | 1497 |
| iVar11 | (unique, 0x48f00, 4) | ? | — | 452 | 481 | 29 |
| iVar11 | (register, 0x4060, 4) | ? | — | 670 | 1996 | 1326 |
| iVar11 | (register, 0x4060, 4) | ? | — | 1995 | 1996 | 1 |
| iVar11 | (register, 0x40b0, 4) | ? | — | 439 | 1924 | 1485 |
| uVar12 | (register, 0x40b0, 8) | ? | — | 241 | 723 | 482 |
| uVar12 | (register, 0x40b0, 8) | ? | — | 349 | 701 | 352 |
| local_58 | (register, 0x4000, 4) | ? | — | 701 | 2128 | 1427 |
| local_58 | (register, 0x4000, 4) | ? | — | 723 | 2120 | 1397 |
| local_58 | (register, 0x4000, 4) | ? | — | 803 | 2115 | 1312 |
| local_58 | (stack, 0xffffffffffffffac, 4) | ? | — | 2116 | 2116 | 0 |
| local_58 | (stack, 0xffffffffffffffac, 4) | ? | — | 2116 | 2117 | 1 |
| local_58 | (stack, 0xffffffffffffffac, 4) | ? | — | 2117 | 2118 | 1 |
| local_58 | (stack, 0xffffffffffffffac, 4) | ? | — | 2118 | 2124 | 6 |
| local_58 | (stack, 0xffffffffffffffac, 4) | ? | — | 2115 | 2115 | 0 |
| local_58 | (stack, 0xffffffffffffffac, 4) | ? | — | 2120 | 2137 | 17 |
| local_58 | (stack, 0xffffffffffffffac, 4) | ? | — | 2121 | 2137 | 16 |
| local_58 | (stack, 0xffffffffffffffac, 4) | ? | — | 2122 | 2137 | 15 |
| local_58 | (stack, 0xffffffffffffffac, 4) | ? | — | 2122 | 2123 | 1 |
| local_58 | (stack, 0xffffffffffffffac, 4) | ? | — | 2123 | 2123 | 0 |
| local_58 | (stack, 0xffffffffffffffac, 4) | ? | — | 2124 | 2135 | 11 |
| local_58 | (stack, 0xffffffffffffffac, 4) | ? | — | 2125 | 2135 | 10 |
| local_58 | (stack, 0xffffffffffffffac, 4) | ? | — | 2126 | 2135 | 9 |
| local_58 | (stack, 0xffffffffffffffac, 4) | ? | — | 2126 | 2134 | 8 |
| local_58 | (stack, 0xffffffffffffffac, 4) | ? | — | 2128 | 2134 | 6 |
| local_58 | (stack, 0xffffffffffffffac, 4) | ? | — | 2129 | 2134 | 5 |
| local_58 | (stack, 0xffffffffffffffac, 4) | ? | — | 2129 | 2130 | 1 |
| local_58 | (stack, 0xffffffffffffffac, 4) | ? | — | 2130 | 2131 | 1 |
| local_58 | (stack, 0xffffffffffffffac, 4) | ? | — | 2131 | 2132 | 1 |
| local_58 | (stack, 0xffffffffffffffac, 4) | ? | — | 2132 | 2132 | 0 |
| image | (register, 0x4000, 8) | ? | — | 296 | 2533 | 2237 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 81 | 156 | 75 |
| mask | (register, 0x4008, 8) | ? | — | 2461 | 2519 | 58 |
| code | (unique, 0x78c00, 4) | ? | — | 796 | 1950 | 1154 |
| code | (unique, 0x78c00, 4) | ? | — | 818 | 1950 | 1132 |
| code | (register, 0x4000, 4) | ? | — | 803 | 1950 | 1147 |
| pbVar1 | (unique, 0xe300, 8) | ? | — | 514 | 515 | 1 |
| uVar2 | (unique, 0x24300, 4) | ? | — | 197 | 233 | 36 |
| uVar2 | (unique, 0x55e00, 4) | ? | — | 233 | 273 | 40 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| image | RwImage * | 1 |
| mask | RwImage * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| destImage | RwImage * | (register, 0x4000, 8) |
| pRVar4 | RwUInt8 * | (register, 0x4000, 8) |
| pRVar4 | RwUInt8 * | (register, 0x4000, 8) |
| image | RwImage * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar9 | (register, 0x4068, 8) | 0x3712bc | PTRADD@0x3712bc, LOAD@0x3712bc |
| pRVar9 | (register, 0x4068, 8) | 0x371280 | PTRADD@0x371290, STORE@0x371290 |
| pRVar10 | (register, 0x4070, 8) | 0x3712bc | PTRADD@0x3712c4, STORE@0x3712c4 |
| iVar7 | (unique, 0x3b200, 4) | 0x37104c | INT_ADD@0x371054 |
| iVar7 | (register, 0x4058, 4) | 0x371250 | INT_ADD@0x3712e0 |
| lVar8 | (register, 0x4060, 8) | 0x371280 | PTRADD@0x371280, INT_ADD@0x371284 |
| pRVar5 | (register, 0x4040, 8) | 0x371140 | STORE@0x371144 |
| pRVar6 | (register, 0x4040, 8) | 0x371250 | PTRADD@0x3712b4, PTRADD@0x371280, PTRADD@0x3712ec |
| pRVar4 | (register, 0x4050, 8) | 0x371250 | PTRADD@0x3712b8, PTRADD@0x37127c, PTRADD@0x3712e4 |
| iVar11 | (register, 0x4060, 4) | 0x3712bc | INT_ADD@0x3712c0 |
| iVar11 | (register, 0x40b0, 4) | 0x37123c | INT_SLESS@0x371240 |
| local_58 | (stack, 0xffffffffffffffac, 4) | 0x371110 | INDIRECT@0x37111c |
| local_58 | (stack, 0xffffffffffffffac, 4) | 0x371184 | INDIRECT@0x3711a4 |
| local_58 | (stack, 0xffffffffffffffac, 4) | 0x3711e4 | INDIRECT@0x3711ec |
| code | (register, 0x4000, 4) | 0x371088 | CALL@0x371088 |

### SSA Def-Use Graph

Nodes: 76 | Edges: 244

## Decompiler AST

Nodes: 993 | Edges: 992

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x370f58 | — |
| block_1 | BlockNode | B1 | 0x370f94 | — |
| block_2 | BlockNode | B2 | 0x371080 | — |
| block_3 | BlockNode | B3 | 0x370fa4 | — |
| block_4 | BlockNode | B4 | 0x370fb0 | — |
| block_5 | BlockNode | B5 | 0x370fb8 | — |
| block_6 | BlockNode | B6 | 0x3710bc | — |
| block_7 | BlockNode | B7 | 0x371088 | — |
| block_8 | BlockNode | B8 | 0x370fc0 | — |
| block_9 | BlockNode | B9 | 0x370fe8 | — |
| block_10 | BlockNode | B10 | 0x37104c | — |
| block_11 | BlockNode | B11 | 0x37104c | — |
| block_12 | BlockNode | B12 | 0x371068 | — |
| block_13 | BlockNode | B13 | 0x371070 | — |
| block_14 | BlockNode | B14 | 0x371078 | — |
| block_15 | BlockNode | B15 | 0x37113c | — |
| block_16 | BlockNode | B16 | 0x371140 | — |
| block_17 | BlockNode | B17 | 0x371164 | — |
| block_18 | BlockNode | B18 | 0x371184 | — |
| block_19 | BlockNode | B19 | 0x3711c4 | — |
| block_20 | BlockNode | B20 | 0x3711b0 | — |
| block_21 | BlockNode | B21 | 0x3711e4 | — |
| block_22 | BlockNode | B22 | 0x37123c | — |
| block_23 | BlockNode | B23 | 0x371244 | — |
| block_24 | BlockNode | B24 | 0x371250 | — |
| block_25 | BlockNode | B25 | 0x37125c | — |
| block_26 | BlockNode | B26 | 0x3712a4 | — |
| block_27 | BlockNode | B27 | 0x3712b0 | — |
| block_28 | BlockNode | B28 | 0x3712bc | — |
| block_29 | BlockNode | B29 | 0x371264 | — |
| block_30 | BlockNode | B30 | 0x37126c | — |
| block_31 | BlockNode | B31 | 0x371278 | — |
| block_32 | BlockNode | B32 | 0x371280 | — |
| block_33 | BlockNode | B33 | 0x3712d4 | — |
| block_34 | BlockNode | B34 | 0x37109c | — |
| block_35 | BlockNode | B35 | 0x37109c | — |
| block_36 | BlockNode | B36 | 0x3710c8 | — |
| block_37 | BlockNode | B37 | 0x3710f0 | — |
| block_38 | BlockNode | B38 | 0x371110 | — |
| block_39 | BlockNode | B39 | 0x371098 | — |
| stmt_0 | StmtNode | load | 0x370f7c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x370f7c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | load | 0x370f80 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x370f80 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x370f84 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x370f90 | 5 |
| expr_11 | ExprNode | None (ram, 0x371080, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x370f94 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x370f94 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | load | 0x370f98 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x370f98 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x370f9c | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x370fa0 | 11 |
| expr_23 | ExprNode | None (ram, 0x371080, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | load | 0x370fa4 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x370fa4 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x370fa8 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x370fac | 15 |
| expr_31 | ExprNode | None (ram, 0x370fc0, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x370fb0 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x20, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x370fb4 | 17 |
| expr_35 | ExprNode | None (ram, 0x37123c, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x370fb8 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x370fbc | 19 |
| expr_39 | ExprNode | None (ram, 0x3710bc, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x370fcc | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (ram, 0x99a6a0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x370fd4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000374, 8) (unique, 0x1000036c, 8), (const, 0x268, 8) | — | — |
| stmt_44 | StmtNode | load | 0x370fd4 | 22 |
| expr_45 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x370fd4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000036c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x370fd4 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000374, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x370fd8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000384, 8) (unique, 0x1000037c, 8), (register, 0x4048, 8) | — | — |
| stmt_52 | StmtNode | load | 0x370fd8 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x370fd8 | 27 |
| expr_55 | ExprNode | (unique, 0x1000037c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x370fd8 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000384, 8) | — | — |
| stmt_58 | StmtNode | call | 0x370fdc | 29 |
| expr_59 | ExprNode | (unique, 0x1000038c, 8) (register, 0x4050, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x370fdc | 30 |
| expr_61 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x87, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x370fdc | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x87, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x370fdc | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x87, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x370fdc | 33 |
| expr_67 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x87, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x370fdc | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (unique, 0x1000038c, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x370fe4 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x370fe4 | 36 |
| expr_73 | ExprNode | None (ram, 0x371098, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | store | 0x370fec | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_76 | StmtNode | store | 0x370fec | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x370fec | 39 |
| expr_79 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x8f, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x370fec | 40 |
| expr_81 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x91, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x370fec | 41 |
| expr_83 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x370fec | 42 |
| expr_85 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x91, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x370fec | 43 |
| expr_87 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x370fec | 44 |
| expr_89 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | store | 0x370ffc | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x370ffc | 46 |
| expr_93 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x9c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x370ffc | 47 |
| expr_95 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x9c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x370ffc | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_98 | StmtNode | store | 0x371000 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x371000 | 50 |
| expr_101 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0xa0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x371000 | 51 |
| expr_103 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x371000 | 52 |
| expr_105 | ExprNode | (register, 0x40c8, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_106 | StmtNode | store | 0x371004 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000179, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x371004 | 54 |
| expr_109 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0xa3, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x371004 | 55 |
| expr_111 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa3, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x371004 | 56 |
| expr_113 | ExprNode | (unique, 0x10000179, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | store | 0x371008 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x371008 | 58 |
| expr_117 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0xa6, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x371008 | 59 |
| expr_119 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa6, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x371008 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_122 | StmtNode | call | 0x37100c | 61 |
| expr_123 | ExprNode | None (ram, 0x32ece0, 8), (unique, 0x10000119, 8), (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x37100c | 62 |
| expr_125 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0xa8, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x37100c | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xa8, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x37100c | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xa8, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x37100c | 65 |
| expr_131 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa8, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x37100c | 66 |
| expr_133 | ExprNode | (unique, 0x10000119, 8) (const, 0x0, 8), (const, 0x95a660, 8) | — | — |
| stmt_134 | StmtNode | load | 0x371010 | 67 |
| expr_135 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_136 | StmtNode | load | 0x371010 | 68 |
| expr_137 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x371010 | 69 |
| expr_139 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x371010 | 70 |
| expr_141 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_142 | StmtNode | load | 0x371014 | 71 |
| expr_143 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x371014 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x37101c | 73 |
| expr_147 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48000, 4), (const, 0x7, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x371020 | 74 |
| expr_149 | ExprNode | (unique, 0x26500, 4) (unique, 0x22f00, 4), (const, 0x3, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x371024 | 75 |
| expr_151 | ExprNode | (unique, 0x51200, 4) (unique, 0x26500, 4), (unique, 0x48f00, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x371024 | 76 |
| expr_153 | ExprNode | (unique, 0x51400, 4) (unique, 0x51200, 4), (const, 0x3, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x371028 | 77 |
| expr_155 | ExprNode | (unique, 0x24300, 4) (unique, 0x51400, 4), (const, 0xfffffffc, 4) | — | — |
| stmt_156 | StmtNode | store | 0x37102c | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x37102c | 79 |
| expr_159 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0xc8, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x37102c | 80 |
| expr_161 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc8, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x37102c | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x371034 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (unique, 0x48000, 4), (const, 0x4, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x37103c | 83 |
| expr_167 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4058, 4), (const, 0x6, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x37103c | 84 |
| expr_169 | ExprNode | (register, 0x4058, 4) (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x371040 | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (unique, 0x48000, 4), (const, 0x8, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x371048 | 86 |
| expr_173 | ExprNode | (unique, 0x1000039c, 8) (unique, 0x10000394, 8), (const, 0x248, 8) | — | — |
| stmt_174 | StmtNode | load | 0x371048 | 87 |
| expr_175 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x371048 | 88 |
| expr_177 | ExprNode | (unique, 0x10000394, 8) (ram, 0x99a358, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x371048 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000039c, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x37104c | 90 |
| expr_181 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x37104c | 91 |
| expr_183 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000334, 4), (unique, 0x10000338, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x37104c | 92 |
| expr_185 | ExprNode | (register, 0x4058, 4) (const, 0x400, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x37104c | 93 |
| expr_187 | ExprNode | (unique, 0x10000334, 4) (register, 0x4058, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x37104c | 94 |
| expr_189 | ExprNode | (unique, 0x10000338, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x371050 | 95 |
| expr_191 | ExprNode | (unique, 0x55e00, 4) (unique, 0x24300, 4), (unique, 0x47c00, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x371054 | 96 |
| expr_193 | ExprNode | (unique, 0x23d00, 4) (unique, 0x55e00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x371054 | 97 |
| expr_195 | ExprNode | (register, 0x40b0, 8) (unique, 0x23d00, 4) | — | — |
| stmt_196 | StmtNode | call | 0x37105c | 98 |
| expr_197 | ExprNode | (unique, 0x100003a4, 8) (register, 0x4048, 8), (register, 0x40b0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x37105c | 99 |
| expr_199 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0xf5, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x37105c | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xf5, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x37105c | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xf5, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x37105c | 102 |
| expr_205 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf5, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x37105c | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (unique, 0x100003a4, 8) | — | — |
| stmt_208 | StmtNode | store | 0x371060 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (register, 0x40c8, 8), (register, 0x4000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x371060 | 105 |
| expr_211 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0xf7, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x371060 | 106 |
| expr_213 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf7, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x371064 | 107 |
| expr_215 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x371064 | 108 |
| expr_217 | ExprNode | None (ram, 0x3710c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x371068 | 109 |
| expr_219 | ExprNode | (register, 0x108, 1) (unique, 0x48000, 4), (const, 0x8, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x37106c | 110 |
| expr_221 | ExprNode | None (ram, 0x371078, 1), (register, 0x108, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x371070 | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (unique, 0x48000, 4), (const, 0x4, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x371074 | 112 |
| expr_225 | ExprNode | None (ram, 0x37113c, 1), (register, 0x108, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x371078 | 113 |
| expr_227 | ExprNode | (unique, 0xab00, 8) (unique, 0x55e00, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x371078 | 114 |
| expr_229 | ExprNode | (unique, 0x100003ac, 8) (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0... | — | — |
| stmt_230 | StmtNode | assignment | 0x371078 | 115 |
| expr_231 | ExprNode | (unique, 0x22800, 8) (unique, 0x100003ac, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x37107c | 116 |
| expr_233 | ExprNode | None (ram, 0x371140, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x371084 | 117 |
| expr_235 | ExprNode | (unique, 0x78c00, 4) (const, 0x8000000a, 4) | — | — |
| stmt_236 | StmtNode | call | 0x371088 | 118 |
| expr_237 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (register, 0x4000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x371088 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 4) (unique, 0x78c00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x371088 | 120 |
| expr_241 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x323, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x371088 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x323, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x371088 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffa8, 4) (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x371088 | 123 |
| expr_247 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x323, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x371090 | 124 |
| expr_249 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_250 | StmtNode | call | 0x371094 | 125 |
| expr_251 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x371094 | 126 |
| expr_253 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x32e, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x371094 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x32e, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x371094 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffac, 4) (register, 0x4000, 4), (const, 0x32e, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x371094 | 129 |
| expr_259 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x32e, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x371098 | 130 |
| expr_261 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x371098 | 131 |
| expr_263 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x37109c | 132 |
| expr_265 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x37109c | 133 |
| expr_267 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x37109c | 134 |
| expr_269 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x37109c | 135 |
| expr_271 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x37109c | 136 |
| expr_273 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_274 | StmtNode | return | 0x3710b8 | 137 |
| expr_275 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3710b8 | 138 |
| expr_277 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3710b8 | 139 |
| expr_279 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3710b8 | 140 |
| expr_281 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3710b8 | 141 |
| expr_283 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_284 | StmtNode | return | 0x3710b8 | 142 |
| expr_285 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3710b8 | 143 |
| expr_287 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3710b8 | 144 |
| expr_289 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_290 | StmtNode | return | 0x3710b8 | 145 |
| expr_291 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3710bc | 146 |
| expr_293 | ExprNode | (unique, 0x78c00, 4) (const, 0x80000009, 4) | — | — |
| stmt_294 | StmtNode | branch | 0x3710c4 | 147 |
| expr_295 | ExprNode | None (ram, 0x371088, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x3710d4 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffa8, 4) (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | call | 0x3710d8 | 149 |
| expr_299 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, ... | — | — |
| stmt_300 | StmtNode | assignment | 0x3710d8 | 150 |
| expr_301 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x2d3, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3710d8 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x2d3, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3710d8 | 152 |
| expr_305 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2d3, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3710e0 | 153 |
| expr_307 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_308 | StmtNode | call | 0x3710e4 | 154 |
| expr_309 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3710e4 | 155 |
| expr_311 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x2de, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3710e4 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x2de, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3710e4 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffac, 4) (register, 0x4000, 4), (const, 0x2de, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3710e4 | 158 |
| expr_317 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2de, 4) | — | — |
| stmt_318 | StmtNode | load | 0x3710e8 | 159 |
| expr_319 | ExprNode | (unique, 0x1000032c, 4) (const, 0x1b1, 4), (unique, 0x100001b9, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3710e8 | 160 |
| expr_321 | ExprNode | (unique, 0x100001b9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3710ec | 161 |
| expr_323 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000010b, 1), (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x3710ec | 162 |
| expr_325 | ExprNode | None (ram, 0x371110, 1), (unique, 0x30c00, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x3710ec | 163 |
| expr_327 | ExprNode | (unique, 0x1000010b, 1) (unique, 0x1000032c, 4), (const, 0x1, 4) | — | — |
| stmt_328 | StmtNode | load | 0x3710f4 | 164 |
| expr_329 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3710f4 | 165 |
| expr_331 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3710f8 | 166 |
| expr_333 | ExprNode | (unique, 0x10000420, 8) (unique, 0x10000418, 8), (const, 0x250, 8) | — | — |
| stmt_334 | StmtNode | load | 0x3710f8 | 167 |
| expr_335 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3710f8 | 168 |
| expr_337 | ExprNode | (unique, 0x10000418, 8) (ram, 0x99a358, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3710f8 | 169 |
| expr_339 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000420, 8) | — | — |
| stmt_340 | StmtNode | call | 0x3710fc | 170 |
| expr_341 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3710fc | 171 |
| expr_343 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x2ef, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3710fc | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x2ef, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3710fc | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x2ef, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3710fc | 174 |
| expr_349 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2ef, 4) | — | — |
| stmt_350 | StmtNode | store | 0x371100 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | store | 0x371100 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x371100 | 177 |
| expr_355 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x2f5, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x371100 | 178 |
| expr_357 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x2f7, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x371100 | 179 |
| expr_359 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2f5, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x371100 | 180 |
| expr_361 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2f7, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x371100 | 181 |
| expr_363 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_364 | StmtNode | load | 0x371104 | 182 |
| expr_365 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001d1, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x371104 | 183 |
| expr_367 | ExprNode | (unique, 0x100001d1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x371108 | 184 |
| expr_369 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_370 | StmtNode | store | 0x37110c | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d9, 8), (unique, 0x24300, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x37110c | 186 |
| expr_373 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x2fe, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x37110c | 187 |
| expr_375 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2fe, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x37110c | 188 |
| expr_377 | ExprNode | (unique, 0x100001d9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x371110 | 189 |
| expr_379 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x371110 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_382 | StmtNode | assignment | 0x371110 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_384 | StmtNode | assignment | 0x371110 | 192 |
| expr_385 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_386 | StmtNode | call | 0x37111c | 193 |
| expr_387 | ExprNode | None (ram, 0x3299a0, 8), (unique, 0x10000121, 8), (register, 0x4000, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x37111c | 194 |
| expr_389 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x309, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x37111c | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x309, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x37111c | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x309, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x37111c | 197 |
| expr_395 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x309, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x37111c | 198 |
| expr_397 | ExprNode | (unique, 0x10000121, 8) (const, 0x0, 8), (const, 0x95a660, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x371124 | 199 |
| expr_399 | ExprNode | (register, 0x4048, 8) (ram, 0x99a6a0, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x37112c | 200 |
| expr_401 | ExprNode | (unique, 0x10000430, 8) (unique, 0x10000428, 8), (const, 0x270, 8) | — | — |
| stmt_402 | StmtNode | load | 0x37112c | 201 |
| expr_403 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x37112c | 202 |
| expr_405 | ExprNode | (unique, 0x10000428, 8) (ram, 0x99a358, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x37112c | 203 |
| expr_407 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000430, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x371130 | 204 |
| expr_409 | ExprNode | (unique, 0x10000440, 8) (unique, 0x10000438, 8), (register, 0x4048, 8) | — | — |
| stmt_410 | StmtNode | load | 0x371130 | 205 |
| expr_411 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x371130 | 206 |
| expr_413 | ExprNode | (unique, 0x10000438, 8) (ram, 0x99a358, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x371130 | 207 |
| expr_415 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000440, 8) | — | — |
| stmt_416 | StmtNode | call | 0x371134 | 208 |
| expr_417 | ExprNode | None (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x371134 | 209 |
| expr_419 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x319, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x371134 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x319, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x371134 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x319, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x371134 | 212 |
| expr_425 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x319, 4) | — | — |
| stmt_426 | StmtNode | branch | 0x371138 | 213 |
| expr_427 | ExprNode | None (ram, 0x371098, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x37113c | 214 |
| expr_429 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | load | 0x371140 | 215 |
| expr_431 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001e1, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x371140 | 216 |
| expr_433 | ExprNode | (register, 0x4040, 8) (unique, 0x22800, 8), (register, 0x4040, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x371140 | 217 |
| expr_435 | ExprNode | (unique, 0x100001e1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | store | 0x371144 | 218 |
| expr_437 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x371144 | 219 |
| expr_439 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x120, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x371144 | 220 |
| expr_441 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x120, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x371144 | 221 |
| expr_443 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x371150 | 222 |
| expr_445 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_446 | StmtNode | store | 0x371154 | 223 |
| expr_447 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f1, 8), (unique, 0x59b00, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x371154 | 224 |
| expr_449 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x126, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x371154 | 225 |
| expr_451 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x126, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x371154 | 226 |
| expr_453 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | call | 0x371158 | 227 |
| expr_455 | ExprNode | None (ram, 0x3712f8, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x371158 | 228 |
| expr_457 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x128, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x371158 | 229 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x370f7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x370f7c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 2 | 0x370f80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x370f80 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 4 | 0x370f84 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 5 | 0x370f90 | if ((register, 0x108, 1)) goto (ram, 0x371080, 1) |  | (ram, 0x371080, 1), (register, 0x108, 1) | inferred |
| 6 | 0x370f94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x370f94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 8 | 0x370f98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x370f98 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 10 | 0x370f9c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 11 | 0x370fa0 | if ((register, 0x108, 1)) goto (ram, 0x371080, 1) |  | (ram, 0x371080, 1), (register, 0x108, 1) | inferred |
| 12 | 0x370fa4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x370fa4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 14 | 0x370fa8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 15 | 0x370fac | if ((register, 0x108, 1)) goto (ram, 0x370fc0, 1) |  | (ram, 0x370fc0, 1), (register, 0x108, 1) | inferred |
| 16 | 0x370fb0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x20, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x20, 4) | inferred |
| 17 | 0x370fb4 | if ((register, 0x108, 1)) goto (ram, 0x37123c, 1) |  | (ram, 0x37123c, 1), (register, 0x108, 1) | inferred |
| 18 | 0x370fb8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 19 | 0x370fbc | if ((register, 0x108, 1)) goto (ram, 0x3710bc, 1) |  | (ram, 0x3710bc, 1), (register, 0x108, 1) | inferred |
| 20 | 0x370fcc | (register, 0x4048, 8) = int_sext((ram, 0x99a6a0, 4)) | (register, 0x4048, 8) | (ram, 0x99a6a0, 4) | inferred |
| 21 | 0x370fd4 | (unique, 0x10000374, 8) = (unique, 0x1000036c, 8) + (const, 0x268, 8) | (unique, 0x10000374, 8) | (unique, 0x1000036c, 8), (const, 0x268, 8) | exact |
| 22 | 0x370fd4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x370fd4 | (unique, 0x1000036c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000036c, 8) | (ram, 0x99a358, 8) | inferred |
| 24 | 0x370fd4 | (unique, 0xc200, 8) = cast((unique, 0x10000374, 8)) | (unique, 0xc200, 8) | (unique, 0x10000374, 8) | inferred |
| 25 | 0x370fd8 | (unique, 0x10000384, 8) = (unique, 0x1000037c, 8) + (register, 0x4048, 8) | (unique, 0x10000384, 8) | (unique, 0x1000037c, 8), (register, 0x4048, 8) | exact |
| 26 | 0x370fd8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 27 | 0x370fd8 | (unique, 0x1000037c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000037c, 8) | (ram, 0x99a358, 8) | inferred |
| 28 | 0x370fd8 | (unique, 0xe300, 8) = cast((unique, 0x10000384, 8)) | (unique, 0xe300, 8) | (unique, 0x10000384, 8) | inferred |
| 29 | 0x370fdc | (unique, 0x1000038c, 8) = (register, 0x4050, 8)((register, 0x4000, 8)) | (unique, 0x1000038c, 8) | (register, 0x4050, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x370fdc | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x87, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x87, 4) | inferred |
| 31 | 0x370fdc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x87, 4) | inferred |
| 32 | 0x370fdc | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x87, 4) | inferred |
| 33 | 0x370fdc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x87, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x87, 4) | inferred |
| 34 | 0x370fdc | (register, 0x4000, 8) = cast((unique, 0x1000038c, 8)) | (register, 0x4000, 8) | (unique, 0x1000038c, 8) | inferred |
| 35 | 0x370fe4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x370fe4 | if ((unique, 0x31600, 1)) goto (ram, 0x371098, 1) |  | (ram, 0x371098, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x370fec | *((unique, 0xef00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | exact |
| 38 | 0x370fec | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 39 | 0x370fec | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x8f, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x8f, 4) | inferred |
| 40 | 0x370fec | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x91, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x91, 4) | inferred |
| 41 | 0x370fec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8f, 4) | inferred |
| 42 | 0x370fec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x91, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x91, 4) | inferred |
| 43 | 0x370fec | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 44 | 0x370fec | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 45 | 0x370ffc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 46 | 0x370ffc | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x9c, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x9c, 4) | inferred |
| 47 | 0x370ffc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x9c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x9c, 4) | inferred |
| 48 | 0x370ffc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 49 | 0x371000 | *((register, 0x40c8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40c8, 8), (const, 0x0, 8) | exact |
| 50 | 0x371000 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0xa0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0xa0, 4) | inferred |
| 51 | 0x371000 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa0, 4) | inferred |
| 52 | 0x371000 | (register, 0x40c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x40c8, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 53 | 0x371004 | *((unique, 0x10000179, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000179, 8), (const, 0x0, 4) | exact |
| 54 | 0x371004 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0xa3, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0xa3, 4) | inferred |
| 55 | 0x371004 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa3, 4) | inferred |
| 56 | 0x371004 | (unique, 0x10000179, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x371008 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 58 | 0x371008 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0xa6, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0xa6, 4) | inferred |
| 59 | 0x371008 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa6, 4) | inferred |
| 60 | 0x371008 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 61 | 0x37100c | (ram, 0x32ece0, 8)((unique, 0x10000119, 8), (register, 0x4000, 8)) |  | (ram, 0x32ece0, 8), (unique, 0x10000119, 8), (register, 0x4000, 8) | inferred |
| 62 | 0x37100c | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0xa8, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0xa8, 4) | inferred |
| 63 | 0x37100c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xa8, 4) | inferred |
| 64 | 0x37100c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xa8, 4) | inferred |
| 65 | 0x37100c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa8, 4) | inferred |
| 66 | 0x37100c | (unique, 0x10000119, 8) = ptrsub((const, 0x0, 8), (const, 0x95a660, 8)) | (unique, 0x10000119, 8) | (const, 0x0, 8), (const, 0x95a660, 8) | inferred |
| 67 | 0x371010 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 68 | 0x371010 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 69 | 0x371010 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 70 | 0x371010 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 71 | 0x371014 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x371014 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 73 | 0x37101c | (unique, 0x22f00, 4) = (unique, 0x48000, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (unique, 0x48000, 4), (const, 0x7, 4) | exact |
| 74 | 0x371020 | (unique, 0x26500, 4) = int_sright((unique, 0x22f00, 4), (const, 0x3, 4)) | (unique, 0x26500, 4) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 75 | 0x371024 | (unique, 0x51200, 4) = int_mult((unique, 0x26500, 4), (unique, 0x48f00, 4)) | (unique, 0x51200, 4) | (unique, 0x26500, 4), (unique, 0x48f00, 4) | inferred |
| 76 | 0x371024 | (unique, 0x51400, 4) = (unique, 0x51200, 4) + (const, 0x3, 4) | (unique, 0x51400, 4) | (unique, 0x51200, 4), (const, 0x3, 4) | exact |
| 77 | 0x371028 | (unique, 0x24300, 4) = int_and((unique, 0x51400, 4), (const, 0xfffffffc, 4)) | (unique, 0x24300, 4) | (unique, 0x51400, 4), (const, 0xfffffffc, 4) | inferred |
| 78 | 0x37102c | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 79 | 0x37102c | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0xc8, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0xc8, 4) | inferred |
| 80 | 0x37102c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc8, 4) | inferred |
| 81 | 0x37102c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 82 | 0x371034 | (register, 0x108, 1) = int_equal((unique, 0x48000, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48000, 4), (const, 0x4, 4) | inferred |
| 83 | 0x37103c | (unique, 0x4fd00, 4) = int_left((register, 0x4058, 4), (const, 0x6, 4)) | (unique, 0x4fd00, 4) | (register, 0x4058, 4), (const, 0x6, 4) | inferred |
| 84 | 0x37103c | (register, 0x4058, 4) = int_zext((register, 0x108, 1)) | (register, 0x4058, 4) | (register, 0x108, 1) | inferred |
| 85 | 0x371040 | (register, 0x108, 1) = int_notequal((unique, 0x48000, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x48000, 4), (const, 0x8, 4) | inferred |
| 86 | 0x371048 | (unique, 0x1000039c, 8) = (unique, 0x10000394, 8) + (const, 0x248, 8) | (unique, 0x1000039c, 8) | (unique, 0x10000394, 8), (const, 0x248, 8) | exact |
| 87 | 0x371048 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x371048 | (unique, 0x10000394, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000394, 8) | (ram, 0x99a358, 8) | inferred |
| 89 | 0x371048 | (unique, 0xc200, 8) = cast((unique, 0x1000039c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000039c, 8) | inferred |
| 90 | 0x37104c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 91 | 0x37104c | (unique, 0x3b200, 4) = phi((unique, 0x10000334, 4), (unique, 0x10000338, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000334, 4), (unique, 0x10000338, 4) | inferred |
| 92 | 0x37104c | (register, 0x4058, 4) = copy((const, 0x400, 4)) | (register, 0x4058, 4) | (const, 0x400, 4) | inferred |
| 93 | 0x37104c | (unique, 0x10000334, 4) = copy((register, 0x4058, 4)) | (unique, 0x10000334, 4) | (register, 0x4058, 4) | inferred |
| 94 | 0x37104c | (unique, 0x10000338, 4) = copy((unique, 0x4fd00, 4)) | (unique, 0x10000338, 4) | (unique, 0x4fd00, 4) | inferred |
| 95 | 0x371050 | (unique, 0x55e00, 4) = int_mult((unique, 0x24300, 4), (unique, 0x47c00, 4)) | (unique, 0x55e00, 4) | (unique, 0x24300, 4), (unique, 0x47c00, 4) | inferred |
| 96 | 0x371054 | (unique, 0x23d00, 4) = (unique, 0x55e00, 4) + (unique, 0x3b200, 4) | (unique, 0x23d00, 4) | (unique, 0x55e00, 4), (unique, 0x3b200, 4) | exact |
| 97 | 0x371054 | (register, 0x40b0, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x40b0, 8) | (unique, 0x23d00, 4) | inferred |
| 98 | 0x37105c | (unique, 0x100003a4, 8) = (register, 0x4048, 8)((register, 0x40b0, 8)) | (unique, 0x100003a4, 8) | (register, 0x4048, 8), (register, 0x40b0, 8) | inferred |
| 99 | 0x37105c | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0xf5, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0xf5, 4) | inferred |
| 100 | 0x37105c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xf5, 4) | inferred |
| 101 | 0x37105c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xf5, 4) | inferred |
| 102 | 0x37105c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf5, 4) | inferred |
| 103 | 0x37105c | (register, 0x4000, 8) = cast((unique, 0x100003a4, 8)) | (register, 0x4000, 8) | (unique, 0x100003a4, 8) | inferred |
| 104 | 0x371060 | *((register, 0x40c8, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x40c8, 8), (register, 0x4000, 8) | exact |
| 105 | 0x371060 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0xf7, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0xf7, 4) | inferred |
| 106 | 0x371060 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf7, 4) | inferred |
| 107 | 0x371064 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x371064 | if ((unique, 0x31600, 1)) goto (ram, 0x3710c8, 1) |  | (ram, 0x3710c8, 1), (unique, 0x31600, 1) | inferred |
| 109 | 0x371068 | (register, 0x108, 1) = int_equal((unique, 0x48000, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x48000, 4), (const, 0x8, 4) | inferred |
| 110 | 0x37106c | if ((register, 0x108, 1)) goto (ram, 0x371078, 1) |  | (ram, 0x371078, 1), (register, 0x108, 1) | inferred |
| 111 | 0x371070 | (register, 0x108, 1) = int_equal((unique, 0x48000, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48000, 4), (const, 0x4, 4) | inferred |
| 112 | 0x371074 | if ((register, 0x108, 1)) goto (ram, 0x37113c, 1) |  | (ram, 0x37113c, 1), (register, 0x108, 1) | inferred |
| 113 | 0x371078 | (unique, 0xab00, 8) = int_zext((unique, 0x55e00, 4)) | (unique, 0xab00, 8) | (unique, 0x55e00, 4) | inferred |
| 114 | 0x371078 | (unique, 0x100003ac, 8) = ptradd((register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0x100003ac, 8) | (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 115 | 0x371078 | (unique, 0x22800, 8) = cast((unique, 0x100003ac, 8)) | (unique, 0x22800, 8) | (unique, 0x100003ac, 8) | inferred |
| 116 | 0x37107c | branch((ram, 0x371140, 1)) |  | (ram, 0x371140, 1) | inferred |
| 117 | 0x371084 | (unique, 0x78c00, 4) = copy((const, 0x8000000a, 4)) | (unique, 0x78c00, 4) | (const, 0x8000000a, 4) | inferred |
| 118 | 0x371088 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (register, 0x4000, 4) | inferred |
| 119 | 0x371088 | (register, 0x4000, 4) = phi((unique, 0x78c00, 4), (unique, 0x78c00, 4)) | (register, 0x4000, 4) | (unique, 0x78c00, 4), (unique, 0x78c00, 4) | inferred |
| 120 | 0x371088 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x323, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x323, 4) | inferred |
| 121 | 0x371088 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x323, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x323, 4) | inferred |
| 122 | 0x371088 | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x0, 4) | inferred |
| 123 | 0x371088 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x323, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x323, 4) | inferred |
| 124 | 0x371090 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 125 | 0x371094 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 126 | 0x371094 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x32e, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x32e, 4) | inferred |
| 127 | 0x371094 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x32e, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x32e, 4) | inferred |
| 128 | 0x371094 | (stack, 0xffffffffffffffac, 4) = indirect((register, 0x4000, 4), (const, 0x32e, 4)) | (stack, 0xffffffffffffffac, 4) | (register, 0x4000, 4), (const, 0x32e, 4) | inferred |
| 129 | 0x371094 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x32e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x32e, 4) | inferred |
| 130 | 0x371098 | (ram, 0x99a6a0, 4) = phi((ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | inferred |
| 131 | 0x371098 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 132 | 0x37109c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 133 | 0x37109c | (ram, 0x99a6a0, 4) = copy((ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4) | inferred |
| 134 | 0x37109c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 135 | 0x37109c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 136 | 0x37109c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 137 | 0x3710b8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 138 | 0x3710b8 | (ram, 0x99a6a0, 4) = copy((ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4) | inferred |
| 139 | 0x3710b8 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 140 | 0x3710b8 | (ram, 0x99a6a0, 4) = copy((ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4) | inferred |
| 141 | 0x3710b8 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 142 | 0x3710b8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 143 | 0x3710b8 | (ram, 0x99a6a0, 4) = copy((ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4) | inferred |
| 144 | 0x3710b8 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 145 | 0x3710b8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 146 | 0x3710bc | (unique, 0x78c00, 4) = copy((const, 0x80000009, 4)) | (unique, 0x78c00, 4) | (const, 0x80000009, 4) | inferred |
| 147 | 0x3710c4 | branch((ram, 0x371088, 1)) |  | (ram, 0x371088, 1) | inferred |
| 148 | 0x3710d4 | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x0, 4) | inferred |
| 149 | 0x3710d8 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000013, 4), (register, 0x40b0, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x40b0, 8) | inferred |
| 150 | 0x3710d8 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x2d3, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x2d3, 4) | inferred |
| 151 | 0x3710d8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x2d3, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x2d3, 4) | inferred |
| 152 | 0x3710d8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2d3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2d3, 4) | inferred |
| 153 | 0x3710e0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 154 | 0x3710e4 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 155 | 0x3710e4 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x2de, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x2de, 4) | inferred |
| 156 | 0x3710e4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x2de, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x2de, 4) | inferred |
| 157 | 0x3710e4 | (stack, 0xffffffffffffffac, 4) = indirect((register, 0x4000, 4), (const, 0x2de, 4)) | (stack, 0xffffffffffffffac, 4) | (register, 0x4000, 4), (const, 0x2de, 4) | inferred |
| 158 | 0x3710e4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2de, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2de, 4) | inferred |
| 159 | 0x3710e8 | (unique, 0x1000032c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000032c, 4) | (const, 0x1b1, 4), (unique, 0x100001b9, 8) | exact |
| 160 | 0x3710e8 | (unique, 0x100001b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 161 | 0x3710ec | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000010b, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x1000010b, 1), (const, 0x0, 4) | inferred |
| 162 | 0x3710ec | if ((unique, 0x30c00, 1)) goto (ram, 0x371110, 1) |  | (ram, 0x371110, 1), (unique, 0x30c00, 1) | inferred |
| 163 | 0x3710ec | (unique, 0x1000010b, 1) = int_and((unique, 0x1000032c, 4), (const, 0x1, 4)) | (unique, 0x1000010b, 1) | (unique, 0x1000032c, 4), (const, 0x1, 4) | inferred |
| 164 | 0x3710f4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 165 | 0x3710f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 166 | 0x3710f8 | (unique, 0x10000420, 8) = (unique, 0x10000418, 8) + (const, 0x250, 8) | (unique, 0x10000420, 8) | (unique, 0x10000418, 8), (const, 0x250, 8) | exact |
| 167 | 0x3710f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 168 | 0x3710f8 | (unique, 0x10000418, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000418, 8) | (ram, 0x99a358, 8) | inferred |
| 169 | 0x3710f8 | (unique, 0xc200, 8) = cast((unique, 0x10000420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000420, 8) | inferred |
| 170 | 0x3710fc | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 171 | 0x3710fc | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x2ef, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x2ef, 4) | inferred |
| 172 | 0x3710fc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x2ef, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x2ef, 4) | inferred |
| 173 | 0x3710fc | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x2ef, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x2ef, 4) | inferred |
| 174 | 0x3710fc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2ef, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2ef, 4) | inferred |
| 175 | 0x371100 | *((register, 0x40c8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40c8, 8), (const, 0x0, 8) | exact |
| 176 | 0x371100 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 177 | 0x371100 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x2f5, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x2f5, 4) | inferred |
| 178 | 0x371100 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x2f7, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x2f7, 4) | inferred |
| 179 | 0x371100 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2f5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2f5, 4) | inferred |
| 180 | 0x371100 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2f7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2f7, 4) | inferred |
| 181 | 0x371100 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 182 | 0x371104 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001d1, 8) | exact |
| 183 | 0x371104 | (unique, 0x100001d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 184 | 0x371108 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 185 | 0x37110c | *((unique, 0x100001d9, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d9, 8), (unique, 0x24300, 4) | exact |
| 186 | 0x37110c | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x2fe, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x2fe, 4) | inferred |
| 187 | 0x37110c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2fe, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2fe, 4) | inferred |
| 188 | 0x37110c | (unique, 0x100001d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 189 | 0x371110 | (ram, 0x99a6a0, 4) = phi((ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | inferred |
| 190 | 0x371110 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 191 | 0x371110 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 192 | 0x371110 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 193 | 0x37111c | (ram, 0x3299a0, 8)((unique, 0x10000121, 8), (register, 0x4000, 8)) |  | (ram, 0x3299a0, 8), (unique, 0x10000121, 8), (register, 0x4000, 8) | inferred |
| 194 | 0x37111c | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x309, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x309, 4) | inferred |
| 195 | 0x37111c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x309, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x309, 4) | inferred |
| 196 | 0x37111c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x309, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x309, 4) | inferred |
| 197 | 0x37111c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x309, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x309, 4) | inferred |
| 198 | 0x37111c | (unique, 0x10000121, 8) = ptrsub((const, 0x0, 8), (const, 0x95a660, 8)) | (unique, 0x10000121, 8) | (const, 0x0, 8), (const, 0x95a660, 8) | inferred |
| 199 | 0x371124 | (register, 0x4048, 8) = int_sext((ram, 0x99a6a0, 4)) | (register, 0x4048, 8) | (ram, 0x99a6a0, 4) | inferred |
| 200 | 0x37112c | (unique, 0x10000430, 8) = (unique, 0x10000428, 8) + (const, 0x270, 8) | (unique, 0x10000430, 8) | (unique, 0x10000428, 8), (const, 0x270, 8) | exact |
| 201 | 0x37112c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 202 | 0x37112c | (unique, 0x10000428, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000428, 8) | (ram, 0x99a358, 8) | inferred |
| 203 | 0x37112c | (unique, 0xc200, 8) = cast((unique, 0x10000430, 8)) | (unique, 0xc200, 8) | (unique, 0x10000430, 8) | inferred |
| 204 | 0x371130 | (unique, 0x10000440, 8) = (unique, 0x10000438, 8) + (register, 0x4048, 8) | (unique, 0x10000440, 8) | (unique, 0x10000438, 8), (register, 0x4048, 8) | exact |
| 205 | 0x371130 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 206 | 0x371130 | (unique, 0x10000438, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000438, 8) | (ram, 0x99a358, 8) | inferred |
| 207 | 0x371130 | (unique, 0xe300, 8) = cast((unique, 0x10000440, 8)) | (unique, 0xe300, 8) | (unique, 0x10000440, 8) | inferred |
| 208 | 0x371134 | (register, 0x4050, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 209 | 0x371134 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x319, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x319, 4) | inferred |
| 210 | 0x371134 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x319, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x319, 4) | inferred |
| 211 | 0x371134 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x319, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x319, 4) | inferred |
| 212 | 0x371134 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x319, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x319, 4) | inferred |
| 213 | 0x371138 | branch((ram, 0x371098, 1)) |  | (ram, 0x371098, 1) | inferred |
| 214 | 0x37113c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 215 | 0x371140 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001e1, 8) | exact |
| 216 | 0x371140 | (register, 0x4040, 8) = phi((unique, 0x22800, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x22800, 8), (register, 0x4040, 8) | inferred |
| 217 | 0x371140 | (unique, 0x100001e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 218 | 0x371144 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 219 | 0x371144 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x120, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x120, 4) | inferred |
| 220 | 0x371144 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x120, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x120, 4) | inferred |
| 221 | 0x371144 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 222 | 0x371150 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 223 | 0x371154 | *((unique, 0x100001f1, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f1, 8), (unique, 0x59b00, 4) | exact |
| 224 | 0x371154 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x126, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x126, 4) | inferred |
| 225 | 0x371154 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x126, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x126, 4) | inferred |
| 226 | 0x371154 | (unique, 0x100001f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 227 | 0x371158 | (ram, 0x3712f8, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x3712f8, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 228 | 0x371158 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x128, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x128, 4) | inferred |
| 229 | 0x371158 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x128, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x128, 4) | inferred |
| 230 | 0x371158 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x128, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x128, 4) | inferred |
| 231 | 0x371158 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x128, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x128, 4) | inferred |
| 232 | 0x37115c | (unique, 0x10000330, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000330, 4) | (const, 0x1b1, 4), (unique, 0x100001f9, 8) | exact |
| 233 | 0x37115c | (unique, 0x100001f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 234 | 0x371160 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000010c, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x1000010c, 1), (const, 0x0, 4) | inferred |
| 235 | 0x371160 | if ((unique, 0x30c00, 1)) goto (ram, 0x371184, 1) |  | (ram, 0x371184, 1), (unique, 0x30c00, 1) | inferred |
| 236 | 0x371160 | (unique, 0x1000010c, 1) = int_and((unique, 0x10000330, 4), (const, 0x1, 4)) | (unique, 0x1000010c, 1) | (unique, 0x10000330, 4), (const, 0x1, 4) | inferred |
| 237 | 0x371168 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 238 | 0x371168 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 239 | 0x37116c | (unique, 0x100003bc, 8) = (unique, 0x100003b4, 8) + (const, 0x250, 8) | (unique, 0x100003bc, 8) | (unique, 0x100003b4, 8), (const, 0x250, 8) | exact |
| 240 | 0x37116c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 241 | 0x37116c | (unique, 0x100003b4, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100003b4, 8) | (ram, 0x99a358, 8) | inferred |
| 242 | 0x37116c | (unique, 0xc200, 8) = cast((unique, 0x100003bc, 8)) | (unique, 0xc200, 8) | (unique, 0x100003bc, 8) | inferred |
| 243 | 0x371170 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 244 | 0x371170 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x139, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x139, 4) | inferred |
| 245 | 0x371170 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x139, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x139, 4) | inferred |
| 246 | 0x371170 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x139, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x139, 4) | inferred |
| 247 | 0x371170 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x139, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x139, 4) | inferred |
| 248 | 0x371174 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000209, 8) | exact |
| 249 | 0x371174 | (unique, 0x10000209, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000209, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 250 | 0x371178 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 251 | 0x371178 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 252 | 0x371178 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x142, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x142, 4) | inferred |
| 253 | 0x371178 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x144, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x144, 4) | inferred |
| 254 | 0x371178 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x142, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x142, 4) | inferred |
| 255 | 0x371178 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x144, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x144, 4) | inferred |
| 256 | 0x371178 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 257 | 0x371178 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 258 | 0x37117c | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 259 | 0x371180 | *((unique, 0x10000221, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0x10000221, 8), (unique, 0x24300, 4) | exact |
| 260 | 0x371180 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x148, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x148, 4) | inferred |
| 261 | 0x371180 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x148, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x148, 4) | inferred |
| 262 | 0x371180 | (unique, 0x10000221, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 263 | 0x371184 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 264 | 0x371184 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 265 | 0x371184 | (ram, 0x99a6a0, 4) = phi((ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | inferred |
| 266 | 0x371184 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 267 | 0x371184 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 268 | 0x371184 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 269 | 0x371184 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 270 | 0x371184 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 271 | 0x37118c | (unique, 0x4fd00, 4) = int_mult((unique, 0x47c00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x47c00, 4), (const, 0x4, 4) | inferred |
| 272 | 0x371190 | *((unique, 0xef00, 8)) = (const, 0x20, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x20, 4) | exact |
| 273 | 0x371190 | *((unique, 0x73e00, 8)) = (unique, 0x4fd00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x4fd00, 4) | exact |
| 274 | 0x371190 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x157, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x157, 4) | inferred |
| 275 | 0x371190 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x159, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x159, 4) | inferred |
| 276 | 0x371190 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x157, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x157, 4) | inferred |
| 277 | 0x371190 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x159, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x159, 4) | inferred |
| 278 | 0x371190 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 279 | 0x371190 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 280 | 0x371198 | (unique, 0x55e00, 4) = int_mult((unique, 0x48000, 4), (unique, 0x4fd00, 4)) | (unique, 0x55e00, 4) | (unique, 0x48000, 4), (unique, 0x4fd00, 4) | inferred |
| 281 | 0x371198 | (register, 0x40b0, 8) = int_zext((unique, 0x100003c4, 4)) | (register, 0x40b0, 8) | (unique, 0x100003c4, 4) | inferred |
| 282 | 0x371198 | (unique, 0x100003c4, 4) = cast((unique, 0x55e00, 4)) | (unique, 0x100003c4, 4) | (unique, 0x55e00, 4) | inferred |
| 283 | 0x3711a0 | (unique, 0x100003d0, 8) = (unique, 0x100003c8, 8) + (const, 0x248, 8) | (unique, 0x100003d0, 8) | (unique, 0x100003c8, 8), (const, 0x248, 8) | exact |
| 284 | 0x3711a0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 285 | 0x3711a0 | (unique, 0x100003c8, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100003c8, 8) | (ram, 0x99a358, 8) | inferred |
| 286 | 0x3711a0 | (unique, 0xc200, 8) = cast((unique, 0x100003d0, 8)) | (unique, 0xc200, 8) | (unique, 0x100003d0, 8) | inferred |
| 287 | 0x3711a4 | (unique, 0x100003d8, 8) = (register, 0x4048, 8)((register, 0x40b0, 8)) | (unique, 0x100003d8, 8) | (register, 0x4048, 8), (register, 0x40b0, 8) | inferred |
| 288 | 0x3711a4 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x163, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x163, 4) | inferred |
| 289 | 0x3711a4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x163, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x163, 4) | inferred |
| 290 | 0x3711a4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x163, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x163, 4) | inferred |
| 291 | 0x3711a4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x163, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x163, 4) | inferred |
| 292 | 0x3711a4 | (register, 0x4000, 8) = cast((unique, 0x100003d8, 8)) | (register, 0x4000, 8) | (unique, 0x100003d8, 8) | inferred |
| 293 | 0x3711a8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 294 | 0x3711a8 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x165, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x165, 4) | inferred |
| 295 | 0x3711a8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x165, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x165, 4) | inferred |
| 296 | 0x3711a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 297 | 0x3711ac | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 298 | 0x3711ac | if ((unique, 0x31600, 1)) goto (ram, 0x3711c4, 1) |  | (ram, 0x3711c4, 1), (unique, 0x31600, 1) | inferred |
| 299 | 0x3711b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000251, 8) | exact |
| 300 | 0x3711b0 | (unique, 0x10000251, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000251, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 301 | 0x3711b4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 302 | 0x3711b4 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x16d, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x16d, 4) | inferred |
| 303 | 0x3711b4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x16d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x16d, 4) | inferred |
| 304 | 0x3711b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 305 | 0x3711b8 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 306 | 0x3711bc | *((unique, 0x10000261, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000261, 8), (unique, 0x59b00, 4) | exact |
| 307 | 0x3711bc | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x171, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x171, 4) | inferred |
| 308 | 0x3711bc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x171, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x171, 4) | inferred |
| 309 | 0x3711bc | (unique, 0x10000261, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000261, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 310 | 0x3711c0 | branch((ram, 0x3711e4, 1)) |  | (ram, 0x3711e4, 1) | inferred |
| 311 | 0x3711d0 | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x0, 4) | inferred |
| 312 | 0x3711d4 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000013, 4), (register, 0x40b0, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x40b0, 8) | inferred |
| 313 | 0x3711d4 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x2bd, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x2bd, 4) | inferred |
| 314 | 0x3711d4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x2bd, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x2bd, 4) | inferred |
| 315 | 0x3711d4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2bd, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2bd, 4) | inferred |
| 316 | 0x3711dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 317 | 0x3711e0 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 318 | 0x3711e0 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x2c8, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x2c8, 4) | inferred |
| 319 | 0x3711e0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x2c8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x2c8, 4) | inferred |
| 320 | 0x3711e0 | (stack, 0xffffffffffffffac, 4) = indirect((register, 0x4000, 4), (const, 0x2c8, 4)) | (stack, 0xffffffffffffffac, 4) | (register, 0x4000, 4), (const, 0x2c8, 4) | inferred |
| 321 | 0x3711e0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2c8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2c8, 4) | inferred |
| 322 | 0x3711e4 | (ram, 0x99a6a0, 4) = phi((ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | inferred |
| 323 | 0x3711e4 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 324 | 0x3711e4 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 325 | 0x3711e4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 326 | 0x3711ec | (ram, 0x3712f8, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x3712f8, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 327 | 0x3711ec | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x176, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x176, 4) | inferred |
| 328 | 0x3711ec | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x176, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x176, 4) | inferred |
| 329 | 0x3711ec | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x176, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x176, 4) | inferred |
| 330 | 0x3711ec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x176, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x176, 4) | inferred |
| 331 | 0x3711f4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 332 | 0x3711f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 333 | 0x3711f8 | (unique, 0x100003e8, 8) = (unique, 0x100003e0, 8) + (const, 0x250, 8) | (unique, 0x100003e8, 8) | (unique, 0x100003e0, 8), (const, 0x250, 8) | exact |
| 334 | 0x3711f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 335 | 0x3711f8 | (unique, 0x100003e0, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100003e0, 8) | (ram, 0x99a358, 8) | inferred |
| 336 | 0x3711f8 | (unique, 0xc200, 8) = cast((unique, 0x100003e8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003e8, 8) | inferred |
| 337 | 0x3711fc | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 338 | 0x3711fc | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x17f, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x17f, 4) | inferred |
| 339 | 0x3711fc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x17f, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x17f, 4) | inferred |
| 340 | 0x3711fc | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x17f, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x17f, 4) | inferred |
| 341 | 0x3711fc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x17f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x17f, 4) | inferred |
| 342 | 0x371200 | *((register, 0x40c8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40c8, 8), (const, 0x0, 8) | exact |
| 343 | 0x371200 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 344 | 0x371200 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x185, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x185, 4) | inferred |
| 345 | 0x371200 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x187, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x187, 4) | inferred |
| 346 | 0x371200 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x185, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x185, 4) | inferred |
| 347 | 0x371200 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x187, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x187, 4) | inferred |
| 348 | 0x371200 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 349 | 0x371204 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000281, 8) | exact |
| 350 | 0x371204 | (unique, 0x10000281, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000281, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 351 | 0x371214 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 352 | 0x371218 | *((unique, 0x10000289, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0x10000289, 8), (unique, 0x24300, 4) | exact |
| 353 | 0x371218 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x197, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x197, 4) | inferred |
| 354 | 0x371218 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x197, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x197, 4) | inferred |
| 355 | 0x371218 | (unique, 0x10000289, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000289, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 356 | 0x37121c | (ram, 0x3299a0, 8)((unique, 0x10000129, 8), (register, 0x4000, 8)) |  | (ram, 0x3299a0, 8), (unique, 0x10000129, 8), (register, 0x4000, 8) | inferred |
| 357 | 0x37121c | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x199, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x199, 4) | inferred |
| 358 | 0x37121c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x199, 4) | inferred |
| 359 | 0x37121c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x199, 4) | inferred |
| 360 | 0x37121c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x199, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x199, 4) | inferred |
| 361 | 0x37121c | (unique, 0x10000129, 8) = ptrsub((const, 0x0, 8), (const, 0x95a660, 8)) | (unique, 0x10000129, 8) | (const, 0x0, 8), (const, 0x95a660, 8) | inferred |
| 362 | 0x371224 | (register, 0x4048, 8) = int_sext((ram, 0x99a6a0, 4)) | (register, 0x4048, 8) | (ram, 0x99a6a0, 4) | inferred |
| 363 | 0x37122c | (unique, 0x100003f8, 8) = (unique, 0x100003f0, 8) + (const, 0x270, 8) | (unique, 0x100003f8, 8) | (unique, 0x100003f0, 8), (const, 0x270, 8) | exact |
| 364 | 0x37122c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 365 | 0x37122c | (unique, 0x100003f0, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100003f0, 8) | (ram, 0x99a358, 8) | inferred |
| 366 | 0x37122c | (unique, 0xc200, 8) = cast((unique, 0x100003f8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003f8, 8) | inferred |
| 367 | 0x371230 | (unique, 0x10000408, 8) = (unique, 0x10000400, 8) + (register, 0x4048, 8) | (unique, 0x10000408, 8) | (unique, 0x10000400, 8), (register, 0x4048, 8) | exact |
| 368 | 0x371230 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 369 | 0x371230 | (unique, 0x10000400, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000400, 8) | (ram, 0x99a358, 8) | inferred |
| 370 | 0x371230 | (unique, 0xe300, 8) = cast((unique, 0x10000408, 8)) | (unique, 0xe300, 8) | (unique, 0x10000408, 8) | inferred |
| 371 | 0x371234 | (register, 0x4050, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 372 | 0x371234 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x1a9, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x1a9, 4) | inferred |
| 373 | 0x371234 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1a9, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1a9, 4) | inferred |
| 374 | 0x371234 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x1a9, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x1a9, 4) | inferred |
| 375 | 0x371234 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1a9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1a9, 4) | inferred |
| 376 | 0x371238 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 377 | 0x371238 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 378 | 0x37123c | (register, 0x40b0, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x40b0, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 379 | 0x37123c | (ram, 0x99a6a0, 4) = phi((ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | inferred |
| 380 | 0x37123c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 381 | 0x371240 | (unique, 0x2400, 1) = int_sless((register, 0x40b0, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (register, 0x40b0, 4), (const, 0x1, 4) | inferred |
| 382 | 0x371240 | if ((unique, 0x2400, 1)) goto (ram, 0x37109c, 1) |  | (ram, 0x37109c, 1), (unique, 0x2400, 1) | inferred |
| 383 | 0x371244 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 384 | 0x371244 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 385 | 0x371244 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 386 | 0x371244 | (unique, 0x48500, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 387 | 0x371248 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 388 | 0x371248 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 389 | 0x37124c | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 390 | 0x371250 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 391 | 0x371250 | (register, 0x4040, 8) = phi((unique, 0x48400, 8), (unique, 0x24100, 8)) | (register, 0x4040, 8) | (unique, 0x48400, 8), (unique, 0x24100, 8) | inferred |
| 392 | 0x371250 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x24100, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x24100, 8) | inferred |
| 393 | 0x371250 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x22f00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x22f00, 4) | inferred |
| 394 | 0x371250 | (ram, 0x99a6a0, 4) = phi((ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | inferred |
| 395 | 0x371250 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 396 | 0x371250 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 397 | 0x371254 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 398 | 0x371258 | if ((register, 0x108, 1)) goto (ram, 0x37126c, 1) |  | (ram, 0x37126c, 1), (register, 0x108, 1) | inferred |
| 399 | 0x37125c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x20, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x20, 4) | inferred |
| 400 | 0x371260 | if ((register, 0x108, 1)) goto (ram, 0x3712a4, 1) |  | (ram, 0x3712a4, 1), (register, 0x108, 1) | inferred |
| 401 | 0x371264 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 402 | 0x371268 | if ((register, 0x108, 1)) goto (ram, 0x3712d4, 1) |  | (ram, 0x3712d4, 1), (register, 0x108, 1) | inferred |
| 403 | 0x37126c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 404 | 0x37126c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 405 | 0x371274 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 406 | 0x371274 | if ((unique, 0x2400, 1)) goto (ram, 0x3712d4, 1) |  | (ram, 0x3712d4, 1), (unique, 0x2400, 1) | inferred |
| 407 | 0x371278 | (register, 0x4060, 8) = copy((const, 0x0, 8)) | (register, 0x4060, 8) | (const, 0x0, 8) | inferred |
| 408 | 0x37127c | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 409 | 0x37127c | (unique, 0x1000034c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000034c, 8) | (unique, 0x23700, 8) | inferred |
| 410 | 0x371280 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 411 | 0x371280 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 412 | 0x371280 | (register, 0x4070, 8) = int_zext((unique, 0x4a300, 1)) | (register, 0x4070, 8) | (unique, 0x4a300, 1) | inferred |
| 413 | 0x371280 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (unique, 0x23700, 8) | inferred |
| 414 | 0x371280 | (register, 0x4068, 8) = phi((unique, 0x1000034c, 8), (unique, 0x10000354, 8)) | (register, 0x4068, 8) | (unique, 0x1000034c, 8), (unique, 0x10000354, 8) | inferred |
| 415 | 0x371280 | (ram, 0x99a6a0, 4) = phi((ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | inferred |
| 416 | 0x371280 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 417 | 0x371284 | (unique, 0x23700, 8) = (register, 0x4060, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 418 | 0x37128c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 419 | 0x37128c | (unique, 0x100002c9, 8) = ptradd((unique, 0x48700, 8), (register, 0x4070, 8), (const, 0x4, 8)) | (unique, 0x100002c9, 8) | (unique, 0x48700, 8), (register, 0x4070, 8), (const, 0x4, 8) | inferred |
| 420 | 0x37128c | (unique, 0x100002d1, 8) = ptrsub((unique, 0x100002c9, 8), (const, 0x0, 8)) | (unique, 0x100002d1, 8) | (unique, 0x100002c9, 8), (const, 0x0, 8) | inferred |
| 421 | 0x37128c | (unique, 0x10000311, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0x0, 8)) | (unique, 0x10000311, 8) | (unique, 0x100002d1, 8), (const, 0x0, 8) | inferred |
| 422 | 0x37128c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000410, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000410, 8), (const, 0x3, 8) | inferred |
| 423 | 0x37128c | (unique, 0x10000410, 8) = ptrsub((unique, 0x10000311, 8), (const, 0x0, 4)) | (unique, 0x10000410, 8) | (unique, 0x10000311, 8), (const, 0x0, 4) | inferred |
| 424 | 0x371290 | (register, 0x4068, 8) = ptradd((register, 0x4068, 8), (const, 0x4, 8), (const, 0x1, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 425 | 0x371290 | *((register, 0x4068, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x4a100, 1) | exact |
| 426 | 0x371290 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x21a, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x21a, 4) | inferred |
| 427 | 0x371290 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x21a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x21a, 4) | inferred |
| 428 | 0x371294 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 429 | 0x371294 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 430 | 0x371298 | (register, 0x4060, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4060, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 431 | 0x37129c | (unique, 0x2400, 1) = int_sless((register, 0x4060, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (register, 0x4060, 4), (unique, 0x48f00, 4) | inferred |
| 432 | 0x37129c | if ((unique, 0x2400, 1)) goto (ram, 0x371280, 1) |  | (ram, 0x371280, 1), (unique, 0x2400, 1) | inferred |
| 433 | 0x37129c | (unique, 0x10000354, 8) = copy((register, 0x4068, 8)) | (unique, 0x10000354, 8) | (register, 0x4068, 8) | inferred |
| 434 | 0x3712a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 435 | 0x3712a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 436 | 0x3712ac | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 437 | 0x3712ac | if ((unique, 0x2400, 1)) goto (ram, 0x3712d4, 1) |  | (ram, 0x3712d4, 1), (unique, 0x2400, 1) | inferred |
| 438 | 0x3712b0 | (register, 0x4060, 4) = copy((const, 0x0, 4)) | (register, 0x4060, 4) | (const, 0x0, 4) | inferred |
| 439 | 0x3712b4 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 440 | 0x3712b8 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 441 | 0x3712b8 | (unique, 0x1000033c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000033c, 8) | (unique, 0x23700, 8) | inferred |
| 442 | 0x3712b8 | (unique, 0x1000035c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000035c, 8) | (unique, 0x23700, 8) | inferred |
| 443 | 0x3712bc | (register, 0x4068, 8) = ptradd((register, 0x4068, 8), (const, 0x4, 8), (const, 0x1, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 444 | 0x3712bc | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 445 | 0x3712bc | (register, 0x4068, 8) = phi((unique, 0x1000033c, 8), (unique, 0x10000344, 8)) | (register, 0x4068, 8) | (unique, 0x1000033c, 8), (unique, 0x10000344, 8) | inferred |
| 446 | 0x3712bc | (register, 0x4070, 8) = phi((unique, 0x1000035c, 8), (unique, 0x10000364, 8)) | (register, 0x4070, 8) | (unique, 0x1000035c, 8), (unique, 0x10000364, 8) | inferred |
| 447 | 0x3712bc | (register, 0x4060, 4) = phi((register, 0x4060, 4), (unique, 0x22f00, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (unique, 0x22f00, 4) | inferred |
| 448 | 0x3712bc | (ram, 0x99a6a0, 4) = phi((ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | inferred |
| 449 | 0x3712bc | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 450 | 0x3712c0 | (unique, 0x22f00, 4) = (register, 0x4060, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4060, 4), (const, 0x1, 4) | exact |
| 451 | 0x3712c4 | (register, 0x4070, 8) = ptradd((register, 0x4070, 8), (const, 0x4, 8), (const, 0x1, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 452 | 0x3712c4 | *((register, 0x4070, 8)) = (unique, 0x49f00, 1) |  | (const, 0x1b1, 4), (register, 0x4070, 8), (unique, 0x49f00, 1) | exact |
| 453 | 0x3712c4 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x2a5, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x2a5, 4) | inferred |
| 454 | 0x3712c4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2a5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2a5, 4) | inferred |
| 455 | 0x3712c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 456 | 0x3712c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 457 | 0x3712d0 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 458 | 0x3712d0 | if ((unique, 0x2400, 1)) goto (ram, 0x3712bc, 1) |  | (ram, 0x3712bc, 1), (unique, 0x2400, 1) | inferred |
| 459 | 0x3712d0 | (unique, 0x10000344, 8) = copy((register, 0x4068, 8)) | (unique, 0x10000344, 8) | (register, 0x4068, 8) | inferred |
| 460 | 0x3712d0 | (unique, 0x10000364, 8) = copy((register, 0x4070, 8)) | (unique, 0x10000364, 8) | (register, 0x4070, 8) | inferred |
| 461 | 0x3712d4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 462 | 0x3712d4 | (register, 0x4060, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4060, 8) | (unique, 0x4cd00, 4) | inferred |
| 463 | 0x3712d4 | (ram, 0x99a6a0, 4) = phi((ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4), (ram, 0... | inferred |
| 464 | 0x3712d4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 465 | 0x3712d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 466 | 0x3712d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 467 | 0x3712d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 468 | 0x3712dc | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 469 | 0x3712dc | (register, 0x4070, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4070, 8) | (unique, 0x4cd00, 4) | inferred |
| 470 | 0x3712dc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 471 | 0x3712e0 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 472 | 0x3712e4 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 473 | 0x3712ec | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 474 | 0x3712f0 | (unique, 0x2400, 1) = int_slessequal((unique, 0x48f00, 4), (unique, 0x22f00, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (unique, 0x22f00, 4) | inferred |
| 475 | 0x3712f0 | if ((unique, 0x2400, 1)) goto (ram, 0x371250, 1) |  | (ram, 0x371250, 1), (unique, 0x2400, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x370f58\n0x370f90"]
    BB1["Block 1\n0x370f94\n0x370fa0"]
    BB2["Block 2\n0x371080\n0x371084"]
    BB3["Block 3\n0x370fa4\n0x370fac"]
    BB4["Block 4\n0x370fb0\n0x370fb4"]
    BB5["Block 5\n0x370fb8\n0x370fbc"]
    BB6["Block 6\n0x3710bc\n0x3710c4"]
    BB7["Block 7\n0x371088\n0x371094"]
    BB8["Block 8\n0x370fc0\n0x370fe4"]
    BB9["Block 9\n0x370fe8\n0x37104c"]
    BB10["Block 10\n0x37104c\n0x37104c"]
    BB11["Block 11\n0x37104c\n0x371064"]
    BB12["Block 12\n0x371068\n0x37106c"]
    BB13["Block 13\n0x371070\n0x371074"]
    BB14["Block 14\n0x371078\n0x37107c"]
    BB15["Block 15\n0x37113c\n0x37113c"]
    BB16["Block 16\n0x371140\n0x371160"]
    BB17["Block 17\n0x371164\n0x371180"]
    BB18["Block 18\n0x371184\n0x3711ac"]
    BB19["Block 19\n0x3711c4\n0x3711e0"]
    BB20["Block 20\n0x3711b0\n0x3711c0"]
    BB21["Block 21\n0x3711e4\n0x371238"]
    BB22["Block 22\n0x37123c\n0x371240"]
    BB23["Block 23\n0x371244\n0x37124c"]
    BB24["Block 24\n0x371250\n0x371258"]
    BB25["Block 25\n0x37125c\n0x371260"]
    BB26["Block 26\n0x3712a4\n0x3712ac"]
    BB27["Block 27\n0x3712b0\n0x3712b8"]
    BB28["Block 28\n0x3712bc\n0x3712d0"]
    BB29["Block 29\n0x371264\n0x371268"]
    BB30["Block 30\n0x37126c\n0x371274"]
    BB31["Block 31\n0x371278\n0x37127c"]
    BB32["Block 32\n0x371280\n0x37129c"]
    BB33["Block 33\n0x3712d4\n0x3712f0"]
    BB34["Block 34\n0x37109c\n0x3710b8"]
    BB35["Block 35\n0x37109c\n0x3710b8"]
    BB36["Block 36\n0x3710c8\n0x3710ec"]
    BB37["Block 37\n0x3710f0\n0x37110c"]
    BB38["Block 38\n0x371110\n0x371138"]
    BB39["Block 39\n0x371098\n0x3710b8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB7
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB22
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB39
    BB8 -->|"branch false"| BB39
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB36
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB35
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB30
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB33
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB33
    BB28 -->|"branch true"| BB28
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB32
    BB33 -->|"branch false"| BB24
    BB33 -->|"branch true"| BB35
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x370f58 | 0x370f90 | 0 | 2 |
| 1 | 0x370f94 | 0x370fa0 | 1 | 2 |
| 2 | 0x371080 | 0x371084 | 2 | 1 |
| 3 | 0x370fa4 | 0x370fac | 1 | 2 |
| 4 | 0x370fb0 | 0x370fb4 | 1 | 2 |
| 5 | 0x370fb8 | 0x370fbc | 1 | 2 |
| 6 | 0x3710bc | 0x3710c4 | 1 | 1 |
| 7 | 0x371088 | 0x371094 | 2 | 1 |
| 8 | 0x370fc0 | 0x370fe4 | 2 | 2 |
| 9 | 0x370fe8 | 0x37104c | 1 | 2 |
| 10 | 0x37104c | 0x37104c | 1 | 1 |
| 11 | 0x37104c | 0x371064 | 2 | 2 |
| 12 | 0x371068 | 0x37106c | 1 | 2 |
| 13 | 0x371070 | 0x371074 | 1 | 2 |
| 14 | 0x371078 | 0x37107c | 2 | 1 |
| 15 | 0x37113c | 0x37113c | 1 | 1 |
| 16 | 0x371140 | 0x371160 | 2 | 2 |
| 17 | 0x371164 | 0x371180 | 1 | 1 |
| 18 | 0x371184 | 0x3711ac | 2 | 2 |
| 19 | 0x3711c4 | 0x3711e0 | 1 | 1 |
| 20 | 0x3711b0 | 0x3711c0 | 1 | 1 |
| 21 | 0x3711e4 | 0x371238 | 2 | 1 |
| 22 | 0x37123c | 0x371240 | 2 | 2 |
| 23 | 0x371244 | 0x37124c | 1 | 1 |
| 24 | 0x371250 | 0x371258 | 2 | 2 |
| 25 | 0x37125c | 0x371260 | 1 | 2 |
| 26 | 0x3712a4 | 0x3712ac | 1 | 2 |
| 27 | 0x3712b0 | 0x3712b8 | 1 | 1 |
| 28 | 0x3712bc | 0x3712d0 | 2 | 2 |
| 29 | 0x371264 | 0x371268 | 1 | 2 |
| 30 | 0x37126c | 0x371274 | 2 | 2 |
| 31 | 0x371278 | 0x37127c | 1 | 1 |
| 32 | 0x371280 | 0x37129c | 2 | 2 |
| 33 | 0x3712d4 | 0x3712f0 | 5 | 2 |
| 34 | 0x37109c | 0x3710b8 | 1 | 0 |
| 35 | 0x37109c | 0x3710b8 | 1 | 0 |
| 36 | 0x3710c8 | 0x3710ec | 1 | 2 |
| 37 | 0x3710f0 | 0x37110c | 1 | 1 |
| 38 | 0x371110 | 0x371138 | 2 | 1 |
| 39 | 0x371098 | 0x3710b8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 39 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x370f58\n0x370f93"]
    BB1["Block 1\n0x370f94\n0x370fa3"]
    BB2["Block 2\n0x370fa4\n0x370faf"]
    BB3["Block 3\n0x370fb0\n0x370fb7"]
    BB4["Block 4\n0x370fb8\n0x370fbf"]
    BB5["Block 5\n0x370fc0\n0x370fe7"]
    BB6["Block 6\n0x370fe8\n0x371067"]
    BB7["Block 7\n0x371068\n0x37106f"]
    BB8["Block 8\n0x371070\n0x371077"]
    BB9["Block 9\n0x371078\n0x37107f"]
    BB10["Block 10\n0x371080\n0x371087"]
    BB11["Block 11\n0x371088\n0x371097"]
    BB12["Block 12\n0x371098\n0x37109b"]
    BB13["Block 13\n0x37109c\n0x3710bb"]
    BB14["Block 14\n0x3710bc\n0x3710c7"]
    BB15["Block 15\n0x3710c8\n0x3710ef"]
    BB16["Block 16\n0x3710f0\n0x37110f"]
    BB17["Block 17\n0x371110\n0x37113b"]
    BB18["Block 18\n0x37113c\n0x37113f"]
    BB19["Block 19\n0x371140\n0x371163"]
    BB20["Block 20\n0x371164\n0x371183"]
    BB21["Block 21\n0x371184\n0x3711af"]
    BB22["Block 22\n0x3711b0\n0x3711c3"]
    BB23["Block 23\n0x3711c4\n0x3711e3"]
    BB24["Block 24\n0x3711e4\n0x37123b"]
    BB25["Block 25\n0x37123c\n0x371243"]
    BB26["Block 26\n0x371244\n0x37124f"]
    BB27["Block 27\n0x371250\n0x37125b"]
    BB28["Block 28\n0x37125c\n0x371263"]
    BB29["Block 29\n0x371264\n0x37126b"]
    BB30["Block 30\n0x37126c\n0x371277"]
    BB31["Block 31\n0x371278\n0x37127f"]
    BB32["Block 32\n0x371280\n0x37129f"]
    BB33["Block 33\n0x3712a0\n0x3712a3"]
    BB34["Block 34\n0x3712a4\n0x3712af"]
    BB35["Block 35\n0x3712b0\n0x3712bb"]
    BB36["Block 36\n0x3712bc\n0x3712d3"]
    BB37["Block 37\n0x3712d4\n0x3712f3"]
    BB38["Block 38\n0x3712f4\n0x3712f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB25
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB14
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB18
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB19
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB14 -->|"UNCONDITIONAL JUMP"| BB11
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB12
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB13
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB34
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB37
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB37
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB37
    BB34 -->|"CONDITIONAL JUMP"| BB37
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB27
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x370f58 | 0x370f93 | 15 |
| 1 | 0x370f94 | 0x370fa3 | 4 |
| 2 | 0x370fa4 | 0x370faf | 3 |
| 3 | 0x370fb0 | 0x370fb7 | 2 |
| 4 | 0x370fb8 | 0x370fbf | 2 |
| 5 | 0x370fc0 | 0x370fe7 | 10 |
| 6 | 0x370fe8 | 0x371067 | 32 |
| 7 | 0x371068 | 0x37106f | 2 |
| 8 | 0x371070 | 0x371077 | 2 |
| 9 | 0x371078 | 0x37107f | 2 |
| 10 | 0x371080 | 0x371087 | 2 |
| 11 | 0x371088 | 0x371097 | 4 |
| 12 | 0x371098 | 0x37109b | 1 |
| 13 | 0x37109c | 0x3710bb | 8 |
| 14 | 0x3710bc | 0x3710c7 | 3 |
| 15 | 0x3710c8 | 0x3710ef | 10 |
| 16 | 0x3710f0 | 0x37110f | 8 |
| 17 | 0x371110 | 0x37113b | 11 |
| 18 | 0x37113c | 0x37113f | 1 |
| 19 | 0x371140 | 0x371163 | 9 |
| 20 | 0x371164 | 0x371183 | 8 |
| 21 | 0x371184 | 0x3711af | 11 |
| 22 | 0x3711b0 | 0x3711c3 | 5 |
| 23 | 0x3711c4 | 0x3711e3 | 8 |
| 24 | 0x3711e4 | 0x37123b | 22 |
| 25 | 0x37123c | 0x371243 | 2 |
| 26 | 0x371244 | 0x37124f | 3 |
| 27 | 0x371250 | 0x37125b | 3 |
| 28 | 0x37125c | 0x371263 | 2 |
| 29 | 0x371264 | 0x37126b | 2 |
| 30 | 0x37126c | 0x371277 | 3 |
| 31 | 0x371278 | 0x37127f | 2 |
| 32 | 0x371280 | 0x37129f | 8 |
| 33 | 0x3712a0 | 0x3712a3 | 1 |
| 34 | 0x3712a4 | 0x3712af | 3 |
| 35 | 0x3712b0 | 0x3712bb | 3 |
| 36 | 0x3712bc | 0x3712d3 | 6 |
| 37 | 0x3712d4 | 0x3712f3 | 8 |
| 38 | 0x3712f4 | 0x3712f7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 0 | 7 |
| 3 | 8 |
| 8 | 9 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 13 | 15 |
| 12 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 18 | 21 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 25 | 29 |
| 24 | 30 |
| 30 | 31 |
| 31 | 32 |
| 24 | 33 |
| 22 | 35 |
| 11 | 36 |
| 36 | 37 |
| 36 | 38 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | image | RwImage * |
| parameter | mask | RwImage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x40c8, 8) |
| global_write | addr: (unique, 0x10000179, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32ece0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| global_write | addr: (register, 0x40c8, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x40c8, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100001d9, 8) |
| call_arg | callee: (ram, 0x3299a0, 8) |
| call_arg | callee: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001f1, 8) |
| call_arg | callee: (ram, 0x3712f8, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |

## Call Graph

```mermaid
flowchart LR
    RwImageApplyMask["RwImageApplyMask"]
    RwImageReadMaskedImage_caller["RwImageReadMaskedImage"]
    RwImageReadMaskedImage_caller --> RwImageApplyMask
    RwImageApplyMask_caller["RwImageApplyMask"]
    RwImageApplyMask_caller --> RwImageApplyMask
    None_callee[""]
    RwImageApplyMask --->|"indirect"| None_callee
    _rwPluginRegistryInitObject_callee["_rwPluginRegistryInitObject"]
    RwImageApplyMask -->|"call"| _rwPluginRegistryInitObject_callee
    None_callee[""]
    RwImageApplyMask --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    RwImageApplyMask -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RwImageApplyMask -->|"call"| RwErrorSet_callee
    _rwerror_callee["_rwerror"]
    RwImageApplyMask -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RwImageApplyMask -->|"call"| RwErrorSet_callee
    None_callee[""]
    RwImageApplyMask --->|"indirect"| None_callee
    _rwPluginRegistryDeInitObject_callee["_rwPluginRegistryDeInitObject"]
    RwImageApplyMask -->|"call"| _rwPluginRegistryDeInitObject_callee
    None_callee[""]
    RwImageApplyMask --->|"indirect"| None_callee
    RwImageCopy_callee["RwImageCopy"]
    RwImageApplyMask -->|"call"| RwImageCopy_callee
    None_callee[""]
    RwImageApplyMask --->|"indirect"| None_callee
    None_callee[""]
    RwImageApplyMask --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    RwImageApplyMask -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RwImageApplyMask -->|"call"| RwErrorSet_callee
    RwImageCopy_callee["RwImageCopy"]
    RwImageApplyMask -->|"call"| RwImageCopy_callee
    None_callee[""]
    RwImageApplyMask --->|"indirect"| None_callee
    _rwPluginRegistryDeInitObject_callee["_rwPluginRegistryDeInitObject"]
    RwImageApplyMask -->|"call"| _rwPluginRegistryDeInitObject_callee
    None_callee[""]
    RwImageApplyMask --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwImageReadMaskedImage` | `—` | `0x371dac` |
| `RwImageApplyMask` | `—` | `0x31f280` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x370fdc` | Yes | No |  |
| `_rwPluginRegistryInitObject` | `—` | `0x32ece0` | `0x37100c` | No | Yes | _rwPluginRegistryInitObject |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x37105c` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x371088` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x371094` | No | Yes | RwErrorSet |
| `_rwerror` | `—` | `0x32c620` | `0x3710d8` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x3710e4` | No | Yes | RwErrorSet |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3710fc` | Yes | No |  |
| `_rwPluginRegistryDeInitObject` | `—` | `0x3299a0` | `0x37111c` | No | Yes | _rwPluginRegistryDeInitObject |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x371134` | Yes | No |  |
| `RwImageCopy` | `—` | `0x3712f8` | `0x371158` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x371170` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x3711a4` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x3711d4` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x3711e0` | No | Yes | RwErrorSet |
| `RwImageCopy` | `—` | `0x3712f8` | `0x3711ec` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3711fc` | Yes | No |  |
| `_rwPluginRegistryDeInitObject` | `—` | `0x3299a0` | `0x37121c` | No | Yes | _rwPluginRegistryDeInitObject |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x371234` | Yes | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9409f0` | — | — | DATA | No | Yes |
| `0x31f28c` | RwImageApplyMask | — | COMPUTED_CALL | Yes | Yes |
| `0x868b38` | — | — | INDIRECTION | No | Yes |
| `0x88f708` | — | — | DATA | No | Yes |
| `0x371dfc` | RwImageReadMaskedImage | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | RwImageApplyMask | — | WRITE | Yes | Yes |
