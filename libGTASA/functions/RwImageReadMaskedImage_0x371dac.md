# Function: `RwImageReadMaskedImage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x371dac` |
| **Signature** | `RwImage * RwImageReadMaskedImage(RwChar * imageName, RwChar * maskName)` |
| **Return Type** | `RwImage *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 122 |
| **Body Range** | `0x371dac` .. `0x371f93` |

## Function Metadata

**Comment:**

baimage.cpp:2050
DWARF DIE: e3860
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x371dac
 * Signature: RwImage * RwImageReadMaskedImage(RwChar * imageName, RwChar * maskName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwImageRead @ 0x371634 | (global)
 * CALLEE: RwImageMakeMask @ 0x370dc0 | (global)
 * CALLEE: RwImageApplyMask @ 0x370f58 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: _rwPluginRegistryDeInitObject @ 0x3299a0 | (global)
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * TYPE: RwImage * | RwImage
 * TYPE: RwChar * | RwChar
 */

/* baimage.cpp:2050
   DWARF DIE: e3860
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwImage * RwImageReadMaskedImage(RwChar *imageName,RwChar *maskName)

{
  RwImage *image;
  RwImage *image_00;
  RwImage *pRVar1;
  
                    /* Unresolved local var: RwImage * image@[???] */
  image = RwImageRead(imageName);
  if (((image != (RwImage *)0x0) && (maskName != (RwChar *)0x0)) && (*maskName != '\0')) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwImage * mask@[???] */
    image_00 = RwImageRead(maskName);
    if (image_00 == (RwImage *)0x0) {
                    /* Begin: inline RwBool RwImageDestroy(RwImage * image) */
      if ((image->flags & 1) != 0) {
                    /* Begin: inline RwImage * RwImageFreePixels(RwImage * image) */
        (**(code **)((long)RwEngineInstance + 0x250))(image->cpPixels);
        image->cpPixels = (RwUInt8 *)0x0;
        image->palette = (RwRGBA *)0x0;
        image->flags = image->flags & 0xfffffffe;
      }
      _rwPluginRegistryDeInitObject(&imageTKList,image);
    }
    else {
      RwImageMakeMask(image_00);
      if ((image_00 != (RwImage *)0x0) &&
         (pRVar1 = RwImageApplyMask(image,image_00), pRVar1 != (RwImage *)0x0)) {
                    /* Begin: inline RwBool RwImageDestroy(RwImage * image) */
        if ((image_00->flags & 1) != 0) {
                    /* Begin: inline RwImage * RwImageFreePixels(RwImage * image) */
          (**(code **)((long)RwEngineInstance + 0x250))(image_00->cpPixels);
          image_00->cpPixels = (RwUInt8 *)0x0;
          image_00->palette = (RwRGBA *)0x0;
          image_00->flags = image_00->flags & 0xfffffffe;
        }
        _rwPluginRegistryDeInitObject(&imageTKList,image_00);
        (**(code **)((long)RwEngineInstance + 0x270))
                  (*(undefined8 *)((long)RwEngineInstance + (long)_ZL11imageModule_0),image_00);
        return image;
      }
                    /* Begin: inline RwBool RwImageDestroy(RwImage * image) */
      if ((image->flags & 1) != 0) {
                    /* Begin: inline RwImage * RwImageFreePixels(RwImage * image) */
        (**(code **)((long)RwEngineInstance + 0x250))(image->cpPixels);
        image->cpPixels = (RwUInt8 *)0x0;
        image->palette = (RwRGBA *)0x0;
        image->flags = image->flags & 0xfffffffe;
      }
      _rwPluginRegistryDeInitObject(&imageTKList,image);
      (**(code **)((long)RwEngineInstance + 0x270))
                (*(undefined8 *)((long)RwEngineInstance + (long)_ZL11imageModule_0),image);
                    /* Begin: inline RwBool RwImageDestroy(RwImage * image) */
      if ((image_00->flags & 1) != 0) {
                    /* Begin: inline RwImage * RwImageFreePixels(RwImage * image) */
        (**(code **)((long)RwEngineInstance + 0x250))(image_00->cpPixels);
        image_00->cpPixels = (RwUInt8 *)0x0;
        image_00->palette = (RwRGBA *)0x0;
        image_00->flags = image_00->flags & 0xfffffffe;
      }
      _rwPluginRegistryDeInitObject(&imageTKList,image_00);
      image = image_00;
    }
    (**(code **)((long)RwEngineInstance + 0x270))
              (*(undefined8 *)((long)RwEngineInstance + (long)_ZL11imageModule_0),image);
    image = (RwImage *)0x0;
  }
  return image;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x371dc0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x371634, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x371dc0` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x371dc0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x371dc8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x371dc8` | **CBRANCH** | `` | `(ram, 0x371f80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x371dcc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x371dcc` | **CBRANCH** | `` | `(ram, 0x371f80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x371dd0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 8 | `0x371dd4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x371dd4` | **CBRANCH** | `` | `(ram, 0x371f80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x371ddc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x371634, 8), (register, 0x4008, 8)` | Direct function call |
| 11 | `0x371ddc` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x371ddc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x371de4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x371de4` | **CBRANCH** | `` | `(ram, 0x371e6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x371dec` | **CALL** | `` | `(ram, 0x370dc0, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x371dec` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x371dec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x371df0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x371df0` | **CBRANCH** | `` | `(ram, 0x371ec8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x371dfc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x370f58, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 21 | `0x371dfc` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x371dfc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x371e00` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x371e00` | **CBRANCH** | `` | `(ram, 0x371ec8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x371e04` | **LOAD** | `(unique, 0x10000194, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d4, 8)` | Load value from memory address |
| 26 | `0x371e04` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x371e08` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000a7, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 28 | `0x371e08` | **CBRANCH** | `` | `(ram, 0x371e34, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x371e08` | **INT_AND** | `(unique, 0x100000a7, 1)` | `(unique, 0x10000194, 4), (const, 0x1, 4)` | Bitwise AND |
| 30 | `0x371e14` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x371e14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x371e1c` | **INT_ADD** | `(unique, 0x100001c4, 8)` | `(unique, 0x100001bc, 8), (const, 0x250, 8)` | Integer addition |
| 33 | `0x371e1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x371e1c` | **CAST** | `(unique, 0x100001bc, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 35 | `0x371e1c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001c4, 8)` | Type cast without changing bit representation |
| 36 | `0x371e20` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 37 | `0x371e20` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x371e20` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x371e24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e4, 8)` | Load value from memory address |
| 40 | `0x371e24` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x371e28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 42 | `0x371e28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 43 | `0x371e28` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x371e28` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x371e28` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x371e28` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x371e28` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x371e28` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x371e2c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 50 | `0x371e30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fc, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 51 | `0x371e30` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x371e30` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x371e30` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x371e34` | **MULTIEQUAL** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x371e34` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x371e40` | **CALL** | `` | `(ram, 0x3299a0, 8), (unique, 0x100000b4, 8), (register, 0x4000, 8)` | Direct function call |
| 57 | `0x371e40` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x371e40` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x371e40` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(const, 0x0, 8), (const, 0x95a660, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x371e50` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a6a0, 4)` | Sign-extend integer to a larger bit-width |
| 61 | `0x371e5c` | **INT_ADD** | `(unique, 0x100001d4, 8)` | `(unique, 0x100001cc, 8), (const, 0x270, 8)` | Integer addition |
| 62 | `0x371e5c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x371e5c` | **CAST** | `(unique, 0x100001cc, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 64 | `0x371e5c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001d4, 8)` | Type cast without changing bit representation |
| 65 | `0x371e60` | **INT_ADD** | `(unique, 0x100001e4, 8)` | `(unique, 0x100001dc, 8), (register, 0x4048, 8)` | Integer addition |
| 66 | `0x371e60` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 67 | `0x371e60` | **CAST** | `(unique, 0x100001dc, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 68 | `0x371e60` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001e4, 8)` | Type cast without changing bit representation |
| 69 | `0x371e64` | **CALLIND** | `` | `(register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 70 | `0x371e64` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x371e64` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x371e6c` | **LOAD** | `(unique, 0x10000198, 4)` | `(const, 0x1b1, 4), (unique, 0x10000104, 8)` | Load value from memory address |
| 73 | `0x371e6c` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x371e70` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000a8, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 75 | `0x371e70` | **CBRANCH** | `` | `(ram, 0x371e9c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 76 | `0x371e70` | **INT_AND** | `(unique, 0x100000a8, 1)` | `(unique, 0x10000198, 4), (const, 0x1, 4)` | Bitwise AND |
| 77 | `0x371e7c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x371e7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x371e84` | **INT_ADD** | `(unique, 0x100001b4, 8)` | `(unique, 0x100001ac, 8), (const, 0x250, 8)` | Integer addition |
| 80 | `0x371e84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x371e84` | **CAST** | `(unique, 0x100001ac, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 82 | `0x371e84` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001b4, 8)` | Type cast without changing bit representation |
| 83 | `0x371e88` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 84 | `0x371e88` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x371e88` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x371e8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000114, 8)` | Load value from memory address |
| 87 | `0x371e8c` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x371e90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 89 | `0x371e90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 90 | `0x371e90` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x371e90` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x371e90` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x371e90` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x371e90` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x371e90` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x371e94` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 97 | `0x371e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012c, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 98 | `0x371e98` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x371e98` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x371e98` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x371e9c` | **MULTIEQUAL** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x371e9c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x371ea8` | **CALL** | `` | `(ram, 0x3299a0, 8), (unique, 0x100000bc, 8), (register, 0x4000, 8)` | Direct function call |
| 104 | `0x371ea8` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x371ea8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x371ea8` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(const, 0x0, 8), (const, 0x95a660, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x371ec4` | **BRANCH** | `` | `(ram, 0x371f70, 1)` | Unconditional jump to target address |
| 108 | `0x371ec8` | **LOAD** | `(unique, 0x1000019c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000134, 8)` | Load value from memory address |
| 109 | `0x371ec8` | **MULTIEQUAL** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x371ec8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x371ec8` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x371ecc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000a9, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 113 | `0x371ecc` | **CBRANCH** | `` | `(ram, 0x371ef8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 114 | `0x371ecc` | **INT_AND** | `(unique, 0x100000a9, 1)` | `(unique, 0x1000019c, 4), (const, 0x1, 4)` | Bitwise AND |
| 115 | `0x371ed8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 116 | `0x371ed8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x371ee0` | **INT_ADD** | `(unique, 0x100001f4, 8)` | `(unique, 0x100001ec, 8), (const, 0x250, 8)` | Integer addition |
| 118 | `0x371ee0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x371ee0` | **CAST** | `(unique, 0x100001ec, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 120 | `0x371ee0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001f4, 8)` | Type cast without changing bit representation |
| 121 | `0x371ee4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 122 | `0x371ee4` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x371ee4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x371ee8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000144, 8)` | Load value from memory address |
| 125 | `0x371ee8` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x371eec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 127 | `0x371eec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 128 | `0x371eec` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x371eec` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x371eec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x371eec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x371eec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x371eec` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x371ef0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 135 | `0x371ef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015c, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 136 | `0x371ef4` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x371ef4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x371ef4` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x371ef8` | **MULTIEQUAL** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x371ef8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x371f04` | **CALL** | `` | `(ram, 0x3299a0, 8), (unique, 0x100000c4, 8), (register, 0x4000, 8)` | Direct function call |
| 142 | `0x371f04` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x371f04` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x371f04` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(const, 0x0, 8), (const, 0x95a660, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x371f14` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a6a0, 4)` | Sign-extend integer to a larger bit-width |
| 146 | `0x371f20` | **INT_ADD** | `(unique, 0x10000204, 8)` | `(unique, 0x100001fc, 8), (const, 0x270, 8)` | Integer addition |
| 147 | `0x371f20` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 148 | `0x371f20` | **CAST** | `(unique, 0x100001fc, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 149 | `0x371f20` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000204, 8)` | Type cast without changing bit representation |
| 150 | `0x371f24` | **INT_ADD** | `(unique, 0x10000214, 8)` | `(unique, 0x1000020c, 8), (register, 0x4048, 8)` | Integer addition |
| 151 | `0x371f24` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 152 | `0x371f24` | **CAST** | `(unique, 0x1000020c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 153 | `0x371f24` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000214, 8)` | Type cast without changing bit representation |
| 154 | `0x371f28` | **CALLIND** | `` | `(register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 155 | `0x371f28` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x371f28` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x371f2c` | **LOAD** | `(unique, 0x100001a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000164, 8)` | Load value from memory address |
| 158 | `0x371f2c` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x371f30` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000aa, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 160 | `0x371f30` | **CBRANCH** | `` | `(ram, 0x371f54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 161 | `0x371f30` | **INT_AND** | `(unique, 0x100000aa, 1)` | `(unique, 0x100001a0, 4), (const, 0x1, 4)` | Bitwise AND |
| 162 | `0x371f38` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 163 | `0x371f38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x371f3c` | **INT_ADD** | `(unique, 0x10000224, 8)` | `(unique, 0x1000021c, 8), (const, 0x250, 8)` | Integer addition |
| 165 | `0x371f3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 166 | `0x371f3c` | **CAST** | `(unique, 0x1000021c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 167 | `0x371f3c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000224, 8)` | Type cast without changing bit representation |
| 168 | `0x371f40` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 169 | `0x371f40` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x371f40` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x371f44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000174, 8)` | Load value from memory address |
| 172 | `0x371f44` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x371f48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 174 | `0x371f48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 175 | `0x371f48` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x371f48` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x371f48` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x371f48` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x371f48` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x371f48` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x371f4c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 182 | `0x371f50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018c, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 183 | `0x371f50` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x371f50` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x371f50` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x371f54` | **MULTIEQUAL** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x371f54` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x371f60` | **CALL** | `` | `(ram, 0x3299a0, 8), (unique, 0x100000cc, 8), (register, 0x4000, 8)` | Direct function call |
| 189 | `0x371f60` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x371f60` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x371f60` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(const, 0x0, 8), (const, 0x95a660, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x371f68` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a6a0, 4)` | Sign-extend integer to a larger bit-width |
| 193 | `0x371f6c` | **COPY** | `(unique, 0x100001a4, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 194 | `0x371f70` | **INT_ADD** | `(unique, 0x10000234, 8)` | `(unique, 0x1000022c, 8), (const, 0x270, 8)` | Integer addition |
| 195 | `0x371f70` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 196 | `0x371f70` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x100001a4, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x371f70` | **MULTIEQUAL** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x371f70` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x371f70` | **CAST** | `(unique, 0x1000022c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 200 | `0x371f70` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000234, 8)` | Type cast without changing bit representation |
| 201 | `0x371f74` | **INT_ADD** | `(unique, 0x10000244, 8)` | `(unique, 0x1000023c, 8), (register, 0x4048, 8)` | Integer addition |
| 202 | `0x371f74` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 203 | `0x371f74` | **CAST** | `(unique, 0x1000023c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 204 | `0x371f74` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000244, 8)` | Type cast without changing bit representation |
| 205 | `0x371f78` | **CALLIND** | `` | `(register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 206 | `0x371f78` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x371f78` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x371f7c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 209 | `0x371f80` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 210 | `0x371f80` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x371f80` | **MULTIEQUAL** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x371f80` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x371f80` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 214 | `0x371f90` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 215 | `0x371f90` | **COPY** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4)` | Direct copy/assignment of a value |
| 216 | `0x371f90` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 217 | `0x371f90` | **COPY** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4)` | Direct copy/assignment of a value |
| 218 | `0x371f90` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 219 | `0x371f90` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 52 | 53 | 1 |
| imageName | (register, 0x4000, 8) | ? | — | 27 | 27 | 0 |
| maskName | (register, 0x4008, 8) | ? | — | 31 | 40 | 9 |
| image_00 | (register, 0x4000, 8) | ? | — | 40 | 954 | 914 |
| image | (unique, 0x100001a4, 8) | ? | — | 594 | 954 | 360 |
| image | (register, 0x4000, 8) | ? | — | 27 | 947 | 920 |
| image | (register, 0x4008, 8) | ? | — | 268 | 594 | 326 |
| image | (register, 0x4098, 8) | ? | — | 122 | 678 | 556 |
| image | (register, 0x4098, 8) | ? | — | 269 | 678 | 409 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| imageName | RwChar * | 1 |
| maskName | RwChar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwImage * | (register, 0x4000, 8) |
| imageName | RwChar * | (register, 0x4000, 8) |
| image_00 | RwImage * | (register, 0x4000, 8) |
| image | RwImage * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| image | (register, 0x4008, 8) | 0x371f70 | CALLIND@0x371f78 |
| image | (register, 0x4098, 8) | 0x371f80 | COPY@0x371f80 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 58

## Decompiler AST

Nodes: 460 | Edges: 459

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x371dac | — |
| block_1 | BlockNode | B1 | 0x371dcc | — |
| block_2 | BlockNode | B2 | 0x371dd0 | — |
| block_3 | BlockNode | B3 | 0x371dd8 | — |
| block_4 | BlockNode | B4 | 0x371e6c | — |
| block_5 | BlockNode | B5 | 0x371e74 | — |
| block_6 | BlockNode | B6 | 0x371e9c | — |
| block_7 | BlockNode | B7 | 0x371de8 | — |
| block_8 | BlockNode | B8 | 0x371df4 | — |
| block_9 | BlockNode | B9 | 0x371e04 | — |
| block_10 | BlockNode | B10 | 0x371e0c | — |
| block_11 | BlockNode | B11 | 0x371e34 | — |
| block_12 | BlockNode | B12 | 0x371ec8 | — |
| block_13 | BlockNode | B13 | 0x371ed0 | — |
| block_14 | BlockNode | B14 | 0x371ef8 | — |
| block_15 | BlockNode | B15 | 0x371f34 | — |
| block_16 | BlockNode | B16 | 0x371f54 | — |
| block_17 | BlockNode | B17 | 0x371f70 | — |
| block_18 | BlockNode | B18 | 0x371f80 | — |
| stmt_0 | StmtNode | call | 0x371dc0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x371634, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x371dc0 | 1 |
| expr_3 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x1b, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x371dc0 | 2 |
| expr_5 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1b, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x371dc8 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x371dc8 | 4 |
| expr_9 | ExprNode | None (ram, 0x371f80, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x371dcc | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x371dcc | 6 |
| expr_13 | ExprNode | None (ram, 0x371f80, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x371dd0 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x371dd4 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x371dd4 | 9 |
| expr_19 | ExprNode | None (ram, 0x371f80, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | call | 0x371ddc | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x371634, 8), (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x371ddc | 11 |
| expr_23 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x28, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x371ddc | 12 |
| expr_25 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x28, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x371de4 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x371de4 | 14 |
| expr_29 | ExprNode | None (ram, 0x371e6c, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | call | 0x371dec | 15 |
| expr_31 | ExprNode | None (ram, 0x370dc0, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x371dec | 16 |
| expr_33 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x2e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x371dec | 17 |
| expr_35 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x371df0 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x371df0 | 19 |
| expr_39 | ExprNode | None (ram, 0x371ec8, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | call | 0x371dfc | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x370f58, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_42 | StmtNode | assignment | 0x371dfc | 21 |
| expr_43 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x34, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x371dfc | 22 |
| expr_45 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x34, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x371e00 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x371e00 | 24 |
| expr_49 | ExprNode | None (ram, 0x371ec8, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | load | 0x371e04 | 25 |
| expr_51 | ExprNode | (unique, 0x10000194, 4) (const, 0x1b1, 4), (unique, 0x100000d4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x371e04 | 26 |
| expr_53 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x371e08 | 27 |
| expr_55 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000a7, 1), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x371e08 | 28 |
| expr_57 | ExprNode | None (ram, 0x371e34, 1), (unique, 0x30c00, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x371e08 | 29 |
| expr_59 | ExprNode | (unique, 0x100000a7, 1) (unique, 0x10000194, 4), (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | load | 0x371e14 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x371e14 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x371e1c | 32 |
| expr_65 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x100001bc, 8), (const, 0x250, 8) | — | — |
| stmt_66 | StmtNode | load | 0x371e1c | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x371e1c | 34 |
| expr_69 | ExprNode | (unique, 0x100001bc, 8) (ram, 0x99a358, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x371e1c | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c4, 8) | — | — |
| stmt_72 | StmtNode | call | 0x371e20 | 36 |
| expr_73 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x371e20 | 37 |
| expr_75 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x4a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x371e20 | 38 |
| expr_77 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4a, 4) | — | — |
| stmt_78 | StmtNode | load | 0x371e24 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000e4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x371e24 | 40 |
| expr_81 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | store | 0x371e28 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | store | 0x371e28 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x371e28 | 43 |
| expr_87 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x53, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x371e28 | 44 |
| expr_89 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x55, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x371e28 | 45 |
| expr_91 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x53, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x371e28 | 46 |
| expr_93 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x55, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x371e28 | 47 |
| expr_95 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x371e28 | 48 |
| expr_97 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x371e2c | 49 |
| expr_99 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_100 | StmtNode | store | 0x371e30 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fc, 8), (unique, 0x24300, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x371e30 | 51 |
| expr_103 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x59, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x371e30 | 52 |
| expr_105 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x59, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x371e30 | 53 |
| expr_107 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x371e34 | 54 |
| expr_109 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x371e34 | 55 |
| expr_111 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_112 | StmtNode | call | 0x371e40 | 56 |
| expr_113 | ExprNode | None (ram, 0x3299a0, 8), (unique, 0x100000b4, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x371e40 | 57 |
| expr_115 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x64, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x371e40 | 58 |
| expr_117 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x64, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x371e40 | 59 |
| expr_119 | ExprNode | (unique, 0x100000b4, 8) (const, 0x0, 8), (const, 0x95a660, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x371e50 | 60 |
| expr_121 | ExprNode | (register, 0x4048, 8) (ram, 0x99a6a0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x371e5c | 61 |
| expr_123 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x100001cc, 8), (const, 0x270, 8) | — | — |
| stmt_124 | StmtNode | load | 0x371e5c | 62 |
| expr_125 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x371e5c | 63 |
| expr_127 | ExprNode | (unique, 0x100001cc, 8) (ram, 0x99a358, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x371e5c | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x371e60 | 65 |
| expr_131 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x100001dc, 8), (register, 0x4048, 8) | — | — |
| stmt_132 | StmtNode | load | 0x371e60 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x371e60 | 67 |
| expr_135 | ExprNode | (unique, 0x100001dc, 8) (ram, 0x99a358, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x371e60 | 68 |
| expr_137 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001e4, 8) | — | — |
| stmt_138 | StmtNode | call | 0x371e64 | 69 |
| expr_139 | ExprNode | None (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x371e64 | 70 |
| expr_141 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x78, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x371e64 | 71 |
| expr_143 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x78, 4) | — | — |
| stmt_144 | StmtNode | load | 0x371e6c | 72 |
| expr_145 | ExprNode | (unique, 0x10000198, 4) (const, 0x1b1, 4), (unique, 0x10000104, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x371e6c | 73 |
| expr_147 | ExprNode | (unique, 0x10000104, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x371e70 | 74 |
| expr_149 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000a8, 1), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x371e70 | 75 |
| expr_151 | ExprNode | None (ram, 0x371e9c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x371e70 | 76 |
| expr_153 | ExprNode | (unique, 0x100000a8, 1) (unique, 0x10000198, 4), (const, 0x1, 4) | — | — |
| stmt_154 | StmtNode | load | 0x371e7c | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x371e7c | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x371e84 | 79 |
| expr_159 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x100001ac, 8), (const, 0x250, 8) | — | — |
| stmt_160 | StmtNode | load | 0x371e84 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x371e84 | 81 |
| expr_163 | ExprNode | (unique, 0x100001ac, 8) (ram, 0x99a358, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x371e84 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b4, 8) | — | — |
| stmt_166 | StmtNode | call | 0x371e88 | 83 |
| expr_167 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x371e88 | 84 |
| expr_169 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x121, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x371e88 | 85 |
| expr_171 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x121, 4) | — | — |
| stmt_172 | StmtNode | load | 0x371e8c | 86 |
| expr_173 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000114, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x371e8c | 87 |
| expr_175 | ExprNode | (unique, 0x10000114, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | store | 0x371e90 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | store | 0x371e90 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x371e90 | 90 |
| expr_181 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x12a, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x371e90 | 91 |
| expr_183 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x12c, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x371e90 | 92 |
| expr_185 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x12a, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x371e90 | 93 |
| expr_187 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x12c, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x371e90 | 94 |
| expr_189 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x371e90 | 95 |
| expr_191 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x371e94 | 96 |
| expr_193 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_194 | StmtNode | store | 0x371e98 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012c, 8), (unique, 0x24300, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x371e98 | 98 |
| expr_197 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x130, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x371e98 | 99 |
| expr_199 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x130, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x371e98 | 100 |
| expr_201 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x371e9c | 101 |
| expr_203 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x371e9c | 102 |
| expr_205 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_206 | StmtNode | call | 0x371ea8 | 103 |
| expr_207 | ExprNode | None (ram, 0x3299a0, 8), (unique, 0x100000bc, 8), (register, 0x4000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x371ea8 | 104 |
| expr_209 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x13b, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x371ea8 | 105 |
| expr_211 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x13b, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x371ea8 | 106 |
| expr_213 | ExprNode | (unique, 0x100000bc, 8) (const, 0x0, 8), (const, 0x95a660, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x371ec4 | 107 |
| expr_215 | ExprNode | None (ram, 0x371f70, 1) | — | — |
| stmt_216 | StmtNode | load | 0x371ec8 | 108 |
| expr_217 | ExprNode | (unique, 0x1000019c, 4) (const, 0x1b1, 4), (unique, 0x10000134, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x371ec8 | 109 |
| expr_219 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x371ec8 | 110 |
| expr_221 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x371ec8 | 111 |
| expr_223 | ExprNode | (unique, 0x10000134, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x371ecc | 112 |
| expr_225 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000a9, 1), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x371ecc | 113 |
| expr_227 | ExprNode | None (ram, 0x371ef8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x371ecc | 114 |
| expr_229 | ExprNode | (unique, 0x100000a9, 1) (unique, 0x1000019c, 4), (const, 0x1, 4) | — | — |
| stmt_230 | StmtNode | load | 0x371ed8 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x371ed8 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x371ee0 | 117 |
| expr_235 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x100001ec, 8), (const, 0x250, 8) | — | — |
| stmt_236 | StmtNode | load | 0x371ee0 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x371ee0 | 119 |
| expr_239 | ExprNode | (unique, 0x100001ec, 8) (ram, 0x99a358, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x371ee0 | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f4, 8) | — | — |
| stmt_242 | StmtNode | call | 0x371ee4 | 121 |
| expr_243 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x371ee4 | 122 |
| expr_245 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0xa3, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x371ee4 | 123 |
| expr_247 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa3, 4) | — | — |
| stmt_248 | StmtNode | load | 0x371ee8 | 124 |
| expr_249 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000144, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x371ee8 | 125 |
| expr_251 | ExprNode | (unique, 0x10000144, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | store | 0x371eec | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | store | 0x371eec | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x371eec | 128 |
| expr_257 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0xac, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x371eec | 129 |
| expr_259 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0xae, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x371eec | 130 |
| expr_261 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xac, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x371eec | 131 |
| expr_263 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xae, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x371eec | 132 |
| expr_265 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x371eec | 133 |
| expr_267 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x371ef0 | 134 |
| expr_269 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_270 | StmtNode | store | 0x371ef4 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015c, 8), (unique, 0x24300, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x371ef4 | 136 |
| expr_273 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0xb2, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x371ef4 | 137 |
| expr_275 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb2, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x371ef4 | 138 |
| expr_277 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x371ef8 | 139 |
| expr_279 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x371ef8 | 140 |
| expr_281 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_282 | StmtNode | call | 0x371f04 | 141 |
| expr_283 | ExprNode | None (ram, 0x3299a0, 8), (unique, 0x100000c4, 8), (register, 0x4000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x371f04 | 142 |
| expr_285 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0xbd, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x371f04 | 143 |
| expr_287 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xbd, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x371f04 | 144 |
| expr_289 | ExprNode | (unique, 0x100000c4, 8) (const, 0x0, 8), (const, 0x95a660, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x371f14 | 145 |
| expr_291 | ExprNode | (register, 0x4048, 8) (ram, 0x99a6a0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x371f20 | 146 |
| expr_293 | ExprNode | (unique, 0x10000204, 8) (unique, 0x100001fc, 8), (const, 0x270, 8) | — | — |
| stmt_294 | StmtNode | load | 0x371f20 | 147 |
| expr_295 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x371f20 | 148 |
| expr_297 | ExprNode | (unique, 0x100001fc, 8) (ram, 0x99a358, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x371f20 | 149 |
| expr_299 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000204, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x371f24 | 150 |
| expr_301 | ExprNode | (unique, 0x10000214, 8) (unique, 0x1000020c, 8), (register, 0x4048, 8) | — | — |
| stmt_302 | StmtNode | load | 0x371f24 | 151 |
| expr_303 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x371f24 | 152 |
| expr_305 | ExprNode | (unique, 0x1000020c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x371f24 | 153 |
| expr_307 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000214, 8) | — | — |
| stmt_308 | StmtNode | call | 0x371f28 | 154 |
| expr_309 | ExprNode | None (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x371f28 | 155 |
| expr_311 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0xd1, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x371f28 | 156 |
| expr_313 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd1, 4) | — | — |
| stmt_314 | StmtNode | load | 0x371f2c | 157 |
| expr_315 | ExprNode | (unique, 0x100001a0, 4) (const, 0x1b1, 4), (unique, 0x10000164, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x371f2c | 158 |
| expr_317 | ExprNode | (unique, 0x10000164, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x371f30 | 159 |
| expr_319 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000aa, 1), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x371f30 | 160 |
| expr_321 | ExprNode | None (ram, 0x371f54, 1), (unique, 0x30c00, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x371f30 | 161 |
| expr_323 | ExprNode | (unique, 0x100000aa, 1) (unique, 0x100001a0, 4), (const, 0x1, 4) | — | — |
| stmt_324 | StmtNode | load | 0x371f38 | 162 |
| expr_325 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x371f38 | 163 |
| expr_327 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x371f3c | 164 |
| expr_329 | ExprNode | (unique, 0x10000224, 8) (unique, 0x1000021c, 8), (const, 0x250, 8) | — | — |
| stmt_330 | StmtNode | load | 0x371f3c | 165 |
| expr_331 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x371f3c | 166 |
| expr_333 | ExprNode | (unique, 0x1000021c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x371f3c | 167 |
| expr_335 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000224, 8) | — | — |
| stmt_336 | StmtNode | call | 0x371f40 | 168 |
| expr_337 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x371f40 | 169 |
| expr_339 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0xe2, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x371f40 | 170 |
| expr_341 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe2, 4) | — | — |
| stmt_342 | StmtNode | load | 0x371f44 | 171 |
| expr_343 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000174, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x371f44 | 172 |
| expr_345 | ExprNode | (unique, 0x10000174, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | store | 0x371f48 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | store | 0x371f48 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x371f48 | 175 |
| expr_351 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0xeb, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x371f48 | 176 |
| expr_353 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0xed, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x371f48 | 177 |
| expr_355 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xeb, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x371f48 | 178 |
| expr_357 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xed, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x371f48 | 179 |
| expr_359 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x371f48 | 180 |
| expr_361 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x371f4c | 181 |
| expr_363 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_364 | StmtNode | store | 0x371f50 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018c, 8), (unique, 0x24300, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x371f50 | 183 |
| expr_367 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0xf1, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x371f50 | 184 |
| expr_369 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf1, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x371f50 | 185 |
| expr_371 | ExprNode | (unique, 0x1000018c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x371f54 | 186 |
| expr_373 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x371f54 | 187 |
| expr_375 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_376 | StmtNode | call | 0x371f60 | 188 |
| expr_377 | ExprNode | None (ram, 0x3299a0, 8), (unique, 0x100000cc, 8), (register, 0x4000, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x371f60 | 189 |
| expr_379 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0xfc, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x371f60 | 190 |
| expr_381 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xfc, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x371f60 | 191 |
| expr_383 | ExprNode | (unique, 0x100000cc, 8) (const, 0x0, 8), (const, 0x95a660, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x371f68 | 192 |
| expr_385 | ExprNode | (register, 0x4048, 8) (ram, 0x99a6a0, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x371f6c | 193 |
| expr_387 | ExprNode | (unique, 0x100001a4, 8) (register, 0x4000, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x371f70 | 194 |
| expr_389 | ExprNode | (unique, 0x10000234, 8) (unique, 0x1000022c, 8), (const, 0x270, 8) | — | — |
| stmt_390 | StmtNode | load | 0x371f70 | 195 |
| expr_391 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x371f70 | 196 |
| expr_393 | ExprNode | (register, 0x4008, 8) (unique, 0x100001a4, 8), (register, 0x4000, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x371f70 | 197 |
| expr_395 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x371f70 | 198 |
| expr_397 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x371f70 | 199 |
| expr_399 | ExprNode | (unique, 0x1000022c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x371f70 | 200 |
| expr_401 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000234, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x371f74 | 201 |
| expr_403 | ExprNode | (unique, 0x10000244, 8) (unique, 0x1000023c, 8), (register, 0x4048, 8) | — | — |
| stmt_404 | StmtNode | load | 0x371f74 | 202 |
| expr_405 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x371f74 | 203 |
| expr_407 | ExprNode | (unique, 0x1000023c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x371f74 | 204 |
| expr_409 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000244, 8) | — | — |
| stmt_410 | StmtNode | call | 0x371f78 | 205 |
| expr_411 | ExprNode | None (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x371f78 | 206 |
| expr_413 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x10c, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x371f78 | 207 |
| expr_415 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x10c, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x371f7c | 208 |
| expr_417 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x371f80 | 209 |
| expr_419 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x371f80 | 210 |
| expr_421 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_422 | StmtNode | assignment | 0x371f80 | 211 |
| expr_423 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)... | — | — |
| stmt_424 | StmtNode | assignment | 0x371f80 | 212 |
| expr_425 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)... | — | — |
| stmt_426 | StmtNode | assignment | 0x371f80 | 213 |
| expr_427 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_428 | StmtNode | return | 0x371f90 | 214 |
| expr_429 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x371f90 | 215 |
| expr_431 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x371f90 | 216 |
| expr_433 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x371f90 | 217 |
| expr_435 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x371f90 | 218 |
| expr_437 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_438 | StmtNode | return | 0x371f90 | 219 |
| expr_439 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x371dc0 | (register, 0x4000, 8) = (ram, 0x371634, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x371634, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x371dc0 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x1b, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x1b, 4) | inferred |
| 2 | 0x371dc0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1b, 4) | inferred |
| 3 | 0x371dc8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x371dc8 | if ((unique, 0x31600, 1)) goto (ram, 0x371f80, 1) |  | (ram, 0x371f80, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x371dcc | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x371dcc | if ((unique, 0x31600, 1)) goto (ram, 0x371f80, 1) |  | (ram, 0x371f80, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x371dd0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 8 | 0x371dd4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 9 | 0x371dd4 | if ((unique, 0x31500, 1)) goto (ram, 0x371f80, 1) |  | (ram, 0x371f80, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x371ddc | (register, 0x4000, 8) = (ram, 0x371634, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x371634, 8), (register, 0x4008, 8) | inferred |
| 11 | 0x371ddc | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x28, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x28, 4) | inferred |
| 12 | 0x371ddc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x28, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x28, 4) | inferred |
| 13 | 0x371de4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x371de4 | if ((unique, 0x31600, 1)) goto (ram, 0x371e6c, 1) |  | (ram, 0x371e6c, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x371dec | (ram, 0x370dc0, 8)((register, 0x4000, 8)) |  | (ram, 0x370dc0, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x371dec | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x2e, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x2e, 4) | inferred |
| 17 | 0x371dec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2e, 4) | inferred |
| 18 | 0x371df0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x371df0 | if ((unique, 0x31600, 1)) goto (ram, 0x371ec8, 1) |  | (ram, 0x371ec8, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x371dfc | (register, 0x4000, 8) = (ram, 0x370f58, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x370f58, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x371dfc | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x34, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x34, 4) | inferred |
| 22 | 0x371dfc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x34, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x34, 4) | inferred |
| 23 | 0x371e00 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x371e00 | if ((unique, 0x31600, 1)) goto (ram, 0x371ec8, 1) |  | (ram, 0x371ec8, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x371e04 | (unique, 0x10000194, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000194, 4) | (const, 0x1b1, 4), (unique, 0x100000d4, 8) | exact |
| 26 | 0x371e04 | (unique, 0x100000d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x371e08 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000a7, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x100000a7, 1), (const, 0x0, 4) | inferred |
| 28 | 0x371e08 | if ((unique, 0x30c00, 1)) goto (ram, 0x371e34, 1) |  | (ram, 0x371e34, 1), (unique, 0x30c00, 1) | inferred |
| 29 | 0x371e08 | (unique, 0x100000a7, 1) = int_and((unique, 0x10000194, 4), (const, 0x1, 4)) | (unique, 0x100000a7, 1) | (unique, 0x10000194, 4), (const, 0x1, 4) | inferred |
| 30 | 0x371e14 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x371e14 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 32 | 0x371e1c | (unique, 0x100001c4, 8) = (unique, 0x100001bc, 8) + (const, 0x250, 8) | (unique, 0x100001c4, 8) | (unique, 0x100001bc, 8), (const, 0x250, 8) | exact |
| 33 | 0x371e1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x371e1c | (unique, 0x100001bc, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001bc, 8) | (ram, 0x99a358, 8) | inferred |
| 35 | 0x371e1c | (unique, 0xc200, 8) = cast((unique, 0x100001c4, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c4, 8) | inferred |
| 36 | 0x371e20 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x371e20 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x4a, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x4a, 4) | inferred |
| 38 | 0x371e20 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4a, 4) | inferred |
| 39 | 0x371e24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000e4, 8) | exact |
| 40 | 0x371e24 | (unique, 0x100000e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x371e28 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 42 | 0x371e28 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 43 | 0x371e28 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x53, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x53, 4) | inferred |
| 44 | 0x371e28 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x55, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x55, 4) | inferred |
| 45 | 0x371e28 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x53, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x53, 4) | inferred |
| 46 | 0x371e28 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x55, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x55, 4) | inferred |
| 47 | 0x371e28 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 48 | 0x371e28 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 49 | 0x371e2c | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 50 | 0x371e30 | *((unique, 0x100000fc, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0x100000fc, 8), (unique, 0x24300, 4) | exact |
| 51 | 0x371e30 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x59, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x59, 4) | inferred |
| 52 | 0x371e30 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x59, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x59, 4) | inferred |
| 53 | 0x371e30 | (unique, 0x100000fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x371e34 | (ram, 0x99a6a0, 4) = phi((ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | inferred |
| 55 | 0x371e34 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 56 | 0x371e40 | (ram, 0x3299a0, 8)((unique, 0x100000b4, 8), (register, 0x4000, 8)) |  | (ram, 0x3299a0, 8), (unique, 0x100000b4, 8), (register, 0x4000, 8) | inferred |
| 57 | 0x371e40 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x64, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x64, 4) | inferred |
| 58 | 0x371e40 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x64, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x64, 4) | inferred |
| 59 | 0x371e40 | (unique, 0x100000b4, 8) = ptrsub((const, 0x0, 8), (const, 0x95a660, 8)) | (unique, 0x100000b4, 8) | (const, 0x0, 8), (const, 0x95a660, 8) | inferred |
| 60 | 0x371e50 | (register, 0x4048, 8) = int_sext((ram, 0x99a6a0, 4)) | (register, 0x4048, 8) | (ram, 0x99a6a0, 4) | inferred |
| 61 | 0x371e5c | (unique, 0x100001d4, 8) = (unique, 0x100001cc, 8) + (const, 0x270, 8) | (unique, 0x100001d4, 8) | (unique, 0x100001cc, 8), (const, 0x270, 8) | exact |
| 62 | 0x371e5c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x371e5c | (unique, 0x100001cc, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001cc, 8) | (ram, 0x99a358, 8) | inferred |
| 64 | 0x371e5c | (unique, 0xc200, 8) = cast((unique, 0x100001d4, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d4, 8) | inferred |
| 65 | 0x371e60 | (unique, 0x100001e4, 8) = (unique, 0x100001dc, 8) + (register, 0x4048, 8) | (unique, 0x100001e4, 8) | (unique, 0x100001dc, 8), (register, 0x4048, 8) | exact |
| 66 | 0x371e60 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 67 | 0x371e60 | (unique, 0x100001dc, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001dc, 8) | (ram, 0x99a358, 8) | inferred |
| 68 | 0x371e60 | (unique, 0xe300, 8) = cast((unique, 0x100001e4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001e4, 8) | inferred |
| 69 | 0x371e64 | (register, 0x4050, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 70 | 0x371e64 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x78, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x78, 4) | inferred |
| 71 | 0x371e64 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x78, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x78, 4) | inferred |
| 72 | 0x371e6c | (unique, 0x10000198, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000198, 4) | (const, 0x1b1, 4), (unique, 0x10000104, 8) | exact |
| 73 | 0x371e6c | (unique, 0x10000104, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x371e70 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000a8, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x100000a8, 1), (const, 0x0, 4) | inferred |
| 75 | 0x371e70 | if ((unique, 0x30c00, 1)) goto (ram, 0x371e9c, 1) |  | (ram, 0x371e9c, 1), (unique, 0x30c00, 1) | inferred |
| 76 | 0x371e70 | (unique, 0x100000a8, 1) = int_and((unique, 0x10000198, 4), (const, 0x1, 4)) | (unique, 0x100000a8, 1) | (unique, 0x10000198, 4), (const, 0x1, 4) | inferred |
| 77 | 0x371e7c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x371e7c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 79 | 0x371e84 | (unique, 0x100001b4, 8) = (unique, 0x100001ac, 8) + (const, 0x250, 8) | (unique, 0x100001b4, 8) | (unique, 0x100001ac, 8), (const, 0x250, 8) | exact |
| 80 | 0x371e84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x371e84 | (unique, 0x100001ac, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001ac, 8) | (ram, 0x99a358, 8) | inferred |
| 82 | 0x371e84 | (unique, 0xc200, 8) = cast((unique, 0x100001b4, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b4, 8) | inferred |
| 83 | 0x371e88 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 84 | 0x371e88 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x121, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x121, 4) | inferred |
| 85 | 0x371e88 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x121, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x121, 4) | inferred |
| 86 | 0x371e8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000114, 8) | exact |
| 87 | 0x371e8c | (unique, 0x10000114, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x371e90 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 89 | 0x371e90 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 90 | 0x371e90 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x12a, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x12a, 4) | inferred |
| 91 | 0x371e90 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x12c, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x12c, 4) | inferred |
| 92 | 0x371e90 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x12a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x12a, 4) | inferred |
| 93 | 0x371e90 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x12c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x12c, 4) | inferred |
| 94 | 0x371e90 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 95 | 0x371e90 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 96 | 0x371e94 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 97 | 0x371e98 | *((unique, 0x1000012c, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0x1000012c, 8), (unique, 0x24300, 4) | exact |
| 98 | 0x371e98 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x130, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x130, 4) | inferred |
| 99 | 0x371e98 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x130, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x130, 4) | inferred |
| 100 | 0x371e98 | (unique, 0x1000012c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x371e9c | (ram, 0x99a6a0, 4) = phi((ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | inferred |
| 102 | 0x371e9c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 103 | 0x371ea8 | (ram, 0x3299a0, 8)((unique, 0x100000bc, 8), (register, 0x4000, 8)) |  | (ram, 0x3299a0, 8), (unique, 0x100000bc, 8), (register, 0x4000, 8) | inferred |
| 104 | 0x371ea8 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x13b, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x13b, 4) | inferred |
| 105 | 0x371ea8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x13b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x13b, 4) | inferred |
| 106 | 0x371ea8 | (unique, 0x100000bc, 8) = ptrsub((const, 0x0, 8), (const, 0x95a660, 8)) | (unique, 0x100000bc, 8) | (const, 0x0, 8), (const, 0x95a660, 8) | inferred |
| 107 | 0x371ec4 | branch((ram, 0x371f70, 1)) |  | (ram, 0x371f70, 1) | inferred |
| 108 | 0x371ec8 | (unique, 0x1000019c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000019c, 4) | (const, 0x1b1, 4), (unique, 0x10000134, 8) | exact |
| 109 | 0x371ec8 | (ram, 0x99a6a0, 4) = phi((ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | inferred |
| 110 | 0x371ec8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 111 | 0x371ec8 | (unique, 0x10000134, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x371ecc | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000a9, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x100000a9, 1), (const, 0x0, 4) | inferred |
| 113 | 0x371ecc | if ((unique, 0x30c00, 1)) goto (ram, 0x371ef8, 1) |  | (ram, 0x371ef8, 1), (unique, 0x30c00, 1) | inferred |
| 114 | 0x371ecc | (unique, 0x100000a9, 1) = int_and((unique, 0x1000019c, 4), (const, 0x1, 4)) | (unique, 0x100000a9, 1) | (unique, 0x1000019c, 4), (const, 0x1, 4) | inferred |
| 115 | 0x371ed8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 116 | 0x371ed8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 117 | 0x371ee0 | (unique, 0x100001f4, 8) = (unique, 0x100001ec, 8) + (const, 0x250, 8) | (unique, 0x100001f4, 8) | (unique, 0x100001ec, 8), (const, 0x250, 8) | exact |
| 118 | 0x371ee0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x371ee0 | (unique, 0x100001ec, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001ec, 8) | (ram, 0x99a358, 8) | inferred |
| 120 | 0x371ee0 | (unique, 0xc200, 8) = cast((unique, 0x100001f4, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f4, 8) | inferred |
| 121 | 0x371ee4 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 122 | 0x371ee4 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0xa3, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0xa3, 4) | inferred |
| 123 | 0x371ee4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa3, 4) | inferred |
| 124 | 0x371ee8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000144, 8) | exact |
| 125 | 0x371ee8 | (unique, 0x10000144, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 126 | 0x371eec | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 127 | 0x371eec | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 128 | 0x371eec | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0xac, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0xac, 4) | inferred |
| 129 | 0x371eec | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0xae, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0xae, 4) | inferred |
| 130 | 0x371eec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xac, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xac, 4) | inferred |
| 131 | 0x371eec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xae, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xae, 4) | inferred |
| 132 | 0x371eec | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 133 | 0x371eec | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 134 | 0x371ef0 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 135 | 0x371ef4 | *((unique, 0x1000015c, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0x1000015c, 8), (unique, 0x24300, 4) | exact |
| 136 | 0x371ef4 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0xb2, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0xb2, 4) | inferred |
| 137 | 0x371ef4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb2, 4) | inferred |
| 138 | 0x371ef4 | (unique, 0x1000015c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 139 | 0x371ef8 | (ram, 0x99a6a0, 4) = phi((ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | inferred |
| 140 | 0x371ef8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 141 | 0x371f04 | (ram, 0x3299a0, 8)((unique, 0x100000c4, 8), (register, 0x4000, 8)) |  | (ram, 0x3299a0, 8), (unique, 0x100000c4, 8), (register, 0x4000, 8) | inferred |
| 142 | 0x371f04 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0xbd, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0xbd, 4) | inferred |
| 143 | 0x371f04 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xbd, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xbd, 4) | inferred |
| 144 | 0x371f04 | (unique, 0x100000c4, 8) = ptrsub((const, 0x0, 8), (const, 0x95a660, 8)) | (unique, 0x100000c4, 8) | (const, 0x0, 8), (const, 0x95a660, 8) | inferred |
| 145 | 0x371f14 | (register, 0x4048, 8) = int_sext((ram, 0x99a6a0, 4)) | (register, 0x4048, 8) | (ram, 0x99a6a0, 4) | inferred |
| 146 | 0x371f20 | (unique, 0x10000204, 8) = (unique, 0x100001fc, 8) + (const, 0x270, 8) | (unique, 0x10000204, 8) | (unique, 0x100001fc, 8), (const, 0x270, 8) | exact |
| 147 | 0x371f20 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 148 | 0x371f20 | (unique, 0x100001fc, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001fc, 8) | (ram, 0x99a358, 8) | inferred |
| 149 | 0x371f20 | (unique, 0xc200, 8) = cast((unique, 0x10000204, 8)) | (unique, 0xc200, 8) | (unique, 0x10000204, 8) | inferred |
| 150 | 0x371f24 | (unique, 0x10000214, 8) = (unique, 0x1000020c, 8) + (register, 0x4048, 8) | (unique, 0x10000214, 8) | (unique, 0x1000020c, 8), (register, 0x4048, 8) | exact |
| 151 | 0x371f24 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 152 | 0x371f24 | (unique, 0x1000020c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000020c, 8) | (ram, 0x99a358, 8) | inferred |
| 153 | 0x371f24 | (unique, 0xe300, 8) = cast((unique, 0x10000214, 8)) | (unique, 0xe300, 8) | (unique, 0x10000214, 8) | inferred |
| 154 | 0x371f28 | (register, 0x4050, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 155 | 0x371f28 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0xd1, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0xd1, 4) | inferred |
| 156 | 0x371f28 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd1, 4) | inferred |
| 157 | 0x371f2c | (unique, 0x100001a0, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001a0, 4) | (const, 0x1b1, 4), (unique, 0x10000164, 8) | exact |
| 158 | 0x371f2c | (unique, 0x10000164, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 159 | 0x371f30 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000aa, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x100000aa, 1), (const, 0x0, 4) | inferred |
| 160 | 0x371f30 | if ((unique, 0x30c00, 1)) goto (ram, 0x371f54, 1) |  | (ram, 0x371f54, 1), (unique, 0x30c00, 1) | inferred |
| 161 | 0x371f30 | (unique, 0x100000aa, 1) = int_and((unique, 0x100001a0, 4), (const, 0x1, 4)) | (unique, 0x100000aa, 1) | (unique, 0x100001a0, 4), (const, 0x1, 4) | inferred |
| 162 | 0x371f38 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 163 | 0x371f38 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 164 | 0x371f3c | (unique, 0x10000224, 8) = (unique, 0x1000021c, 8) + (const, 0x250, 8) | (unique, 0x10000224, 8) | (unique, 0x1000021c, 8), (const, 0x250, 8) | exact |
| 165 | 0x371f3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 166 | 0x371f3c | (unique, 0x1000021c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000021c, 8) | (ram, 0x99a358, 8) | inferred |
| 167 | 0x371f3c | (unique, 0xc200, 8) = cast((unique, 0x10000224, 8)) | (unique, 0xc200, 8) | (unique, 0x10000224, 8) | inferred |
| 168 | 0x371f40 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 169 | 0x371f40 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0xe2, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0xe2, 4) | inferred |
| 170 | 0x371f40 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe2, 4) | inferred |
| 171 | 0x371f44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000174, 8) | exact |
| 172 | 0x371f44 | (unique, 0x10000174, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 173 | 0x371f48 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 174 | 0x371f48 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 175 | 0x371f48 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0xeb, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0xeb, 4) | inferred |
| 176 | 0x371f48 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0xed, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0xed, 4) | inferred |
| 177 | 0x371f48 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xeb, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xeb, 4) | inferred |
| 178 | 0x371f48 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xed, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xed, 4) | inferred |
| 179 | 0x371f48 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 180 | 0x371f48 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 181 | 0x371f4c | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 182 | 0x371f50 | *((unique, 0x1000018c, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0x1000018c, 8), (unique, 0x24300, 4) | exact |
| 183 | 0x371f50 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0xf1, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0xf1, 4) | inferred |
| 184 | 0x371f50 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf1, 4) | inferred |
| 185 | 0x371f50 | (unique, 0x1000018c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 186 | 0x371f54 | (ram, 0x99a6a0, 4) = phi((ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | inferred |
| 187 | 0x371f54 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 188 | 0x371f60 | (ram, 0x3299a0, 8)((unique, 0x100000cc, 8), (register, 0x4000, 8)) |  | (ram, 0x3299a0, 8), (unique, 0x100000cc, 8), (register, 0x4000, 8) | inferred |
| 189 | 0x371f60 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0xfc, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0xfc, 4) | inferred |
| 190 | 0x371f60 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xfc, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xfc, 4) | inferred |
| 191 | 0x371f60 | (unique, 0x100000cc, 8) = ptrsub((const, 0x0, 8), (const, 0x95a660, 8)) | (unique, 0x100000cc, 8) | (const, 0x0, 8), (const, 0x95a660, 8) | inferred |
| 192 | 0x371f68 | (register, 0x4048, 8) = int_sext((ram, 0x99a6a0, 4)) | (register, 0x4048, 8) | (ram, 0x99a6a0, 4) | inferred |
| 193 | 0x371f6c | (unique, 0x100001a4, 8) = copy((register, 0x4000, 8)) | (unique, 0x100001a4, 8) | (register, 0x4000, 8) | inferred |
| 194 | 0x371f70 | (unique, 0x10000234, 8) = (unique, 0x1000022c, 8) + (const, 0x270, 8) | (unique, 0x10000234, 8) | (unique, 0x1000022c, 8), (const, 0x270, 8) | exact |
| 195 | 0x371f70 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 196 | 0x371f70 | (register, 0x4008, 8) = phi((unique, 0x100001a4, 8), (register, 0x4000, 8)) | (register, 0x4008, 8) | (unique, 0x100001a4, 8), (register, 0x4000, 8) | inferred |
| 197 | 0x371f70 | (ram, 0x99a6a0, 4) = phi((ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | inferred |
| 198 | 0x371f70 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 199 | 0x371f70 | (unique, 0x1000022c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000022c, 8) | (ram, 0x99a358, 8) | inferred |
| 200 | 0x371f70 | (unique, 0xc200, 8) = cast((unique, 0x10000234, 8)) | (unique, 0xc200, 8) | (unique, 0x10000234, 8) | inferred |
| 201 | 0x371f74 | (unique, 0x10000244, 8) = (unique, 0x1000023c, 8) + (register, 0x4048, 8) | (unique, 0x10000244, 8) | (unique, 0x1000023c, 8), (register, 0x4048, 8) | exact |
| 202 | 0x371f74 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 203 | 0x371f74 | (unique, 0x1000023c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000023c, 8) | (ram, 0x99a358, 8) | inferred |
| 204 | 0x371f74 | (unique, 0xe300, 8) = cast((unique, 0x10000244, 8)) | (unique, 0xe300, 8) | (unique, 0x10000244, 8) | inferred |
| 205 | 0x371f78 | (register, 0x4050, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 206 | 0x371f78 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x10c, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x10c, 4) | inferred |
| 207 | 0x371f78 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x10c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x10c, 4) | inferred |
| 208 | 0x371f7c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 209 | 0x371f80 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 210 | 0x371f80 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 211 | 0x371f80 | (ram, 0x99a6a0, 4) = phi((ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4), (ram, 0... | inferred |
| 212 | 0x371f80 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 213 | 0x371f80 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 214 | 0x371f90 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 215 | 0x371f90 | (ram, 0x99a6a0, 4) = copy((ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4) | inferred |
| 216 | 0x371f90 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 217 | 0x371f90 | (ram, 0x99a6a0, 4) = copy((ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4) | inferred |
| 218 | 0x371f90 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 219 | 0x371f90 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x371dac\n0x371dc8"]
    BB1["Block 1\n0x371dcc\n0x371dcc"]
    BB2["Block 2\n0x371dd0\n0x371dd4"]
    BB3["Block 3\n0x371dd8\n0x371de4"]
    BB4["Block 4\n0x371e6c\n0x371e70"]
    BB5["Block 5\n0x371e74\n0x371e98"]
    BB6["Block 6\n0x371e9c\n0x371ec4"]
    BB7["Block 7\n0x371de8\n0x371df0"]
    BB8["Block 8\n0x371df4\n0x371e00"]
    BB9["Block 9\n0x371e04\n0x371e08"]
    BB10["Block 10\n0x371e0c\n0x371e30"]
    BB11["Block 11\n0x371e34\n0x371f90"]
    BB12["Block 12\n0x371ec8\n0x371ecc"]
    BB13["Block 13\n0x371ed0\n0x371ef4"]
    BB14["Block 14\n0x371ef8\n0x371f30"]
    BB15["Block 15\n0x371f34\n0x371f50"]
    BB16["Block 16\n0x371f54\n0x371f6c"]
    BB17["Block 17\n0x371f70\n0x371f7c"]
    BB18["Block 18\n0x371f80\n0x371f90"]
    BB0 -->|"branch false"| BB18
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB18
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB18
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB17
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x371dac | 0x371dc8 | 0 | 2 |
| 1 | 0x371dcc | 0x371dcc | 1 | 2 |
| 2 | 0x371dd0 | 0x371dd4 | 1 | 2 |
| 3 | 0x371dd8 | 0x371de4 | 1 | 2 |
| 4 | 0x371e6c | 0x371e70 | 1 | 2 |
| 5 | 0x371e74 | 0x371e98 | 1 | 1 |
| 6 | 0x371e9c | 0x371ec4 | 2 | 1 |
| 7 | 0x371de8 | 0x371df0 | 1 | 2 |
| 8 | 0x371df4 | 0x371e00 | 1 | 2 |
| 9 | 0x371e04 | 0x371e08 | 1 | 2 |
| 10 | 0x371e0c | 0x371e30 | 1 | 1 |
| 11 | 0x371e34 | 0x371f90 | 2 | 0 |
| 12 | 0x371ec8 | 0x371ecc | 2 | 2 |
| 13 | 0x371ed0 | 0x371ef4 | 1 | 1 |
| 14 | 0x371ef8 | 0x371f30 | 2 | 2 |
| 15 | 0x371f34 | 0x371f50 | 1 | 1 |
| 16 | 0x371f54 | 0x371f6c | 2 | 1 |
| 17 | 0x371f70 | 0x371f7c | 2 | 1 |
| 18 | 0x371f80 | 0x371f90 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x371dac\n0x371dcb"]
    BB1["Block 1\n0x371dcc\n0x371dcf"]
    BB2["Block 2\n0x371dd0\n0x371dd7"]
    BB3["Block 3\n0x371dd8\n0x371de7"]
    BB4["Block 4\n0x371de8\n0x371df3"]
    BB5["Block 5\n0x371df4\n0x371e03"]
    BB6["Block 6\n0x371e04\n0x371e0b"]
    BB7["Block 7\n0x371e0c\n0x371e33"]
    BB8["Block 8\n0x371e34\n0x371e6b"]
    BB9["Block 9\n0x371e6c\n0x371e73"]
    BB10["Block 10\n0x371e74\n0x371e9b"]
    BB11["Block 11\n0x371e9c\n0x371ec7"]
    BB12["Block 12\n0x371ec8\n0x371ecf"]
    BB13["Block 13\n0x371ed0\n0x371ef7"]
    BB14["Block 14\n0x371ef8\n0x371f33"]
    BB15["Block 15\n0x371f34\n0x371f53"]
    BB16["Block 16\n0x371f54\n0x371f6f"]
    BB17["Block 17\n0x371f70\n0x371f7f"]
    BB18["Block 18\n0x371f80\n0x371f93"]
    BB0 -->|"CONDITIONAL JUMP"| BB18
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB18
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB18
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB18
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB17
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x371dac | 0x371dcb | 8 |
| 1 | 0x371dcc | 0x371dcf | 1 |
| 2 | 0x371dd0 | 0x371dd7 | 2 |
| 3 | 0x371dd8 | 0x371de7 | 4 |
| 4 | 0x371de8 | 0x371df3 | 3 |
| 5 | 0x371df4 | 0x371e03 | 4 |
| 6 | 0x371e04 | 0x371e0b | 2 |
| 7 | 0x371e0c | 0x371e33 | 10 |
| 8 | 0x371e34 | 0x371e6b | 14 |
| 9 | 0x371e6c | 0x371e73 | 2 |
| 10 | 0x371e74 | 0x371e9b | 10 |
| 11 | 0x371e9c | 0x371ec7 | 11 |
| 12 | 0x371ec8 | 0x371ecf | 2 |
| 13 | 0x371ed0 | 0x371ef7 | 10 |
| 14 | 0x371ef8 | 0x371f33 | 15 |
| 15 | 0x371f34 | 0x371f53 | 8 |
| 16 | 0x371f54 | 0x371f6f | 7 |
| 17 | 0x371f70 | 0x371f7f | 4 |
| 18 | 0x371f80 | 0x371f93 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 7 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 3 | 17 |
| 0 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | imageName | RwChar * |
| parameter | maskName | RwChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x371634, 8) |
| call_arg | callee: (ram, 0x371634, 8) |
| call_arg | callee: (ram, 0x370dc0, 8) |
| call_arg | callee: (ram, 0x370f58, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100000fc, 8) |
| call_arg | callee: (ram, 0x3299a0, 8) |
| call_arg | callee: (register, 0x4050, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x1000012c, 8) |
| call_arg | callee: (ram, 0x3299a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x1000015c, 8) |
| call_arg | callee: (ram, 0x3299a0, 8) |
| call_arg | callee: (register, 0x4050, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x1000018c, 8) |
| call_arg | callee: (ram, 0x3299a0, 8) |
| call_arg | callee: (register, 0x4050, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwImageReadMaskedImage["RwImageReadMaskedImage"]
    RwImageReadMaskedImage_caller["RwImageReadMaskedImage"]
    RwImageReadMaskedImage_caller --> RwImageReadMaskedImage
    RwImageRead_callee["RwImageRead"]
    RwImageReadMaskedImage -->|"call"| RwImageRead_callee
    RwImageRead_callee["RwImageRead"]
    RwImageReadMaskedImage -->|"call"| RwImageRead_callee
    RwImageMakeMask_callee["RwImageMakeMask"]
    RwImageReadMaskedImage -->|"call"| RwImageMakeMask_callee
    RwImageApplyMask_callee["RwImageApplyMask"]
    RwImageReadMaskedImage -->|"call"| RwImageApplyMask_callee
    None_callee[""]
    RwImageReadMaskedImage --->|"indirect"| None_callee
    _rwPluginRegistryDeInitObject_callee["_rwPluginRegistryDeInitObject"]
    RwImageReadMaskedImage -->|"call"| _rwPluginRegistryDeInitObject_callee
    None_callee[""]
    RwImageReadMaskedImage --->|"indirect"| None_callee
    None_callee[""]
    RwImageReadMaskedImage --->|"indirect"| None_callee
    _rwPluginRegistryDeInitObject_callee["_rwPluginRegistryDeInitObject"]
    RwImageReadMaskedImage -->|"call"| _rwPluginRegistryDeInitObject_callee
    None_callee[""]
    RwImageReadMaskedImage --->|"indirect"| None_callee
    _rwPluginRegistryDeInitObject_callee["_rwPluginRegistryDeInitObject"]
    RwImageReadMaskedImage -->|"call"| _rwPluginRegistryDeInitObject_callee
    None_callee[""]
    RwImageReadMaskedImage --->|"indirect"| None_callee
    None_callee[""]
    RwImageReadMaskedImage --->|"indirect"| None_callee
    _rwPluginRegistryDeInitObject_callee["_rwPluginRegistryDeInitObject"]
    RwImageReadMaskedImage -->|"call"| _rwPluginRegistryDeInitObject_callee
    None_callee[""]
    RwImageReadMaskedImage --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwImageReadMaskedImage` | `—` | `0x329d50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwImageRead` | `—` | `0x371634` | `0x371dc0` | No | No |  |
| `RwImageRead` | `—` | `0x371634` | `0x371ddc` | No | No |  |
| `RwImageMakeMask` | `—` | `0x370dc0` | `0x371dec` | No | No |  |
| `RwImageApplyMask` | `—` | `0x370f58` | `0x371dfc` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x371e20` | Yes | No |  |
| `_rwPluginRegistryDeInitObject` | `—` | `0x3299a0` | `0x371e40` | No | Yes | _rwPluginRegistryDeInitObject |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x371e64` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x371e88` | Yes | No |  |
| `_rwPluginRegistryDeInitObject` | `—` | `0x3299a0` | `0x371ea8` | No | Yes | _rwPluginRegistryDeInitObject |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x371ee4` | Yes | No |  |
| `_rwPluginRegistryDeInitObject` | `—` | `0x3299a0` | `0x371f04` | No | Yes | _rwPluginRegistryDeInitObject |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x371f28` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x371f40` | Yes | No |  |
| `_rwPluginRegistryDeInitObject` | `—` | `0x3299a0` | `0x371f60` | No | Yes | _rwPluginRegistryDeInitObject |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x371f78` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945f58` | — | — | DATA | No | Yes |
| `0x329d5c` | RwImageReadMaskedImage | — | COMPUTED_CALL | Yes | Yes |
| `0x868b98` | — | — | INDIRECTION | No | Yes |
| `0x88f8d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RwImageReadMaskedImage | — | WRITE | Yes | Yes |
