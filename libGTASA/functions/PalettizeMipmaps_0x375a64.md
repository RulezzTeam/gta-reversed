# Function: `PalettizeMipmaps`

| Property | Value |
| -------- | ----- |
| **Address** | `0x375a64` |
| **Signature** | `RwBool PalettizeMipmaps(RwRGBA * MipPalette, RwImage * sourceImage, RwImage * * mipArray, RwInt32 totalMipLevels, RwInt32 logpalsize)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 114 |
| **Body Range** | `0x375a64` .. `0x375c2b` |

## Function Metadata

**Comment:**

batextur.cpp:357
DWARF DIE: f3ac3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x375a64
 * Signature: RwBool PalettizeMipmaps(RwRGBA * MipPalette, RwImage * sourceImage, RwImage * * mipArray, RwInt32 totalMipLevels, RwInt32 logpalsize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: _rwPalQuantInit @ 0x31b900 | (global)
 * CALLEE: _rwPalQuantAddImage @ 0x3225c0 | (global)
 * CALLEE: _rwPalQuantResolvePalette @ 0x31c130 | (global)
 * CALLEE: RwImageCreate @ 0x3193a0 | (global)
 * CALLEE: RwImageAllocatePixels @ 0x330c20 | (global)
 * CALLEE: _rwPalQuantMatchImage @ 0x321770 | (global)
 * CALLEE: RwImageDestroy @ 0x32edd0 | (global)
 * CALLEE: _rwPalQuantTerm @ 0x31dc30 | (global)
 * TYPE: RwImage * * | RwImage
 * TYPE: RwRGBA * | RwRGBA
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: ulong | ulong
 */

/* batextur.cpp:357
   DWARF DIE: f3ac3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool PalettizeMipmaps(RwRGBA *MipPalette,RwImage *sourceImage,RwImage **mipArray,
                       RwInt32 totalMipLevels,RwInt32 logpalsize)

{
  RwBool RVar1;
  RwImage *image;
  RwRGBA *__src;
  int iVar2;
  long lVar3;
  ulong uVar4;
  RwImage *img;
  RwImage **ppRVar5;
  rwPalQuant rStack_80;
  
                    /* Unresolved local var: RwInt32 mipLevel@[???]
                       Unresolved local var: RwInt32 i@[???]
                       Unresolved local var: rwPalQuant palQuant@[???] */
  uVar4 = (ulong)(uint)totalMipLevels;
  __src = (*mipArray)->palette;
  if (__src != (RwRGBA *)0x0) {
    iVar2 = 1;
    if (1 < totalMipLevels) {
      do {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwUInt32 * pal1@[???]
                       Unresolved local var: RwUInt32 * pal2@[???] */
        if (mipArray[iVar2]->palette == (RwRGBA *)0x0) {
          if (totalMipLevels == 0x40) goto LAB_00375b0c;
          goto LAB_00375b30;
        }
        if (logpalsize != 0x1f) {
          lVar3 = 0;
          do {
            if (*(anon_union_4_2_77b2c258_for_RwRGBA_Base_0 *)(__src + lVar3) !=
                *(anon_union_4_2_77b2c258_for_RwRGBA_Base_0 *)(mipArray[iVar2]->palette + lVar3)) {
              iVar2 = 0x40;
              break;
            }
            lVar3 = lVar3 + 1;
          } while (lVar3 < 1 << (ulong)(logpalsize & 0x1f));
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < totalMipLevels);
    }
    if (iVar2 == totalMipLevels) {
LAB_00375b0c:
      memcpy(MipPalette,__src,4L << ((ulong)(uint)(*mipArray)->depth & 0x3f));
      return 1;
    }
  }
LAB_00375b30:
  RVar1 = _rwPalQuantInit(&rStack_80);
  if (RVar1 == 0) {
    return 0;
  }
  ppRVar5 = mipArray;
  if (totalMipLevels < 1) {
    _rwPalQuantResolvePalette(MipPalette,1 << (ulong)(logpalsize & 0x1f),&rStack_80);
  }
  else {
    do {
      _rwPalQuantAddImage(&rStack_80,*ppRVar5,1.0);
      uVar4 = uVar4 - 1;
      ppRVar5 = ppRVar5 + 1;
    } while (uVar4 != 0);
    _rwPalQuantResolvePalette(MipPalette,1 << (ulong)(logpalsize & 0x1f),&rStack_80);
    if (0 < totalMipLevels) {
      lVar3 = 0;
                    /* Begin: lexical_block_1
                       Unresolved local var: RwImage * dcimg@[???]
                       Unresolved local var: RwImage * palImage@[???] */
      do {
        img = mipArray[lVar3];
        image = RwImageCreate(img->width,img->height,logpalsize);
        if (image == (RwImage *)0x0) {
          return 0;
        }
        RwImageAllocatePixels(image);
        _rwPalQuantMatchImage(image->cpPixels,image->stride,image->depth,0,&rStack_80,img);
        image->palette = MipPalette;
        mipArray[lVar3] = image;
        if (img != sourceImage) {
          RwImageDestroy(img);
        }
        lVar3 = lVar3 + 1;
      } while (lVar3 < totalMipLevels);
    }
  }
  _rwPalQuantTerm(&rStack_80);
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x375a64` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x375a64` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x375a64` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x375a64` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x375a64` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x375a64` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x375a88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 7 | `0x375a94` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x10000170, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x375a94` | **CAST** | `(unique, 0x10000170, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 9 | `0x375a98` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x375a98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x375aa0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x375aa0` | **CBRANCH** | `` | `(ram, 0x375b30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x375aa8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 14 | `0x375aac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (register, 0x4018, 4)` | Signed integer less-than (<) |
| 15 | `0x375aac` | **CBRANCH** | `` | `(ram, 0x375b04, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 16 | `0x375ab0` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4020, 4), (const, 0x1f, 4)` | Bitwise AND |
| 17 | `0x375ab0` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 18 | `0x375ab0` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 19 | `0x375ab4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4f200, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x375ab8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 21 | `0x375ab8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 22 | `0x375ab8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x375ab8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x375abc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x375abc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x375ac0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 27 | `0x375ac0` | **CBRANCH** | `` | `(ram, 0x375b24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x375ac4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4020, 4), (const, 0x1f, 4)` | Integer inequality comparison (!=) |
| 29 | `0x375ac8` | **CBRANCH** | `` | `(ram, 0x375af8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x375acc` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 31 | `0x375ad0` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x375ad4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 33 | `0x375ad4` | **PTRADD** | `(unique, 0x10000174, 8)` | `(register, 0x4008, 8), (register, 0x4060, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x375ad4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000174, 8)` | Type cast without changing bit representation |
| 35 | `0x375ad8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 36 | `0x375ad8` | **PTRADD** | `(unique, 0x1000017c, 8)` | `(register, 0x4058, 8), (register, 0x4060, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x375ad8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000017c, 8)` | Type cast without changing bit representation |
| 38 | `0x375adc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Integer inequality comparison (!=) |
| 39 | `0x375ae0` | **CBRANCH** | `` | `(ram, 0x375af4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x375ae4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 41 | `0x375aec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Signed integer less-than (<) |
| 42 | `0x375aec` | **CBRANCH** | `` | `(ram, 0x375ad0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 43 | `0x375af4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| 44 | `0x375af8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 45 | `0x375af8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x375b00` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (register, 0x4018, 4)` | Signed integer less-than (<) |
| 47 | `0x375b00` | **CBRANCH** | `` | `(ram, 0x375ab8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 48 | `0x375b04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4018, 4)` | Integer equality comparison (==) |
| 49 | `0x375b04` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x375b08` | **CBRANCH** | `` | `(ram, 0x375b30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x375b0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x375b0c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000184, 4)` | Zero-extend integer to a larger bit-width |
| 53 | `0x375b0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x375b0c` | **CAST** | `(unique, 0x10000184, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 55 | `0x375b18` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 56 | `0x375b18` | **INT_LEFT** | `(register, 0x4010, 8)` | `(const, 0x4, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 57 | `0x375b1c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 58 | `0x375b28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x40, 4)` | Integer equality comparison (==) |
| 59 | `0x375b2c` | **CBRANCH** | `` | `(ram, 0x375b0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x375b34` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31b900, 8), (register, 0x8, 8)` | Direct function call |
| 61 | `0x375b38` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 62 | `0x375b38` | **CBRANCH** | `` | `(ram, 0x375c0c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 63 | `0x375b40` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4018, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 64 | `0x375b40` | **CBRANCH** | `` | `(ram, 0x375bec, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 65 | `0x375b40` | **COPY** | `(unique, 0x10000168, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 66 | `0x375b50` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 67 | `0x375b50` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x375b50` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x10000160, 8), (unique, 0x10000168, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x375b50` | **PTRADD** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x375b5c` | **CALL** | `` | `(ram, 0x3225c0, 8), (register, 0x8, 8), (register, 0x4008, 8), (const...` | Direct function call |
| 71 | `0x375b60` | **INT_SUB** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer subtraction |
| 72 | `0x375b64` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 73 | `0x375b64` | **CBRANCH** | `` | `(ram, 0x375b50, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 74 | `0x375b64` | **COPY** | `(unique, 0x10000160, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 75 | `0x375b6c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4020, 4), (const, 0x1f, 4)` | Bitwise AND |
| 76 | `0x375b6c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 77 | `0x375b6c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 78 | `0x375b78` | **CALL** | `` | `(ram, 0x31c130, 8), (register, 0x4000, 8), (unique, 0x4f200, 4), (reg...` | Direct function call |
| 79 | `0x375b80` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4018, 4)` | Signed integer less-than (<) |
| 80 | `0x375b80` | **CBRANCH** | `` | `(ram, 0x375c00, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 81 | `0x375b84` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 82 | `0x375b88` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4018, 4)` | Sign-extend integer to a larger bit-width |
| 83 | `0x375b8c` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 84 | `0x375b8c` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x375b8c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (register, 0x40c8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x375b94` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 87 | `0x375b94` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 88 | `0x375b94` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40b8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x375b94` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x375b98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3193a0, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4), (regi...` | Direct function call |
| 91 | `0x375ba0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 92 | `0x375ba0` | **CBRANCH** | `` | `(ram, 0x375c0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 93 | `0x375ba8` | **CALL** | `` | `(ram, 0x330c20, 8), (register, 0x4000, 8)` | Direct function call |
| 94 | `0x375bac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x375bac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x375bb0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 97 | `0x375bb0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 98 | `0x375bb0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x375bb0` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x375bc0` | **CALL** | `` | `(ram, 0x321770, 8), (register, 0x4000, 8), (unique, 0x48000, 4), (uni...` | Direct function call |
| 101 | `0x375bc4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 102 | `0x375bc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 103 | `0x375bc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x375bcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 105 | `0x375bcc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (register, 0x40c8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x375bd0` | **CBRANCH** | `` | `(ram, 0x375bdc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 107 | `0x375bd8` | **CALL** | `` | `(ram, 0x32edd0, 8), (register, 0x40b8, 8)` | Direct function call |
| 108 | `0x375bdc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer addition |
| 109 | `0x375be4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40d0, 8)` | Signed integer less-than (<) |
| 110 | `0x375be4` | **CBRANCH** | `` | `(ram, 0x375b8c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 111 | `0x375bf0` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4020, 4), (const, 0x1f, 4)` | Bitwise AND |
| 112 | `0x375bf0` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 113 | `0x375bf0` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 114 | `0x375bfc` | **CALL** | `` | `(ram, 0x31c130, 8), (register, 0x4000, 8), (unique, 0x4f200, 4), (reg...` | Direct function call |
| 115 | `0x375c04` | **CALL** | `` | `(ram, 0x31dc30, 8), (register, 0x8, 8)` | Direct function call |
| 116 | `0x375c28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 117 | `0x375c28` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 118 | `0x375c28` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 119 | `0x375c28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 120 | `0x375c28` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 121 | `0x375c28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 122 | `0x375c28` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 123 | `0x375c28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppRVar5 | (unique, 0x10000160, 8) | ? | — | 1135 | 1535 | 400 |
| ppRVar5 | (unique, 0x10000168, 8) | ? | — | 1135 | 1536 | 401 |
| ppRVar5 | (register, 0x40c8, 8) | ? | — | 243 | 1513 | 1270 |
| MipPalette | (register, 0x4000, 8) | ? | — | 170 | 365 | 195 |
| sourceImage | (register, 0x4008, 8) | ? | — | 318 | 318 | 0 |
| mipArray | (register, 0x4010, 8) | ? | — | 42 | 1536 | 1494 |
| totalMipLevels | (register, 0x4018, 4) | ? | — | 62 | 1537 | 1475 |
| logpalsize | (register, 0x4020, 4) | ? | — | 64 | 358 | 294 |
| RVar1 | (register, 0x4000, 4) | ? | — | 219 | 220 | 1 |
| __src | (register, 0x4008, 8) | ? | — | 47 | 1510 | 1463 |
| image | (register, 0x4000, 8) | ? | — | 291 | 1520 | 1229 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 117 | 1038 | 921 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 338 | 1132 | 794 |
| lVar3 | (register, 0x4060, 8) | ? | — | 117 | 1511 | 1394 |
| lVar3 | (register, 0x4060, 8) | ? | — | 89 | 1038 | 949 |
| lVar3 | (register, 0x40c8, 8) | ? | — | 338 | 1521 | 1183 |
| lVar3 | (register, 0x40c8, 8) | ? | — | 274 | 1132 | 858 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 136 | 1279 | 1143 |
| iVar2 | (register, 0x4048, 4) | ? | — | 155 | 1279 | 1124 |
| iVar2 | (register, 0x4048, 4) | ? | — | 136 | 1276 | 1140 |
| iVar2 | (register, 0x4048, 4) | ? | — | 69 | 1276 | 1207 |
| iVar2 | (register, 0x4048, 4) | ? | — | 1275 | 1280 | 5 |
| iVar2 | (register, 0x4048, 4) | ? | — | 1276 | 1277 | 1 |
| img | (register, 0x40b8, 8) | ? | — | 280 | 1516 | 1236 |
| uVar4 | (register, 0x40b8, 8) | ? | — | 45 | 1130 | 1085 |
| uVar4 | (register, 0x40c0, 8) | ? | — | 250 | 1130 | 880 |
| uVar4 | (register, 0x40c0, 8) | ? | — | 250 | 1130 | 880 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MipPalette | RwRGBA * | 1 |
| sourceImage | RwImage * | 1 |
| mipArray | RwImage * * | 1 |
| totalMipLevels | typedef RwInt32 sdword | 1 |
| logpalsize | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppRVar5 | (register, 0x40c8, 8) | 0x375b50 | PTRADD@0x375b50, LOAD@0x375b50 |
| lVar3 | (register, 0x4060, 8) | 0x375ad0 | PTRADD@0x375ad4, PTRADD@0x375ad8, INT_ADD@0x375ae4 |
| lVar3 | (register, 0x40c8, 8) | 0x375b8c | PTRADD@0x375b8c, PTRADD@0x375bcc, INT_ADD@0x375bdc |
| iVar2 | (register, 0x4048, 4) | 0x375b04 | INT_EQUAL@0x375b04 |
| iVar2 | (register, 0x4048, 4) | 0x375af8 | INT_ADD@0x375af8 |
| iVar2 | (register, 0x4048, 4) | 0x375ab8 | INT_SEXT@0x375ab8, MULTIEQUAL@0x375af8, MULTIEQUAL@0x375af8 |
| uVar4 | (register, 0x40c0, 8) | 0x375b50 | INT_SUB@0x375b60 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 92

## Decompiler AST

Nodes: 275 | Edges: 274

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x375a64 | — |
| block_1 | BlockNode | B1 | 0x375aa4 | — |
| block_2 | BlockNode | B2 | 0x375ab0 | — |
| block_3 | BlockNode | B3 | 0x375ab8 | — |
| block_4 | BlockNode | B4 | 0x375b24 | — |
| block_5 | BlockNode | B5 | 0x375ac4 | — |
| block_6 | BlockNode | B6 | 0x375acc | — |
| block_7 | BlockNode | B7 | 0x375ad0 | — |
| block_8 | BlockNode | B8 | 0x375af4 | — |
| block_9 | BlockNode | B9 | 0x375ae4 | — |
| block_10 | BlockNode | B10 | 0x375af8 | — |
| block_11 | BlockNode | B11 | 0x375b04 | — |
| block_12 | BlockNode | B12 | 0x375b0c | — |
| block_13 | BlockNode | B13 | 0x375b30 | — |
| block_14 | BlockNode | B14 | 0x375c0c | — |
| block_15 | BlockNode | B15 | 0x375b3c | — |
| block_16 | BlockNode | B16 | 0x375bec | — |
| block_17 | BlockNode | B17 | 0x375b50 | — |
| block_18 | BlockNode | B18 | 0x375b68 | — |
| block_19 | BlockNode | B19 | 0x375b84 | — |
| block_20 | BlockNode | B20 | 0x375b8c | — |
| block_21 | BlockNode | B21 | 0x375c0c | — |
| block_22 | BlockNode | B22 | 0x375ba4 | — |
| block_23 | BlockNode | B23 | 0x375bd4 | — |
| block_24 | BlockNode | B24 | 0x375bdc | — |
| block_25 | BlockNode | B25 | 0x375c00 | — |
| stmt_0 | StmtNode | assignment | 0x375a64 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x375a64 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x375a64 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x375a64 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x375a64 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x375a64 | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_12 | StmtNode | load | 0x375a88 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x375a94 | 7 |
| expr_15 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000170, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x375a94 | 8 |
| expr_17 | ExprNode | (unique, 0x10000170, 4) (register, 0x4018, 4) | — | — |
| stmt_18 | StmtNode | load | 0x375a98 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x375a98 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x375aa0 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x375aa0 | 12 |
| expr_25 | ExprNode | None (ram, 0x375b30, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x375aa8 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x375aac | 14 |
| expr_29 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 4), (register, 0x4018, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x375aac | 15 |
| expr_31 | ExprNode | None (ram, 0x375b04, 1), (unique, 0x2400, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x375ab0 | 16 |
| expr_33 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4020, 4), (const, 0x1f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x375ab0 | 17 |
| expr_35 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x375ab0 | 18 |
| expr_37 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x375ab4 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 8) (unique, 0x4f200, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x375ab8 | 20 |
| expr_41 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_42 | StmtNode | load | 0x375ab8 | 21 |
| expr_43 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x375ab8 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x375ab8 | 23 |
| expr_47 | ExprNode | (unique, 0xe300, 8) (register, 0x4010, 8), (unique, 0xb700, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | load | 0x375abc | 24 |
| expr_49 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x375abc | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x375ac0 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x375ac0 | 27 |
| expr_55 | ExprNode | None (ram, 0x375b24, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x375ac4 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4020, 4), (const, 0x1f, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x375ac8 | 29 |
| expr_59 | ExprNode | None (ram, 0x375af8, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x375acc | 30 |
| expr_61 | ExprNode | (register, 0x4060, 8) (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x375ad0 | 31 |
| expr_63 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | load | 0x375ad4 | 32 |
| expr_65 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x375ad4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000174, 8) (register, 0x4008, 8), (register, 0x4060, 8), (const,... | — | — |
| stmt_68 | StmtNode | assignment | 0x375ad4 | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000174, 8) | — | — |
| stmt_70 | StmtNode | load | 0x375ad8 | 35 |
| expr_71 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x375ad8 | 36 |
| expr_73 | ExprNode | (unique, 0x1000017c, 8) (register, 0x4058, 8), (register, 0x4060, 8), (const,... | — | — |
| stmt_74 | StmtNode | assignment | 0x375ad8 | 37 |
| expr_75 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000017c, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x375adc | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x375ae0 | 39 |
| expr_79 | ExprNode | None (ram, 0x375af4, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x375ae4 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x1, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x375aec | 41 |
| expr_83 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4050, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x375aec | 42 |
| expr_85 | ExprNode | None (ram, 0x375ad0, 1), (unique, 0x2400, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x375af4 | 43 |
| expr_87 | ExprNode | (register, 0x4048, 4) (const, 0x40, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x375af8 | 44 |
| expr_89 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x375af8 | 45 |
| expr_91 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4), (register... | — | — |
| stmt_92 | StmtNode | assignment | 0x375b00 | 46 |
| expr_93 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (register, 0x4018, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x375b00 | 47 |
| expr_95 | ExprNode | None (ram, 0x375ab8, 1), (unique, 0x2400, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x375b04 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4018, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x375b04 | 49 |
| expr_99 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x375b08 | 50 |
| expr_101 | ExprNode | None (ram, 0x375b30, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | load | 0x375b0c | 51 |
| expr_103 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x375b0c | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (unique, 0x10000184, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x375b0c | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x375b0c | 54 |
| expr_109 | ExprNode | (unique, 0x10000184, 4) (unique, 0x48f00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x375b18 | 55 |
| expr_111 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x375b18 | 56 |
| expr_113 | ExprNode | (register, 0x4010, 8) (const, 0x4, 8), (unique, 0x4f500, 8) | — | — |
| stmt_114 | StmtNode | call | 0x375b1c | 57 |
| expr_115 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_116 | StmtNode | assignment | 0x375b28 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x40, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x375b2c | 59 |
| expr_119 | ExprNode | None (ram, 0x375b0c, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | call | 0x375b34 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 4) (ram, 0x31b900, 8), (register, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x375b38 | 61 |
| expr_123 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x375b38 | 62 |
| expr_125 | ExprNode | None (ram, 0x375c0c, 1), (unique, 0x31500, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x375b40 | 63 |
| expr_127 | ExprNode | (unique, 0x2400, 1) (register, 0x4018, 4), (const, 0x1, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x375b40 | 64 |
| expr_129 | ExprNode | None (ram, 0x375bec, 1), (unique, 0x2400, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x375b40 | 65 |
| expr_131 | ExprNode | (unique, 0x10000168, 8) (register, 0x4010, 8) | — | — |
| stmt_132 | StmtNode | load | 0x375b50 | 66 |
| expr_133 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x375b50 | 67 |
| expr_135 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40b8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x375b50 | 68 |
| expr_137 | ExprNode | (register, 0x40c8, 8) (unique, 0x10000160, 8), (unique, 0x10000168, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x375b50 | 69 |
| expr_139 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | call | 0x375b5c | 70 |
| expr_141 | ExprNode | None (ram, 0x3225c0, 8), (register, 0x8, 8), (register, 0x4008, 8), (const, 0... | — | — |
| stmt_142 | StmtNode | assignment | 0x375b60 | 71 |
| expr_143 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x375b64 | 72 |
| expr_145 | ExprNode | (unique, 0x31400, 1) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x375b64 | 73 |
| expr_147 | ExprNode | None (ram, 0x375b50, 1), (unique, 0x31400, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x375b64 | 74 |
| expr_149 | ExprNode | (unique, 0x10000160, 8) (register, 0x40c8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x375b6c | 75 |
| expr_151 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4020, 4), (const, 0x1f, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x375b6c | 76 |
| expr_153 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x375b6c | 77 |
| expr_155 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_156 | StmtNode | call | 0x375b78 | 78 |
| expr_157 | ExprNode | None (ram, 0x31c130, 8), (register, 0x4000, 8), (unique, 0x4f200, 4), (regist... | — | — |
| stmt_158 | StmtNode | assignment | 0x375b80 | 79 |
| expr_159 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4018, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x375b80 | 80 |
| expr_161 | ExprNode | None (ram, 0x375c00, 1), (unique, 0x2400, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x375b84 | 81 |
| expr_163 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x375b88 | 82 |
| expr_165 | ExprNode | (register, 0x40d0, 8) (register, 0x4018, 4) | — | — |
| stmt_166 | StmtNode | load | 0x375b8c | 83 |
| expr_167 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x375b8c | 84 |
| expr_169 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x23700, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x375b8c | 85 |
| expr_171 | ExprNode | (unique, 0xe300, 8) (register, 0x4010, 8), (register, 0x40c8, 8), (const, 0x8... | — | — |
| stmt_172 | StmtNode | load | 0x375b94 | 86 |
| expr_173 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_174 | StmtNode | load | 0x375b94 | 87 |
| expr_175 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x375b94 | 88 |
| expr_177 | ExprNode | (unique, 0xef00, 8) (register, 0x40b8, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x375b94 | 89 |
| expr_179 | ExprNode | (unique, 0x47f00, 8) (register, 0x40b8, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | call | 0x375b98 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (ram, 0x3193a0, 8), (unique, 0x47c00, 4), (unique, 0x48... | — | — |
| stmt_182 | StmtNode | assignment | 0x375ba0 | 91 |
| expr_183 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x375ba0 | 92 |
| expr_185 | ExprNode | None (ram, 0x375c0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_186 | StmtNode | call | 0x375ba8 | 93 |
| expr_187 | ExprNode | None (ram, 0x330c20, 8), (register, 0x4000, 8) | — | — |
| stmt_188 | StmtNode | load | 0x375bac | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x375bac | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_192 | StmtNode | load | 0x375bb0 | 96 |
| expr_193 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_194 | StmtNode | load | 0x375bb0 | 97 |
| expr_195 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x375bb0 | 98 |
| expr_197 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x375bb0 | 99 |
| expr_199 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_200 | StmtNode | call | 0x375bc0 | 100 |
| expr_201 | ExprNode | None (ram, 0x321770, 8), (register, 0x4000, 8), (unique, 0x48000, 4), (unique... | — | — |
| stmt_202 | StmtNode | assignment | 0x375bc4 | 101 |
| expr_203 | ExprNode | (register, 0x108, 1) (register, 0x40b8, 8), (register, 0x4008, 8) | — | — |
| stmt_204 | StmtNode | store | 0x375bc8 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x375bc8 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_208 | StmtNode | store | 0x375bcc | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x375bcc | 105 |
| expr_211 | ExprNode | (unique, 0xe300, 8) (register, 0x4010, 8), (register, 0x40c8, 8), (const, 0x8... | — | — |
| stmt_212 | StmtNode | branch | 0x375bd0 | 106 |
| expr_213 | ExprNode | None (ram, 0x375bdc, 1), (register, 0x108, 1) | — | — |
| stmt_214 | StmtNode | call | 0x375bd8 | 107 |
| expr_215 | ExprNode | None (ram, 0x32edd0, 8), (register, 0x40b8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x375bdc | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x1, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x375be4 | 109 |
| expr_219 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x40d0, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x375be4 | 110 |
| expr_221 | ExprNode | None (ram, 0x375b8c, 1), (unique, 0x2400, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x375bf0 | 111 |
| expr_223 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4020, 4), (const, 0x1f, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x375bf0 | 112 |
| expr_225 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x375bf0 | 113 |
| expr_227 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_228 | StmtNode | call | 0x375bfc | 114 |
| expr_229 | ExprNode | None (ram, 0x31c130, 8), (register, 0x4000, 8), (unique, 0x4f200, 4), (regist... | — | — |
| stmt_230 | StmtNode | call | 0x375c04 | 115 |
| expr_231 | ExprNode | None (ram, 0x31dc30, 8), (register, 0x8, 8) | — | — |
| stmt_232 | StmtNode | return | 0x375c28 | 116 |
| expr_233 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x375c28 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x375c28 | 118 |
| expr_237 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | return | 0x375c28 | 119 |
| expr_239 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x375c28 | 120 |
| expr_241 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | return | 0x375c28 | 121 |
| expr_243 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x375c28 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_246 | StmtNode | return | 0x375c28 | 123 |
| expr_247 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x375a64 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x375a64 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 2 | 0x375a64 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 3 | 0x375a64 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 4 | 0x375a64 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 5 | 0x375a64 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 6 | 0x375a88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 7 | 0x375a94 | (register, 0x40b8, 8) = int_zext((unique, 0x10000170, 4)) | (register, 0x40b8, 8) | (unique, 0x10000170, 4) | inferred |
| 8 | 0x375a94 | (unique, 0x10000170, 4) = cast((register, 0x4018, 4)) | (unique, 0x10000170, 4) | (register, 0x4018, 4) | inferred |
| 9 | 0x375a98 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x375a98 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 11 | 0x375aa0 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x375aa0 | if ((unique, 0x31600, 1)) goto (ram, 0x375b30, 1) |  | (ram, 0x375b30, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x375aa8 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 14 | 0x375aac | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (register, 0x4018, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (register, 0x4018, 4) | inferred |
| 15 | 0x375aac | if ((unique, 0x2400, 1)) goto (ram, 0x375b04, 1) |  | (ram, 0x375b04, 1), (unique, 0x2400, 1) | inferred |
| 16 | 0x375ab0 | (unique, 0x4ee00, 4) = int_and((register, 0x4020, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4020, 4), (const, 0x1f, 4) | inferred |
| 17 | 0x375ab0 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 18 | 0x375ab0 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 19 | 0x375ab4 | (register, 0x4050, 8) = int_sext((unique, 0x4f200, 4)) | (register, 0x4050, 8) | (unique, 0x4f200, 4) | inferred |
| 20 | 0x375ab8 | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 21 | 0x375ab8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 22 | 0x375ab8 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 23 | 0x375ab8 | (unique, 0xe300, 8) = ptradd((register, 0x4010, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 24 | 0x375abc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x375abc | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x20, 8) | inferred |
| 26 | 0x375ac0 | (unique, 0x31600, 1) = int_equal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 27 | 0x375ac0 | if ((unique, 0x31600, 1)) goto (ram, 0x375b24, 1) |  | (ram, 0x375b24, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x375ac4 | (register, 0x108, 1) = int_notequal((register, 0x4020, 4), (const, 0x1f, 4)) | (register, 0x108, 1) | (register, 0x4020, 4), (const, 0x1f, 4) | inferred |
| 29 | 0x375ac8 | if ((register, 0x108, 1)) goto (ram, 0x375af8, 1) |  | (ram, 0x375af8, 1), (register, 0x108, 1) | inferred |
| 30 | 0x375acc | (register, 0x4060, 8) = copy((const, 0x0, 8)) | (register, 0x4060, 8) | (const, 0x0, 8) | inferred |
| 31 | 0x375ad0 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (unique, 0x23700, 8) | inferred |
| 32 | 0x375ad4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 33 | 0x375ad4 | (unique, 0x10000174, 8) = ptradd((register, 0x4008, 8), (register, 0x4060, 8), (const, 0x4, 8)) | (unique, 0x10000174, 8) | (register, 0x4008, 8), (register, 0x4060, 8), (const, 0x4, 8) | inferred |
| 34 | 0x375ad4 | (unique, 0xe300, 8) = cast((unique, 0x10000174, 8)) | (unique, 0xe300, 8) | (unique, 0x10000174, 8) | inferred |
| 35 | 0x375ad8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 36 | 0x375ad8 | (unique, 0x1000017c, 8) = ptradd((register, 0x4058, 8), (register, 0x4060, 8), (const, 0x4, 8)) | (unique, 0x1000017c, 8) | (register, 0x4058, 8), (register, 0x4060, 8), (const, 0x4, 8) | inferred |
| 37 | 0x375ad8 | (unique, 0xe300, 8) = cast((unique, 0x1000017c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000017c, 8) | inferred |
| 38 | 0x375adc | (register, 0x108, 1) = int_notequal((unique, 0x49a00, 4), (unique, 0x49a00, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | inferred |
| 39 | 0x375ae0 | if ((register, 0x108, 1)) goto (ram, 0x375af4, 1) |  | (ram, 0x375af4, 1), (register, 0x108, 1) | inferred |
| 40 | 0x375ae4 | (unique, 0x23700, 8) = (register, 0x4060, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 41 | 0x375aec | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4050, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4050, 8) | inferred |
| 42 | 0x375aec | if ((unique, 0x2400, 1)) goto (ram, 0x375ad0, 1) |  | (ram, 0x375ad0, 1), (unique, 0x2400, 1) | inferred |
| 43 | 0x375af4 | (register, 0x4048, 4) = copy((const, 0x40, 4)) | (register, 0x4048, 4) | (const, 0x40, 4) | inferred |
| 44 | 0x375af8 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 45 | 0x375af8 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 46 | 0x375b00 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (register, 0x4018, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (register, 0x4018, 4) | inferred |
| 47 | 0x375b00 | if ((unique, 0x2400, 1)) goto (ram, 0x375ab8, 1) |  | (ram, 0x375ab8, 1), (unique, 0x2400, 1) | inferred |
| 48 | 0x375b04 | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (register, 0x4018, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4018, 4) | inferred |
| 49 | 0x375b04 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 50 | 0x375b08 | if ((register, 0x108, 1)) goto (ram, 0x375b30, 1) |  | (ram, 0x375b30, 1), (register, 0x108, 1) | inferred |
| 51 | 0x375b0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x375b0c | (register, 0x4040, 8) = int_zext((unique, 0x10000184, 4)) | (register, 0x4040, 8) | (unique, 0x10000184, 4) | inferred |
| 53 | 0x375b0c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 54 | 0x375b0c | (unique, 0x10000184, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000184, 4) | (unique, 0x48f00, 4) | inferred |
| 55 | 0x375b18 | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 56 | 0x375b18 | (register, 0x4010, 8) = int_left((const, 0x4, 8), (unique, 0x4f500, 8)) | (register, 0x4010, 8) | (const, 0x4, 8), (unique, 0x4f500, 8) | inferred |
| 57 | 0x375b1c | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 58 | 0x375b28 | (register, 0x108, 1) = int_equal((register, 0x4018, 4), (const, 0x40, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x40, 4) | inferred |
| 59 | 0x375b2c | if ((register, 0x108, 1)) goto (ram, 0x375b0c, 1) |  | (ram, 0x375b0c, 1), (register, 0x108, 1) | inferred |
| 60 | 0x375b34 | (register, 0x4000, 4) = (ram, 0x31b900, 8)((register, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x31b900, 8), (register, 0x8, 8) | inferred |
| 61 | 0x375b38 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 62 | 0x375b38 | if ((unique, 0x31500, 1)) goto (ram, 0x375c0c, 1) |  | (ram, 0x375c0c, 1), (unique, 0x31500, 1) | inferred |
| 63 | 0x375b40 | (unique, 0x2400, 1) = int_sless((register, 0x4018, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (register, 0x4018, 4), (const, 0x1, 4) | inferred |
| 64 | 0x375b40 | if ((unique, 0x2400, 1)) goto (ram, 0x375bec, 1) |  | (ram, 0x375bec, 1), (unique, 0x2400, 1) | inferred |
| 65 | 0x375b40 | (unique, 0x10000168, 8) = copy((register, 0x4010, 8)) | (unique, 0x10000168, 8) | (register, 0x4010, 8) | inferred |
| 66 | 0x375b50 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 67 | 0x375b50 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40b8, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40b8, 8) | inferred |
| 68 | 0x375b50 | (register, 0x40c8, 8) = phi((unique, 0x10000160, 8), (unique, 0x10000168, 8)) | (register, 0x40c8, 8) | (unique, 0x10000160, 8), (unique, 0x10000168, 8) | inferred |
| 69 | 0x375b50 | (register, 0x40c8, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 70 | 0x375b5c | (ram, 0x3225c0, 8)((register, 0x8, 8), (register, 0x4008, 8), (const, 0x3f800000, 4)) |  | (ram, 0x3225c0, 8), (register, 0x8, 8), (register, 0x4008, 8), (con... | inferred |
| 71 | 0x375b60 | (register, 0x40c0, 8) = (register, 0x40c0, 8) - (const, 0x1, 8) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 72 | 0x375b64 | (unique, 0x31400, 1) = int_notequal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 73 | 0x375b64 | if ((unique, 0x31400, 1)) goto (ram, 0x375b50, 1) |  | (ram, 0x375b50, 1), (unique, 0x31400, 1) | inferred |
| 74 | 0x375b64 | (unique, 0x10000160, 8) = copy((register, 0x40c8, 8)) | (unique, 0x10000160, 8) | (register, 0x40c8, 8) | inferred |
| 75 | 0x375b6c | (unique, 0x4ee00, 4) = int_and((register, 0x4020, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4020, 4), (const, 0x1f, 4) | inferred |
| 76 | 0x375b6c | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 77 | 0x375b6c | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 78 | 0x375b78 | (ram, 0x31c130, 8)((register, 0x4000, 8), (unique, 0x4f200, 4), (register, 0x8, 8)) |  | (ram, 0x31c130, 8), (register, 0x4000, 8), (unique, 0x4f200, 4), (r... | inferred |
| 79 | 0x375b80 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4018, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4018, 4) | inferred |
| 80 | 0x375b80 | if ((unique, 0x2400, 1)) goto (ram, 0x375c00, 1) |  | (ram, 0x375c00, 1), (unique, 0x2400, 1) | inferred |
| 81 | 0x375b84 | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 82 | 0x375b88 | (register, 0x40d0, 8) = int_sext((register, 0x4018, 4)) | (register, 0x40d0, 8) | (register, 0x4018, 4) | inferred |
| 83 | 0x375b8c | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 84 | 0x375b8c | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 85 | 0x375b8c | (unique, 0xe300, 8) = ptradd((register, 0x4010, 8), (register, 0x40c8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (register, 0x40c8, 8), (const, 0x8, 8) | inferred |
| 86 | 0x375b94 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 87 | 0x375b94 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 88 | 0x375b94 | (unique, 0xef00, 8) = ptrsub((register, 0x40b8, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x40b8, 8), (const, 0x4, 8) | inferred |
| 89 | 0x375b94 | (unique, 0x47f00, 8) = ptrsub((register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0x47f00, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 90 | 0x375b98 | (register, 0x4000, 8) = (ram, 0x3193a0, 8)((unique, 0x47c00, 4), (unique, 0x48000, 4), (register, 0x4020, 4)) | (register, 0x4000, 8) | (ram, 0x3193a0, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4), (re... | inferred |
| 91 | 0x375ba0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x375ba0 | if ((unique, 0x31600, 1)) goto (ram, 0x375c0c, 1) |  | (ram, 0x375c0c, 1), (unique, 0x31600, 1) | inferred |
| 93 | 0x375ba8 | (ram, 0x330c20, 8)((register, 0x4000, 8)) |  | (ram, 0x330c20, 8), (register, 0x4000, 8) | inferred |
| 94 | 0x375bac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x375bac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 96 | 0x375bb0 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 97 | 0x375bb0 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 98 | 0x375bb0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 99 | 0x375bb0 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 100 | 0x375bc0 | (ram, 0x321770, 8)((register, 0x4000, 8), (unique, 0x48000, 4), (unique, 0x47c00, 4), (const, 0x0, 4), (register, 0x8, 8), (register, 0x40b8, 8)) |  | (ram, 0x321770, 8), (register, 0x4000, 8), (unique, 0x48000, 4), (u... | inferred |
| 101 | 0x375bc4 | (register, 0x108, 1) = int_notequal((register, 0x40b8, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x40b8, 8), (register, 0x4008, 8) | inferred |
| 102 | 0x375bc8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 103 | 0x375bc8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 104 | 0x375bcc | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 105 | 0x375bcc | (unique, 0xe300, 8) = ptradd((register, 0x4010, 8), (register, 0x40c8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (register, 0x40c8, 8), (const, 0x8, 8) | inferred |
| 106 | 0x375bd0 | if ((register, 0x108, 1)) goto (ram, 0x375bdc, 1) |  | (ram, 0x375bdc, 1), (register, 0x108, 1) | inferred |
| 107 | 0x375bd8 | (ram, 0x32edd0, 8)((register, 0x40b8, 8)) |  | (ram, 0x32edd0, 8), (register, 0x40b8, 8) | inferred |
| 108 | 0x375bdc | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | exact |
| 109 | 0x375be4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40d0, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40d0, 8) | inferred |
| 110 | 0x375be4 | if ((unique, 0x2400, 1)) goto (ram, 0x375b8c, 1) |  | (ram, 0x375b8c, 1), (unique, 0x2400, 1) | inferred |
| 111 | 0x375bf0 | (unique, 0x4ee00, 4) = int_and((register, 0x4020, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4020, 4), (const, 0x1f, 4) | inferred |
| 112 | 0x375bf0 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 113 | 0x375bf0 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 114 | 0x375bfc | (ram, 0x31c130, 8)((register, 0x4000, 8), (unique, 0x4f200, 4), (register, 0x8, 8)) |  | (ram, 0x31c130, 8), (register, 0x4000, 8), (unique, 0x4f200, 4), (r... | inferred |
| 115 | 0x375c04 | (ram, 0x31dc30, 8)((register, 0x8, 8)) |  | (ram, 0x31dc30, 8), (register, 0x8, 8) | inferred |
| 116 | 0x375c28 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 117 | 0x375c28 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 118 | 0x375c28 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 119 | 0x375c28 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 120 | 0x375c28 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 121 | 0x375c28 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 122 | 0x375c28 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 123 | 0x375c28 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x375a64\n0x375aa0"]
    BB1["Block 1\n0x375aa4\n0x375aac"]
    BB2["Block 2\n0x375ab0\n0x375ab4"]
    BB3["Block 3\n0x375ab8\n0x375ac0"]
    BB4["Block 4\n0x375b24\n0x375b2c"]
    BB5["Block 5\n0x375ac4\n0x375ac8"]
    BB6["Block 6\n0x375acc\n0x375acc"]
    BB7["Block 7\n0x375ad0\n0x375ae0"]
    BB8["Block 8\n0x375af4\n0x375af4"]
    BB9["Block 9\n0x375ae4\n0x375aec"]
    BB10["Block 10\n0x375af8\n0x375b00"]
    BB11["Block 11\n0x375b04\n0x375b08"]
    BB12["Block 12\n0x375b0c\n0x375c28"]
    BB13["Block 13\n0x375b30\n0x375b38"]
    BB14["Block 14\n0x375c0c\n0x375c28"]
    BB15["Block 15\n0x375b3c\n0x375b40"]
    BB16["Block 16\n0x375bec\n0x375bfc"]
    BB17["Block 17\n0x375b50\n0x375b64"]
    BB18["Block 18\n0x375b68\n0x375b80"]
    BB19["Block 19\n0x375b84\n0x375b88"]
    BB20["Block 20\n0x375b8c\n0x375ba0"]
    BB21["Block 21\n0x375c0c\n0x375c28"]
    BB22["Block 22\n0x375ba4\n0x375bd0"]
    BB23["Block 23\n0x375bd4\n0x375bd8"]
    BB24["Block 24\n0x375bdc\n0x375be4"]
    BB25["Block 25\n0x375c00\n0x375c28"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB12
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB7
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB3
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB21
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB25
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB25
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x375a64 | 0x375aa0 | 0 | 2 |
| 1 | 0x375aa4 | 0x375aac | 1 | 2 |
| 2 | 0x375ab0 | 0x375ab4 | 1 | 1 |
| 3 | 0x375ab8 | 0x375ac0 | 2 | 2 |
| 4 | 0x375b24 | 0x375b2c | 1 | 2 |
| 5 | 0x375ac4 | 0x375ac8 | 1 | 2 |
| 6 | 0x375acc | 0x375acc | 1 | 1 |
| 7 | 0x375ad0 | 0x375ae0 | 2 | 2 |
| 8 | 0x375af4 | 0x375af4 | 1 | 1 |
| 9 | 0x375ae4 | 0x375aec | 1 | 2 |
| 10 | 0x375af8 | 0x375b00 | 3 | 2 |
| 11 | 0x375b04 | 0x375b08 | 2 | 2 |
| 12 | 0x375b0c | 0x375c28 | 2 | 0 |
| 13 | 0x375b30 | 0x375b38 | 3 | 2 |
| 14 | 0x375c0c | 0x375c28 | 1 | 0 |
| 15 | 0x375b3c | 0x375b40 | 1 | 2 |
| 16 | 0x375bec | 0x375bfc | 1 | 1 |
| 17 | 0x375b50 | 0x375b64 | 2 | 2 |
| 18 | 0x375b68 | 0x375b80 | 1 | 2 |
| 19 | 0x375b84 | 0x375b88 | 1 | 1 |
| 20 | 0x375b8c | 0x375ba0 | 2 | 2 |
| 21 | 0x375c0c | 0x375c28 | 1 | 0 |
| 22 | 0x375ba4 | 0x375bd0 | 1 | 2 |
| 23 | 0x375bd4 | 0x375bd8 | 1 | 1 |
| 24 | 0x375bdc | 0x375be4 | 2 | 2 |
| 25 | 0x375c00 | 0x375c28 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x375a64\n0x375aa3"]
    BB1["Block 1\n0x375aa4\n0x375aaf"]
    BB2["Block 2\n0x375ab0\n0x375ab7"]
    BB3["Block 3\n0x375ab8\n0x375ac3"]
    BB4["Block 4\n0x375ac4\n0x375acb"]
    BB5["Block 5\n0x375acc\n0x375acf"]
    BB6["Block 6\n0x375ad0\n0x375ae3"]
    BB7["Block 7\n0x375ae4\n0x375aef"]
    BB8["Block 8\n0x375af0\n0x375af3"]
    BB9["Block 9\n0x375af4\n0x375af7"]
    BB10["Block 10\n0x375af8\n0x375b03"]
    BB11["Block 11\n0x375b04\n0x375b0b"]
    BB12["Block 12\n0x375b0c\n0x375b23"]
    BB13["Block 13\n0x375b24\n0x375b2f"]
    BB14["Block 14\n0x375b30\n0x375b3b"]
    BB15["Block 15\n0x375b3c\n0x375b43"]
    BB16["Block 16\n0x375b44\n0x375b4f"]
    BB17["Block 17\n0x375b50\n0x375b67"]
    BB18["Block 18\n0x375b68\n0x375b83"]
    BB19["Block 19\n0x375b84\n0x375b8b"]
    BB20["Block 20\n0x375b8c\n0x375ba3"]
    BB21["Block 21\n0x375ba4\n0x375bd3"]
    BB22["Block 22\n0x375bd4\n0x375bdb"]
    BB23["Block 23\n0x375bdc\n0x375be7"]
    BB24["Block 24\n0x375be8\n0x375beb"]
    BB25["Block 25\n0x375bec\n0x375bff"]
    BB26["Block 26\n0x375c00\n0x375c07"]
    BB27["Block 27\n0x375c08\n0x375c0b"]
    BB28["Block 28\n0x375c0c\n0x375c2b"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB6
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB3
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB27
    BB13 -->|"CONDITIONAL JUMP"| BB12
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB28
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB25
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB26
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB28
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB20
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB26
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x375a64 | 0x375aa3 | 16 |
| 1 | 0x375aa4 | 0x375aaf | 3 |
| 2 | 0x375ab0 | 0x375ab7 | 2 |
| 3 | 0x375ab8 | 0x375ac3 | 3 |
| 4 | 0x375ac4 | 0x375acb | 2 |
| 5 | 0x375acc | 0x375acf | 1 |
| 6 | 0x375ad0 | 0x375ae3 | 5 |
| 7 | 0x375ae4 | 0x375aef | 3 |
| 8 | 0x375af0 | 0x375af3 | 1 |
| 9 | 0x375af4 | 0x375af7 | 1 |
| 10 | 0x375af8 | 0x375b03 | 3 |
| 11 | 0x375b04 | 0x375b0b | 2 |
| 12 | 0x375b0c | 0x375b23 | 6 |
| 13 | 0x375b24 | 0x375b2f | 3 |
| 14 | 0x375b30 | 0x375b3b | 3 |
| 15 | 0x375b3c | 0x375b43 | 2 |
| 16 | 0x375b44 | 0x375b4f | 3 |
| 17 | 0x375b50 | 0x375b67 | 6 |
| 18 | 0x375b68 | 0x375b83 | 7 |
| 19 | 0x375b84 | 0x375b8b | 2 |
| 20 | 0x375b8c | 0x375ba3 | 6 |
| 21 | 0x375ba4 | 0x375bd3 | 12 |
| 22 | 0x375bd4 | 0x375bdb | 2 |
| 23 | 0x375bdc | 0x375be7 | 3 |
| 24 | 0x375be8 | 0x375beb | 1 |
| 25 | 0x375bec | 0x375bff | 5 |
| 26 | 0x375c00 | 0x375c07 | 2 |
| 27 | 0x375c08 | 0x375c0b | 1 |
| 28 | 0x375c0c | 0x375c2b | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 5 | 10 |
| 1 | 11 |
| 1 | 12 |
| 0 | 13 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 13 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 15 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MipPalette | RwRGBA * |
| parameter | sourceImage | RwImage * |
| parameter | mipArray | RwImage * * |
| parameter | totalMipLevels | typedef RwInt32 sdword |
| parameter | logpalsize | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31b900, 8) |
| call_arg | callee: (ram, 0x3225c0, 8) |
| call_arg | callee: (ram, 0x31c130, 8) |
| call_arg | callee: (ram, 0x3193a0, 8) |
| call_arg | callee: (ram, 0x330c20, 8) |
| call_arg | callee: (ram, 0x321770, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32edd0, 8) |
| call_arg | callee: (ram, 0x31c130, 8) |
| call_arg | callee: (ram, 0x31dc30, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PalettizeMipmaps["PalettizeMipmaps"]
    TextureRasterDefaultBuildMipmaps_caller["TextureRasterDefaultBuildMipmaps"]
    TextureRasterDefaultBuildMipmaps_caller --> PalettizeMipmaps
    TextureDefaultRead_caller["TextureDefaultRead"]
    TextureDefaultRead_caller --> PalettizeMipmaps
    memcpy_callee["memcpy"]
    PalettizeMipmaps -->|"call"| memcpy_callee
    _rwPalQuantInit_callee["_rwPalQuantInit"]
    PalettizeMipmaps -->|"call"| _rwPalQuantInit_callee
    _rwPalQuantAddImage_callee["_rwPalQuantAddImage"]
    PalettizeMipmaps -->|"call"| _rwPalQuantAddImage_callee
    _rwPalQuantResolvePalette_callee["_rwPalQuantResolvePalette"]
    PalettizeMipmaps -->|"call"| _rwPalQuantResolvePalette_callee
    RwImageCreate_callee["RwImageCreate"]
    PalettizeMipmaps -->|"call"| RwImageCreate_callee
    RwImageAllocatePixels_callee["RwImageAllocatePixels"]
    PalettizeMipmaps -->|"call"| RwImageAllocatePixels_callee
    _rwPalQuantMatchImage_callee["_rwPalQuantMatchImage"]
    PalettizeMipmaps -->|"call"| _rwPalQuantMatchImage_callee
    RwImageDestroy_callee["RwImageDestroy"]
    PalettizeMipmaps -->|"call"| RwImageDestroy_callee
    _rwPalQuantResolvePalette_callee["_rwPalQuantResolvePalette"]
    PalettizeMipmaps -->|"call"| _rwPalQuantResolvePalette_callee
    _rwPalQuantTerm_callee["_rwPalQuantTerm"]
    PalettizeMipmaps -->|"call"| _rwPalQuantTerm_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TextureRasterDefaultBuildMipmaps` | `—` | `0x375400` |
| `TextureDefaultRead` | `—` | `0x374a58` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x375b1c` | No | Yes | memcpy |
| `_rwPalQuantInit` | `—` | `0x31b900` | `0x375b34` | No | Yes | _rwPalQuantInit |
| `_rwPalQuantAddImage` | `—` | `0x3225c0` | `0x375b5c` | No | Yes | _rwPalQuantAddImage |
| `_rwPalQuantResolvePalette` | `—` | `0x31c130` | `0x375b78` | No | Yes | _rwPalQuantResolvePalette |
| `RwImageCreate` | `—` | `0x3193a0` | `0x375b98` | No | Yes | RwImageCreate |
| `RwImageAllocatePixels` | `—` | `0x330c20` | `0x375ba8` | No | Yes | RwImageAllocatePixels |
| `_rwPalQuantMatchImage` | `—` | `0x321770` | `0x375bc0` | No | Yes | _rwPalQuantMatchImage |
| `RwImageDestroy` | `—` | `0x32edd0` | `0x375bd8` | No | Yes | RwImageDestroy |
| `_rwPalQuantResolvePalette` | `—` | `0x31c130` | `0x375bfc` | No | Yes | _rwPalQuantResolvePalette |
| `_rwPalQuantTerm` | `—` | `0x31dc30` | `0x375c04` | No | Yes | _rwPalQuantTerm |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x868eb0` | — | — | INDIRECTION | No | Yes |
| `0x8904b8` | — | — | DATA | No | Yes |
| `0x375094` | TextureDefaultRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37535c` | TextureDefaultRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x375560` | TextureRasterDefaultBuildMipmaps | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3755e8` | TextureRasterDefaultBuildMipmaps | — | UNCONDITIONAL_CALL | Yes | Yes |
