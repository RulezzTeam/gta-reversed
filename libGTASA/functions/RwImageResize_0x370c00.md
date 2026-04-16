# Function: `RwImageResize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x370c00` |
| **Signature** | `RwImage * RwImageResize(RwImage * image, RwInt32 width, RwInt32 height)` |
| **Return Type** | `RwImage *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 112 |
| **Body Range** | `0x370c00` .. `0x370dbf` |

## Function Metadata

**Comment:**

baimage.cpp:983
DWARF DIE: e2ca7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x370c00
 * Signature: RwImage * RwImageResize(RwImage * image, RwInt32 width, RwInt32 height)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: RwImage * | RwImage
 * TYPE: RwRGBA * | RwRGBA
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
 */

/* baimage.cpp:983
   DWARF DIE: e2ca7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwImage * RwImageResize(RwImage *image,RwInt32 width,RwInt32 height)

{
  RwRGBA *__dest;
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  RwUInt8 *pRVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  RwUInt8 *__src;
  RwUInt8 *__dest_00;
  RwError local_68;
  
  if (((image->flags & 1) != 0) && (image->cpPixels != (RwUInt8 *)0x0)) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwInt32 stride@[???]
                       Unresolved local var: RwUInt32 paletteSize@[???]
                       Unresolved local var: RwUInt32 pixelsSize@[???]
                       Unresolved local var: RwUInt32 totalSize@[???]
                       Unresolved local var: RwUInt8 * cpNewPixels@[???]
                       Unresolved local var: RwUInt8 * cpDst@[???]
                       Unresolved local var: RwRGBA * newPalette@[???]
                       Unresolved local var: RwInt32 i@[???]
                       Unresolved local var: RwInt32 minHeight@[???]
                       Unresolved local var: RwUInt8 * cpSrc@[???]
                       Unresolved local var: RwInt32 minWidth@[???]
                       Unresolved local var: RwInt32 spanLength@[???]
                       Unresolved local var: RwBool imagePalette@[???] */
    uVar4 = image->depth;
    uVar10 = (ulong)uVar4;
    uVar1 = ((int)(uVar4 + 7) >> 3) * width + 3U & 0xfffffffc;
    uVar7 = (uint)(4L << (uVar10 & 0x3f));
    if (uVar10 != 4 && uVar10 != 8) {
      uVar7 = 0;
    }
    uVar9 = (ulong)(uVar1 * height + uVar7);
    pRVar6 = (RwUInt8 *)(**(code **)((long)RwEngineInstance + 0x248))(uVar9);
    if (pRVar6 == (RwUInt8 *)0x0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
      local_68.pluginID = 0;
      local_68.errorCode = _rwerror(-0x7fffffed,uVar9);
      RwErrorSet(&local_68);
      return (RwImage *)0x0;
    }
    __dest = (RwRGBA *)(pRVar6 + uVar1 * height);
    if (uVar10 != 4 && uVar10 != 8) {
      __dest = (RwRGBA *)0x0;
    }
    if ((uVar4 == 8) || (uVar4 == 4)) {
      memcpy(__dest,image->palette,(ulong)uVar7);
    }
    iVar2 = height;
    if (image->height <= height) {
      iVar2 = image->height;
    }
    if (0 < iVar2) {
      iVar5 = image->depth;
      __src = image->cpPixels;
      iVar8 = 0;
      iVar3 = width;
      if (image->width <= width) {
        iVar3 = image->width;
      }
      __dest_00 = pRVar6;
      do {
        memcpy(__dest_00,__src,(long)((iVar5 + 7 >> 3) * iVar3));
        iVar8 = iVar8 + 1;
        __dest_00 = __dest_00 + (int)uVar1;
        __src = __src + image->stride;
      } while (iVar8 < iVar2);
    }
    (**(code **)((long)RwEngineInstance + 0x250))(image->cpPixels);
    image->cpPixels = pRVar6;
    image->palette = __dest;
    image->stride = uVar1;
  }
  image->width = width;
  image->height = height;
  return image;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x370c24` | **LOAD** | `(unique, 0x1000010b, 4)` | `(const, 0x1b1, 4), (unique, 0x1000008b, 8)` | Load value from memory address |
| 1 | `0x370c24` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x370c30` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000076, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x370c30` | **CBRANCH** | `` | `(ram, 0x370d70, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x370c30` | **INT_AND** | `(unique, 0x10000076, 1)` | `(unique, 0x1000010b, 4), (const, 0x1, 4)` | Bitwise AND |
| 5 | `0x370c34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x370c34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x370c38` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x370c38` | **CBRANCH** | `` | `(ram, 0x370d70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x370c40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x370c40` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x370c40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x370c50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Integer inequality comparison (!=) |
| 13 | `0x370c58` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer addition |
| 14 | `0x370c60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 8), (const, 0x4, 8)` | Integer inequality comparison (!=) |
| 15 | `0x370c64` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000127, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 16 | `0x370c64` | **CAST** | `(unique, 0x10000127, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 17 | `0x370c6c` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x26500, 4), (register, 0x4008, 4)` | Integer multiplication |
| 18 | `0x370c6c` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x51200, 4), (const, 0x3, 4)` | Integer addition |
| 19 | `0x370c74` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x40c0, 8), (const, 0x3f, 8)` | Bitwise AND |
| 20 | `0x370c74` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x4, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 21 | `0x370c78` | **INT_ADD** | `(unique, 0x10000133, 8)` | `(unique, 0x1000012b, 8), (const, 0x248, 8)` | Integer addition |
| 22 | `0x370c78` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x370c78` | **CAST** | `(unique, 0x1000012b, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 24 | `0x370c78` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000133, 8)` | Type cast without changing bit representation |
| 25 | `0x370c7c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x51400, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 26 | `0x370c84` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000081, 1)` | Conditional branch based on boolean condition |
| 27 | `0x370c84` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x370c84` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x370c84` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 30 | `0x370c84` | **BOOL_AND** | `(unique, 0x10000081, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 31 | `0x370c88` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (register, 0x4010, 4)` | Integer multiplication |
| 32 | `0x370c8c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x55e00, 4), (unique, 0x3b200, 4)` | Integer addition |
| 33 | `0x370c8c` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 34 | `0x370c98` | **CALLIND** | `(unique, 0x1000013b, 8)` | `(register, 0x4050, 8), (register, 0x40b8, 8)` | Indirect (virtual/computed) function call |
| 35 | `0x370c98` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x370c98` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000013b, 8)` | Type cast without changing bit representation |
| 37 | `0x370ca0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 38 | `0x370ca0` | **CBRANCH** | `` | `(ram, 0x370d98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x370ca4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 40 | `0x370ca4` | **PTRADD** | `(unique, 0x10000143, 8)` | `(register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x370ca4` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x10000143, 8)` | Type cast without changing bit representation |
| 42 | `0x370cac` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000084, 1)` | Conditional branch based on boolean condition |
| 43 | `0x370cac` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 44 | `0x370cac` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x22800, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x370cac` | **BOOL_AND** | `(unique, 0x10000084, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 46 | `0x370cb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 47 | `0x370cb4` | **CBRANCH** | `` | `(ram, 0x370cc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x370cb8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 49 | `0x370cbc` | **CBRANCH** | `` | `(ram, 0x370cd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x370cc0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x370cc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x370cc4` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 53 | `0x370ccc` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x3b500, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 54 | `0x370ccc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x370cd0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x370cd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x370cd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x370cdc` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Signed integer less-than-or-equal (<=) |
| 59 | `0x370cdc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 60 | `0x370cdc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000117, 4), (unique, 0x1000011b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x370cdc` | **COPY** | `(unique, 0x10000117, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 62 | `0x370cdc` | **COPY** | `(unique, 0x1000011b, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 63 | `0x370ce4` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 64 | `0x370ce4` | **CBRANCH** | `` | `(ram, 0x370d44, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 65 | `0x370ce8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x370ce8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x370cec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x370cec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x370cf0` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x370cf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x370cf4` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 72 | `0x370cf8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer addition |
| 73 | `0x370d00` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 74 | `0x370d04` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Signed integer less-than-or-equal (<=) |
| 75 | `0x370d04` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 76 | `0x370d04` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000010f, 4), (unique, 0x10000113, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x370d04` | **COPY** | `(unique, 0x1000010f, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 78 | `0x370d04` | **COPY** | `(unique, 0x10000113, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 79 | `0x370d08` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x26500, 4), (unique, 0x3b200, 4)` | Integer multiplication |
| 80 | `0x370d0c` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(unique, 0x55e00, 4)` | Sign-extend integer to a larger bit-width |
| 81 | `0x370d18` | **INT_SEXT** | `(register, 0x40d8, 8)` | `(unique, 0x1000014b, 4)` | Sign-extend integer to a larger bit-width |
| 82 | `0x370d18` | **COPY** | `(unique, 0x1000011f, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 83 | `0x370d18` | **CAST** | `(unique, 0x1000014b, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 84 | `0x370d1c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x370d1c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x1000011f, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x370d1c` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x370d1c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x370d28` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40d0, 8), (register, 0x40c0, 8), (re...` | Direct function call |
| 89 | `0x370d28` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x370d2c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x370d2c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 92 | `0x370d2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x370d30` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 94 | `0x370d34` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40d0, 8), (register, 0x40d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x370d3c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40c0, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x370d40` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 97 | `0x370d40` | **CBRANCH** | `` | `(ram, 0x370d1c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 98 | `0x370d44` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x370d4c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 100 | `0x370d4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x370d54` | **INT_ADD** | `(unique, 0x10000157, 8)` | `(unique, 0x1000014f, 8), (const, 0x250, 8)` | Integer addition |
| 102 | `0x370d54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x370d54` | **CAST** | `(unique, 0x1000014f, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 104 | `0x370d54` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000157, 8)` | Type cast without changing bit representation |
| 105 | `0x370d58` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 106 | `0x370d58` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x370d5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 108 | `0x370d5c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x370d5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x370d64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 111 | `0x370d64` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x370d64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x370d6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 114 | `0x370d6c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x370d6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x370d70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4)` | Store value to memory address |
| 117 | `0x370d70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4)` | Store value to memory address |
| 118 | `0x370d70` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x370d70` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x370d70` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x370d70` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x370d70` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x370d74` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 124 | `0x370d74` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 125 | `0x370d74` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 126 | `0x370d94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 127 | `0x370d94` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 128 | `0x370d94` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 129 | `0x370d94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 130 | `0x370da4` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 131 | `0x370da8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x40b8, 8)` | Direct function call |
| 132 | `0x370da8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x370da8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x370db0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x370db4` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 136 | `0x370db4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x370db4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x4000, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x370db4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| INT_LEFT | Left bit shift |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BOOL_AND | Boolean AND |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __dest_00 | (unique, 0x24100, 8) | ? | — | 297 | 849 | 552 |
| __dest_00 | (unique, 0x1000011f, 8) | ? | — | 849 | 1146 | 297 |
| __dest_00 | (register, 0x40d0, 8) | ? | — | 283 | 849 | 566 |
| __src | (unique, 0x24100, 8) | ? | — | 313 | 834 | 521 |
| __src | (register, 0x40c0, 8) | ? | — | 283 | 834 | 551 |
| __src | (register, 0x40c0, 8) | ? | — | 244 | 834 | 590 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 290 | 895 | 605 |
| iVar8 | (register, 0x40b8, 4) | ? | — | 290 | 895 | 605 |
| iVar8 | (register, 0x40b8, 4) | ? | — | 894 | 895 | 1 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 136 | 528 | 392 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 129 | 528 | 399 |
| uVar7 | (register, 0x4040, 4) | ? | — | 528 | 705 | 177 |
| uVar10 | (register, 0x40c0, 8) | ? | — | 62 | 109 | 47 |
| uVar9 | (register, 0x40b8, 8) | ? | — | 139 | 402 | 263 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 61 | 190 | 129 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 272 | 524 | 252 |
| iVar3 | (unique, 0x1000010f, 4) | ? | — | 524 | 1142 | 618 |
| iVar3 | (unique, 0x10000113, 4) | ? | — | 524 | 1143 | 619 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 147 | 1150 | 1003 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 238 | 250 | 12 |
| image | (register, 0x4000, 8) | ? | — | 347 | 1140 | 793 |
| __dest | (unique, 0x22800, 8) | ? | — | 530 | 1151 | 621 |
| __dest | (unique, 0x3b500, 8) | ? | — | 202 | 530 | 328 |
| __dest | (unique, 0x3b500, 8) | ? | — | 172 | 530 | 358 |
| local_68 | (register, 0x4000, 4) | ? | — | 402 | 951 | 549 |
| local_68 | (stack, 0xffffffffffffff9c, 4) | ? | — | 951 | 951 | 0 |
| width | (register, 0x4008, 4) | ? | — | 102 | 1142 | 1040 |
| height | (register, 0x4010, 4) | ? | — | 131 | 1144 | 1013 |
| iVar2 | (unique, 0x3b200, 4) | ? | — | 235 | 527 | 292 |
| iVar2 | (unique, 0x10000117, 4) | ? | — | 527 | 1144 | 617 |
| iVar2 | (unique, 0x1000011b, 4) | ? | — | 527 | 1145 | 618 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 113 | 1152 | 1039 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| image | RwImage * | 1 |
| width | typedef RwInt32 sdword | 1 |
| height | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar6 | RwUInt8 * | (register, 0x4000, 8) |
| image | RwImage * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __dest_00 | (register, 0x40d0, 8) | 0x370d1c | CALL@0x370d28, PTRADD@0x370d34 |
| __src | (register, 0x40c0, 8) | 0x370d1c | CALL@0x370d28, PTRADD@0x370d3c |
| iVar8 | (register, 0x40b8, 4) | 0x370d1c | INT_ADD@0x370d30 |
| uVar7 | (unique, 0x3b200, 4) | 0x370c84 | INT_ADD@0x370c8c, INT_ZEXT@0x370cc4 |
| iVar3 | (unique, 0x3b200, 4) | 0x370d04 | INT_MULT@0x370d08 |
| __dest | (unique, 0x3b500, 8) | 0x370cac | CALL@0x370ccc, STORE@0x370d64 |
| iVar2 | (unique, 0x3b200, 4) | 0x370cdc | INT_SLESS@0x370ce4, INT_SLESS@0x370d40 |

### SSA Def-Use Graph

Nodes: 32 | Edges: 98

## Decompiler AST

Nodes: 299 | Edges: 298

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x370c00 | — |
| block_1 | BlockNode | B1 | 0x370c34 | — |
| block_2 | BlockNode | B2 | 0x370c3c | — |
| block_3 | BlockNode | B3 | 0x370c84 | — |
| block_4 | BlockNode | B4 | 0x370c84 | — |
| block_5 | BlockNode | B5 | 0x370d74 | — |
| block_6 | BlockNode | B6 | 0x370ca4 | — |
| block_7 | BlockNode | B7 | 0x370cac | — |
| block_8 | BlockNode | B8 | 0x370cac | — |
| block_9 | BlockNode | B9 | 0x370cb8 | — |
| block_10 | BlockNode | B10 | 0x370cc0 | — |
| block_11 | BlockNode | B11 | 0x370cd0 | — |
| block_12 | BlockNode | B12 | 0x370cdc | — |
| block_13 | BlockNode | B13 | 0x370cdc | — |
| block_14 | BlockNode | B14 | 0x370ce8 | — |
| block_15 | BlockNode | B15 | 0x370d04 | — |
| block_16 | BlockNode | B16 | 0x370d04 | — |
| block_17 | BlockNode | B17 | 0x370d1c | — |
| block_18 | BlockNode | B18 | 0x370d44 | — |
| block_19 | BlockNode | B19 | 0x370d70 | — |
| stmt_0 | StmtNode | load | 0x370c24 | 0 |
| expr_1 | ExprNode | (unique, 0x1000010b, 4) (const, 0x1b1, 4), (unique, 0x1000008b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x370c24 | 1 |
| expr_3 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x370c30 | 2 |
| expr_5 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000076, 1), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x370c30 | 3 |
| expr_7 | ExprNode | None (ram, 0x370d70, 1), (unique, 0x30c00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x370c30 | 4 |
| expr_9 | ExprNode | (unique, 0x10000076, 1) (unique, 0x1000010b, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | load | 0x370c34 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x370c34 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x370c38 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x370c38 | 8 |
| expr_17 | ExprNode | None (ram, 0x370d70, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x370c40 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x370c40 | 10 |
| expr_21 | ExprNode | (register, 0x40c0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x370c40 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x370c50 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x40c0, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x370c58 | 13 |
| expr_27 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x370c60 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x40c0, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x370c64 | 15 |
| expr_31 | ExprNode | (unique, 0x26500, 4) (unique, 0x10000127, 4), (const, 0x3, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x370c64 | 16 |
| expr_33 | ExprNode | (unique, 0x10000127, 4) (unique, 0x22f00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x370c6c | 17 |
| expr_35 | ExprNode | (unique, 0x51200, 4) (unique, 0x26500, 4), (register, 0x4008, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x370c6c | 18 |
| expr_37 | ExprNode | (unique, 0x51400, 4) (unique, 0x51200, 4), (const, 0x3, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x370c74 | 19 |
| expr_39 | ExprNode | (unique, 0x4f500, 8) (register, 0x40c0, 8), (const, 0x3f, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x370c74 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x4, 8), (unique, 0x4f500, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x370c78 | 21 |
| expr_43 | ExprNode | (unique, 0x10000133, 8) (unique, 0x1000012b, 8), (const, 0x248, 8) | — | — |
| stmt_44 | StmtNode | load | 0x370c78 | 22 |
| expr_45 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x370c78 | 23 |
| expr_47 | ExprNode | (unique, 0x1000012b, 8) (ram, 0x99a358, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x370c78 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000133, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x370c7c | 25 |
| expr_51 | ExprNode | (unique, 0x24300, 4) (unique, 0x51400, 4), (const, 0xfffffffc, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x370c84 | 26 |
| expr_53 | ExprNode | None (const, 0x2, 1), (unique, 0x10000081, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x370c84 | 27 |
| expr_55 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x370c84 | 28 |
| expr_57 | ExprNode | (unique, 0x3b200, 4) (register, 0x4040, 4), (unique, 0x3b200, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x370c84 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x370c84 | 30 |
| expr_61 | ExprNode | (unique, 0x10000081, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x370c88 | 31 |
| expr_63 | ExprNode | (unique, 0x55e00, 4) (unique, 0x24300, 4), (register, 0x4010, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x370c8c | 32 |
| expr_65 | ExprNode | (unique, 0x23d00, 4) (unique, 0x55e00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x370c8c | 33 |
| expr_67 | ExprNode | (register, 0x40b8, 8) (unique, 0x23d00, 4) | — | — |
| stmt_68 | StmtNode | call | 0x370c98 | 34 |
| expr_69 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4050, 8), (register, 0x40b8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x370c98 | 35 |
| expr_71 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x91, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x370c98 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (unique, 0x1000013b, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x370ca0 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x370ca0 | 38 |
| expr_77 | ExprNode | None (ram, 0x370d98, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x370ca4 | 39 |
| expr_79 | ExprNode | (unique, 0xab00, 8) (unique, 0x55e00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x370ca4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000143, 8) (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0... | — | — |
| stmt_82 | StmtNode | assignment | 0x370ca4 | 41 |
| expr_83 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000143, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x370cac | 42 |
| expr_85 | ExprNode | None (const, 0x2, 1), (unique, 0x10000084, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x370cac | 43 |
| expr_87 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x370cac | 44 |
| expr_89 | ExprNode | (unique, 0x3b500, 8) (unique, 0x22800, 8), (unique, 0x3b500, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x370cac | 45 |
| expr_91 | ExprNode | (unique, 0x10000084, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x370cb0 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x370cb4 | 47 |
| expr_95 | ExprNode | None (ram, 0x370cc0, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x370cb8 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x370cbc | 49 |
| expr_99 | ExprNode | None (ram, 0x370cd0, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | load | 0x370cc0 | 50 |
| expr_101 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x370cc0 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x370cc4 | 52 |
| expr_105 | ExprNode | (register, 0x4010, 8) (unique, 0x3b200, 4) | — | — |
| stmt_106 | StmtNode | call | 0x370ccc | 53 |
| expr_107 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x3b500, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_108 | StmtNode | assignment | 0x370ccc | 54 |
| expr_109 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xca, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x370cd0 | 55 |
| expr_111 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_112 | StmtNode | load | 0x370cd4 | 56 |
| expr_113 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x370cd4 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x370cdc | 58 |
| expr_117 | ExprNode | (unique, 0x4100, 1) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x370cdc | 59 |
| expr_119 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x370cdc | 60 |
| expr_121 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000117, 4), (unique, 0x1000011b, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x370cdc | 61 |
| expr_123 | ExprNode | (unique, 0x10000117, 4) (register, 0x4010, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x370cdc | 62 |
| expr_125 | ExprNode | (unique, 0x1000011b, 4) (unique, 0x48f00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x370ce4 | 63 |
| expr_127 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (unique, 0x3b200, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x370ce4 | 64 |
| expr_129 | ExprNode | None (ram, 0x370d44, 1), (unique, 0x2b00, 1) | — | — |
| stmt_130 | StmtNode | load | 0x370ce8 | 65 |
| expr_131 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x370ce8 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_134 | StmtNode | load | 0x370cec | 67 |
| expr_135 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x370cec | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | load | 0x370cf0 | 69 |
| expr_139 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x370cf0 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x370cf4 | 71 |
| expr_143 | ExprNode | (register, 0x40b8, 4) (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x370cf8 | 72 |
| expr_145 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x370d00 | 73 |
| expr_147 | ExprNode | (unique, 0x26500, 4) (unique, 0x22f00, 4), (const, 0x3, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x370d04 | 74 |
| expr_149 | ExprNode | (unique, 0x4100, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x370d04 | 75 |
| expr_151 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x370d04 | 76 |
| expr_153 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000010f, 4), (unique, 0x10000113, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x370d04 | 77 |
| expr_155 | ExprNode | (unique, 0x1000010f, 4) (register, 0x4008, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x370d04 | 78 |
| expr_157 | ExprNode | (unique, 0x10000113, 4) (unique, 0x48f00, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x370d08 | 79 |
| expr_159 | ExprNode | (unique, 0x55e00, 4) (unique, 0x26500, 4), (unique, 0x3b200, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x370d0c | 80 |
| expr_161 | ExprNode | (register, 0x40c8, 8) (unique, 0x55e00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x370d18 | 81 |
| expr_163 | ExprNode | (register, 0x40d8, 8) (unique, 0x1000014b, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x370d18 | 82 |
| expr_165 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x370d18 | 83 |
| expr_167 | ExprNode | (unique, 0x1000014b, 4) (unique, 0x24300, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x370d1c | 84 |
| expr_169 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x24100, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x370d1c | 85 |
| expr_171 | ExprNode | (register, 0x40d0, 8) (unique, 0x1000011f, 8), (unique, 0x24100, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x370d1c | 86 |
| expr_173 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x370d1c | 87 |
| expr_175 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_176 | StmtNode | call | 0x370d28 | 88 |
| expr_177 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x40d0, 8), (register, 0x40c0, 8), (regis... | — | — |
| stmt_178 | StmtNode | assignment | 0x370d28 | 89 |
| expr_179 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x11b, 4) | — | — |
| stmt_180 | StmtNode | load | 0x370d2c | 90 |
| expr_181 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x370d2c | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x370d2c | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x370d30 | 93 |
| expr_187 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x370d34 | 94 |
| expr_189 | ExprNode | (unique, 0x24100, 8) (register, 0x40d0, 8), (register, 0x40d8, 8), (const, 0x... | — | — |
| stmt_190 | StmtNode | assignment | 0x370d3c | 95 |
| expr_191 | ExprNode | (unique, 0x24100, 8) (register, 0x40c0, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_192 | StmtNode | assignment | 0x370d40 | 96 |
| expr_193 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x370d40 | 97 |
| expr_195 | ExprNode | None (ram, 0x370d1c, 1), (unique, 0x2400, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x370d44 | 98 |
| expr_197 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_198 | StmtNode | load | 0x370d4c | 99 |
| expr_199 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x370d4c | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x370d54 | 101 |
| expr_203 | ExprNode | (unique, 0x10000157, 8) (unique, 0x1000014f, 8), (const, 0x250, 8) | — | — |
| stmt_204 | StmtNode | load | 0x370d54 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x370d54 | 103 |
| expr_207 | ExprNode | (unique, 0x1000014f, 8) (ram, 0x99a358, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x370d54 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000157, 8) | — | — |
| stmt_210 | StmtNode | call | 0x370d58 | 105 |
| expr_211 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x370d58 | 106 |
| expr_213 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x14a, 4) | — | — |
| stmt_214 | StmtNode | store | 0x370d5c | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x370d5c | 108 |
| expr_217 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x14c, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x370d5c | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_220 | StmtNode | store | 0x370d64 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x370d64 | 111 |
| expr_223 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x150, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x370d64 | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_226 | StmtNode | store | 0x370d6c | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x370d6c | 114 |
| expr_229 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x154, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x370d6c | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_232 | StmtNode | store | 0x370d70 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | — | — |
| stmt_234 | StmtNode | store | 0x370d70 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x370d70 | 118 |
| expr_237 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x158, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x370d70 | 119 |
| expr_239 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x15a, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x370d70 | 120 |
| expr_241 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x370d70 | 121 |
| expr_243 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x370d70 | 122 |
| expr_245 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x370d74 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x370d74 | 124 |
| expr_249 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x370d74 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | return | 0x370d94 | 126 |
| expr_253 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x370d94 | 127 |
| expr_255 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x370d94 | 128 |
| expr_257 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_258 | StmtNode | return | 0x370d94 | 129 |
| expr_259 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x370da4 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff98, 4) (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | call | 0x370da8 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, ... | — | — |
| stmt_264 | StmtNode | assignment | 0x370da8 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x192, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x370da8 | 133 |
| expr_267 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x192, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x370db0 | 134 |
| expr_269 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_270 | StmtNode | call | 0x370db4 | 135 |
| expr_271 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x370db4 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x19d, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x370db4 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff9c, 4) (register, 0x4000, 4), (const, 0x19d, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x370db4 | 138 |
| expr_277 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x19d, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x370c24 | (unique, 0x1000010b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000010b, 4) | (const, 0x1b1, 4), (unique, 0x1000008b, 8) | exact |
| 1 | 0x370c24 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x370c30 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000076, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x10000076, 1), (const, 0x0, 4) | inferred |
| 3 | 0x370c30 | if ((unique, 0x30c00, 1)) goto (ram, 0x370d70, 1) |  | (ram, 0x370d70, 1), (unique, 0x30c00, 1) | inferred |
| 4 | 0x370c30 | (unique, 0x10000076, 1) = int_and((unique, 0x1000010b, 4), (const, 0x1, 4)) | (unique, 0x10000076, 1) | (unique, 0x1000010b, 4), (const, 0x1, 4) | inferred |
| 5 | 0x370c34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x370c34 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 7 | 0x370c38 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x370c38 | if ((unique, 0x31600, 1)) goto (ram, 0x370d70, 1) |  | (ram, 0x370d70, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x370c40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x370c40 | (register, 0x40c0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40c0, 8) | (unique, 0x48f00, 4) | inferred |
| 11 | 0x370c40 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 12 | 0x370c50 | (register, 0x108, 1) = int_notequal((register, 0x40c0, 8), (const, 0x8, 8)) | (register, 0x108, 1) | (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 13 | 0x370c58 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | exact |
| 14 | 0x370c60 | (register, 0x108, 1) = int_notequal((register, 0x40c0, 8), (const, 0x4, 8)) | (register, 0x108, 1) | (register, 0x40c0, 8), (const, 0x4, 8) | inferred |
| 15 | 0x370c64 | (unique, 0x26500, 4) = int_sright((unique, 0x10000127, 4), (const, 0x3, 4)) | (unique, 0x26500, 4) | (unique, 0x10000127, 4), (const, 0x3, 4) | inferred |
| 16 | 0x370c64 | (unique, 0x10000127, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x10000127, 4) | (unique, 0x22f00, 4) | inferred |
| 17 | 0x370c6c | (unique, 0x51200, 4) = int_mult((unique, 0x26500, 4), (register, 0x4008, 4)) | (unique, 0x51200, 4) | (unique, 0x26500, 4), (register, 0x4008, 4) | inferred |
| 18 | 0x370c6c | (unique, 0x51400, 4) = (unique, 0x51200, 4) + (const, 0x3, 4) | (unique, 0x51400, 4) | (unique, 0x51200, 4), (const, 0x3, 4) | exact |
| 19 | 0x370c74 | (unique, 0x4f500, 8) = int_and((register, 0x40c0, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x40c0, 8), (const, 0x3f, 8) | inferred |
| 20 | 0x370c74 | (register, 0x4040, 8) = int_left((const, 0x4, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x4, 8), (unique, 0x4f500, 8) | inferred |
| 21 | 0x370c78 | (unique, 0x10000133, 8) = (unique, 0x1000012b, 8) + (const, 0x248, 8) | (unique, 0x10000133, 8) | (unique, 0x1000012b, 8), (const, 0x248, 8) | exact |
| 22 | 0x370c78 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x370c78 | (unique, 0x1000012b, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000012b, 8) | (ram, 0x99a358, 8) | inferred |
| 24 | 0x370c78 | (unique, 0xc200, 8) = cast((unique, 0x10000133, 8)) | (unique, 0xc200, 8) | (unique, 0x10000133, 8) | inferred |
| 25 | 0x370c7c | (unique, 0x24300, 4) = int_and((unique, 0x51400, 4), (const, 0xfffffffc, 4)) | (unique, 0x24300, 4) | (unique, 0x51400, 4), (const, 0xfffffffc, 4) | inferred |
| 26 | 0x370c84 | if ((unique, 0x10000081, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000081, 1) | inferred |
| 27 | 0x370c84 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 28 | 0x370c84 | (unique, 0x3b200, 4) = phi((register, 0x4040, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4040, 4), (unique, 0x3b200, 4) | inferred |
| 29 | 0x370c84 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 30 | 0x370c84 | (unique, 0x10000081, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000081, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 31 | 0x370c88 | (unique, 0x55e00, 4) = int_mult((unique, 0x24300, 4), (register, 0x4010, 4)) | (unique, 0x55e00, 4) | (unique, 0x24300, 4), (register, 0x4010, 4) | inferred |
| 32 | 0x370c8c | (unique, 0x23d00, 4) = (unique, 0x55e00, 4) + (unique, 0x3b200, 4) | (unique, 0x23d00, 4) | (unique, 0x55e00, 4), (unique, 0x3b200, 4) | exact |
| 33 | 0x370c8c | (register, 0x40b8, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x40b8, 8) | (unique, 0x23d00, 4) | inferred |
| 34 | 0x370c98 | (unique, 0x1000013b, 8) = (register, 0x4050, 8)((register, 0x40b8, 8)) | (unique, 0x1000013b, 8) | (register, 0x4050, 8), (register, 0x40b8, 8) | inferred |
| 35 | 0x370c98 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x91, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x91, 4) | inferred |
| 36 | 0x370c98 | (register, 0x4000, 8) = cast((unique, 0x1000013b, 8)) | (register, 0x4000, 8) | (unique, 0x1000013b, 8) | inferred |
| 37 | 0x370ca0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x370ca0 | if ((unique, 0x31600, 1)) goto (ram, 0x370d98, 1) |  | (ram, 0x370d98, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x370ca4 | (unique, 0xab00, 8) = int_zext((unique, 0x55e00, 4)) | (unique, 0xab00, 8) | (unique, 0x55e00, 4) | inferred |
| 40 | 0x370ca4 | (unique, 0x10000143, 8) = ptradd((register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0x10000143, 8) | (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 41 | 0x370ca4 | (unique, 0x22800, 8) = cast((unique, 0x10000143, 8)) | (unique, 0x22800, 8) | (unique, 0x10000143, 8) | inferred |
| 42 | 0x370cac | if ((unique, 0x10000084, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000084, 1) | inferred |
| 43 | 0x370cac | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 44 | 0x370cac | (unique, 0x3b500, 8) = phi((unique, 0x22800, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (unique, 0x22800, 8), (unique, 0x3b500, 8) | inferred |
| 45 | 0x370cac | (unique, 0x10000084, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000084, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 46 | 0x370cb0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 47 | 0x370cb4 | if ((register, 0x108, 1)) goto (ram, 0x370cc0, 1) |  | (ram, 0x370cc0, 1), (register, 0x108, 1) | inferred |
| 48 | 0x370cb8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 49 | 0x370cbc | if ((register, 0x108, 1)) goto (ram, 0x370cd0, 1) |  | (ram, 0x370cd0, 1), (register, 0x108, 1) | inferred |
| 50 | 0x370cc0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x370cc0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 52 | 0x370cc4 | (register, 0x4010, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4010, 8) | (unique, 0x3b200, 4) | inferred |
| 53 | 0x370ccc | (ram, 0x31bd80, 8)((unique, 0x3b500, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x3b500, 8), (register, 0x4008, 8), (r... | inferred |
| 54 | 0x370ccc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xca, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xca, 4) | inferred |
| 55 | 0x370cd0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 56 | 0x370cd4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x370cd4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 58 | 0x370cdc | (unique, 0x4100, 1) = int_slessequal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (unique, 0x4100, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 59 | 0x370cdc | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 60 | 0x370cdc | (unique, 0x3b200, 4) = phi((unique, 0x10000117, 4), (unique, 0x1000011b, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000117, 4), (unique, 0x1000011b, 4) | inferred |
| 61 | 0x370cdc | (unique, 0x10000117, 4) = copy((register, 0x4010, 4)) | (unique, 0x10000117, 4) | (register, 0x4010, 4) | inferred |
| 62 | 0x370cdc | (unique, 0x1000011b, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x1000011b, 4) | (unique, 0x48f00, 4) | inferred |
| 63 | 0x370ce4 | (unique, 0x2b00, 1) = int_sless((const, 0x0, 4), (unique, 0x3b200, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (unique, 0x3b200, 4) | inferred |
| 64 | 0x370ce4 | if ((unique, 0x2b00, 1)) goto (ram, 0x370d44, 1) |  | (ram, 0x370d44, 1), (unique, 0x2b00, 1) | inferred |
| 65 | 0x370ce8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x370ce8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 67 | 0x370cec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x370cec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 69 | 0x370cf0 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x370cf0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 71 | 0x370cf4 | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 72 | 0x370cf8 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | exact |
| 73 | 0x370d00 | (unique, 0x26500, 4) = int_sright((unique, 0x22f00, 4), (const, 0x3, 4)) | (unique, 0x26500, 4) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 74 | 0x370d04 | (unique, 0x4100, 1) = int_slessequal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (unique, 0x4100, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 75 | 0x370d04 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 76 | 0x370d04 | (unique, 0x3b200, 4) = phi((unique, 0x1000010f, 4), (unique, 0x10000113, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000010f, 4), (unique, 0x10000113, 4) | inferred |
| 77 | 0x370d04 | (unique, 0x1000010f, 4) = copy((register, 0x4008, 4)) | (unique, 0x1000010f, 4) | (register, 0x4008, 4) | inferred |
| 78 | 0x370d04 | (unique, 0x10000113, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000113, 4) | (unique, 0x48f00, 4) | inferred |
| 79 | 0x370d08 | (unique, 0x55e00, 4) = int_mult((unique, 0x26500, 4), (unique, 0x3b200, 4)) | (unique, 0x55e00, 4) | (unique, 0x26500, 4), (unique, 0x3b200, 4) | inferred |
| 80 | 0x370d0c | (register, 0x40c8, 8) = int_sext((unique, 0x55e00, 4)) | (register, 0x40c8, 8) | (unique, 0x55e00, 4) | inferred |
| 81 | 0x370d18 | (register, 0x40d8, 8) = int_sext((unique, 0x1000014b, 4)) | (register, 0x40d8, 8) | (unique, 0x1000014b, 4) | inferred |
| 82 | 0x370d18 | (unique, 0x1000011f, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000011f, 8) | (register, 0x4000, 8) | inferred |
| 83 | 0x370d18 | (unique, 0x1000014b, 4) = cast((unique, 0x24300, 4)) | (unique, 0x1000014b, 4) | (unique, 0x24300, 4) | inferred |
| 84 | 0x370d1c | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x24100, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x24100, 8) | inferred |
| 85 | 0x370d1c | (register, 0x40d0, 8) = phi((unique, 0x1000011f, 8), (unique, 0x24100, 8)) | (register, 0x40d0, 8) | (unique, 0x1000011f, 8), (unique, 0x24100, 8) | inferred |
| 86 | 0x370d1c | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x22f00, 4) | inferred |
| 87 | 0x370d1c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 88 | 0x370d28 | (ram, 0x31bd80, 8)((register, 0x40d0, 8), (register, 0x40c0, 8), (register, 0x40c8, 8)) |  | (ram, 0x31bd80, 8), (register, 0x40d0, 8), (register, 0x40c0, 8), (... | inferred |
| 89 | 0x370d28 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x11b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x11b, 4) | inferred |
| 90 | 0x370d2c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x370d2c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 92 | 0x370d2c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 93 | 0x370d30 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 94 | 0x370d34 | (unique, 0x24100, 8) = ptradd((register, 0x40d0, 8), (register, 0x40d8, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40d0, 8), (register, 0x40d8, 8), (const, 0x1, 8) | inferred |
| 95 | 0x370d3c | (unique, 0x24100, 8) = ptradd((register, 0x40c0, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40c0, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 96 | 0x370d40 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x3b200, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x3b200, 4) | inferred |
| 97 | 0x370d40 | if ((unique, 0x2400, 1)) goto (ram, 0x370d1c, 1) |  | (ram, 0x370d1c, 1), (unique, 0x2400, 1) | inferred |
| 98 | 0x370d44 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 99 | 0x370d4c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 100 | 0x370d4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 101 | 0x370d54 | (unique, 0x10000157, 8) = (unique, 0x1000014f, 8) + (const, 0x250, 8) | (unique, 0x10000157, 8) | (unique, 0x1000014f, 8), (const, 0x250, 8) | exact |
| 102 | 0x370d54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x370d54 | (unique, 0x1000014f, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000014f, 8) | (ram, 0x99a358, 8) | inferred |
| 104 | 0x370d54 | (unique, 0xc200, 8) = cast((unique, 0x10000157, 8)) | (unique, 0xc200, 8) | (unique, 0x10000157, 8) | inferred |
| 105 | 0x370d58 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 106 | 0x370d58 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x14a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x14a, 4) | inferred |
| 107 | 0x370d5c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 108 | 0x370d5c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x14c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x14c, 4) | inferred |
| 109 | 0x370d5c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 110 | 0x370d64 | *((unique, 0xc200, 8)) = (unique, 0x3b500, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | exact |
| 111 | 0x370d64 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x150, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x150, 4) | inferred |
| 112 | 0x370d64 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 113 | 0x370d6c | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 114 | 0x370d6c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x154, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x154, 4) | inferred |
| 115 | 0x370d6c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 116 | 0x370d70 | *((unique, 0xef00, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | exact |
| 117 | 0x370d70 | *((unique, 0x73e00, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | exact |
| 118 | 0x370d70 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x158, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x158, 4) | inferred |
| 119 | 0x370d70 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x15a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x15a, 4) | inferred |
| 120 | 0x370d70 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 121 | 0x370d70 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 122 | 0x370d70 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 123 | 0x370d74 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 124 | 0x370d74 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 125 | 0x370d74 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 126 | 0x370d94 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 127 | 0x370d94 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 128 | 0x370d94 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 129 | 0x370d94 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 130 | 0x370da4 | (stack, 0xffffffffffffff98, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0x0, 4) | inferred |
| 131 | 0x370da8 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000013, 4), (register, 0x40b8, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x40b8, 8) | inferred |
| 132 | 0x370da8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x192, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x192, 4) | inferred |
| 133 | 0x370da8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x192, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x192, 4) | inferred |
| 134 | 0x370db0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 135 | 0x370db4 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 136 | 0x370db4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x19d, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x19d, 4) | inferred |
| 137 | 0x370db4 | (stack, 0xffffffffffffff9c, 4) = indirect((register, 0x4000, 4), (const, 0x19d, 4)) | (stack, 0xffffffffffffff9c, 4) | (register, 0x4000, 4), (const, 0x19d, 4) | inferred |
| 138 | 0x370db4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x19d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x19d, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x370c00\n0x370c30"]
    BB1["Block 1\n0x370c34\n0x370c38"]
    BB2["Block 2\n0x370c3c\n0x370c84"]
    BB3["Block 3\n0x370c84\n0x370c84"]
    BB4["Block 4\n0x370c84\n0x370ca0"]
    BB5["Block 5\n0x370d74\n0x370dbc"]
    BB6["Block 6\n0x370ca4\n0x370cac"]
    BB7["Block 7\n0x370cac\n0x370cac"]
    BB8["Block 8\n0x370cac\n0x370cb4"]
    BB9["Block 9\n0x370cb8\n0x370cbc"]
    BB10["Block 10\n0x370cc0\n0x370ccc"]
    BB11["Block 11\n0x370cd0\n0x370cdc"]
    BB12["Block 12\n0x370cdc\n0x370cdc"]
    BB13["Block 13\n0x370cdc\n0x370ce4"]
    BB14["Block 14\n0x370ce8\n0x370d04"]
    BB15["Block 15\n0x370d04\n0x370d04"]
    BB16["Block 16\n0x370d04\n0x370d18"]
    BB17["Block 17\n0x370d1c\n0x370d40"]
    BB18["Block 18\n0x370d44\n0x370d6c"]
    BB19["Block 19\n0x370d70\n0x370d94"]
    BB0 -->|"branch false"| BB19
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB19
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB17
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x370c00 | 0x370c30 | 0 | 2 |
| 1 | 0x370c34 | 0x370c38 | 1 | 2 |
| 2 | 0x370c3c | 0x370c84 | 1 | 2 |
| 3 | 0x370c84 | 0x370c84 | 1 | 1 |
| 4 | 0x370c84 | 0x370ca0 | 2 | 2 |
| 5 | 0x370d74 | 0x370dbc | 1 | 0 |
| 6 | 0x370ca4 | 0x370cac | 1 | 2 |
| 7 | 0x370cac | 0x370cac | 1 | 1 |
| 8 | 0x370cac | 0x370cb4 | 2 | 2 |
| 9 | 0x370cb8 | 0x370cbc | 1 | 2 |
| 10 | 0x370cc0 | 0x370ccc | 2 | 1 |
| 11 | 0x370cd0 | 0x370cdc | 2 | 2 |
| 12 | 0x370cdc | 0x370cdc | 1 | 1 |
| 13 | 0x370cdc | 0x370ce4 | 2 | 2 |
| 14 | 0x370ce8 | 0x370d04 | 1 | 2 |
| 15 | 0x370d04 | 0x370d04 | 1 | 1 |
| 16 | 0x370d04 | 0x370d18 | 2 | 1 |
| 17 | 0x370d1c | 0x370d40 | 2 | 2 |
| 18 | 0x370d44 | 0x370d6c | 2 | 1 |
| 19 | 0x370d70 | 0x370d94 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x370c00\n0x370c33"]
    BB1["Block 1\n0x370c34\n0x370c3b"]
    BB2["Block 2\n0x370c3c\n0x370ca3"]
    BB3["Block 3\n0x370ca4\n0x370cb7"]
    BB4["Block 4\n0x370cb8\n0x370cbf"]
    BB5["Block 5\n0x370cc0\n0x370ccf"]
    BB6["Block 6\n0x370cd0\n0x370ce7"]
    BB7["Block 7\n0x370ce8\n0x370d1b"]
    BB8["Block 8\n0x370d1c\n0x370d43"]
    BB9["Block 9\n0x370d44\n0x370d6f"]
    BB10["Block 10\n0x370d70\n0x370d73"]
    BB11["Block 11\n0x370d74\n0x370d97"]
    BB12["Block 12\n0x370d98\n0x370dbf"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"UNCONDITIONAL JUMP"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x370c00 | 0x370c33 | 13 |
| 1 | 0x370c34 | 0x370c3b | 2 |
| 2 | 0x370c3c | 0x370ca3 | 26 |
| 3 | 0x370ca4 | 0x370cb7 | 5 |
| 4 | 0x370cb8 | 0x370cbf | 2 |
| 5 | 0x370cc0 | 0x370ccf | 4 |
| 6 | 0x370cd0 | 0x370ce7 | 6 |
| 7 | 0x370ce8 | 0x370d1b | 13 |
| 8 | 0x370d1c | 0x370d43 | 10 |
| 9 | 0x370d44 | 0x370d6f | 11 |
| 10 | 0x370d70 | 0x370d73 | 1 |
| 11 | 0x370d74 | 0x370d97 | 9 |
| 12 | 0x370d98 | 0x370dbf | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 4 | 5 |
| 4 | 6 |
| 8 | 9 |
| 8 | 10 |
| 8 | 11 |
| 13 | 14 |
| 16 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | image | RwImage * |
| parameter | width | typedef RwInt32 sdword |
| parameter | height | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4050, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |

## Call Graph

```mermaid
flowchart LR
    RwImageResize["RwImageResize"]
    None_callee[""]
    RwImageResize --->|"indirect"| None_callee
    memcpy_callee["memcpy"]
    RwImageResize -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    RwImageResize -->|"call"| memcpy_callee
    None_callee[""]
    RwImageResize --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    RwImageResize -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RwImageResize -->|"call"| RwErrorSet_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x370c98` | Yes | No |  |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x370ccc` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x370d28` | No | Yes | memcpy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x370d58` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x370da8` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x370db4` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868b28` | — | — | INDIRECTION | No | Yes |
| `0x88f6c0` | — | — | DATA | No | Yes |
